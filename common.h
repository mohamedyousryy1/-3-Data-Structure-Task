/*
 * common.h - التعريفات المشتركة للمشروع كله
 * (مسؤولية الجزء #1: البيانات والتخزين - للمراجعة والاعتماد)
 *
 * كل ملفات المشروع بتعمل include للهيدر ده عشان تشتغل
 * على نفس التعريفات ونفس القوائم.
 */
#ifndef COMMON_H
#define COMMON_H

#include <stdbool.h>

/* حدود القوائم */
#define MAX_TEAMS   50
#define MAX_PLAYERS 500
#define MAX_NAME    50
#define MAX_SQUAD   25   /* أقصى عدد لاعبين في الفريق الواحد */

/* مراكز اللاعبين */
typedef enum {
    GK,   /* حارس مرمى */
    DF,   /* مدافع */
    MF,   /* لاعب وسط */
    FW    /* مهاجم */
} Position;

/* الفريق */
typedef struct {
    int  id;
    char name[MAX_NAME];
    char city[MAX_NAME];
    char stadium[MAX_NAME];
} Team;

/* اللاعب */
typedef struct {
    int      id;
    char     name[MAX_NAME];
    int      number;     /* رقم القميص */
    Position position;   /* المركز */
    int      teamId;     /* رقم الفريق اللي اللاعب تابع له */
    int      goals;      /* إجمالي الأهداف */
    int      assists;    /* إجمالي الأسيست */
    int      minutes;    /* إجمالي الدقايق */
} Player;

/* القوائم: مصفوفة عناصر + عداد لعددها الفعلي */
typedef struct {
    Team items[MAX_TEAMS];
    int  count;
} TeamList;

typedef struct {
    Player items[MAX_PLAYERS];
    int    count;
} PlayerList;

/* القوائم العامة اللي المشروع كله بيشتغل عليها
   (التعريف الفعلي في ملف البيانات بتاع الجزء #1) */
extern TeamList   teams;
extern PlayerList players;

/* أنواع القوائم لدالة generateId */
typedef enum {
    L_TEAMS,
    L_PLAYERS,
    L_MATCHES
} ListKind;

/* من الجزء #1: توليد رقم جديد (آخر id + 1) */
int generateId(ListKind list);

#endif /* COMMON_H */
