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

void EditCamera_AttachPosition(Vec3d * pos, Matrix * rot, Vec3d * arg3, Matrix * arg4, int arg5);
void EditCamera_AttachRotation(Vec3d * pos, Matrix * rot, int arg3);
void EditCamera_Changed(EditCamera * ec, char * arg2);
void EditCamera_Create(EditCamera * ec);
void EditCamera_Delete(EditCamera * ec);
void * EditCamera_GetFilterEnum(void);
void EditCamera_GetParams(EditCamera * ec, void ** arg2);
uint16_t EditCamera_GetType();
void EditCamera_Init(void);
void EditCamera_Shutdown(void);
#ifdef __cplusplus
}
#endif

#endif
