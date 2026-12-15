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
uint32_t Container_Init();
uint32_t Container_Shutdown();
uint32_t DynCubeNode_BuildMasks();
uint32_t DynCubeNode_Init();
uint32_t DynCubeNode_Link();
uint32_t DynCubeNode_Unlink();
uint32_t DynCubeObj_ClearRenderData();
uint32_t DynCubeObj_DeactivateHandler();
uint8_t DynCubeObj_GetMaskVisibleEvent();
int32_t DynCubeObj_GetPosition();
uint32_t DynCubeObj_Init();
uint32_t DynCubeObj_Shutdown();
uint32_t DynCubeTree_GetChildCount();
uint32_t DynCube_Add();
uint32_t DynCube_AddBox();
uint32_t DynCube_Ascend();
uint32_t DynCube_BuildMasks();
uint32_t DynCube_CellSize();
uint32_t DynCube_CountSlots();
uint32_t DynCube_GetRoot();
int32_t DynCube_GetTree();
uint32_t DynCube_Insert();
uint32_t DynCube_ListAdd();
uint32_t DynCube_ListRemove();
uint32_t DynCube_Move();
uint32_t DynCube_MoveBox();
uint32_t DynCube_Prune();
uint32_t DynCube_Remove();
uint32_t DynCube_SendEventBox();
uint32_t DynCube_SendEventLines();
uint32_t DynCube_UpdateSlotCounts();
uint32_t DynCube_UpdateStart();
uint32_t GenericTBA_AddSymbols();
uint32_t GenericTBA_Close();
uint32_t GenericTBA_Create();
uint32_t GenericTBA_Delete();
uint32_t GenericTBA_DrawIcon();
uint16_t GenericTBA_GetAnim();
uint32_t GenericTBA_GetParams();
uint32_t GenericTBA_GetParamsHandler();
uint16_t GenericTBA_GetType();
uint32_t GenericTBA_GetUsePos();
long double GenericTBA_GetUseTime();
uint32_t GenericTBA_Open();
uint32_t GenericTBA_ParamsChanged();
uint32_t GenericTBA_RemoveSymbols();
uint32_t GenericTBA_Run();
uint32_t GenericTBA_Use();
uint32_t MagicObjContainer_Close();
uint32_t MagicObjContainer_Event();
uint32_t MagicObjContainer_New();
uint32_t MagicObjContainer_Open();
uint32_t MagicObjLoad();
uint32_t MagicObj_Close();
uint32_t MagicObj_CreateHandler();
uint32_t MagicObj_EnterHandler();
uint8_t MagicObj_GetMoveEvent();
uint16_t MagicObj_GetType();
uint32_t MagicObj_LoadDirEntry();
uint32_t MagicObj_MoveHandler();
uint32_t MagicObj_Open();
uint32_t MagicObj_RunHandler();
uint32_t MineField_Changed();
uint32_t MineField_Close();
uint32_t MineField_Create();
uint32_t MineField_Delete();
uint32_t MineField_Explode();
uint32_t MineField_GetParams();
uint32_t MineField_Init();
uint32_t MineField_Run();
uint32_t Mine_Close();
uint32_t Mine_Create();
uint32_t Mine_DeleteHandler();
uint32_t Mine_GetList();
uint32_t Mine_GetParamTableHandler();
uint32_t Mine_MapHandler();
int32_t Mine_New();
uint32_t Mine_Open();
uint32_t Mine_ParamChangedHandler();
uint32_t Mine_ProximityHandler();
uint32_t Mine_RunHandler();
uint32_t ObjModules_Init();
uint32_t ObjModules_Shutdown();
uint32_t Obj_GetUsePoint();
uint32_t PickupTrigger_ProcessVirModelsnotavai();
uint32_t QCube_AddCallback();
uint32_t QCube_Begin();
uint32_t QCube_Clear();
uint32_t QCube_DrawObjects();
uint32_t QCube_FlushCache();
uint32_t QCube_FreeTables();
uint8_t QCube_GetEnclosingEvent();
uint8_t QCube_GetNearClipEvent();
uint32_t QCube_Init();
uint32_t QCube_InitTables();
uint32_t QCube_RemoveCallback();
uint32_t QCube_Render();
uint32_t QCube_Reset();
uint32_t QCube_RunCallbacks();
uint32_t QCube_RunTaskList();
uint32_t QCube_SetDetail();
uint32_t QCube_Shutdown();
uint32_t QCube_UpdateNearPlane();
uint32_t QCube_UpdateViewScale();
uint32_t QCube_Walk();
uint32_t SectorObject_AddChildSpheres();
uint32_t SectorObject_CalcBounds();
uint32_t SectorObject_ClearMagicRefs();
uint32_t SectorObject_ClearRigidRefs();
uint32_t SectorObject_CountMagicLods();
uint32_t SectorObject_CountRigidLods();
uint32_t SectorObject_Create();
uint32_t SectorObject_Delete();
uint32_t SectorObject_FillMagicRefs();
uint32_t SectorObject_FillRigidRefs();
uint32_t SectorObject_FreeLightmaps();
uint32_t SectorObject_GetBounds();
uint16_t SectorObject_GetType();
uint32_t SectorObject_LoadLightmaps();
uint32_t SectorObject_LocateHandler();
uint32_t SectorObject_MatchLightmaps();
uint32_t SectorObject_NearClip();
uint32_t SectorObject_Render();
uint32_t SectorObject_Run();
uint32_t SectorObject_SetMatrix();
uint32_t SectorObject_SetModel();
uint32_t SectorObject_Slot10();
uint32_t SectorObject_Slot11();
uint32_t SectorObject_Slot8();
uint32_t SectorObject_Slot9();
uint32_t SectorObject_Update();
uint32_t SectorObject_WorldAdd();
uint32_t SectorObject_WorldRemove();

#ifdef __cplusplus
}
#endif

#endif
