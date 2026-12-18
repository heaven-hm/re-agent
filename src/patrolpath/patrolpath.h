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

void PatrolPath_Changed(PatrolPath * patrolPath);
void PatrolPath_Close(void);
int PatrolPath_CountCommands(PatrolPath * patrolPath);
void PatrolPath_Create(PatrolPath * patrolPath);
void PatrolPath_Delete(PatrolPath * patrolPath);
PatrolPath * PatrolPath_Find(int intValue);
PatrolPath * PatrolPath_FromNode(Node * node);
void PatrolPath_GetParams(PatrolPath * patrolPath, void ** dataPtr);
void PatrolPath_Open(void);
#ifdef __cplusplus
}
#endif

#endif
