/*
 * Project I.G.I. (2000) - offscreen module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_OFFSCREEN_OFFSCREEN_H
#define IGI_OFFSCREEN_OFFSCREEN_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t Offscreen_Blit();
uint32_t Offscreen_Clear();
uint32_t Offscreen_ClipWindow();
uint32_t Offscreen_GetMode();
uint32_t Offscreen_Init();
uint32_t Offscreen_Open();
uint32_t Offscreen_Shutdown();

#ifdef __cplusplus
}
#endif

#endif
