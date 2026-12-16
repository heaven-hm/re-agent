/*
 * Project I.G.I. (2000) - hitzone module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_HITZONE_HITZONE_H
#define IGI_HITZONE_HITZONE_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void HitZone_ClearHit(void * arg1, void ** arg2);
void HitZone_Close(void);
void HitZone_Create(VehiclePart * p);
void HitZone_GetArgSize(void * arg1, int * arg2);
void HitZone_Init(void);
void HitZone_ParseArgs(void * arg1, PartScriptArg * a);
#ifdef __cplusplus
}
#endif

#endif
