/*
 * Project I.G.I. (2000) - simpointobj module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_SIMPOINTOBJ_SIMPOINTOBJ_H
#define IGI_SIMPOINTOBJ_SIMPOINTOBJ_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void SimpointObj_Close(void);
void SimpointObj_Create(uint32_t parameter1);
void SimpointObj_Delete(uint32_t parameter1);
uint16_t SimpointObj_GetType(void);
void SimpointObj_Open(void);
void SimpointObj_Run(int32_t parameter1);

#ifdef __cplusplus
}
#endif

#endif
