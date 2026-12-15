/*
 * Project I.G.I. (2000) - model module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_MODEL_MODEL_H
#define IGI_MODEL_MODEL_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t Model_GetBonePoint();
uint32_t Model_GetDeinitMethod();
uint32_t Model_GetInitMethod();
uint32_t Model_GetLoadMethod();
uint32_t Model_GetLocalPoint();
uint32_t Model_GetPoint();
uint32_t Model_GetUnloadMethod();
uint32_t Model_Init();
uint32_t Model_SetAnimDir();
uint32_t Model_SetDir();
uint32_t Model_Shutdown();

#ifdef __cplusplus
}
#endif

#endif
