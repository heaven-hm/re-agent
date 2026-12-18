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

void Offscreen_Blit(BlitPrim * blitPrim);
void Offscreen_Clear(void);
void Offscreen_ClipWindow(ClipWindowPrim * clipWindowPrim);
int Offscreen_GetMode(void);
void Offscreen_Init(void);
int Offscreen_Open(void);
void Offscreen_Shutdown(void);
#ifdef __cplusplus
}
#endif

#endif
