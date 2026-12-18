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

void CollMesh_Free(CollMeshRes * collMeshRes);
CollMeshRes * CollMesh_Load(const char * text);
int Coll_Descend(Terrain * terrain, CollCursor * collCursor, CollCursor * collCursor2, const Vec3d * vec3D, int intValue);
uint32_t Coll_DropPoints();
uint32_t Coll_DropPointsEx();
uint32_t Coll_DropPointsMat();
unsigned int Coll_GetHitMaterial(Terrain * terrain, const Vec3d * vec3D);
void * Coll_GetLeafMaterial(CollCursor * collCursor, const Vec3d * vec3D, int intValue);
uint32_t Coll_GetPointMaterials();
int Coll_LeafHit(const short * int16Ptr, const Vec3d * vec3D, const Vec3d * vec3D2, Vec3d * vec3D3, int intValue, int * intPtr, unsigned int uintValue, int intValue2, Vec3f * vec3F);
int Coll_LeafLineHit(const short * int16Ptr, const Vec3d * vec3D, const Vec3d * vec3D2, const Vec3d * vec3D3, Vec3d * vec3D4, int intValue, int * intPtr, int * intPtr2, unsigned int uintValue, Vec3f * vec3F);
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
int Coll_VerticalHit(CollHit * collHit, CollCursor * collCursor, const Vec3d * vec3D, int intValue, int intValue2, int intValue3, int intValue5);
int Contact_Classify(const float * floatPtr, Body * body, const float * floatPtr2, const Matrix * matrix2, float * floatPtr3);
uint32_t DynObj_ParseConfigFile();
void * MoveItem_GetPos(char * text);
void MoveRigidObj_Activate(MoveRigidObj * moveRigidObj);
void MoveRigidObj_Apply(MoveRigidObj * moveRigidObj, RigidDynCubeObj * rigidDynCubeObj, char character);
void MoveRigidObj_Changed(MoveRigidObj * moveRigidObj, const char * text);
void MoveRigidObj_Create(MoveRigidObj * moveRigidObj);
void MoveRigidObj_Deactivate(MoveRigidObj * moveRigidObj);
void MoveRigidObj_Delete(MoveRigidObj * moveRigidObj);
void MoveRigidObj_GetParams(void * dataPtr, void ** dataPtr2);
void MoveRigidObj_Open(void);
void MoveRigidObj_Run(MoveRigidObj * moveRigidObj);
void MoveRigidObj_Shutdown(void);
void PhysicsMagicObj_Close(void);
void PhysicsMagicObj_Create(PhysicsMagicObj * physicsMagicObj, MagicCreateArg * magicCreateArg);
uint16_t PhysicsMagicObj_GetType();
void PhysicsMagicObj_Move(PhysicsMagicObj * physicsMagicObj, MoveArg * moveArg);
void PhysicsMagicObj_Open(void);
void PhysicsMagicObj_Slot12(RigidDynCubeObj * rigidDynCubeObj, HitCheckArg * hitCheckArg);
void PhysicsObjLoad(const char * text);
void PhysicsObjLoad_Visit(DirEntry * dirEntry);
void PhysicsObjType_CalcSize(PhysicsObjType * physicsObjType);
void PhysicsObjType_Close(void);
PhysicsObjType * PhysicsObjType_Find(const char * text);
void PhysicsObjType_FreeAll(void);
PhysicsObjType * PhysicsObjType_Get(int intValue);
int PhysicsObjType_GetCount(void);
uint8_t PhysicsObjType_GetFreeEvent();
uint8_t PhysicsObjType_GetParseEvent();
float * PhysicsObjType_GetSize(PhysicsObjType * physicsObjType);
uint8_t PhysicsObjType_GetSizeEvent();
void PhysicsObjType_Open(void);
void PhysicsObjType_ParseConfigFile(const char * text);
int PhysicsObj_CheckContacts(PhysObj * physObj, void * dataPtr, int intValue, void * msg);
void PhysicsObj_Close(void);
void PhysicsObj_Collide(PhysObj * physObj, float floatValue, float floatValue2, float floatValue3, void * dataPtr, int intValue, void * msg);
uint32_t PhysicsObj_CollideContacts();
void PhysicsObj_ContactFriction(PhysObj * physObj, void * dataPtr, const float * floatPtr, float floatValue, int intValue, const float * floatPtr2, float floatValue2);
uint32_t PhysicsObj_ContactImpulse();
void PhysicsObj_CreateHandler(void);
void PhysicsObj_DeleteHandler(void);
void PhysicsObj_Free(PhysObj * physObj);
uint8_t PhysicsObj_GetEvent0();
uint8_t PhysicsObj_GetHitEvent();
uint8_t PhysicsObj_GetMotionEvent();
void PhysicsObj_GetPointMotion(PhysObj * physObj, PhysPointMsg * msg);
uint16_t PhysicsObj_GetType();
void PhysicsObj_Init(PhysObj * physObj);
int PhysicsObj_Integrate(PhysObj * physObj, float floatValue, float floatValue2, float floatValue3);
int PhysicsObj_IsResting(PhysObj * physObj);
void PhysicsObj_Open(void);
void PhysicsObj_RunHandler(void);
void PhysicsObj_SetPhysType(PhysObj * physObj, PhysType * physType);
#ifdef __cplusplus
}
#endif

#endif
