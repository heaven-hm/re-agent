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
void Gear_Create(PlanePart * planePart, MagicCreateArg * arg);
uint16_t Gear_GetType();
void Gear_Init(void);
uint32_t Gear_LoadParameters();
void Gear_ParseDef(void * dataPtr, DefParseArg * defParseArg);
void Gear_Run(PlanePart * planePart);
void Gear_SetMatrix(PlanePart * planePart, Matrix * matrix);
#ifdef __cplusplus
}
#endif

#endif
