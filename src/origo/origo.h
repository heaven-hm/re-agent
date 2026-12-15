/*
 * Project I.G.I. (2000) - origo module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_ORIGO_ORIGO_H
#define IGI_ORIGO_ORIGO_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Origo_Changed(int32_t parameter1);
void Origo_Create(int32_t parameter1);
void Origo_Delete(int32_t parameter1);
void Origo_GetBounds(int32_t parameter1,uint32_t *parameter2);
void Origo_GetParams(uint32_t parameter1,uint32_t *parameter2);
void Origo_Init(void);
void Origo_Shutdown(void);

#ifdef __cplusplus
}
#endif

#endif
