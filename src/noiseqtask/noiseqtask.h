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

void NoiseQTask_Changed(NoiseQTask * noiseQTask, const char * text);
void NoiseQTask_Create(NoiseQTask * noiseQTask);
void NoiseQTask_Delete(NoiseQTask * noiseQTask);
void NoiseQTask_GetParams(NoiseQTask * noiseQTask, void ** dataPtr);
void NoiseQTask_Init(void);
void NoiseQTask_Register(NoiseQTask * noiseQTask);
void NoiseQTask_Shutdown(void);
void NoiseQTask_Unregister(NoiseQTask * noiseQTask);
void NoiseQTask_Update(NoiseQTask * noiseQTask);
#ifdef __cplusplus
}
#endif

#endif
