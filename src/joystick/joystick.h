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

bool Joystick_Acquire();
uint32_t Joystick_EnumDevice();
uint32_t Joystick_Init();
uint32_t Joystick_InitInput();
uint32_t Joystick_Poll();
uint32_t Joystick_Shutdown();

#ifdef __cplusplus
}
#endif

#endif
