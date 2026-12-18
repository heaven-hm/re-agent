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
void DynCubeNode_BuildMasks(Terrain * t, DynCubeNode * arg2, int unk, const Vec3d * pos);
uint32_t DynCubeNode_Init();
void DynCubeNode_Link(DynCubeNode * nodeArg, DynCubeObj * objArg);
void DynCubeNode_Unlink(DynCubeNode * nodeArg, DynCubeObj * objArg);
void DynCubeObj_ClearRenderData(DynCubeObj * obj);
void DynCubeObj_DeactivateHandler(Task * t, void ** arg2);
uint8_t DynCubeObj_GetMaskVisibleEvent();
int32_t DynCubeObj_GetPosition();
void DynCubeObj_Init(void);
void DynCubeObj_Shutdown(void);
int DynCubeTree_GetChildCount(int arg1);
uint32_t DynCube_Add();
void DynCube_AddBox(Terrain * t, DynCubeObj * obj, const Vec3d * pos, const Vec3d * arg4, const Vec3d * arg5, int arg6);
void DynCube_Ascend(Terrain * t, unsigned int arg2, unsigned int arg3, DynCubeNode ** arg4);
void DynCube_BuildMasks(Terrain * t, int unk);
unsigned int DynCube_CellSize(int x0, int y0, int z0, int x1, int y1, int z1);
void DynCube_CountSlots(Terrain * t, DynCubeNode * arg2);
DynCubeNode * DynCube_GetRoot(Terrain * terrain, int tree);
int DynCube_GetTree(int arg1, uint16_t arg2);
void DynCube_Insert(Terrain * t, DynCubeNode * arg2, DynCubeObj * obj, unsigned int arg4, unsigned int x, unsigned int y, unsigned int z);
void DynCube_ListAdd(Terrain * terrain, DynCubeObj * object, int list);
void DynCube_ListRemove(Terrain * terrain, DynCubeObj * object, int list);
uint32_t DynCube_Move();
void DynCube_MoveBox(Terrain * t, DynCubeObj * obj, const Vec3d * pos, const Vec3d * arg4, const Vec3d * arg5);
void DynCube_Prune(Terrain * t, DynCubeNode * node);
uint32_t DynCube_Remove();
uint32_t DynCube_SendEventBox();
uint32_t DynCube_SendEventLines();
void DynCube_UpdateSlotCounts(Terrain * t, int arg2);
void DynCube_UpdateStart(Terrain * t, int arg2);
void GenericTBA_AddSymbols(GenericTBA * t);
void GenericTBA_Close(void);
void GenericTBA_Create(GenericTBA * t, void * arg2);
void GenericTBA_Delete(GenericTBA * t);
void GenericTBA_DrawIcon(GenericTBA * t, char ** arg2);
uint16_t GenericTBA_GetAnim(int32_t taskAddress);
void * GenericTBA_GetParams(void);
void GenericTBA_GetParamsHandler(Task * task, void ** outParams);
uint16_t GenericTBA_GetType();
void GenericTBA_GetUsePos(GenericTBA * t, Vec3d * pos, Matrix * m);
long double GenericTBA_GetUseTime();
void GenericTBA_Open(void);
void GenericTBA_ParamsChanged(GenericTBA * t, void * arg2);
void GenericTBA_RemoveSymbols(GenericTBA * t);
void GenericTBA_Run(GenericTBA * t);
void GenericTBA_Use(GenericTBA * tba);
void MagicObjContainer_Close(void);
void MagicObjContainer_Event(Task * t, void * arg2);
Task * MagicObjContainer_New(Task * arg1, void * arg2);
void MagicObjContainer_Open(void);
void MagicObjLoad(const char * arg1);
void MagicObj_Close(void);
void MagicObj_CreateHandler(MagicObj * o, MagicCreateArg * arg2);
void MagicObj_EnterHandler(MagicObj * o);
uint8_t MagicObj_GetMoveEvent();
uint16_t MagicObj_GetType();
void MagicObj_LoadDirEntry(DirEntry * e);
void MagicObj_MoveHandler(MagicObj * o, MagicMoveArg * arg2);
void MagicObj_Open(void);
void MagicObj_RunHandler(MagicObj * o);
void MineField_Changed(MineField * m);
void MineField_Close(void);
void MineField_Create(MineField * field);
void MineField_Delete(MineField * field);
void MineField_Explode(MineField * m);
void MineField_GetParams(void * task, void ** outParams);
void MineField_Init(void);
void MineField_Run(MineField * m);
void Mine_Close(void);
void Mine_Create(Mine * m, void * arg2);
void Mine_DeleteHandler(Mine * m);
void * Mine_GetList(void);
void Mine_GetParamTableHandler(Mine * m, void ** arg2);
void Mine_MapHandler(Mine * m, MapQuery * q);
int32_t Mine_New();
void Mine_Open(void);
void Mine_ParamChangedHandler(Mine * m, void * arg2);
void Mine_ProximityHandler(Mine * m, MineProbe * p);
void Mine_RunHandler(Mine * m);
void ObjModules_Init(void);
void ObjModules_Shutdown(void);
void Obj_GetUsePoint(RigidDynCubeObj * o, Vec3d * pos, Matrix * m);
uint32_t PickupTrigger_ProcessVirModelsnotavai();
uint32_t QCube_AddCallback(uint32_t callback);
void QCube_Begin(Terrain * w);
void QCube_Clear(void);
void QCube_DrawObjects(Terrain * w);
void QCube_FlushCache(void);
void QCube_FreeTables(void);
uint8_t QCube_GetEnclosingEvent();
uint8_t QCube_GetNearClipEvent();
void QCube_Init(void);
void QCube_InitTables(void);
uint32_t QCube_RemoveCallback();
void QCube_Render(Terrain * w, const char * arg2, int arg3);
void QCube_Reset(void);
void QCube_RunCallbacks(QCallback * c, void * arg2);
void QCube_RunTaskList(DynCubeObj * t);
void QCube_SetDetail(int detail);
void QCube_Shutdown(void);
uint32_t QCube_UpdateNearPlane();
void QCube_UpdateViewScale(void);
void QCube_Walk(Terrain * w);
void SectorObject_AddChildSpheres(Pool * arg1, Task * t);
void SectorObject_CalcBounds(SectorObject * so, float * arg2, float * arg3);
void SectorObject_ClearMagicRefs(Task * t);
void SectorObject_ClearRigidRefs(Task * t);
void SectorObject_CountMagicLods(int * arg1, Task * t);
void SectorObject_CountRigidLods(int * arg1, Task * t);
void SectorObject_Create(SectorObject * so);
void SectorObject_Delete(SectorObject * so);
void SectorObject_FillMagicRefs(int * n, LightmapSet * arg2, Task * t, int arg4);
void SectorObject_FillRigidRefs(int * n, LightmapSet * arg2, Task * t);
void SectorObject_FreeLightmaps(SectorObject * so, void ** arg2);
void SectorObject_GetBounds(SectorObject * so, Vec3f * arg2, float * arg3);
uint16_t SectorObject_GetType();
void SectorObject_LoadLightmaps(SectorObject * so, LightmapSet ** arg2);
void SectorObject_LocateHandler(SectorObject * so, LocateArg * arg2);
void SectorObject_MatchLightmaps(SectorObject * so, int * arg2);
void SectorObject_NearClip(SectorObject * so, void * arg2);
void SectorObject_Render(SectorObject * so);
void SectorObject_Run(SectorObject * so);
void SectorObject_SetMatrix(SectorObject * so, const Matrix * m);
void SectorObject_SetModel(SectorObject * so, const char * arg2);
void SectorObject_Slot10(SectorObject * so, void * arg2);
void SectorObject_Slot11(SectorObject * so, SectorQuery * q);
void SectorObject_Slot8(SectorObject * so, void * arg2);
void SectorObject_Slot9(SectorObject * so, void * arg2);
void SectorObject_Update(SectorObject * so);
void SectorObject_WorldAdd(SectorObject * so, void ** arg2);
void SectorObject_WorldRemove(SectorObject * so, void ** arg2);
#ifdef __cplusplus
}
#endif

#endif
