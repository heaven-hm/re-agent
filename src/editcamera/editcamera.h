/*
 * Project I.G.I. (2000) - editcamera module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_EDITCAMERA_EDITCAMERA_H
#define IGI_EDITCAMERA_EDITCAMERA_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void EditCamera_AttachPosition (double *parameter1,float *parameter2,double *parameter3,float *parameter4,uint32_t parameter5);
void EditCamera_AttachRotation(double *parameter1,float *parameter2,uint32_t parameter3);
void EditCamera_Changed(int32_t parameter1,char *parameter2);
void EditCamera_Create(int32_t parameter1);
void EditCamera_Delete(int32_t parameter1);
uint8_t * EditCamera_GetFilterEnum(void);
void EditCamera_GetParams(uint32_t parameter1,uint32_t *parameter2);
uint16_t EditCamera_GetType(void);
void EditCamera_Init(void);
void EditCamera_Shutdown(void);

#ifdef __cplusplus
}
#endif

#endif
