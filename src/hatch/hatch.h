/*
 * Project I.G.I. (2000) - hatch module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_HATCH_HATCH_H
#define IGI_HATCH_HATCH_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Hatch_Close(void);
void Hatch_Create(int32_t parameter1,uint32_t *parameter2);
void Hatch_Init(void);
void Hatch_LoadParameters(int32_t parameter1,uint32_t *parameter2);
void Hatch_ParseDef(uint32_t parameter1,uint32_t *parameter2);
void Hatch_Run(int32_t parameter1);

#ifdef __cplusplus
}
#endif

#endif
