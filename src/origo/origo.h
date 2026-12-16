/*
 * Project I.G.I. (2000) - origo module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_ORIGO_ORIGO_H
#define IGI_ORIGO_ORIGO_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Origo_Changed(Origo * o);
void Origo_Create(Origo * o);
void Origo_Delete(Origo * o);
void Origo_GetBounds(Origo * o, BoundSphere * b);
void Origo_GetParams(Origo * o, void ** arg2);
void Origo_Init(void);
void Origo_Shutdown(void);
#ifdef __cplusplus
}
#endif

#endif
