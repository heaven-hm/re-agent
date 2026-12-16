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
void Cursor_CreateHandler(Cursor * c, void * owner);
void Cursor_Draw(Cursor * c);
void Cursor_GetState(Cursor * c, int * x, int * y, int * arg4, int * arg5);
Task * Cursor_New(void * arg1);
void Cursor_Open(void);
void Cursor_RunHandler(Cursor * c);
void Cursor_SetSprite(Cursor * c, void * arg2);
uint32_t Cursor_WinProc();

#ifdef __cplusplus
}
#endif

#endif
