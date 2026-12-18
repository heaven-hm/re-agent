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

void Generator_Activate(Generator * generator);
void Generator_Changed(Generator * generator, void * dataPtr);
void Generator_Close(void);
void Generator_Create(Generator * generator, void * dataPtr);
void Generator_Deactivate(Generator * generator);
void Generator_Delete(Generator * generator);
void Generator_GetParams(void * dataPtr, void ** dataPtr2);
void Generator_Init(void);
void Generator_Run(Generator * generator);
#ifdef __cplusplus
}
#endif

#endif
