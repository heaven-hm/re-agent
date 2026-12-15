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

uint32_t Gear_Close();
uint32_t Gear_Create();
uint16_t Gear_GetType();
uint32_t Gear_Init();
uint32_t Gear_LoadParameters();
uint32_t Gear_ParseDef();
uint32_t Gear_Run();
uint32_t Gear_SetMatrix();

#ifdef __cplusplus
}
#endif

#endif
