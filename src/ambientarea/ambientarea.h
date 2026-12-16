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
void AmbientArea_Create(AmbientArea * a);
void AmbientArea_Delete(AmbientArea * a);
void AmbientArea_GetParams(void * t, void ** arg2);
void AmbientArea_Init(void);
AmbientArea * AmbientArea_New(void * arg1);
uint32_t AmbientArea_Process();
void AmbientArea_Run(AmbientArea * a);
void AmbientArea_Set(AmbientArea * a, const Vec3d * pos, const Matrix * m, const Vec3d * arg4, const char * arg5);
#ifdef __cplusplus
}
#endif

#endif
