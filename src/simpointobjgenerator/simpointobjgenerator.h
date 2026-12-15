/*
 * Project I.G.I. (2000) - simpointobjgenerator module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_SIMPOINTOBJGENERATOR_SIMPOINTOBJGENERATOR_H
#define IGI_SIMPOINTOBJGENERATOR_SIMPOINTOBJGENERATOR_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void SimpointObjGenerator_Changed(int32_t parameter1);
void SimpointObjGenerator_Close(void);
void SimpointObjGenerator_GetParams(uint32_t parameter1,uint32_t *parameter2);
void SimpointObjGenerator_Init(void);
void SimpointObjGenerator_LoadParameters(int32_t parameter1);
void SimpointObjGenerator_Run(int32_t parameter1);

#ifdef __cplusplus
}
#endif

#endif
