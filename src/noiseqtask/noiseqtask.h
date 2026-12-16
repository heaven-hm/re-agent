/*
 * Project I.G.I. (2000) - noiseqtask module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_NOISEQTASK_NOISEQTASK_H
#define IGI_NOISEQTASK_NOISEQTASK_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void NoiseQTask_Changed(NoiseQTask * n, const char * arg2);
void NoiseQTask_Create(NoiseQTask * n);
void NoiseQTask_Delete(NoiseQTask * n);
void NoiseQTask_GetParams(NoiseQTask * n, void ** arg2);
void NoiseQTask_Init(void);
void NoiseQTask_Register(NoiseQTask * n);
void NoiseQTask_Shutdown(void);
void NoiseQTask_Unregister(NoiseQTask * n);
void NoiseQTask_Update(NoiseQTask * n);
#ifdef __cplusplus
}
#endif

#endif
