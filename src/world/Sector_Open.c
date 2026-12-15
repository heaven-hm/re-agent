/*
 * Project I.G.I. (2000) - decompiled function 004DCF20
 *
 * Name      : Sector_Open
 * Module    : world
 * Signature : uint32_t Sector_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Sector_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;
  uint16_t extraOutVar08;
  uint16_t extraOutVar09;
  uint16_t extraOutVar10;
  uint16_t extraOutVar11;
  uint16_t extraOutVar12;
  uint16_t extraOutVar13;
  uint16_t extraOutVar14;
  uint16_t extraOutVar15;

  type = RigidDynCubeObj_GetType(0,0);
  type = TaskType_New(string_Sector_005486c4,0x148,type);
  igi_store_subpiece16((void *)&((__typeof__((const void *)&(globalData_00548694))){(const void *)&(globalData_00548694)}), 0, (uint16_t)type);
  TaskType_SetHandler(type,4,Sector_Render);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)((uint16_t)globalData_00548694) & 0xFFFFULL))),0,Sector_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)((uint16_t)globalData_00548694) & 0xFFFFULL))),2,Sector_Delete);
  type = World_GetEvent0(Sector_WorldAdd);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)((uint16_t)globalData_00548694) & 0xFFFFULL))),type);
  type = World_GetEvent1(Sector_WorldRemove);
  TaskType_SetHandler((uint16_t)globalData_00548694,type);
  type = TaskType_New(string_SectorObject_005486b4,0x1a0,
                            ((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)((uint16_t)globalData_00548694) & 0xFFFFULL))),0,0);
  igi_store_subpiece16((void *)&((__typeof__((const void *)&(globalData_00548694))){(const void *)&(globalData_00548694)}), 2, (uint16_t)type);
  TaskType_SetHandler(type,4,SectorObject_Render);
  type = CellMask_GetDrawEvent(Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar10) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),0,SectorObject_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),2,SectorObject_Delete);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar11) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),10,SectorObject_Slot10);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),9,SectorObject_Slot9);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),8,SectorObject_Slot8);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar12) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),0xb,SectorObject_Slot11);
  type = QCube_GetEnclosingEvent(SectorObject_LocateHandler);
  TaskType_SetHandler(igi_subpiece16((const void *)&(globalData_00548694), 2),type);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),1,SectorObject_Run);
  type = Mesh3D_GetEvent1(SectorObject_LoadLightmaps);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar13) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),type);
  type = Mesh3D_GetEvent2(SectorObject_FreeLightmaps);
  TaskType_SetHandler(igi_subpiece16((const void *)&(globalData_00548694), 2),type);
  type = Mesh3D_GetEvent3(SectorObject_MatchLightmaps);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),type);
  type = QCube_GetNearClipEvent(SectorObject_NearClip);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar14) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),type);
  type = World_GetEvent0(SectorObject_WorldAdd);
  TaskType_SetHandler(igi_subpiece16((const void *)&(globalData_00548694), 2),type);
  type = World_GetEvent1(SectorObject_WorldRemove);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(globalData_00548694), 2)) & 0xFFFFULL))),type);
  Pool_Init(&globalData_00a5e338,0x20,0x14,0);
  Pool_Init(&globalData_00a5e318,0xc,1000,0);
  type = RigidDynCubeObj_GetType(0,0);
  globalData_00548698 = TaskType_New(string_SectorInteriorObject_0054869c,0xf0,type);
  type = World_GetEvent0(SectorInteriorObject_WorldAdd);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar15) << 16) | ((uint64_t)(globalData_00548698) & 0xFFFFULL))),type);
  type = World_GetEvent1(SectorInteriorObject_WorldRemove);
  TaskType_SetHandler(globalData_00548698,type);
  return 0;
}
