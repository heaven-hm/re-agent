/*
 * Project I.G.I. (2000) - light module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_LIGHT_LIGHT_H
#define IGI_LIGHT_LIGHT_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Light_Add(uint32_t *arg1,uint32_t *arg2,uint32_t *arg3,uint8_t arg4, uint8_t arg5);
void Light_Close(void);
void Light_GetActive(int32_t *arg1);
void Light_Open(void);
void Light_Pop(void);
void Light_PushPoint(uint32_t *arg1,uint32_t *arg2,uint32_t arg3);
void Light_PushSpot(uint32_t *arg1,uint32_t *arg2,uint32_t arg3,uint32_t *arg4, float arg5);
void Light_Remove(int32_t arg1);
void Light_ResetFrame(void);

#ifdef __cplusplus
}
#endif

#endif
