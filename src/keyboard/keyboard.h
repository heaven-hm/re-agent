/*
 * Project I.G.I. (2000) - keyboard module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_KEYBOARD_KEYBOARD_H
#define IGI_KEYBOARD_KEYBOARD_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t Keyboard_Close();
uint32_t Keyboard_Open();
uint32_t Keyboard_SetBlocked();
uint32_t Keyboard_SetPresent();
uint32_t Keyboard_Update();
uint32_t Keyboard_VKToDIK();
uint32_t Keyboard_WinProcCB();

#ifdef __cplusplus
}
#endif

#endif
