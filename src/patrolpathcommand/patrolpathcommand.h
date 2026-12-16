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

void PatrolPathCommand_Changed(PatrolCommand * c);
void PatrolPathCommand_Close(void);
void PatrolPathCommand_Create(PatrolCommand * c);
void PatrolPathCommand_GetParams(PatrolCommand * c, void ** arg2);
int PatrolPathCommand_GetType(PatrolCommand * c);
void PatrolPathCommand_Open(void);
void PatrolPathCommand_SetName(PatrolCommand * c);
#ifdef __cplusplus
}
#endif

#endif
