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

uint32_t Hatch_Close();
uint32_t Hatch_Create();
uint32_t Hatch_Init();
uint32_t Hatch_LoadParameters();
uint32_t Hatch_ParseDef();
uint32_t Hatch_Run();

#ifdef __cplusplus
}
#endif

#endif
