/*
 * Project I.G.I. (2000) - handicamfilter module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_HANDICAMFILTER_HANDICAMFILTER_H
#define IGI_HANDICAMFILTER_HANDICAMFILTER_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void HandiCamFilter_Delete(int32_t arg1);
void HandiCamFilter_Draw(int32_t arg1);
void HandiCamFilter_DrawPrim(int32_t arg1);
int32_t HandiCamFilter_New(uint32_t arg1,uint32_t arg2,uint32_t arg3,uint32_t arg4, uint32_t arg5);
void HandiCamFilter_Render(int32_t arg1);
void HandiCamFilter_Run(int32_t arg1);
void HandiCamFilter_SetFont(uint32_t arg1,uint32_t arg2,uint32_t arg3);
void HandiCamFilter_SetSprite(uint32_t arg1,uint32_t arg2,uint32_t arg3);

#ifdef __cplusplus
}
#endif

#endif
