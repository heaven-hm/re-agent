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

uint32_t PatrolPath_Changed();
uint32_t PatrolPath_Close();
int32_t PatrolPath_CountCommands();
uint32_t PatrolPath_Create();
uint32_t PatrolPath_Delete();
int32_t PatrolPath_Find();
int32_t PatrolPath_FromNode();
uint32_t PatrolPath_GetParams();
uint32_t PatrolPath_Open();

#ifdef __cplusplus
}
#endif

#endif
