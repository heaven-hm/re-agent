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

void EditCamera_AttachPosition(Vec3d * pos, Matrix * rot, Vec3d * vec3D, Matrix * matrix, int intValue);
void EditCamera_AttachRotation(Vec3d * pos, Matrix * rot, int intValue);
void EditCamera_Changed(EditCamera * editCamera, char * text);
void EditCamera_Create(EditCamera * editCamera);
void EditCamera_Delete(EditCamera * editCamera);
void * EditCamera_GetFilterEnum(void);
void EditCamera_GetParams(EditCamera * editCamera, void ** dataPtr);
uint16_t EditCamera_GetType();
void EditCamera_Init(void);
void EditCamera_Shutdown(void);
#ifdef __cplusplus
}
#endif

#endif
