/*
 * Project I.G.I. (2000) - physics module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_PHYSICS_PHYSICS_H
#define IGI_PHYSICS_PHYSICS_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void CollMesh_Free(int32_t parameter1);
uint32_t * CollMesh_Load(uint32_t parameter1);
int32_t Coll_Descend(int32_t parameter1,uint32_t *parameter2,uint32_t parameter3,double *parameter4,int32_t parameter5);
void Coll_DropPoints(int32_t parameter1,int32_t parameter2,double *parameter3,double *parameter4,double *parameter5, uint32_t parameter6,uint32_t parameter7,uint32_t parameter8);
void Coll_DropPointsEx(int32_t parameter1,int32_t parameter2,uint32_t *parameter3,int32_t parameter4,double *parameter5, uint32_t parameter6,uint32_t parameter7,uint32_t parameter8,uint32_t parameter9);
void Coll_DropPointsMat(int32_t parameter1,int32_t parameter2,uint32_t *parameter3,int32_t parameter4,double *parameter5, uint32_t parameter6,uint32_t parameter7,uint32_t parameter8);
uint8_t Coll_GetHitMaterial(uint32_t parameter1,double *parameter2);
uint32_t Coll_GetLeafMaterial(int32_t *parameter1,double *parameter2,int32_t parameter3);
void Coll_GetPointMaterials (int32_t parameter1,int32_t *parameter2,uint32_t *parameter3,uint32_t parameter4,uint8_t parameter5, uint32_t parameter6,uint32_t parameter7);
uint32_t Coll_LeafHit(int16_t *parameter1,double *parameter2,double *parameter3,double *parameter4,uint8_t parameter5, uint32_t *parameter6,uint32_t parameter7,uint32_t parameter8,float *parameter9);
uint32_t Coll_LeafLineHit(int16_t *parameter1,double *parameter2,double *parameter3,double *parameter4,uint32_t *parameter5, uint8_t parameter6,uint32_t *parameter7,uint32_t *parameter8,uint32_t parameter9,float *parameter10);
uint32_t Coll_LeafPointInside (int16_t *parameter1,double *parameter2,double *parameter3,uint8_t parameter4,uint32_t *parameter5, uint32_t parameter6);
uint32_t Coll_LineHit(uint32_t parameter1,uint32_t *parameter2,uint32_t parameter3,double *parameter4,double *parameter5, uint32_t parameter6,int32_t parameter7,int32_t parameter8,int32_t parameter9,float parameter10,float parameter11, float parameter12,int32_t parameter13,uint32_t *parameter14,int32_t *parameter15,int32_t parameter16,float parameter17, double *parameter18,float parameter19,int32_t parameter20,uint32_t parameter21,double parameter22, double parameter23,double parameter24,int32_t parameter25,int32_t parameter26,int32_t parameter27,uint32_t parameter28, int32_t parameter29,int32_t parameter30,int32_t parameter31,int32_t parameter32,int32_t parameter33,uint32_t parameter34, uint32_t parameter35,int32_t parameter36,uint32_t parameter37,int32_t parameter38,int32_t parameter39,int32_t parameter40, int32_t parameter41,uint32_t parameter42,uint32_t parameter43,double parameter44,double parameter45, double parameter46,double parameter47,double parameter48,double parameter49,uint32_t parameter50, uint32_t parameter51,uint32_t parameter52,double parameter53,uint32_t parameter54, uint32_t parameter55,double parameter56,double parameter57,double parameter58);
bool Coll_LineOfSight(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint8_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,float *parameter8);
void Coll_Lines(int32_t parameter1,uint32_t *parameter2,double *parameter3,double *parameter4,int32_t parameter5, uint8_t parameter6,uint32_t parameter7,uint32_t parameter8);
void Coll_LinesEx(int32_t parameter1,uint32_t *parameter2,double *parameter3,double *parameter4,int32_t parameter5, uint8_t parameter6,uint32_t parameter7,uint32_t parameter8,uint32_t parameter9);
void Coll_ResetMods(void);
void Coll_RestoreMods(void);
void Coll_SaveMods(void);
void Coll_SendEvent(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,double *parameter4,uint32_t parameter5, int32_t parameter6);
void Coll_SendEventAll(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5);
uint32_t Coll_VerticalHit(int32_t parameter1,int32_t *parameter2,double *parameter3,uint32_t parameter4,int32_t parameter5,int32_t parameter6, int32_t parameter7);
uint32_t Contact_Classify(float *parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, float *parameter5);
uint32_t * DynObj_Johan(uint8_t *parameter1);
void DynObj_LinkDynamicCube(int32_t *parameter1,CodePointer *parameter2,uint32_t parameter3);
void DynObj_ParseConfigFile(void);
int32_t MoveItem_GetPos(int32_t parameter1);
void MoveRigidObj_Activate(int32_t parameter1);
void MoveRigidObj_Apply(int32_t parameter1,int32_t parameter2,char parameter3);
void MoveRigidObj_Changed(int32_t parameter1,char *parameter2);
void MoveRigidObj_Create(int32_t parameter1);
void MoveRigidObj_Deactivate(int32_t parameter1);
void MoveRigidObj_Delete(int32_t parameter1);
void MoveRigidObj_GetParams(uint32_t parameter1,uint32_t *parameter2);
void MoveRigidObj_Open(void);
void MoveRigidObj_Run(int32_t parameter1);
void MoveRigidObj_Shutdown(void);
void PhysicsMagicObj_Close(void);
void PhysicsMagicObj_Create(int32_t parameter1,uint32_t *parameter2);
uint16_t PhysicsMagicObj_GetType(void);
void PhysicsMagicObj_Move(int32_t parameter1,uint32_t *parameter2);
void PhysicsMagicObj_Open(void);
void PhysicsMagicObj_Slot12(int32_t parameter1,uint8_t *parameter2);
void PhysicsObjLoad(uint32_t parameter1);
void PhysicsObjLoad_Visit(uint32_t *parameter1);
void PhysicsObjType_CalcSize(int32_t parameter1);
void PhysicsObjType_Close(void);
int32_t PhysicsObjType_Find(uint8_t *parameter1);
void PhysicsObjType_FreeAll(void);
uint8_t * PhysicsObjType_Get(int32_t parameter1);
uint32_t PhysicsObjType_GetCount(void);
uint8_t PhysicsObjType_GetFreeEvent(void);
uint8_t PhysicsObjType_GetParseEvent(void);
int32_t PhysicsObjType_GetSize(int32_t parameter1);
uint8_t PhysicsObjType_GetSizeEvent(void);
void PhysicsObjType_Open(void);
void PhysicsObjType_ParseConfigFile(uint32_t parameter1);
uint32_t PhysicsObj_CheckContacts(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4);
void PhysicsObj_Close(void);
void PhysicsObj_Collide(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7);
void PhysicsObj_ContactFriction (int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4,int32_t parameter5, uint32_t parameter6,uint32_t parameter7);
void PhysicsObj_ContactImpulse (int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t *parameter4, uint32_t parameter5,int32_t parameter6);
void PhysicsObj_CreateHandler(void);
void PhysicsObj_DeleteHandler(void);
void PhysicsObj_Free(int32_t parameter1);
uint8_t PhysicsObj_GetEvent0(void);
uint8_t PhysicsObj_GetHitEvent(void);
uint8_t PhysicsObj_GetMotionEvent(void);
void PhysicsObj_GetPointMotion(int32_t parameter1,uint32_t *parameter2);
uint16_t PhysicsObj_GetType(void);
void PhysicsObj_Init(int32_t parameter1);
uint32_t PhysicsObj_Integrate(int32_t parameter1,float parameter2,float parameter3,float parameter4);
uint32_t PhysicsObj_IsResting(int32_t parameter1);
void PhysicsObj_Open(void);
void PhysicsObj_RunHandler(void);
void PhysicsObj_SetPhysType(int32_t parameter1,int32_t parameter2);
int32_t Physics_CouldnTGetSurfaceDes(int32_t *parameter1);
void Physics_CouldnTGetSurfacedes (int32_t *parameter1,int32_t parameter2,int32_t parameter3,uint32_t *parameter4,int32_t parameter5,uint32_t *parameter6);

#ifdef __cplusplus
}
#endif

#endif
