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

void GlassShatter_AddTri(float * a, float * b, float * c);
void GlassShatter_Close(void);
void GlassShatter_Delete(GlassShatter * g);
void GlassShatter_Open(void);
void GlassShatter_PlaySound(Vec3d * pos);
void GlassShatter_Run(GlassShatter * g);
void GlassShatter_Spawn(void ** arg1, Vec3f * dir, Vec3d * pos, Matrix * arg4, void * arg5);
void GlassShatter_SpawnFrom(void ** arg1, const Matrix * arg2, const Vec3d * pos, const Vec3d * arg4, float arg5, float arg6);
#ifdef __cplusplus
}
#endif

#endif
