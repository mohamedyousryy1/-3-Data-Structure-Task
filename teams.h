/*
 * teams.h - صفحة الفرق ولاعبين الفريق
 * الجزء #3
 *
 * الهيدر ده فيه إعلانات دوال الجزء #3 بس، والتنفيذ
 * في ملف teams.c. أي ملف عاوز ينادي الدوال دي
 * يعمل include للهيدر ده.
 */
#ifndef TEAMS_H
#define TEAMS_H

#include "common.h"

/* صفحة الفرق */
Team *addTeam(const char *name, const char *city, const char *stadium);
int getAllTeams(Team result[]);
Team *getTeamById(int teamId);
bool deleteTeam(int teamId);
void printTeams(void);

/* لاعبين الفريق */
int getPlayersByTeam(int teamId, Player result[]);
int countTeamPlayers(int teamId);
void printTeamPlayers(int teamId);

/* دوال مساعدة للعرض والترتيب */
const char *positionName(Position position);
void sortPlayersByNumber(Player arr[], int count);

#endif /* TEAMS_H */
