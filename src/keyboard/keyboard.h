/*
 * Project I.G.I. (2000) - keyboard module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_KEYBOARD_KEYBOARD_H
#define IGI_KEYBOARD_KEYBOARD_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Keyboard_Close(void);
void Keyboard_Open(void);
void Keyboard_SetBlocked(uint8_t parameter1);
void Keyboard_SetPresent(void);
void Keyboard_Update(void);
uint32_t Keyboard_VKToDIK(uint32_t parameter1,uint32_t parameter2);
uint32_t Keyboard_WinProcCB (uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4);

#ifdef __cplusplus
}
#endif

#endif
