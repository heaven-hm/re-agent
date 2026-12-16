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

void CollMesh_Free(CollMeshRes * m);
CollMeshRes * CollMesh_Load(const char * arg1);
int Coll_Descend(Terrain * t, CollCursor * c, CollCursor * arg3, const Vec3d * p, int arg5);
uint32_t Coll_DropPoints();
uint32_t Coll_DropPointsEx();
uint32_t Coll_DropPointsMat();
unsigned int Coll_GetHitMaterial(Terrain * t, const Vec3d * p);
void * Coll_GetLeafMaterial(CollCursor * c, const Vec3d * p, int arg3);
uint32_t Coll_GetPointMaterials();
int Coll_LeafHit(const short * arg1, const Vec3d * arg2, const Vec3d * p, Vec3d * arg4, int arg5, int * arg6, unsigned int arg7, int up, Vec3f * arg9);
int Coll_LeafLineHit(const short * arg1, const Vec3d * arg2, const Vec3d * s, const Vec3d * e, Vec3d * arg5, int arg6, int * arg7, int * arg8, unsigned int arg9, Vec3f * arg10);
uint32_t Coll_LeafPointInside();
uint32_t Coll_LineHit();
bool Coll_LineOfSight();
uint32_t Coll_Lines();
uint32_t Coll_LinesEx();
void Coll_ResetMods(void);
void Coll_RestoreMods(void);
void Coll_SaveMods(void);
uint32_t Coll_SendEvent();
uint32_t Coll_SendEventAll();
int Coll_VerticalHit(CollHit * arg1, CollCursor * c, const Vec3d * p, int up, int arg5, int arg6, int arg7);
int Contact_Classify(const float * n, Body * b, const float * r, const Matrix * m, float * arg5);
uint32_t DynObj_ParseConfigFile();
void * MoveItem_GetPos(char * p);
void MoveRigidObj_Activate(MoveRigidObj * t);
void MoveRigidObj_Apply(MoveRigidObj * t, RigidDynCubeObj * o, char arg3);
void MoveRigidObj_Changed(MoveRigidObj * m, const char * arg2);
void MoveRigidObj_Create(MoveRigidObj * t);
void MoveRigidObj_Deactivate(MoveRigidObj * t);
void MoveRigidObj_Delete(MoveRigidObj * t);
void MoveRigidObj_GetParams(void * arg1, void ** arg2);
void MoveRigidObj_Open(void);
void MoveRigidObj_Run(MoveRigidObj * t);
void MoveRigidObj_Shutdown(void);
void PhysicsMagicObj_Close(void);
void PhysicsMagicObj_Create(PhysicsMagicObj * o, MagicCreateArg * arg2);
uint16_t PhysicsMagicObj_GetType();
void PhysicsMagicObj_Move(PhysicsMagicObj * o, MoveArg * arg2);
void PhysicsMagicObj_Open(void);
void PhysicsMagicObj_Slot12(RigidDynCubeObj * o, HitCheckArg * arg2);
void PhysicsObjLoad(const char * arg1);
void PhysicsObjLoad_Visit(DirEntry * e);
void PhysicsObjType_CalcSize(PhysicsObjType * t);
void PhysicsObjType_Close(void);
PhysicsObjType * PhysicsObjType_Find(const char * arg1);
void PhysicsObjType_FreeAll(void);
PhysicsObjType * PhysicsObjType_Get(int i);
int PhysicsObjType_GetCount(void);
uint8_t PhysicsObjType_GetFreeEvent();
uint8_t PhysicsObjType_GetParseEvent();
float * PhysicsObjType_GetSize(PhysicsObjType * t);
uint8_t PhysicsObjType_GetSizeEvent();
void PhysicsObjType_Open(void);
void PhysicsObjType_ParseConfigFile(const char * arg1);
int PhysicsObj_CheckContacts(PhysObj * o, void * arg2, int arg3, void * msg);
void PhysicsObj_Close(void);
void PhysicsObj_Collide(PhysObj * o, float arg2, float arg3, float arg4, void * arg5, int arg6, void * msg);
uint32_t PhysicsObj_CollideContacts();
void PhysicsObj_ContactFriction(PhysObj * o, void * arg2, const float * n, float arg4, int k, const float * r, float arg7);
uint32_t PhysicsObj_ContactImpulse();
void PhysicsObj_CreateHandler(void);
void PhysicsObj_DeleteHandler(void);
void PhysicsObj_Free(PhysObj * o);
uint8_t PhysicsObj_GetEvent0();
uint8_t PhysicsObj_GetHitEvent();
uint8_t PhysicsObj_GetMotionEvent();
void PhysicsObj_GetPointMotion(PhysObj * o, PhysPointMsg * msg);
uint16_t PhysicsObj_GetType();
void PhysicsObj_Init(PhysObj * o);
int PhysicsObj_Integrate(PhysObj * o, float arg2, float arg3, float arg4);
int PhysicsObj_IsResting(PhysObj * o);
void PhysicsObj_Open(void);
void PhysicsObj_RunHandler(void);
void PhysicsObj_SetPhysType(PhysObj * o, PhysType * arg2);
#ifdef __cplusplus
}
#endif

#endif
