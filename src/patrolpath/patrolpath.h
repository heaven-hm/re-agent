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

void PatrolPath_Changed(int32_t arg1);
void PatrolPath_Close(void);
int32_t PatrolPath_CountCommands(int32_t arg1);
void PatrolPath_Create(int32_t arg1);
void PatrolPath_Delete(int32_t arg1);
int32_t PatrolPath_Find(int32_t arg1);
int32_t PatrolPath_FromNode(int32_t arg1);
void PatrolPath_GetParams(uint32_t arg1,uint32_t *arg2);
void PatrolPath_Open(void);

#ifdef __cplusplus
}
#endif

#endif
