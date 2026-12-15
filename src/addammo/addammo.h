/*
 * Project I.G.I. (2000) - addammo module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_ADDAMMO_ADDAMMO_H
#define IGI_ADDAMMO_ADDAMMO_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void AddAmmo_Changed(int32_t parameter1);
void AddAmmo_Close(void);
void AddAmmo_Create(int32_t parameter1);
void AddAmmo_GetParams(uint32_t parameter1,uint32_t *parameter2);
void AddAmmo_Init(void);
void AddAmmo_Run(int32_t parameter1);

#ifdef __cplusplus
}
#endif

#endif
