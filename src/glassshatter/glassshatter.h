/*
 * Project I.G.I. (2000) - glassshatter module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_GLASSSHATTER_GLASSSHATTER_H
#define IGI_GLASSSHATTER_GLASSSHATTER_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void GlassShatter_AddTri(float *parameter1,float *parameter2,float *parameter3);
void GlassShatter_Close(void);
void GlassShatter_Delete(int32_t parameter1);
void GlassShatter_Open(void);
void GlassShatter_PlaySound(uint32_t parameter1);
void GlassShatter_Run(int32_t parameter1);
void GlassShatter_Spawn(int32_t *parameter1,float *parameter2,double *parameter3,float *parameter4,int32_t parameter5);
void GlassShatter_SpawnFrom (int32_t *parameter1,float *parameter2,double *parameter3,double *parameter4,uint32_t parameter5, float parameter6);

#ifdef __cplusplus
}
#endif

#endif
