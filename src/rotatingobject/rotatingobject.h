/*
 * Project I.G.I. (2000) - rotatingobject module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_ROTATINGOBJECT_ROTATINGOBJECT_H
#define IGI_ROTATINGOBJECT_ROTATINGOBJECT_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void RotatingObject_Changed(int32_t arg1);
void RotatingObject_Close(void);
void RotatingObject_Create(int32_t arg1);
void RotatingObject_Delete(int32_t arg1);
void RotatingObject_GetParams(uint32_t arg1,uint32_t *arg2);
void RotatingObject_GetSoundInfo(int32_t arg1,int32_t *arg2);
void RotatingObject_Init(void);
void RotatingObject_Run(int32_t arg1);
void RotatingObject_Stop(int32_t arg1);

#ifdef __cplusplus
}
#endif

#endif
