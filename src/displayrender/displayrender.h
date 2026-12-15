/*
 * Project I.G.I. (2000) - displayrender module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_DISPLAYRENDER_DISPLAYRENDER_H
#define IGI_DISPLAYRENDER_DISPLAYRENDER_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void DisplayRender_Invoke24(void);
void DisplayRender_Invoke4(uint32_t parameter1);
void DisplayRender_ProcessCouldntclearscre(void);
void DisplayRender_ProcessCouldntevicttext(void);
void DisplayRender_ProcessCouldntgetdevice(int32_t parameter1);
void DisplayRender_ProcessCouldntsetcooper(void);
void DisplayRender_ProcessCouldntsetrender(void);
void DisplayRender_ProcessCouldntwaitforvb(void);
void DisplayRender_Processmodelsnotconvert(int32_t *parameter1);

#ifdef __cplusplus
}
#endif

#endif
