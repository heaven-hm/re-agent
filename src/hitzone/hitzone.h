/*
 * Project I.G.I. (2000) - hitzone module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_HITZONE_HITZONE_H
#define IGI_HITZONE_HITZONE_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void HitZone_ClearHit(uint32_t parameter1,int32_t *parameter2);
void HitZone_Close(void);
void HitZone_Create(int32_t parameter1);
void HitZone_GetArgSize(uint32_t parameter1,uint32_t *parameter2);
void HitZone_Init(void);
void HitZone_ParseArgs(uint32_t parameter1,uint32_t *parameter2);

#ifdef __cplusplus
}
#endif

#endif
