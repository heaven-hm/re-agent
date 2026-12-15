/*
 * Project I.G.I. (2000) - decompiled function 004DCF20
 *
 * Name      : Sector_Open
 * Module    : world
 * Signature : void Sector_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Sector_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_Sector_005486c4,0x148,unsignedValue1);
  igi_subpiece16((const void *)&(globalData_00548694), 0) = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,4,Sector_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)((uint16_t)globalData_00548694) & 0xFFFFULL))),0,Sector_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)((uint16_t)globalData_00548694) & 0xFFFFULL))),2,Sector_Process);
  unsignedValue1 = World_GetEvent0(PhysicsRigid_Invoke12);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)((uint16_t)globalData_00548694) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent1(Sector_Update);
  QTask_RemoveEventCallback((uint16_t)globalData_00548694,unsignedValue1);
  unsignedValue1 = TaskType_Register(string_SectorObject_005486b4,0x1a0,
                            ((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)((uint16_t)globalData_00548694) & 0xFFFFULL))),0,0);
  igi_subpiece16((const void *)&(globalData_00548694), 2) = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,4,Sector_OnEvent);
  unsignedValue1 = CellMask_GetDrawEvent(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),0,PhysicsRigid_Invoke6);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),2,SectorObject_Delete);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),10,SectorObject_Slot10);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),9,SectorObject_Slot9);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),8,SectorObject_Slot8);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),0xb,SectorObject_Slot11);
  unsignedValue1 = QCube_GetEnclosingEvent(Sector_Cleanup);
  QTask_RemoveEventCallback(igi_subpiece16((const void *)&(globalData_00548694), 2),unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),1,SectorObject_Run);
  unsignedValue1 = Mesh3D_GetEvent1(SectorObject_LoadLightmaps);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Mesh3D_GetEvent2(SectorObject_FreeLightmaps);
  QTask_RemoveEventCallback(igi_subpiece16((const void *)&(globalData_00548694), 2),unsignedValue1);
  unsignedValue1 = Mesh3D_GetEvent3(PhysicsRigid_InvokeGetTypeId);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = QCube_GetNearClipEvent(SectorObject_NearClip);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent0(SectorObject_WorldAdd);
  QTask_RemoveEventCallback(igi_subpiece16((const void *)&(globalData_00548694), 2),unsignedValue1);
  unsignedValue1 = World_GetEvent1(SectorObject_WorldRemove);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),unsignedValue1);
  Pool_Init(&globalData_00a5e338,0x20,0x14,0);
  Pool_Init(&globalData_00a5e318,0xc,1000,0);
  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  globalData_00548698 = TaskType_Register(string_SectorInteriorObject_0054869c,0xf0,unsignedValue1);
  unsignedValue1 = World_GetEvent0(SectorInteriorObject_WorldAdd);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00548698) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent1(SectorInteriorObject_WorldRemove);
  QTask_RemoveEventCallback(globalData_00548698,unsignedValue1);
  return;
}
