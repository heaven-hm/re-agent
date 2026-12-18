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
void Cursor_CreateHandler(Cursor * cursor, void * owner);
void Cursor_Draw(Cursor * cursor);
void Cursor_GetState(Cursor * cursor, int * intPtr, int * intPtr2, int * buttons, int * prevButtons);
Task * Cursor_New(void * dataPtr);
void Cursor_Open(void);
void Cursor_RunHandler(Cursor * cursor);
void Cursor_SetSprite(Cursor * cursor, void * sprite);
uint32_t Cursor_WinProc();

#ifdef __cplusplus
}
#endif

#endif
