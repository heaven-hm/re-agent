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

void GenericPhysicsObj_Close(void);
void GenericPhysicsObj_Collide(PhysObj * o);
void GenericPhysicsObj_Create(PhysObj * o);
void GenericPhysicsObj_Delete(PhysObj * o);
void GenericPhysicsObj_Explode(PhysObj * o, HitMsg * msg);
void GenericPhysicsObj_GetParams(void * arg1, void ** arg2);
void GenericPhysicsObj_Hit(PhysObj * o, HitMsg * msg);
void GenericPhysicsObj_Init(PhysObj * o);
PhysObj * GenericPhysicsObj_New(void * arg1, const Vec3d * pos, const Matrix * m, const char * arg4, const Vec3f * vel);
void GenericPhysicsObj_Open(void);
void GenericPhysicsObj_ParamsChanged(PhysObj * o);
void GenericPhysicsObj_Run(PhysObj * o);
#ifdef __cplusplus
}
#endif

#endif
