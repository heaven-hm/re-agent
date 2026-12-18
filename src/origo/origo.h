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

void Origo_Changed(Origo * origo);
void Origo_Create(Origo * origo);
void Origo_Delete(Origo * origo);
void Origo_GetBounds(Origo * origo, BoundSphere * boundSphere);
void Origo_GetParams(Origo * origo, void ** dataPtr);
void Origo_Init(void);
void Origo_Shutdown(void);
#ifdef __cplusplus
}
#endif

#endif
