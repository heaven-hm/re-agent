/*
 * Project I.G.I. (2000) - cursor module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_CURSOR_CURSOR_H
#define IGI_CURSOR_CURSOR_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Cursor_Close(void);
void Cursor_CreateHandler(int32_t arg1,uint32_t arg2);
void Cursor_Draw(int32_t arg1);
void Cursor_GetState(int32_t arg1,uint32_t *arg2,uint32_t *arg3,uint32_t *arg4, uint32_t *arg5);
void Cursor_Init(void);
void Cursor_LoadParameters(int32_t arg1);
void Cursor_New(uint32_t arg1);
void Cursor_SetSprite(int32_t arg1,uint32_t arg2);
uint32_t Cursor_WinProc(uint32_t arg1,int32_t arg2,uint32_t arg3,uint32_t arg4);

#ifdef __cplusplus
}
#endif

#endif
