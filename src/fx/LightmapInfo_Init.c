/*
 * Project I.G.I. (2000) - decompiled function 00526330
 *
 * Name      : LightmapInfo_Init
 * Module    : fx
 * Signature : void LightmapInfo_Init(void)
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

void LightmapInfo_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  int32_t integerValue2;
  int32_t integerValue3;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t *unsignedPointer4;
  int32_t localValue_fc;
  uint32_t localValue_f8;
  uint32_t localValue_f4;
  uint32_t localValue_f0;
  uint32_t localValue_ec;
  uint8_t localValue_e0 [104];
  uint8_t localValue_78;
  uint8_t localValue_77;
  uint8_t localValue_76;
  uint8_t localValue_75;
  uint8_t localValue_74;
  uint8_t localValue_73;
  uint8_t localValue_72;
  uint8_t localValue_71;
  uint8_t localValue_70;
  uint8_t localValue_6f [7];
  uint8_t localValue_68 [20];
  uint8_t localValue_54 [4];
  uint8_t localValue_50 [4];
  uint8_t localValue_4c [12];
  uint8_t localValue_40 [4];
  uint8_t localValue_3c [4];
  uint8_t localValue_38 [4];
  uint8_t localValue_34 [4];
  uint8_t localValue_30 [4];
  uint8_t localValue_2c [28];
  uint8_t localValue_10 [16];

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_LightmapInfo_0054f0ac,0xe0,unsignedValue1);
  globalData_0054f040 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,WeatherWaterSky_InvokeLightmapsRes);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f040) & 0xFFFFULL))),3,LightmapInfo_Delete);
  unsignedValue1 = Param_GetChangedEvent(LightmapInfo_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f040) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetTableEvent(LightmapInfo_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f040) & 0xFFFFULL))),unsignedValue1);
  globalData_00a83b3c = ParamTable_New(0x15);
  unsignedValue1 = Param_Real32(7,&globalData_0054f050);
  Script_UndefinedParameterTy(globalData_00a83b3c,localValue_e0,localValue_54,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a83b3c,localValue_e0,localValue_2c,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a83b3c,localValue_e0,localValue_3c,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a83b3c,localValue_e0,localValue_40,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00a83b3c,localValue_e0,localValue_50,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00a83b3c,localValue_e0,localValue_4c,unsignedValue1);
  unsignedValue1 = Param_RGB(7,0);
  Script_UndefinedParameterTy(globalData_00a83b3c,localValue_e0,localValue_10,unsignedValue1);
  unsignedValue1 = Param_String16(3,0);
  Script_UndefinedParameterTy(globalData_00a83b3c,localValue_e0,localValue_68,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_00a83b3c,localValue_e0,&localValue_70,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_00a83b3c,localValue_e0,&localValue_71,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_00a83b3c,localValue_e0,localValue_6f,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_00a83b3c,localValue_e0,&localValue_73,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_00a83b3c,localValue_e0,&localValue_74,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_00a83b3c,localValue_e0,&localValue_72,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_00a83b3c,localValue_e0,&localValue_76,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_00a83b3c,localValue_e0,&localValue_75,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_00a83b3c,localValue_e0,&localValue_77,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_00a83b3c,localValue_e0,&localValue_78,unsignedValue1);
  unsignedValue1 = Param_Int32(2,0);
  Script_UndefinedParameterTy(globalData_00a83b3c,localValue_e0,localValue_38,unsignedValue1);
  unsignedValue1 = Param_Int32(2,0);
  Script_UndefinedParameterTy(globalData_00a83b3c,localValue_e0,localValue_34,unsignedValue1);
  unsignedValue1 = Param_Int32(2,0);
  Script_UndefinedParameterTy(globalData_00a83b3c,localValue_e0,localValue_30,unsignedValue1);
  Pool_Init(&globalData_00a83a00,4,1000,0);
  Pool_Init(&globalData_00a83cf8,4,100,0);
  Random_Init(&globalData_00a83b30);
  localValue_fc = 0;
  unsignedPointer4 = &globalData_00a83c58;
  do {
    Mat33_RotateX(unsignedPointer4,0x3fc90fdb);
    Matrix_RotateEuler(unsignedPointer4,unsignedPointer4,0,(float)localValue_fc * 1.5707964,0);
    unsignedPointer4 = unsignedPointer4 + 0x28;
    localValue_fc = localValue_fc + 1;
  } while ((int32_t)unsignedPointer4 < 0xa83cf8);
  globalData_00a83a18 = QTask_UnableToAllocateEven(0x181);
  globalData_00a8397c = QTask_UnableToAllocateEven(0x181);
  globalData_00a83b44 = QTask_UnableToAllocateEven(0x181);
  unsignedValue1 = Dirlight_GetType(globalData_00a83a18,Dirlight_IsLightSource);
  QTask_RemoveEventCallback(unsignedValue1);
  unsignedValue1 = Dirlight_GetType(globalData_00a8397c,LightmapInfo_Setup);
  QTask_RemoveEventCallback(unsignedValue1);
  unsignedValue1 = Dirlight_GetType(globalData_00a83b44,LightmapInfo_Process);
  QTask_RemoveEventCallback(unsignedValue1);
  unsignedValue1 = Mesh3D_GetEvent4(LightmapInfo_Update);
  unsignedValue1 = RigidDynCubeObj_GetType(unsignedValue1);
  QTask_RemoveEventCallback(unsignedValue1);
  localValue_f8 = 0;
  localValue_f4 = 0;
  localValue_f0 = 0x435c0000;
  localValue_ec = 0x42f00000;
  Scene_Init(&globalData_00a83980,0x100);
  Scene_SetRect(&globalData_00a83980,&localValue_f8);
  globalData_00a83b28 = Mem_Alloc(0x40000,4);
  integerValue2 = 0;
  do {
    integerValue3 = integerValue2 + 4;
    *(uint32_t *)(integerValue2 + globalData_00a83b28) = 0xffffffff;
    integerValue2 = integerValue3;
  } while (integerValue3 < 0x40000);
  return;
}
