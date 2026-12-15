/*
 * Project I.G.I. (2000) - scamera module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_SCAMERA_SCAMERA_H
#define IGI_SCAMERA_SCAMERA_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void SCamera_AddSymbols(int32_t arg1);
void SCamera_Close(void);
void SCamera_Create(int32_t arg1);
void SCamera_Delete(int32_t arg1);
void SCamera_GetDetectInfo(int32_t arg1,uint32_t *arg2);
uint32_t SCamera_GetDetectMask(void);
void SCamera_GetParams(uint32_t arg1,uint32_t *arg2);
void SCamera_Open(void);
void SCamera_ParamsChanged(int32_t arg1,char *arg2);
void SCamera_RemoveSymbols(int32_t arg1);
void SCamera_Run(int32_t arg1);
void SCamera_WorldAdd(int32_t arg1,int32_t arg2);
void SCamera_WorldRemove(int32_t arg1,uint32_t *arg2);

#ifdef __cplusplus
}
#endif

#endif
