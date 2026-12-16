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

void Terminal_AddSymbols(Terminal * t);
void Terminal_CheckUse(Terminal * t, char * arg2);
void Terminal_Close(void);
void Terminal_Create(Terminal * t, void * arg2);
void Terminal_Delete(Terminal * t);
void Terminal_DrawIcon(Terminal * t, char ** arg2);
void * Terminal_GetParams(void);
void Terminal_GetParamsHandler(Task * t, void ** arg2);
uint16_t Terminal_GetType();
void Terminal_GetUseKind(Terminal * t, int * arg2);
void Terminal_MapHandler(RigidDynCubeObj * o, char * arg2);
void Terminal_Open(void);
void Terminal_ParamsChanged(Terminal * t, void * arg2);
void Terminal_RemoveSymbols(Terminal * t);
void Terminal_Run(Terminal * t);
void Terminal_SetHacked(Terminal * t);
void Terminal_Use(Terminal * t);
#ifdef __cplusplus
}
#endif

#endif
