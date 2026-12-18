/*
 * Project I.G.I. (2000) - object module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_OBJECT_OBJECT_H
#define IGI_OBJECT_OBJECT_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint16_t Container_GetType();
void Container_Init(void);
void Container_Shutdown(void);
void DynCubeNode_BuildMasks(Terrain * terrain, DynCubeNode * dynCubeNode, int unk, const Vec3d * pos);
uint32_t DynCubeNode_Init();
void DynCubeNode_Link(DynCubeNode * nodeArg, DynCubeObj * objArg);
void DynCubeNode_Unlink(DynCubeNode * nodeArg, DynCubeObj * objArg);
void DynCubeObj_ClearRenderData(DynCubeObj * obj);
void DynCubeObj_DeactivateHandler(Task * task2, void ** dataPtr);
uint8_t DynCubeObj_GetMaskVisibleEvent();
int32_t DynCubeObj_GetPosition();
void DynCubeObj_Init(void);
void DynCubeObj_Shutdown(void);
int DynCubeTree_GetChildCount(int intValue);
uint32_t DynCube_Add();
void DynCube_AddBox(Terrain * terrain, DynCubeObj * obj, const Vec3d * pos, const Vec3d * vec3D, const Vec3d * vec3D2, int intValue);
void DynCube_Ascend(Terrain * terrain, unsigned int uintValue, unsigned int uintValue2, DynCubeNode ** dynCubeNodePtr);
void DynCube_BuildMasks(Terrain * terrain, int unk);
unsigned int DynCube_CellSize(int intValue, int intValue2, int intValue3, int intValue4, int intValue5, int intValue6);
void DynCube_CountSlots(Terrain * terrain, DynCubeNode * dynCubeNode);
DynCubeNode * DynCube_GetRoot(Terrain * terrain, int tree);
int DynCube_GetTree(int categoryRaw, uint16_t typeRaw);
void DynCube_Insert(Terrain * terrain, DynCubeNode * dynCubeNode, DynCubeObj * obj, unsigned int uintValue, unsigned int uintValue5, unsigned int uintValue6, unsigned int uintValue7);
void DynCube_ListAdd(Terrain * terrain, DynCubeObj * object, int list);
void DynCube_ListRemove(Terrain * terrain, DynCubeObj * object, int list);
uint32_t DynCube_Move();
void DynCube_MoveBox(Terrain * terrain, DynCubeObj * obj, const Vec3d * pos, const Vec3d * vec3D, const Vec3d * vec3D2);
void DynCube_Prune(Terrain * terrain, DynCubeNode * node);
uint32_t DynCube_Remove();
uint32_t DynCube_SendEventBox();
uint32_t DynCube_SendEventLines();
void DynCube_UpdateSlotCounts(Terrain * terrain, int intValue);
void DynCube_UpdateStart(Terrain * terrain, int intValue);
void GenericTBA_AddSymbols(GenericTBA * genericTBA);
void GenericTBA_Close(void);
void GenericTBA_Create(GenericTBA * genericTBA, void * dataPtr);
void GenericTBA_Delete(GenericTBA * genericTBA);
void GenericTBA_DrawIcon(GenericTBA * genericTBA, char ** text);
uint16_t GenericTBA_GetAnim(int32_t taskAddress);
void * GenericTBA_GetParams(void);
void GenericTBA_GetParamsHandler(Task * task, void ** outParams);
uint16_t GenericTBA_GetType();
void GenericTBA_GetUsePos(GenericTBA * genericTBA, Vec3d * pos, Matrix * matrix2);
long double GenericTBA_GetUseTime();
void GenericTBA_Open(void);
void GenericTBA_ParamsChanged(GenericTBA * genericTBA, void * dataPtr);
void GenericTBA_RemoveSymbols(GenericTBA * genericTBA);
void GenericTBA_Run(GenericTBA * genericTBA);
void GenericTBA_Use(GenericTBA * tba);
void MagicObjContainer_Close(void);
void MagicObjContainer_Event(Task * task2, void * dataPtr);
Task * MagicObjContainer_New(Task * task, void * dataPtr);
void MagicObjContainer_Open(void);
void MagicObjLoad(const char * text);
void MagicObj_Close(void);
void MagicObj_CreateHandler(MagicObj * magicObj, MagicCreateArg * magicCreateArg);
void MagicObj_EnterHandler(MagicObj * magicObj);
uint8_t MagicObj_GetMoveEvent();
uint16_t MagicObj_GetType();
void MagicObj_LoadDirEntry(DirEntry * dirEntry);
void MagicObj_MoveHandler(MagicObj * magicObj, MagicMoveArg * magicMoveArg);
void MagicObj_Open(void);
void MagicObj_RunHandler(MagicObj * magicObj);
void MineField_Changed(MineField * mineField);
void MineField_Close(void);
void MineField_Create(MineField * field);
void MineField_Delete(MineField * field);
void MineField_Explode(MineField * mineField);
void MineField_GetParams(void * task, void ** outParams);
void MineField_Init(void);
void MineField_Run(MineField * mineField);
void Mine_Close(void);
void Mine_Create(Mine * mine, void * dataPtr);
void Mine_DeleteHandler(Mine * mine);
void * Mine_GetList(void);
void Mine_GetParamTableHandler(Mine * mine, void ** dataPtr);
void Mine_MapHandler(Mine * mine, MapQuery * mapQuery);
int32_t Mine_New();
void Mine_Open(void);
void Mine_ParamChangedHandler(Mine * mine, void * dataPtr);
void Mine_ProximityHandler(Mine * mine, MineProbe * mineProbe);
void Mine_RunHandler(Mine * mine);
void ObjModules_Init(void);
void ObjModules_Shutdown(void);
void Obj_GetUsePoint(RigidDynCubeObj * rigidDynCubeObj, Vec3d * pos, Matrix * matrix2);
uint32_t PickupTrigger_ProcessVirModelsnotavai();
uint32_t QCube_AddCallback(uint32_t callback);
void QCube_Begin(Terrain * terrain);
void QCube_Clear(void);
void QCube_DrawObjects(Terrain * terrain);
void QCube_FlushCache(void);
void QCube_FreeTables(void);
uint8_t QCube_GetEnclosingEvent();
uint8_t QCube_GetNearClipEvent();
void QCube_Init(void);
void QCube_InitTables(void);
uint32_t QCube_RemoveCallback();
void QCube_Render(Terrain * terrain, const char * text, int intValue);
void QCube_Reset(void);
void QCube_RunCallbacks(QCallback * qCallback, void * dataPtr);
void QCube_RunTaskList(DynCubeObj * dynCubeObj);
void QCube_SetDetail(int detail);
void QCube_Shutdown(void);
uint32_t QCube_UpdateNearPlane();
void QCube_UpdateViewScale(void);
void QCube_Walk(Terrain * terrain);
void SectorObject_AddChildSpheres(Pool * pool2, Task * task2);
void SectorObject_CalcBounds(SectorObject * sectorObject, float * floatPtr, float * floatPtr2);
void SectorObject_ClearMagicRefs(Task * task2);
void SectorObject_ClearRigidRefs(Task * task2);
void SectorObject_CountMagicLods(int * intPtr, Task * task2);
void SectorObject_CountRigidLods(int * intPtr, Task * task2);
void SectorObject_Create(SectorObject * sectorObject);
void SectorObject_Delete(SectorObject * sectorObject);
void SectorObject_FillMagicRefs(int * intPtr, LightmapSet * lightmapSet, Task * task2, int intValue);
void SectorObject_FillRigidRefs(int * intPtr, LightmapSet * lightmapSet, Task * task2);
void SectorObject_FreeLightmaps(SectorObject * sectorObject, void ** dataPtr);
void SectorObject_GetBounds(SectorObject * sectorObject, Vec3f * vec3F, float * floatPtr);
uint16_t SectorObject_GetType();
void SectorObject_LoadLightmaps(SectorObject * sectorObject, LightmapSet ** lightmapSetPtr);
void SectorObject_LocateHandler(SectorObject * sectorObject, LocateArg * locateArg);
void SectorObject_MatchLightmaps(SectorObject * sectorObject, int * intPtr);
void SectorObject_NearClip(SectorObject * sectorObject, void * dataPtr);
void SectorObject_Render(SectorObject * sectorObject);
void SectorObject_Run(SectorObject * sectorObject);
void SectorObject_SetMatrix(SectorObject * sectorObject, const Matrix * matrix2);
void SectorObject_SetModel(SectorObject * sectorObject, const char * text);
void SectorObject_Slot10(SectorObject * sectorObject, void * dataPtr);
void SectorObject_Slot11(SectorObject * sectorObject, SectorQuery * sectorQuery);
void SectorObject_Slot8(SectorObject * sectorObject, void * dataPtr);
void SectorObject_Slot9(SectorObject * sectorObject, void * dataPtr);
void SectorObject_Update(SectorObject * sectorObject);
void SectorObject_WorldAdd(SectorObject * sectorObject, void ** dataPtr);
void SectorObject_WorldRemove(SectorObject * sectorObject, void ** dataPtr);
#ifdef __cplusplus
}
#endif

#endif
