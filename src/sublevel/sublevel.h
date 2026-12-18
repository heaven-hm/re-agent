/*
 * Project I.G.I. (2000) - sublevel module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_SUBLEVEL_SUBLEVEL_H
#define IGI_SUBLEVEL_SUBLEVEL_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void SubLevel_Close(void);
uint32_t SubLevel_Create();
void SubLevel_GetParams(void * dataPtr, ParamTable ** paramTablePtr);
void SubLevel_Init(void);
void SubLevel_Load(SubLevel * subLevel);
void SubLevel_Run(SubLevel * subLevel);
#ifdef __cplusplus
}
#endif

#endif
