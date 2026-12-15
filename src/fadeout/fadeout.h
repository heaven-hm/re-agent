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

void FadeOut_Draw(int32_t arg1,uint32_t arg2,uint32_t arg3,uint32_t arg4,int32_t arg5);
void FadeOut_FreeScene(int32_t arg1);
void FadeOut_Init(void);
void FadeOut_InitTask(int32_t arg1);
void FadeOut_SetRect(int32_t arg1);
void FadeOut_Shutdown(void);

#ifdef __cplusplus
}
#endif

#endif
