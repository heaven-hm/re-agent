/*
 * Project I.G.I. (2000) - fadeout module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_FADEOUT_FADEOUT_H
#define IGI_FADEOUT_FADEOUT_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void FadeOut_Draw(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4,int32_t parameter5);
void FadeOut_FreeScene(int32_t parameter1);
void FadeOut_Init(void);
void FadeOut_InitTask(int32_t parameter1);
void FadeOut_SetRect(int32_t parameter1);
void FadeOut_Shutdown(void);

#ifdef __cplusplus
}
#endif

#endif
