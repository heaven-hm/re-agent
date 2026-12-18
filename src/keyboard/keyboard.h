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

void Keyboard_Close(void);
void Keyboard_Open(void);
void Keyboard_SetBlocked(char character);
void Keyboard_SetPresent(void);
void Keyboard_Update(void);
int Keyboard_VKToDIK(WPARAM wparamValue, LPARAM lparamValue);
uint32_t Keyboard_WinProcCB();

#ifdef __cplusplus
}
#endif

#endif
