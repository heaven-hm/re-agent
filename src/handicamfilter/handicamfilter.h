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

void HandiCamFilter_Delete(HandiCamFilter * handiCamFilter);
void HandiCamFilter_Draw(HandiCamFilter * handiCamFilter);
void HandiCamFilter_DrawPrim(FilterPrim * filterPrim);
HandiCamFilter * HandiCamFilter_New(void * dataPtr, float floatValue, float floatValue2, float floatValue3, float floatValue4);
void HandiCamFilter_Render(HandiCamFilter * handiCamFilter);
void HandiCamFilter_Run(HandiCamFilter * handiCamFilter);
void HandiCamFilter_SetFont(const char * text, int intValue, int intValue2);
void HandiCamFilter_SetSprite(const char * text, int intValue, int intValue2);
#ifdef __cplusplus
}
#endif

#endif
