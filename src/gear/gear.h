/*
 * Project I.G.I. (2000) - gear module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_GEAR_GEAR_H
#define IGI_GEAR_GEAR_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Gear_Close(void);
void Gear_Create(int32_t parameter1,uint32_t *parameter2);
uint16_t Gear_GetType(void);
void Gear_Init(void);
void Gear_LoadParameters(int32_t parameter1,uint32_t *parameter2);
void Gear_ParseDef(uint32_t parameter1,uint32_t *parameter2);
void Gear_Run(int32_t parameter1);
void Gear_SetMatrix(int32_t parameter1,float *parameter2);

#ifdef __cplusplus
}
#endif

#endif
