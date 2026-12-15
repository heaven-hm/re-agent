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
void Keyboard_SetBlocked(uint8_t arg1);
void Keyboard_SetPresent(void);
void Keyboard_Update(void);
uint32_t Keyboard_VKToDIK(uint32_t arg1,uint32_t arg2);
uint32_t Keyboard_WinProcCB (uint32_t arg1,uint32_t arg2,uint32_t arg3,uint32_t arg4);

#ifdef __cplusplus
}
#endif

#endif
