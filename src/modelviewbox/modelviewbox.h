/*
 * Project I.G.I. (2000) - modelviewbox module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_MODELVIEWBOX_MODELVIEWBOX_H
#define IGI_MODELVIEWBOX_MODELVIEWBOX_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void ModelViewBox_Activate(int32_t parameter1);
void ModelViewBox_Changed(int32_t parameter1,uint32_t parameter2);
void ModelViewBox_Create(int32_t parameter1,uint32_t parameter2);
void ModelViewBox_Deactivate(int32_t parameter1);
void ModelViewBox_Delete(int32_t parameter1);
void ModelViewBox_GetParams(uint32_t parameter1,uint32_t *parameter2);
void ModelViewBox_Init(void);
void ModelViewBox_LoadParameters(float parameter1);
void ModelViewBox_Shutdown(void);

#ifdef __cplusplus
}
#endif

#endif
