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
void GenericPhysicsObj_Collide(PhysObj * physObj);
void GenericPhysicsObj_Create(PhysObj * physObj);
void GenericPhysicsObj_Delete(PhysObj * physObj);
void GenericPhysicsObj_Explode(PhysObj * physObj, HitMsg * msg);
void GenericPhysicsObj_GetParams(void * dataPtr, void ** dataPtr2);
void GenericPhysicsObj_Hit(PhysObj * physObj, HitMsg * msg);
void GenericPhysicsObj_Init(PhysObj * physObj);
PhysObj * GenericPhysicsObj_New(void * dataPtr, const Vec3d * pos, const Matrix * matrix2, const char * text, const Vec3f * vel);
void GenericPhysicsObj_Open(void);
void GenericPhysicsObj_ParamsChanged(PhysObj * physObj);
void GenericPhysicsObj_Run(PhysObj * physObj);
#ifdef __cplusplus
}
#endif

#endif
