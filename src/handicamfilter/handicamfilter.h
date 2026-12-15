/*
 * Project I.G.I. (2000) - handicamfilter module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_HANDICAMFILTER_HANDICAMFILTER_H
#define IGI_HANDICAMFILTER_HANDICAMFILTER_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void HandiCamFilter_Delete(int32_t parameter1);
void HandiCamFilter_Draw(int32_t parameter1);
void HandiCamFilter_DrawPrim(int32_t parameter1);
int32_t HandiCamFilter_New(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5);
void HandiCamFilter_Render(int32_t parameter1);
void HandiCamFilter_Run(int32_t parameter1);
void HandiCamFilter_SetFont(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3);
void HandiCamFilter_SetSprite(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3);

#ifdef __cplusplus
}
#endif

#endif
