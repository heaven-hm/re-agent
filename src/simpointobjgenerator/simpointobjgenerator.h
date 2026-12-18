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

void SimpointObjGenerator_Changed(SimpointObjGenerator * simpointObjGenerator);
void SimpointObjGenerator_Close(void);
void SimpointObjGenerator_Create(SimpointObjGenerator * simpointObjGenerator);
void SimpointObjGenerator_GetParams(void * dataPtr, void ** dataPtr2);
void SimpointObjGenerator_Init(void);
void SimpointObjGenerator_Run(SimpointObjGenerator * simpointObjGenerator);
#ifdef __cplusplus
}
#endif

#endif
