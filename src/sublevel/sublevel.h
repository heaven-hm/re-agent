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
void SubLevel_GetParams(void * arg1, ParamTable ** arg2);
void SubLevel_Init(void);
void SubLevel_Load(SubLevel * s);
void SubLevel_Run(SubLevel * s);
#ifdef __cplusplus
}
#endif

#endif
