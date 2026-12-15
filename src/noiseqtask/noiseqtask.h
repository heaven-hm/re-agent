/*
 * Project I.G.I. (2000) - noiseqtask module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_NOISEQTASK_NOISEQTASK_H
#define IGI_NOISEQTASK_NOISEQTASK_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void NoiseQTask_Changed(int32_t parameter1,char *parameter2);
void NoiseQTask_Create(int32_t parameter1);
void NoiseQTask_Delete(int32_t parameter1);
void NoiseQTask_GetParams(uint32_t parameter1,uint32_t *parameter2);
void NoiseQTask_Init(void);
void NoiseQTask_Register(int32_t parameter1);
void NoiseQTask_Shutdown(void);
void NoiseQTask_Unregister(int32_t parameter1);
void NoiseQTask_Update(int32_t parameter1);

#ifdef __cplusplus
}
#endif

#endif
