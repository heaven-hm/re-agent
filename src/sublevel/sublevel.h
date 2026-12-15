/*
 * Project I.G.I. (2000) - sublevel module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_SUBLEVEL_SUBLEVEL_H
#define IGI_SUBLEVEL_SUBLEVEL_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void SubLevel_Close(void);
void SubLevel_Create(int32_t parameter1);
void SubLevel_GetParams(uint32_t parameter1,uint32_t *parameter2);
void SubLevel_Init(void);
void SubLevel_Load(int32_t parameter1);
void SubLevel_Run(int32_t parameter1);

#ifdef __cplusplus
}
#endif

#endif
