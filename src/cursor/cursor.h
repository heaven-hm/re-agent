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

uint32_t Cursor_Close();
uint32_t Cursor_CreateHandler();
uint32_t Cursor_Draw();
uint32_t Cursor_GetState();
uint32_t Cursor_Init();
uint32_t Cursor_LoadParameters();
uint32_t Cursor_New();
uint32_t Cursor_SetSprite();
uint32_t Cursor_WinProc();

#ifdef __cplusplus
}
#endif

#endif
