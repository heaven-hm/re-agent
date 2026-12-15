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

uint32_t CollMesh_Free();
uint32_t * CollMesh_Load();
int32_t Coll_Descend();
uint32_t Coll_DropPoints();
uint32_t Coll_DropPointsEx();
uint32_t Coll_DropPointsMat();
uint8_t Coll_GetHitMaterial();
uint32_t Coll_GetLeafMaterial();
uint32_t Coll_GetPointMaterials();
uint32_t Coll_LeafHit();
uint32_t Coll_LeafLineHit();
uint32_t Coll_LeafPointInside();
uint32_t Coll_LineHit();
bool Coll_LineOfSight();
uint32_t Coll_Lines();
uint32_t Coll_LinesEx();
uint32_t Coll_ResetMods();
uint32_t Coll_RestoreMods();
uint32_t Coll_SaveMods();
uint32_t Coll_SendEvent();
uint32_t Coll_SendEventAll();
uint32_t Coll_VerticalHit();
uint32_t Contact_Classify();
uint32_t * DynObj_Johan();
uint32_t DynObj_LinkDynamicCube();
uint32_t DynObj_ParseConfigFile();
int32_t MoveItem_GetPos();
uint32_t MoveRigidObj_Activate();
uint32_t MoveRigidObj_Apply();
uint32_t MoveRigidObj_Changed();
uint32_t MoveRigidObj_Create();
uint32_t MoveRigidObj_Deactivate();
uint32_t MoveRigidObj_Delete();
uint32_t MoveRigidObj_GetParams();
uint32_t MoveRigidObj_Open();
uint32_t MoveRigidObj_Run();
uint32_t MoveRigidObj_Shutdown();
uint32_t PhysicsMagicObj_Close();
uint32_t PhysicsMagicObj_Create();
uint16_t PhysicsMagicObj_GetType();
uint32_t PhysicsMagicObj_Move();
uint32_t PhysicsMagicObj_Open();
uint32_t PhysicsMagicObj_Slot12();
uint32_t PhysicsObjLoad();
uint32_t PhysicsObjLoad_Visit();
uint32_t PhysicsObjType_CalcSize();
uint32_t PhysicsObjType_Close();
int32_t PhysicsObjType_Find();
uint32_t PhysicsObjType_FreeAll();
uint8_t * PhysicsObjType_Get();
uint32_t PhysicsObjType_GetCount();
uint8_t PhysicsObjType_GetFreeEvent();
uint8_t PhysicsObjType_GetParseEvent();
int32_t PhysicsObjType_GetSize();
uint8_t PhysicsObjType_GetSizeEvent();
uint32_t PhysicsObjType_Open();
uint32_t PhysicsObjType_ParseConfigFile();
uint32_t PhysicsObj_CheckContacts();
uint32_t PhysicsObj_Close();
uint32_t PhysicsObj_Collide();
uint32_t PhysicsObj_ContactFriction();
uint32_t PhysicsObj_ContactImpulse();
uint32_t PhysicsObj_CreateHandler();
uint32_t PhysicsObj_DeleteHandler();
uint32_t PhysicsObj_Free();
uint8_t PhysicsObj_GetEvent0();
uint8_t PhysicsObj_GetHitEvent();
uint8_t PhysicsObj_GetMotionEvent();
uint32_t PhysicsObj_GetPointMotion();
uint16_t PhysicsObj_GetType();
uint32_t PhysicsObj_Init();
uint32_t PhysicsObj_Integrate();
uint32_t PhysicsObj_IsResting();
uint32_t PhysicsObj_Open();
uint32_t PhysicsObj_RunHandler();
uint32_t PhysicsObj_SetPhysType();
int32_t Physics_CouldnTGetSurfaceDes();
uint32_t Physics_CouldnTGetSurfacedes();

#ifdef __cplusplus
}
#endif

#endif
