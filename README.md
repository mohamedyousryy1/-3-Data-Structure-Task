# La Liga Project — Part #3: Teams Page & Team Players

Part of the Data Structures course team project: a La Liga management system in C
(teams, players, matches, goals/assists/minutes, player profiles).

This repository contains **Part #3** only: the teams page and team players.

## Files

| File | Description |
|---|---|
| `teams.c` | Implementation of Part #3 functions |
| `teams.h` | Declarations of Part #3 functions |
| `common.h` | Shared project definitions (structs, lists, constants) |

## Functions

### Teams page

| Function | Description |
|---|---|
| `addTeam(name, city, stadium)` | Adds a new team after checking the name is not duplicated; returns a pointer to the team, or `NULL` if it fails |
| `getAllTeams(result)` | Fills the given array with all teams and returns their count |
| `getTeamById(teamId)` | Returns the team with the given id, or `NULL` if not found |
| `deleteTeam(teamId)` | Deletes a team together with its players; returns `true`/`false` |
| `printTeams()` | Prints all teams (name, city, stadium) |

### Team players

| Function | Description |
|---|---|
| `getPlayersByTeam(teamId, result)` | Fills the given array with the team's players and returns their count |
| `printTeamPlayers(teamId)` | Prints the team's players (name, shirt number, position), sorted by shirt number |
| `countTeamPlayers(teamId)` | Returns the number of players in a team |

## Data Structures algorithms used

- **Linear Search** in `getTeamById` — scans the teams list one by one. O(n).
- **Bubble Sort** in `sortPlayersByNumber` — sorts a team's players by shirt
  number before printing. O(n²), fine for a single squad.

## Dependencies

- `common.h` — shared definitions (owned by Part #1, data & storage).
- `generateId(L_TEAMS)` — from Part #1, generates the new team id.
- `deletePlayer(playerId)` — from Part #4, used by `deleteTeam` to delete
  the team's players before deleting the team itself.
