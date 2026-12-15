/*
 * Project I.G.I. (2000) - genericphysicsobj module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_GENERICPHYSICSOBJ_GENERICPHYSICSOBJ_H
#define IGI_GENERICPHYSICSOBJ_GENERICPHYSICSOBJ_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t GenericPhysicsObj_Close();
uint32_t GenericPhysicsObj_Collide();
uint32_t GenericPhysicsObj_Create();
uint32_t GenericPhysicsObj_Delete();
uint32_t GenericPhysicsObj_Explode();
uint32_t GenericPhysicsObj_GetParams();
uint32_t GenericPhysicsObj_Hit();
uint32_t GenericPhysicsObj_Init();
int32_t GenericPhysicsObj_New();
uint32_t GenericPhysicsObj_Open();
uint32_t GenericPhysicsObj_ParamsChanged();
uint32_t GenericPhysicsObj_Run();

#ifdef __cplusplus
}
#endif

#endif
