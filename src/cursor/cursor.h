/*
 * Project I.G.I. (2000) - cursor module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_CURSOR_CURSOR_H
#define IGI_CURSOR_CURSOR_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Cursor_Close(void);
void Cursor_CreateHandler(int32_t parameter1,uint32_t parameter2);
void Cursor_Draw(int32_t parameter1);
void Cursor_GetState(int32_t parameter1,uint32_t *parameter2,uint32_t *parameter3,uint32_t *parameter4, uint32_t *parameter5);
void Cursor_Init(void);
void Cursor_LoadParameters(int32_t parameter1);
void Cursor_New(uint32_t parameter1);
void Cursor_SetSprite(int32_t parameter1,uint32_t parameter2);
uint32_t Cursor_WinProc(uint32_t parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4);

#ifdef __cplusplus
}
#endif

#endif
