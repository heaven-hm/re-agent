/*
 * Project I.G.I. (2000) - simpointobj module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_SIMPOINTOBJ_SIMPOINTOBJ_H
#define IGI_SIMPOINTOBJ_SIMPOINTOBJ_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void SimpointObj_Close(void);
void SimpointObj_Create(SimpointObj * simpointObj);
void SimpointObj_Delete(SimpointObj * simpointObj);
uint16_t SimpointObj_GetType();
void SimpointObj_Open(void);
void SimpointObj_Run(SimpointObj * simpointObj);
#ifdef __cplusplus
}
#endif

#endif
