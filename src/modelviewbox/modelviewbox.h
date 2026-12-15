/*
 * Project I.G.I. (2000) - modelviewbox module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_MODELVIEWBOX_MODELVIEWBOX_H
#define IGI_MODELVIEWBOX_MODELVIEWBOX_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void ModelViewBox_Activate(int32_t arg1);
void ModelViewBox_Changed(int32_t arg1,uint32_t arg2);
void ModelViewBox_Create(int32_t arg1,uint32_t arg2);
void ModelViewBox_Deactivate(int32_t arg1);
void ModelViewBox_Delete(int32_t arg1);
void ModelViewBox_GetParams(uint32_t arg1,uint32_t *arg2);
void ModelViewBox_Init(void);
void ModelViewBox_LoadParameters(float arg1);
void ModelViewBox_Shutdown(void);

#ifdef __cplusplus
}
#endif

#endif
