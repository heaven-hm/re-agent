/*
 * Project I.G.I. (2000) - decompiled function 00526330
 *
 * Name      : LightmapInfo_Init
 * Module    : fx
 * Signature : uint32_t LightmapInfo_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t LightmapInfo_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  int32_t iVal2;
  int32_t iVal3;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t * uPtr4;
  int32_t local_fc;
  uint32_t local_f8;
  uint32_t local_f4;
  uint32_t local_f0;
  uint32_t local_ec;
  uint8_t local_e0 [104];
  uint8_t local_78;
  uint8_t local_77;
  uint8_t local_76;
  uint8_t local_75;
  uint8_t local_74;
  uint8_t local_73;
  uint8_t local_72;
  uint8_t local_71;
  uint8_t local_70;
  uint8_t local_6f [7];
  uint8_t local_68 [20];
  uint8_t local_54 [4];
  uint8_t local_50 [4];
  uint8_t local_4c [12];
  uint8_t local_40 [4];
  uint8_t local_3c [4];
  uint8_t local_38 [4];
  uint8_t local_34 [4];
  uint8_t local_30 [4];
  uint8_t local_2c [28];
  uint8_t local_10 [16];

  uVal1 = Task_GetRootType(0,0);
  uVal1 = TaskType_New(string_LightmapInfo_0054f0ac,0xe0,uVal1);
  globalData_0054f040 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,LightmapInfo_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054f040) & 0xFFFFULL))),3,LightmapInfo_Delete);
  uVal1 = Param_GetChangedEvent(LightmapInfo_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054f040) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetTableEvent(LightmapInfo_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054f040) & 0xFFFFULL))),uVal1);
  globalData_00a83b3c = ParamTable_New(0x15);
  uVal1 = Param_Real32(7,&globalData_0054f050);
  ParamTable_Add(globalData_00a83b3c,local_e0,local_54,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a83b3c,local_e0,local_2c,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a83b3c,local_e0,local_3c,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a83b3c,local_e0,local_40,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00a83b3c,local_e0,local_50,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00a83b3c,local_e0,local_4c,uVal1);
  uVal1 = Param_RGB(7,0);
  ParamTable_Add(globalData_00a83b3c,local_e0,local_10,uVal1);
  uVal1 = Param_String16(3,0);
  ParamTable_Add(globalData_00a83b3c,local_e0,local_68,uVal1);
  uVal1 = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a83b3c,local_e0,&local_70,uVal1);
  uVal1 = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a83b3c,local_e0,&local_71,uVal1);
  uVal1 = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a83b3c,local_e0,local_6f,uVal1);
  uVal1 = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a83b3c,local_e0,&local_73,uVal1);
  uVal1 = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a83b3c,local_e0,&local_74,uVal1);
  uVal1 = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a83b3c,local_e0,&local_72,uVal1);
  uVal1 = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a83b3c,local_e0,&local_76,uVal1);
  uVal1 = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a83b3c,local_e0,&local_75,uVal1);
  uVal1 = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a83b3c,local_e0,&local_77,uVal1);
  uVal1 = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a83b3c,local_e0,&local_78,uVal1);
  uVal1 = Param_Int32(2,0);
  ParamTable_Add(globalData_00a83b3c,local_e0,local_38,uVal1);
  uVal1 = Param_Int32(2,0);
  ParamTable_Add(globalData_00a83b3c,local_e0,local_34,uVal1);
  uVal1 = Param_Int32(2,0);
  ParamTable_Add(globalData_00a83b3c,local_e0,local_30,uVal1);
  Pool_Init(&globalData_00a83a00,4,1000,0);
  Pool_Init(&globalData_00a83cf8,4,100,0);
  Random_Init(&globalData_00a83b30);
  local_fc = 0;
  uPtr4 = &globalData_00a83c58;
  do {
    Matrix_SetRotX(uPtr4,0x3fc90fdb);
    Matrix_RotateEuler(uPtr4,uPtr4,0,(float)local_fc * 1.5707964,0);
    uPtr4 = uPtr4 + 0x28;
    local_fc = local_fc + 1;
  } while ((int32_t)uPtr4 < 0xa83cf8);
  globalData_00a83a18 = QTask_UnableToAllocateEven(0x181);
  globalData_00a8397c = QTask_UnableToAllocateEven(0x181);
  globalData_00a83b44 = QTask_UnableToAllocateEven(0x181);
  uVal1 = Dirlight_GetType(globalData_00a83a18,Dirlight_IsLightSource);
  QTask_RemoveEventCallback(uVal1);
  uVal1 = Dirlight_GetType(globalData_00a8397c,Dirlight_TraceVertices);
  QTask_RemoveEventCallback(uVal1);
  uVal1 = Dirlight_GetType(globalData_00a83b44,Dirlight_AddVertexLight);
  QTask_RemoveEventCallback(uVal1);
  uVal1 = Mesh3D_GetEvent4(Lightmap_UploadObject);
  uVal1 = RigidDynCubeObj_GetType(uVal1);
  QTask_RemoveEventCallback(uVal1);
  local_f8 = 0;
  local_f4 = 0;
  local_f0 = 0x435c0000;
  local_ec = 0x42f00000;
  Scene_Init(&globalData_00a83980,0x100);
  Scene_SetRect(&globalData_00a83980,&local_f8);
  globalData_00a83b28 = Mem_Alloc(0x40000,4);
  iVal2 = 0;
  do {
    iVal3 = iVal2 + 4;
    *(uint32_t *)(iVal2 + globalData_00a83b28) = 0xffffffff;
    iVal2 = iVal3;
  } while (iVal3 < 0x40000);
  return;
}
