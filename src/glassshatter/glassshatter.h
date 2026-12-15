/*
 * Project I.G.I. (2000) - glassshatter module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_GLASSSHATTER_GLASSSHATTER_H
#define IGI_GLASSSHATTER_GLASSSHATTER_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void GlassShatter_AddTri(float *arg1,float *arg2,float *arg3);
void GlassShatter_Close(void);
void GlassShatter_Delete(int32_t arg1);
void GlassShatter_Open(void);
void GlassShatter_PlaySound(uint32_t arg1);
void GlassShatter_Run(int32_t arg1);
void GlassShatter_Spawn(int32_t *arg1,float *arg2,double *arg3,float *arg4,int32_t arg5);
void GlassShatter_SpawnFrom (int32_t *arg1,float *arg2,double *arg3,double *arg4,uint32_t arg5, float arg6);

#ifdef __cplusplus
}
#endif

#endif
