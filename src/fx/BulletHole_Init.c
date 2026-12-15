/*
 * Project I.G.I. (2000) - decompiled function 0047CF70
 *
 * Name      : BulletHole_Init
 * Module    : fx
 * Signature : uint32_t BulletHole_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t BulletHole_Init(void)
{
  uint32_t alloc;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;

  alloc = TaskEvent_Alloc(0);
  globalData_00540904 = (uint8_t)alloc;
  alloc = RigidDynCubeObj_GetType(alloc,WeaponGun_InvokeFindType);
  TaskType_SetHandler(alloc);
  alloc = SplineObjSegment_GetType(globalData_00540904,BulletHole_LoadParameters);
  TaskType_SetHandler(alloc);
  alloc = Task_GetRootType(0,0);
  globalData_005c1138 = TaskType_New(string_BulletHole_00540908,0xe148,alloc);
  alloc = RigidDynCubeObj_GetEvent2(BulletHole_Draw);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005c1138) & 0xFFFFULL))),alloc);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005c1138) & 0xFFFFULL))),2,BulletHole_Delete);
  alloc = Mesh3D_GetEvent5(GraphNode_Run);
  TaskType_SetHandler2(globalData_005c1138,alloc);
  alloc = QObj_GetEvent(BulletHole_Forward);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005c1138) & 0xFFFFULL))),alloc);
  Pool_Init(&globalData_005c1108,4,100,4);
  Pool_Init(&globalData_005c1120,0x40,100,4);
  return 0;
}
