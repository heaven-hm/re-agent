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

void Model_GetBonePoint(int * intPtr, ModelTask * modelTask, int intValue, const char * text);
int Model_GetDeinitMethod(void);
int Model_GetInitMethod(void);
int Model_GetLoadMethod(void);
void Model_GetLocalPoint(int * intPtr, ModelTask * modelTask, int intValue);
void Model_GetPoint(int * intPtr, ModelTask * modelTask, int intValue);
int Model_GetUnloadMethod(void);
void Model_Init(void);
void Model_SetAnimDir(const char * dir);
void Model_SetDir(const char * dir);
void Model_Shutdown(void);
#ifdef __cplusplus
}
#endif

#endif
