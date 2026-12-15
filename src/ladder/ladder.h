/*
 * Project I.G.I. (2000) - ladder module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_LADDER_LADDER_H
#define IGI_LADDER_LADDER_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t Ladder_ClimbTick();
uint32_t Ladder_Close();
uint32_t Ladder_Create();
uint32_t Ladder_Delete();
uint32_t Ladder_DrawIcon();
uint32_t Ladder_GetOnTop();
uint32_t Ladder_GetUseKind();
uint32_t Ladder_Open();
uint32_t Ladder_Use();

#ifdef __cplusplus
}
#endif

#endif
