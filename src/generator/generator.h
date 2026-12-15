/*
 * Project I.G.I. (2000) - generator module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_GENERATOR_GENERATOR_H
#define IGI_GENERATOR_GENERATOR_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Generator_Activate(int32_t parameter1);
void Generator_Changed(int32_t parameter1,uint32_t parameter2);
void Generator_Close(void);
void Generator_Create(int32_t parameter1,uint32_t parameter2);
void Generator_Deactivate(int32_t parameter1);
void Generator_Delete(int32_t parameter1);
void Generator_GetParams(uint32_t parameter1,uint32_t *parameter2);
void Generator_Init(void);
void Generator_Run(int32_t parameter1);

#ifdef __cplusplus
}
#endif

#endif
