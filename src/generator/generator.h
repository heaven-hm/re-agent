/*
 * Project I.G.I. (2000) - generator module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_GENERATOR_GENERATOR_H
#define IGI_GENERATOR_GENERATOR_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t Generator_Activate();
uint32_t Generator_Changed();
uint32_t Generator_Close();
uint32_t Generator_Create();
uint32_t Generator_Deactivate();
uint32_t Generator_Delete();
uint32_t Generator_GetParams();
uint32_t Generator_Init();
uint32_t Generator_Run();

#ifdef __cplusplus
}
#endif

#endif
