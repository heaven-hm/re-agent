/*
 * Project I.G.I. (2000) - simpointobjgenerator module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_SIMPOINTOBJGENERATOR_SIMPOINTOBJGENERATOR_H
#define IGI_SIMPOINTOBJGENERATOR_SIMPOINTOBJGENERATOR_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void SimpointObjGenerator_Changed(SimpointObjGenerator * g);
void SimpointObjGenerator_Close(void);
void SimpointObjGenerator_Create(SimpointObjGenerator * g);
void SimpointObjGenerator_GetParams(void * arg1, void ** arg2);
void SimpointObjGenerator_Init(void);
void SimpointObjGenerator_Run(SimpointObjGenerator * g);
#ifdef __cplusplus
}
#endif

#endif
