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

void FadeOut_Draw(FadeOut * fadeOut, int intValue, int intValue5, int intValue6, int intValue7);
void FadeOut_FreeScene(FadeOut * fadeOut);
void FadeOut_Init(void);
void FadeOut_InitTask(FadeOut * fadeOut);
void FadeOut_SetRect(FadeOut * fadeOut);
void FadeOut_Shutdown(void);
#ifdef __cplusplus
}
#endif

#endif
