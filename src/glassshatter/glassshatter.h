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

void GlassShatter_AddTri(float * floatPtr, float * floatPtr2, float * floatPtr3);
void GlassShatter_Close(void);
void GlassShatter_Delete(GlassShatter * glassShatter);
void GlassShatter_Open(void);
void GlassShatter_PlaySound(Vec3d * pos);
void GlassShatter_Run(GlassShatter * glassShatter);
void GlassShatter_Spawn(void ** dataPtr, Vec3f * dir, Vec3d * pos, Matrix * matrix2, void * dataPtr2);
void GlassShatter_SpawnFrom(void ** dataPtr, const Matrix * matrix2, const Vec3d * pos, const Vec3d * vec3D, float floatValue, float floatValue8);
#ifdef __cplusplus
}
#endif

#endif
