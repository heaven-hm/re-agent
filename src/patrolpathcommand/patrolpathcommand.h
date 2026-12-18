/*
 * Project I.G.I. (2000) - patrolpathcommand module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_PATROLPATHCOMMAND_PATROLPATHCOMMAND_H
#define IGI_PATROLPATHCOMMAND_PATROLPATHCOMMAND_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void PatrolPathCommand_Changed(PatrolCommand * patrolCommand);
void PatrolPathCommand_Close(void);
void PatrolPathCommand_Create(PatrolCommand * patrolCommand);
void PatrolPathCommand_GetParams(PatrolCommand * patrolCommand, void ** dataPtr);
int PatrolPathCommand_GetType(PatrolCommand * patrolCommand);
void PatrolPathCommand_Open(void);
void PatrolPathCommand_SetName(PatrolCommand * patrolCommand);
#ifdef __cplusplus
}
#endif

#endif
