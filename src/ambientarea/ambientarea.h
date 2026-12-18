/*
 * Project I.G.I. (2000) - ambientarea module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_AMBIENTAREA_AMBIENTAREA_H
#define IGI_AMBIENTAREA_AMBIENTAREA_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void AmbientArea_Close(void);
void AmbientArea_Create(AmbientArea * ambientArea);
void AmbientArea_Delete(AmbientArea * ambientArea);
void AmbientArea_GetParams(void * dataPtr, void ** dataPtr2);
void AmbientArea_Init(void);
AmbientArea * AmbientArea_New(void * dataPtr);
uint32_t AmbientArea_Process();
void AmbientArea_Run(AmbientArea * ambientArea);
void AmbientArea_Set(AmbientArea * ambientArea, const Vec3d * pos, const Matrix * matrix2, const Vec3d * vec3D, const char * text);
#ifdef __cplusplus
}
#endif

#endif
