/*
 * Project I.G.I. (2000) - physics module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_PHYSICS_PHYSICS_H
#define IGI_PHYSICS_PHYSICS_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void CollMesh_Free(int32_t arg1);
uint32_t * CollMesh_Load(uint32_t arg1);
int32_t Coll_Descend(int32_t arg1,uint32_t *arg2,uint32_t arg3,double *arg4,int32_t arg5);
void Coll_DropPoints(int32_t arg1,int32_t arg2,double *arg3,double *arg4,double *arg5, uint32_t arg6,uint32_t arg7,uint32_t arg8);
void Coll_DropPointsEx(int32_t arg1,int32_t arg2,uint32_t *arg3,int32_t arg4,double *arg5, uint32_t arg6,uint32_t arg7,uint32_t arg8,uint32_t arg9);
void Coll_DropPointsMat(int32_t arg1,int32_t arg2,uint32_t *arg3,int32_t arg4,double *arg5, uint32_t arg6,uint32_t arg7,uint32_t arg8);
uint8_t Coll_GetHitMaterial(uint32_t arg1,double *arg2);
uint32_t Coll_GetLeafMaterial(int32_t *arg1,double *arg2,int32_t arg3);
void Coll_GetPointMaterials (int32_t arg1,int32_t *arg2,uint32_t *arg3,uint32_t arg4,uint8_t arg5, uint32_t arg6,uint32_t arg7);
uint32_t Coll_LeafHit(int16_t *arg1,double *arg2,double *arg3,double *arg4,uint8_t arg5, uint32_t *arg6,uint32_t arg7,uint32_t arg8,float *arg9);
uint32_t Coll_LeafLineHit(int16_t *arg1,double *arg2,double *arg3,double *arg4,uint32_t *arg5, uint8_t arg6,uint32_t *arg7,uint32_t *arg8,uint32_t arg9,float *arg10);
uint32_t Coll_LeafPointInside (int16_t *arg1,double *arg2,double *arg3,uint8_t arg4,uint32_t *arg5, uint32_t arg6);
uint32_t Coll_LineHit(uint32_t arg1,uint32_t *arg2,uint32_t arg3,double *arg4,double *arg5, uint32_t arg6,int32_t arg7,int32_t arg8,int32_t arg9,float arg10,float arg11, float arg12,int32_t arg13,uint32_t *arg14,int32_t *arg15,int32_t arg16,float arg17, double *arg18,float arg19,int32_t arg20,uint32_t arg21,double arg22, double arg23,double arg24,int32_t arg25,int32_t arg26,int32_t arg27,uint32_t arg28, int32_t arg29,int32_t arg30,int32_t arg31,int32_t arg32,int32_t arg33,uint32_t arg34, uint32_t arg35,int32_t arg36,uint32_t arg37,int32_t arg38,int32_t arg39,int32_t arg40, int32_t arg41,uint32_t arg42,uint32_t arg43,double arg44,double arg45, double arg46,double arg47,double arg48,double arg49,uint32_t arg50, uint32_t arg51,uint32_t arg52,double arg53,uint32_t arg54, uint32_t arg55,double arg56,double arg57,double arg58);
bool Coll_LineOfSight(uint32_t arg1,uint32_t arg2,uint32_t arg3,uint8_t arg4, uint32_t arg5,uint32_t arg6,uint32_t arg7,float *arg8);
void Coll_Lines(int32_t arg1,uint32_t *arg2,double *arg3,double *arg4,int32_t arg5, uint8_t arg6,uint32_t arg7,uint32_t arg8);
void Coll_LinesEx(int32_t arg1,uint32_t *arg2,double *arg3,double *arg4,int32_t arg5, uint8_t arg6,uint32_t arg7,uint32_t arg8,uint32_t arg9);
void Coll_ResetMods(void);
void Coll_RestoreMods(void);
void Coll_SaveMods(void);
void Coll_SendEvent(int32_t arg1,uint32_t arg2,uint32_t arg3,double *arg4,uint32_t arg5, int32_t arg6);
void Coll_SendEventAll(uint32_t arg1,uint32_t arg2,uint32_t arg3,uint32_t arg4, uint32_t arg5);
uint32_t Coll_VerticalHit(int32_t arg1,int32_t *arg2,double *arg3,uint32_t arg4,int32_t arg5,int32_t arg6, int32_t arg7);
uint32_t Contact_Classify(float *arg1,uint32_t arg2,uint32_t arg3,uint32_t arg4, float *arg5);
uint32_t * DynObj_Johan(uint8_t *arg1);
void DynObj_LinkDynamicCube(int32_t *arg1,CodePointer *arg2,uint32_t arg3);
void DynObj_ParseConfigFile(void);
int32_t MoveItem_GetPos(int32_t arg1);
void MoveRigidObj_Activate(int32_t arg1);
void MoveRigidObj_Apply(int32_t arg1,int32_t arg2,char arg3);
void MoveRigidObj_Changed(int32_t arg1,char *arg2);
void MoveRigidObj_Create(int32_t arg1);
void MoveRigidObj_Deactivate(int32_t arg1);
void MoveRigidObj_Delete(int32_t arg1);
void MoveRigidObj_GetParams(uint32_t arg1,uint32_t *arg2);
void MoveRigidObj_Open(void);
void MoveRigidObj_Run(int32_t arg1);
void MoveRigidObj_Shutdown(void);
void PhysicsMagicObj_Close(void);
void PhysicsMagicObj_Create(int32_t arg1,uint32_t *arg2);
uint16_t PhysicsMagicObj_GetType(void);
void PhysicsMagicObj_Move(int32_t arg1,uint32_t *arg2);
void PhysicsMagicObj_Open(void);
void PhysicsMagicObj_Slot12(int32_t arg1,uint8_t *arg2);
void PhysicsObjLoad(uint32_t arg1);
void PhysicsObjLoad_Visit(uint32_t *arg1);
void PhysicsObjType_CalcSize(int32_t arg1);
void PhysicsObjType_Close(void);
int32_t PhysicsObjType_Find(uint8_t *arg1);
void PhysicsObjType_FreeAll(void);
uint8_t * PhysicsObjType_Get(int32_t arg1);
uint32_t PhysicsObjType_GetCount(void);
uint8_t PhysicsObjType_GetFreeEvent(void);
uint8_t PhysicsObjType_GetParseEvent(void);
int32_t PhysicsObjType_GetSize(int32_t arg1);
uint8_t PhysicsObjType_GetSizeEvent(void);
void PhysicsObjType_Open(void);
void PhysicsObjType_ParseConfigFile(uint32_t arg1);
uint32_t PhysicsObj_CheckContacts(int32_t arg1,uint32_t arg2,uint32_t arg3,uint32_t arg4);
void PhysicsObj_Close(void);
void PhysicsObj_Collide(int32_t arg1,uint32_t arg2,uint32_t arg3,uint32_t arg4, uint32_t arg5,uint32_t arg6,uint32_t arg7);
void PhysicsObj_ContactFriction (int32_t arg1,uint32_t arg2,uint32_t arg3,uint32_t arg4,int32_t arg5, uint32_t arg6,uint32_t arg7);
void PhysicsObj_ContactImpulse (int32_t arg1,uint32_t arg2,uint32_t arg3,uint32_t *arg4, uint32_t arg5,int32_t arg6);
void PhysicsObj_CreateHandler(void);
void PhysicsObj_DeleteHandler(void);
void PhysicsObj_Free(int32_t arg1);
uint8_t PhysicsObj_GetEvent0(void);
uint8_t PhysicsObj_GetHitEvent(void);
uint8_t PhysicsObj_GetMotionEvent(void);
void PhysicsObj_GetPointMotion(int32_t arg1,uint32_t *arg2);
uint16_t PhysicsObj_GetType(void);
void PhysicsObj_Init(int32_t arg1);
uint32_t PhysicsObj_Integrate(int32_t arg1,float arg2,float arg3,float arg4);
uint32_t PhysicsObj_IsResting(int32_t arg1);
void PhysicsObj_Open(void);
void PhysicsObj_RunHandler(void);
void PhysicsObj_SetPhysType(int32_t arg1,int32_t arg2);
int32_t Physics_CouldnTGetSurfaceDes(int32_t *arg1);
void Physics_CouldnTGetSurfacedes (int32_t *arg1,int32_t arg2,int32_t arg3,uint32_t *arg4,int32_t arg5,uint32_t *arg6);

#ifdef __cplusplus
}
#endif

#endif
