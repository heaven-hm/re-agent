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

uint32_t Light_Add();
uint32_t Light_Close();
uint32_t Light_GetActive();
uint32_t Light_Open();
uint32_t Light_Pop();
uint32_t Light_PushPoint();
uint32_t Light_PushSpot();
uint32_t Light_Remove();
uint32_t Light_ResetFrame();

#ifdef __cplusplus
}
#endif

#endif
