/*
 * Project I.G.I. (2000) - light module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_LIGHT_LIGHT_H
#define IGI_LIGHT_LIGHT_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

Light * Light_Add(const Vec3f * dir, const Vec3f * vec3F, const Vec3f * vec3F2, char character, char character2);
void Light_Close(void);
uint32_t Light_GetActive();
void Light_Open(void);
void Light_Pop(void);
void Light_PushPoint(const Vec3d * pos, const Vec3f * vec3F, float floatValue);
void Light_PushSpot(const Vec3d * pos, const Vec3f * vec3F, float floatValue, const Vec3f * dir, float floatValue2);
void Light_Remove(Light * light);
void Light_ResetFrame(void);
#ifdef __cplusplus
}
#endif

#endif
