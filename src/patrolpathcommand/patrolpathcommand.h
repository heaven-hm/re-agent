/*
 * Project I.G.I. (2000) - patrolpathcommand module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_PATROLPATHCOMMAND_PATROLPATHCOMMAND_H
#define IGI_PATROLPATHCOMMAND_PATROLPATHCOMMAND_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void PatrolPathCommand_Changed(int32_t parameter1);
void PatrolPathCommand_Close(void);
void PatrolPathCommand_Create(int32_t parameter1);
void PatrolPathCommand_GetParams(uint32_t parameter1,uint32_t *parameter2);
uint32_t PatrolPathCommand_GetType(int32_t parameter1);
void PatrolPathCommand_Open(void);
void PatrolPathCommand_SetName(int32_t parameter1);

#ifdef __cplusplus
}
#endif

#endif
