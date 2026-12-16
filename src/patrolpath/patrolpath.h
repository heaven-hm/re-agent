/*
 * Project I.G.I. (2000) - patrolpath module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_PATROLPATH_PATROLPATH_H
#define IGI_PATROLPATH_PATROLPATH_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void PatrolPath_Changed(PatrolPath * p);
void PatrolPath_Close(void);
int PatrolPath_CountCommands(PatrolPath * p);
void PatrolPath_Create(PatrolPath * p);
void PatrolPath_Delete(PatrolPath * p);
PatrolPath * PatrolPath_Find(int id);
PatrolPath * PatrolPath_FromNode(Node * n);
void PatrolPath_GetParams(PatrolPath * p, void ** arg2);
void PatrolPath_Open(void);
#ifdef __cplusplus
}
#endif

#endif
