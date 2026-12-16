/*
 * Project I.G.I. (2000) - fadeout module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_FADEOUT_FADEOUT_H
#define IGI_FADEOUT_FADEOUT_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void FadeOut_Draw(FadeOut * f, int r, int g, int b, int arg5);
void FadeOut_FreeScene(FadeOut * f);
void FadeOut_Init(void);
void FadeOut_InitTask(FadeOut * f);
void FadeOut_SetRect(FadeOut * f);
void FadeOut_Shutdown(void);
#ifdef __cplusplus
}
#endif

#endif
