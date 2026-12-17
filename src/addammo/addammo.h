/*
 * Project I.G.I. (2000) - addammo module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_ADDAMMO_ADDAMMO_H
#define IGI_ADDAMMO_ADDAMMO_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void AddAmmo_Changed(AddAmmo * taskPtr);
void AddAmmo_Close(void);
void AddAmmo_Create(AddAmmo * taskPtr);
void AddAmmo_GetParams(void * taskPtr, void ** outParams);
void AddAmmo_Init(void);
void AddAmmo_Run(AddAmmo * taskPtr);
#ifdef __cplusplus
}
#endif

#endif
