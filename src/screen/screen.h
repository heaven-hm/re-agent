/*
 * Project I.G.I. (2000) - screen module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_SCREEN_SCREEN_H
#define IGI_SCREEN_SCREEN_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t Screen_Draw();
uint32_t Screen_GetDrawEvent();
uint32_t Screen_GetFrame();
uint16_t Screen_GetType();
uint32_t Screen_Init();
uint32_t Screen_New();
uint32_t Screen_RequestMode();
uint32_t Screen_Shutdown();

#ifdef __cplusplus
}
#endif

#endif
