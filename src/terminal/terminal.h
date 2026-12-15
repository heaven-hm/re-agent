/*
 * Project I.G.I. (2000) - terminal module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_TERMINAL_TERMINAL_H
#define IGI_TERMINAL_TERMINAL_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t Terminal_AddSymbols();
uint32_t Terminal_CheckUse();
uint32_t Terminal_Close();
uint32_t Terminal_Create();
uint32_t Terminal_Delete();
uint32_t Terminal_DrawIcon();
uint32_t Terminal_GetParams();
uint32_t Terminal_GetParamsHandler();
uint16_t Terminal_GetType();
uint32_t Terminal_GetUseKind();
uint32_t Terminal_MapHandler();
uint32_t Terminal_Open();
uint32_t Terminal_ParamsChanged();
uint32_t Terminal_RemoveSymbols();
uint32_t Terminal_Run();
uint32_t Terminal_SetHacked();
uint32_t Terminal_Use();

#ifdef __cplusplus
}
#endif

#endif
