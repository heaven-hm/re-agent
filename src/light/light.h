/*
 * Project I.G.I. (2000) - light module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_LIGHT_LIGHT_H
#define IGI_LIGHT_LIGHT_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Light_Add(uint32_t *parameter1,uint32_t *parameter2,uint32_t *parameter3,uint8_t parameter4, uint8_t parameter5);
void Light_Close(void);
void Light_GetActive(int32_t *parameter1);
void Light_Open(void);
void Light_Pop(void);
void Light_PushPoint(uint32_t *parameter1,uint32_t *parameter2,uint32_t parameter3);
void Light_PushSpot(uint32_t *parameter1,uint32_t *parameter2,uint32_t parameter3,uint32_t *parameter4, float parameter5);
void Light_Remove(int32_t parameter1);
void Light_ResetFrame(void);

#ifdef __cplusplus
}
#endif

#endif
