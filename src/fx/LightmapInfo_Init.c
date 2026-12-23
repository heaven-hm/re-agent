/*
 * Project I.G.I. (2000) - decompiled function 00526330
 *
 * Name      : LightmapInfo_Init
 * Module    : fx
 * Signature : void LightmapInfo_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void LightmapInfo_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  int32_t intValue2;
  int32_t intValue3;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t * uintPtr4;
  int32_t localVar_fc;
  uint32_t localVar_f8;
  uint32_t localVar_f4;
  uint32_t localVar_f0;
  uint32_t localVar_ec;
  uint8_t localVar_e0 [104];
  uint8_t localVar_78;
  uint8_t localVar_77;
  uint8_t localVar_76;
  uint8_t localVar_75;
  uint8_t localVar_74;
  uint8_t localVar_73;
  uint8_t localVar_7;
  uint8_t localVar_71;
  uint8_t localVar_70;
  uint8_t localVar_6f [7];
  uint8_t localVar_68 [20];
  uint8_t localVar_54 [4];
  uint8_t localVar_50 [4];
  uint8_t localVar_4c [12];
  uint8_t localVar_40 [4];
  uint8_t localVar_3c [4];
  uint8_t localVar_38 [4];
  uint8_t localVar_34 [4];
  uint8_t localVar_30 [4];
  uint8_t localVar_2c [28];
  uint8_t localVar_10 [16];

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_LightmapInfo_0054f0ac,0xe0,rootType);
  globalData_0054f040 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,LightmapInfo_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054f040) & 0xFFFFULL))),3,LightmapInfo_Delete);
  rootType = Param_GetChangedEvent(LightmapInfo_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054f040) & 0xFFFFULL))),rootType);
  rootType = Param_GetTableEvent(LightmapInfo_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054f040) & 0xFFFFULL))),rootType);
  globalData_00a83b3c = ParamTable_New((int)(0x15));
  rootType = Param_Real32(7,&globalData_0054f050);
  ParamTable_Add(globalData_00a83b3c,localVar_e0,localVar_54,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00a83b3c,localVar_e0,localVar_2c,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00a83b3c,localVar_e0,localVar_3c,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00a83b3c,localVar_e0,localVar_40,rootType);
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00a83b3c,localVar_e0,localVar_50,rootType);
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00a83b3c,localVar_e0,localVar_4c,rootType);
  rootType = Param_RGB(7,0);
  ParamTable_Add(globalData_00a83b3c,localVar_e0,localVar_10,rootType);
  rootType = Param_String16(3,0);
  ParamTable_Add(globalData_00a83b3c,localVar_e0,localVar_68,rootType);
  rootType = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a83b3c,localVar_e0,&localVar_70,rootType);
  rootType = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a83b3c,localVar_e0,&localVar_71,rootType);
  rootType = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a83b3c,localVar_e0,localVar_6f,rootType);
  rootType = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a83b3c,localVar_e0,&localVar_73,rootType);
  rootType = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a83b3c,localVar_e0,&localVar_74,rootType);
  rootType = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a83b3c,localVar_e0,&localVar_7,rootType);
  rootType = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a83b3c,localVar_e0,&localVar_76,rootType);
  rootType = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a83b3c,localVar_e0,&localVar_75,rootType);
  rootType = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a83b3c,localVar_e0,&localVar_77,rootType);
  rootType = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a83b3c,localVar_e0,&localVar_78,rootType);
  rootType = Param_Int32(2,0);
  ParamTable_Add(globalData_00a83b3c,localVar_e0,localVar_38,rootType);
  rootType = Param_Int32(2,0);
  ParamTable_Add(globalData_00a83b3c,localVar_e0,localVar_34,rootType);
  rootType = Param_Int32(2,0);
  ParamTable_Add(globalData_00a83b3c,localVar_e0,localVar_30,rootType);
  Pool_Init(&globalData_00a83a00,4,1000,0);
  Pool_Init(&globalData_00a83cf8,4,100,0);
  Random_Init((Random *)(uintptr_t)(&globalData_00a83b30));
  localVar_fc = 0;
  uintPtr4 = &globalData_00a83c58;
  do {
    Matrix_SetRotX((Matrix *)(uintptr_t)(uintPtr4), (float)(0x3fc90fdb));
    Matrix_RotateEuler((Matrix *)(uintptr_t)(uintPtr4), (const Matrix *)(uintptr_t)(uintPtr4), (float)(0), (float)((float)localVar_fc * 1.5707964), (float)(0));
    uintPtr4 = uintPtr4 + 0x28;
    localVar_fc = localVar_fc + 1;
  } while ((int32_t)uintPtr4 < 0xa83cf8);
  globalData_00a83a18 = TaskEvent_Alloc(0x181);
  globalData_00a8397c = TaskEvent_Alloc(0x181);
  globalData_00a83b44 = TaskEvent_Alloc(0x181);
  rootType = Dirlight_GetType(globalData_00a83a18,Dirlight_IsLightSource);
  TaskType_SetHandler(rootType);
  rootType = Dirlight_GetType(globalData_00a8397c,Dirlight_TraceVertices);
  TaskType_SetHandler(rootType);
  rootType = Dirlight_GetType(globalData_00a83b44,Dirlight_AddVertexLight);
  TaskType_SetHandler(rootType);
  rootType = Mesh3D_GetEvent4(Lightmap_UploadObject);
  rootType = RigidDynCubeObj_GetType(rootType);
  TaskType_SetHandler(rootType);
  localVar_f8 = 0;
  localVar_f4 = 0;
  localVar_f0 = 0x435c0000;
  localVar_ec = 0x42f00000;
  Scene_Init((Scene *)(uintptr_t)(&globalData_00a83980), (int)(0x100));
  Scene_SetRect((Scene *)(uintptr_t)(&globalData_00a83980), (const float *)(uintptr_t)(&localVar_f8));
  globalData_00a83b28 = Mem_Alloc(0x40000,4);
  intValue2 = 0;
  do {
    intValue3 = intValue2 + 4;
    *(uint32_t *)(intValue2 + globalData_00a83b28) = 0xffffffff;
    intValue2 = intValue3;
  } while (intValue3 < 0x40000);
  return;

}
