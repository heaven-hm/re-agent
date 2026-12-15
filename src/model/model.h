/*
 * Project I.G.I. (2000) - model module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_MODEL_MODEL_H
#define IGI_MODEL_MODEL_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Model_GetBonePoint(uint32_t *arg1,int32_t arg2,int32_t arg3,uint32_t arg4);
uint32_t Model_GetDeinitMethod(void);
uint32_t Model_GetInitMethod(void);
uint32_t Model_GetLoadMethod(void);
void Model_GetLocalPoint(uint32_t *arg1,int32_t arg2,int32_t arg3);
void Model_GetPoint(uint32_t *arg1,int32_t arg2,int32_t arg3);
uint32_t Model_GetUnloadMethod(void);
void Model_Init(void);
void Model_SetAnimDir(char *arg1);
void Model_SetDir(char *arg1);
void Model_Shutdown(void);

#ifdef __cplusplus
}
#endif

#endif
