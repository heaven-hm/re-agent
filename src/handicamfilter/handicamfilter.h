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

void HandiCamFilter_Delete(HandiCamFilter * t);
void HandiCamFilter_Draw(HandiCamFilter * t);
void HandiCamFilter_DrawPrim(FilterPrim * p);
HandiCamFilter * HandiCamFilter_New(void * arg1, float r, float g, float b, float arg5);
void HandiCamFilter_Render(HandiCamFilter * t);
void HandiCamFilter_Run(HandiCamFilter * t);
void HandiCamFilter_SetFont(const char * arg1, int x, int y);
void HandiCamFilter_SetSprite(const char * arg1, int x, int y);
#ifdef __cplusplus
}
#endif

#endif
