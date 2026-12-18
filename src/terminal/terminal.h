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

void Terminal_AddSymbols(Terminal * terminal);
void Terminal_CheckUse(Terminal * terminal, char * text);
void Terminal_Close(void);
void Terminal_Create(Terminal * terminal, void * dataPtr);
void Terminal_Delete(Terminal * terminal);
void Terminal_DrawIcon(Terminal * terminal, char ** text);
void * Terminal_GetParams(void);
void Terminal_GetParamsHandler(Task * task, void ** dataPtr);
uint16_t Terminal_GetType();
void Terminal_GetUseKind(Terminal * terminal, int * intPtr);
void Terminal_MapHandler(RigidDynCubeObj * rigidDynCubeObj, char * text);
void Terminal_Open(void);
void Terminal_ParamsChanged(Terminal * terminal, void * dataPtr);
void Terminal_RemoveSymbols(Terminal * terminal);
void Terminal_Run(Terminal * terminal);
void Terminal_SetHacked(Terminal * terminal);
void Terminal_Use(Terminal * terminal);
#ifdef __cplusplus
}
#endif

#endif
