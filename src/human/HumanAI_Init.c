/*
 * Project I.G.I. (2000) - decompiled function 0044C8D0
 *
 * Name      : HumanAI_Init
 * Module    : human
 * Signature : void HumanAI_Init(void)
 * Evidence  : CFG gate PASS, structural score 0.947, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_Init(void)
{
  uint8_t *unsignedPointer1;
  uint32_t unsignedValue2;
  uint32_t *unsignedPointer3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  uint32_t *unsignedPointer6;

  Unresolved_004A54A0();
  Task_GetRootType();
  globalData_0053c920 = TaskType_Register();
  QTask_RemoveEventCallback();
  QTask_TriggerEvent();
  QTask_TriggerEvent();
  AI_CheckHearing();
  QTask_RemoveEventCallback();
  Param_GetTableEvent();
  QTask_RemoveEventCallback();
  Param_GetChangedEvent();
  QTask_RemoveEventCallback();
  Level_GetActivateEvent();
  QTask_TriggerEvent();
  Level_GetDeactivateEvent();
  QTask_TriggerEvent();
  QTask_RemoveEventCallback();
  globalData_0058a9d4 = ParamTable_New();
  Param_String32();
  Script_UndefinedParameterTy();
  Param_Int32();
  Script_UndefinedParameterTy();
  Param_ScriptFile();
  Script_UndefinedParameterTy();
  HumanAI_RegisterFunctions();
  AIEVENT_CREATE();
  globalData_0058a9d8 = &globalData_0058a9dc;
  _globalData_0058a9e0 = &globalData_0058a9d8;
  _globalData_0058a9dc = 0;
  unsignedPointer1 = &globalData_0057d840;
  do {
    *unsignedPointer1 = 0;
    unsignedPointer1 = unsignedPointer1 + 0x130;
  } while ((int32_t)unsignedPointer1 < 0x57e1c0);
  globalData_0058a9c8 = &globalData_0058a9cc;
  _globalData_0058a9d0 = &globalData_0058a9c8;
  _globalData_0058a9cc = 0;
  unsignedPointer3 = &globalData_0057e1c8;
  do {
    unsignedPointer3[1] = 0;
    *unsignedPointer3 = 0;
    List_AddTail();
    unsignedPointer3 = unsignedPointer3 + 10;
  } while ((int32_t)unsignedPointer3 < 0x58a9c8);
  integerValue4 = 0;
  do {
    unsignedValue2 = Qvm_Load();
    *(uint32_t *)((int32_t)&globalData_0058a9f4 + integerValue4) = unsignedValue2;
    integerValue4 = integerValue4 + 4;
  } while (integerValue4 < 0x24);
  globalData_0057d768 = &globalData_0057d76c;
  _globalData_0057d770 = &globalData_0057d768;
  _globalData_0057d76c = 0;
  globalData_0058a9e8 = &globalData_0058a9ec;
  _globalData_0058a9f0 = &globalData_0058a9e8;
  _globalData_0058a9ec = 0;
  unsignedPointer3 = &globalData_0058aa28;
  do {
    unsignedPointer3[1] = 0;
    *unsignedPointer3 = 0;
    List_AddTail();
    unsignedPointer5 = unsignedPointer3 + 0x198;
    unsignedPointer6 = unsignedPointer3 + 8;
    for (integerValue4 = 400; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer6 = 0;
      unsignedPointer6 = unsignedPointer6 + 1;
    }
    unsignedPointer3[2] = 0xffffffff;
    unsignedPointer3[3] = 0xffffffff;
    unsignedPointer3[5] = 0;
    unsignedPointer3[6] = 0;
    unsignedPointer3[4] = 0;
    unsignedPointer3 = unsignedPointer5;
  } while ((int32_t)unsignedPointer5 < 0x5bda28);
  globalData_005bda28 = &globalData_005bda2c;
  _globalData_005bda30 = &globalData_005bda28;
  _globalData_005bda2c = 0;
  globalData_0057d758 = &globalData_0057d75c;
  _globalData_0057d760 = &globalData_0057d758;
  _globalData_0057d75c = 0;
  unsignedPointer3 = &globalData_0057d778;
  do {
    unsignedPointer3[1] = 0;
    *unsignedPointer3 = 0;
    List_AddTail();
    unsignedPointer3 = unsignedPointer3 + 3;
  } while ((int32_t)unsignedPointer3 < 0x57d838);
  globalData_0058aa18 = &globalData_0058aa1c;
  _globalData_0058aa20 = &globalData_0058aa18;
  _globalData_0058aa1c = 0;
  globalData_0057c748 = &globalData_0057c74c;
  _globalData_0057c750 = &globalData_0057c748;
  _globalData_0057c74c = 0;
  globalData_0057e1b8 = &globalData_0057e1bc;
  _globalData_0057e1c0 = &globalData_0057e1b8;
  _globalData_0057e1bc = 0;
  unsignedPointer3 = &globalData_0057c758;
  do {
    unsignedPointer3[1] = 0;
    *unsignedPointer3 = 0;
    List_AddTail();
    unsignedPointer6 = unsignedPointer3 + 6;
    unsignedPointer3[3] = unsignedPointer3 + 4;
    unsignedPointer3[5] = unsignedPointer3 + 3;
    unsignedPointer3[4] = 0;
    unsignedPointer3[2] = 0;
    unsignedPointer3 = unsignedPointer6;
  } while ((int32_t)unsignedPointer6 < 0x57cd58);
  unsignedPointer3 = &globalData_0057cd58;
  do {
    unsignedPointer3[1] = 0;
    *unsignedPointer3 = 0;
    List_AddTail();
    unsignedPointer3[3] = 0xffffffff;
    unsignedPointer3[2] = 0xffffffff;
    unsignedPointer3[4] = 0;
    unsignedPointer3 = unsignedPointer3 + 5;
  } while ((int32_t)unsignedPointer3 < 0x57d758);
  _globalData_005bda38 = 0;
  _globalData_005bda3c = 0;
  _globalData_005bda40 = 0;
  _globalData_005bda44 = 0;
  _globalData_005bda48 = 0;
  _globalData_005bda4c = 0;
  _globalData_005bda50 = 0;
  _globalData_005bda54 = 0;
  return;
}
