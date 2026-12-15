/*
 * Project I.G.I. (2000) - terminal module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_TERMINAL_TERMINAL_H
#define IGI_TERMINAL_TERMINAL_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Terminal_AddSymbols(int32_t parameter1);
void Terminal_CheckUse(int32_t parameter1,int32_t parameter2);
void Terminal_Close(void);
void Terminal_Create(int32_t parameter1,uint32_t parameter2);
void Terminal_Delete(int32_t parameter1);
void Terminal_DrawIcon(uint32_t parameter1,int32_t *parameter2);
uint32_t Terminal_GetParams(void);
void Terminal_GetParamsHandler(uint32_t parameter1,uint32_t *parameter2);
uint16_t Terminal_GetType(void);
void Terminal_GetUseKind(uint32_t parameter1,uint32_t *parameter2);
void Terminal_MapHandler(int32_t parameter1,int32_t parameter2);
void Terminal_Open(void);
void Terminal_ParamsChanged(int32_t parameter1,uint32_t parameter2);
void Terminal_RemoveSymbols(int32_t parameter1);
void Terminal_Run(int32_t parameter1);
void Terminal_SetHacked(int32_t parameter1);
void Terminal_Use(int32_t parameter1);

#ifdef __cplusplus
}
#endif

#endif
