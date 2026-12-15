/*
 * Project I.G.I. (2000) - editcamera module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_EDITCAMERA_EDITCAMERA_H
#define IGI_EDITCAMERA_EDITCAMERA_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void EditCamera_AttachPosition (double *arg1,float *arg2,double *arg3,float *arg4,uint32_t arg5);
void EditCamera_AttachRotation(double *arg1,float *arg2,uint32_t arg3);
void EditCamera_Changed(int32_t arg1,char *arg2);
void EditCamera_Create(int32_t arg1);
void EditCamera_Delete(int32_t arg1);
uint8_t * EditCamera_GetFilterEnum(void);
void EditCamera_GetParams(uint32_t arg1,uint32_t *arg2);
uint16_t EditCamera_GetType(void);
void EditCamera_Init(void);
void EditCamera_Shutdown(void);

#ifdef __cplusplus
}
#endif

#endif
