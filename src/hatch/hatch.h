/*
 * Project I.G.I. (2000) - hatch module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_HATCH_HATCH_H
#define IGI_HATCH_HATCH_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Hatch_Close(void);
void Hatch_Create(PlanePart * o, MagicCreateArg * arg);
void Hatch_Init(void);
uint32_t Hatch_LoadParameters();
void Hatch_ParseDef(void * arg1, DefParseArg * a);
void Hatch_Run(PlanePart * o);
#ifdef __cplusplus
}
#endif

#endif
