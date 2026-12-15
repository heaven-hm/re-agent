/*
 * Project I.G.I. (2000) - gear module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_GEAR_GEAR_H
#define IGI_GEAR_GEAR_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Gear_Close(void);
void Gear_Create(int32_t arg1,uint32_t *arg2);
uint16_t Gear_GetType(void);
void Gear_Init(void);
void Gear_LoadParameters(int32_t arg1,uint32_t *arg2);
void Gear_ParseDef(uint32_t arg1,uint32_t *arg2);
void Gear_Run(int32_t arg1);
void Gear_SetMatrix(int32_t arg1,float *arg2);

#ifdef __cplusplus
}
#endif

#endif
