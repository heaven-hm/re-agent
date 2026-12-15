/*
 * Project I.G.I. (2000) - object module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_OBJECT_OBJECT_H
#define IGI_OBJECT_OBJECT_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint16_t Container_GetType(void);
void Container_Init(void);
void Container_Shutdown(void);
void DynCubeNode_BuildMasks(uint32_t parameter1,int32_t *parameter2,uint32_t parameter3,uint32_t *parameter4);
void DynCubeNode_Init(uint32_t parameter1,uint32_t *parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5);
void DynCubeNode_Link(int32_t parameter1,int32_t parameter2);
void DynCubeNode_Unlink(int32_t parameter1,int32_t parameter2);
void DynCubeObj_ClearRenderData(uint32_t parameter1);
void DynCubeObj_DeactivateHandler(int32_t parameter1,uint32_t *parameter2);
uint8_t DynCubeObj_GetMaskVisibleEvent(void);
int32_t DynCubeObj_GetPosition(int32_t parameter1);
void DynCubeObj_Init(void);
void DynCubeObj_Shutdown(void);
uint32_t DynCubeTree_GetChildCount(uint32_t parameter1);
void DynCube_Add(int32_t parameter1,int32_t parameter2,double *parameter3,float parameter4,uint32_t parameter5);
void DynCube_AddBox(int32_t parameter1,int32_t parameter2,double *parameter3,double *parameter4,double *parameter5, uint32_t parameter6);
void DynCube_Ascend(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,int32_t *parameter4);
void DynCube_BuildMasks(int32_t parameter1,int32_t parameter2);
uint32_t DynCube_CellSize(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4,uint32_t parameter5,uint32_t parameter6);
void DynCube_CountSlots(int32_t parameter1,int32_t parameter2);
uint32_t DynCube_GetRoot(int32_t parameter1,int32_t parameter2);
int32_t DynCube_GetTree(int32_t parameter1,uint32_t parameter2);
void DynCube_Insert(int32_t parameter1,uint32_t *parameter2,int32_t parameter3,uint32_t parameter4,uint32_t parameter5,uint32_t parameter6, uint32_t parameter7);
void DynCube_ListAdd(int32_t parameter1,int32_t parameter2,int32_t parameter3);
void DynCube_ListRemove(int32_t parameter1,int32_t parameter2,int32_t parameter3);
void DynCube_Move(int32_t parameter1,int32_t parameter2,double *parameter3,float parameter4);
void DynCube_MoveBox(int32_t parameter1,int32_t parameter2,double *parameter3,double *parameter4,double *parameter5);
void DynCube_Prune(int32_t parameter1,int32_t parameter2);
void DynCube_Remove(int32_t parameter1,int32_t parameter2);
void DynCube_SendEventBox (int32_t parameter1,uint32_t parameter2,uint32_t parameter3,double *parameter4,double *parameter5, uint32_t parameter6,int32_t parameter7);
void DynCube_SendEventLines (float parameter1,uint32_t parameter2,uint64_t parameter3,double *parameter4,int32_t parameter5, uint32_t parameter6,uint32_t parameter7);
void DynCube_UpdateSlotCounts(int32_t parameter1,int32_t parameter2);
void DynCube_UpdateStart(int32_t *parameter1,int32_t parameter2);
void GenericTBA_AddSymbols(int32_t parameter1);
void GenericTBA_Close(void);
void GenericTBA_Create(int32_t parameter1,uint32_t parameter2);
void GenericTBA_Delete(int32_t parameter1);
void GenericTBA_DrawIcon(int32_t parameter1,uint32_t *parameter2);
uint16_t GenericTBA_GetAnim(int32_t parameter1);
uint32_t GenericTBA_GetParams(void);
void GenericTBA_GetParamsHandler(uint32_t parameter1,uint32_t *parameter2);
uint16_t GenericTBA_GetType(void);
void GenericTBA_GetUsePos(int32_t parameter1,double *parameter2,uint32_t *parameter3);
long double GenericTBA_GetUseTime(int32_t parameter1);
void GenericTBA_Open(void);
void GenericTBA_ParamsChanged(int32_t parameter1,uint32_t parameter2);
void GenericTBA_RemoveSymbols(int32_t parameter1);
void GenericTBA_Run(int32_t parameter1);
void GenericTBA_Use(int32_t parameter1);
void MagicObjContainer_Close(void);
void MagicObjContainer_Event(int32_t parameter1,uint32_t parameter2);
void MagicObjContainer_New(uint32_t parameter1,uint32_t parameter2);
void MagicObjContainer_Open(void);
void MagicObjLoad(uint32_t parameter1);
void MagicObj_Close(void);
void MagicObj_CreateHandler(int32_t parameter1,uint32_t *parameter2);
void MagicObj_EnterHandler(uint32_t parameter1);
uint8_t MagicObj_GetMoveEvent(void);
uint16_t MagicObj_GetType(void);
void MagicObj_LoadDirEntry(uint32_t *parameter1);
void MagicObj_MoveHandler(int32_t parameter1,uint32_t *parameter2);
void MagicObj_Open(void);
void MagicObj_RunHandler(int32_t parameter1);
void MineField_Changed(int32_t parameter1);
void MineField_Close(void);
void MineField_Create(int32_t parameter1);
void MineField_Delete(int32_t parameter1);
void MineField_Explode(int32_t parameter1);
void MineField_GetParams(uint32_t parameter1,uint32_t *parameter2);
void MineField_Init(void);
void MineField_Run(int32_t parameter1);
void Mine_Close(void);
void Mine_Create(int32_t parameter1,uint32_t parameter2);
void Mine_DeleteHandler(uint32_t parameter1);
uint32_t Mine_GetList(void);
void Mine_GetParamTableHandler(uint32_t parameter1,uint32_t *parameter2);
void Mine_MapHandler(int32_t parameter1,int32_t parameter2);
int32_t Mine_New (uint32_t parameter1,uint32_t *parameter2,uint32_t *parameter3,char *parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint8_t parameter9);
void Mine_Open(void);
void Mine_ParamChangedHandler(int32_t parameter1,uint32_t parameter2);
void Mine_ProximityHandler(int32_t parameter1,int32_t parameter2);
void Mine_RunHandler(int32_t parameter1);
void ObjModules_Init(void);
void ObjModules_Shutdown(void);
void Obj_GetUsePoint(int32_t parameter1,double *parameter2,uint32_t *parameter3);
void PickupTrigger_Invoke5(int32_t parameter1);
void PickupTrigger_ProcessVirModelsnotavai(int32_t parameter1,int32_t parameter2);
void QCube_AddCallback(uint32_t parameter1);
void QCube_Begin(int32_t parameter1);
void QCube_Clear(void);
void QCube_DrawObjects(uint32_t parameter1);
void QCube_FlushCache(void);
void QCube_FreeTables(void);
uint8_t QCube_GetEnclosingEvent(void);
uint8_t QCube_GetNearClipEvent(void);
void QCube_Init(void);
void QCube_InitTables(void);
void QCube_RemoveCallback(int32_t parameter1);
void QCube_Render(int32_t parameter1,char *parameter2,int32_t parameter3);
void QCube_Reset(void);
void QCube_RunCallbacks(uint32_t *parameter1,uint32_t parameter2);
void QCube_RunTaskList(int32_t parameter1);
void QCube_SetDetail(uint32_t parameter1);
void QCube_Shutdown(void);
void QCube_UpdateViewScale(void);
void QCube_Walk(int32_t parameter1);
void SectorObject_AddChildSpheres(int32_t *parameter1,int32_t parameter2);
void SectorObject_CalcBounds(float parameter1,float *parameter2,float *parameter3);
void SectorObject_ClearMagicRefs(int32_t *parameter1);
void SectorObject_ClearRigidRefs(int32_t *parameter1);
void SectorObject_CountMagicLods(int32_t *parameter1,int32_t *parameter2);
void SectorObject_CountRigidLods(int32_t *parameter1,int32_t *parameter2);
void SectorObject_Create(int32_t parameter1);
void SectorObject_Delete(int32_t parameter1);
void SectorObject_FillMagicRefs(int32_t *parameter1,int32_t parameter2,int32_t *parameter3,uint32_t parameter4);
void SectorObject_FillRigidRefs(int32_t *parameter1,int32_t parameter2,int32_t *parameter3);
void SectorObject_FreeLightmaps(int32_t *parameter1,int32_t *parameter2);
void SectorObject_GetBounds(int32_t *parameter1,float *parameter2,float *parameter3);
uint16_t SectorObject_GetType(void);
void SectorObject_LoadLightmaps(int32_t *parameter1,int32_t *parameter2);
void SectorObject_LocateHandler(int32_t *parameter1,uint32_t *parameter2);
void SectorObject_MatchLightmaps(int32_t parameter1,int32_t *parameter2);
void SectorObject_NearClip(int32_t *parameter1,uint32_t parameter2);
void SectorObject_Run(int32_t parameter1);
void SectorObject_SetMatrix(int32_t parameter1,uint32_t *parameter2);
void SectorObject_SetModel(int32_t parameter1,uint32_t parameter2);
void SectorObject_Slot10(int32_t parameter1,uint32_t parameter2);
void SectorObject_Slot11(int32_t parameter1,uint32_t *parameter2);
void SectorObject_Slot8(int32_t parameter1,uint32_t parameter2);
void SectorObject_Slot9(int32_t parameter1,uint32_t parameter2);
void SectorObject_Update(int32_t *parameter1);
void SectorObject_WorldAdd(int32_t parameter1,uint32_t parameter2);
void SectorObject_WorldRemove(int32_t parameter1,uint32_t parameter2);

#ifdef __cplusplus
}
#endif

#endif
