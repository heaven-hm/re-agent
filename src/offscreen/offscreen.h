/*
 * Project I.G.I. (2000) - offscreen module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_OFFSCREEN_OFFSCREEN_H
#define IGI_OFFSCREEN_OFFSCREEN_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Offscreen_Blit(int32_t parameter1);
void Offscreen_Clear(void);
void Offscreen_ClipWindow(int32_t parameter1);
uint32_t Offscreen_GetMode(void);
void Offscreen_Init(void);
uint32_t Offscreen_Open(void);
void Offscreen_Shutdown(void);

#ifdef __cplusplus
}
#endif

#endif
