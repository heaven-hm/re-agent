/*
 * Project I.G.I. (2000) - joystick module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_JOYSTICK_JOYSTICK_H
#define IGI_JOYSTICK_JOYSTICK_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

int Joystick_Acquire(int intValue);
uint32_t Joystick_EnumDevice();
void Joystick_Init(void);
void Joystick_InitInput(int intValue);
void Joystick_Poll(void);
void Joystick_Shutdown(void);
#ifdef __cplusplus
}
#endif

#endif
