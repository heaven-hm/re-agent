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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_Init(void)
{
  uint8_t * uintPtr1;
  uint32_t uintValue2;
  uint32_t * uintPtr3;
  int32_t intValue4;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;

  Unresolved_004A54A0();
  Task_GetRootType();
  globalData_0053c920 = TaskType_New();
  TaskType_SetHandler();
  TaskType_SetHandler2();
  TaskType_SetHandler2();
  HumanAI_GetEventSlot();
  TaskType_SetHandler();
  Param_GetTableEvent();
  TaskType_SetHandler();
  Param_GetChangedEvent();
  TaskType_SetHandler();
  Level_GetActivateEvent();
  TaskType_SetHandler2();
  Level_GetDeactivateEvent();
  TaskType_SetHandler2();
  TaskType_SetHandler();
  globalData_0058a9d4 = ParamTable_New((int)((int)0));
  Param_String32();
  ParamTable_Add();
  Param_Int32();
  ParamTable_Add();
  Param_ScriptFile();
  ParamTable_Add();
  HumanAI_RegisterFunctions();
  HumanAI_RegisterConstants();
  globalData_0058a9d8 = &globalData_0058a9dc;
  _globalData_0058a9e0 = &globalData_0058a9d8;
  _globalData_0058a9dc = 0;
  uintPtr1 = &globalData_0057d840;
  do {
    *uintPtr1 = 0;
    uintPtr1 = uintPtr1 + 0x130;
  } while ((int32_t)uintPtr1 < 0x57e1c0);
  globalData_0058a9c8 = &globalData_0058a9cc;
  _globalData_0058a9d0 = &globalData_0058a9c8;
  _globalData_0058a9cc = 0;
  uintPtr3 = &globalData_0057e1c8;
  do {
    uintPtr3[1] = 0;
    *uintPtr3 = 0;
    List_AddTail(((List *)igi_ptr((uintptr_t)(((List *)0)))), ((Node *)igi_ptr((uintptr_t)(((Node *)0)))));
    uintPtr3 = uintPtr3 + 10;
  } while ((int32_t)uintPtr3 < 0x58a9c8);
  intValue4 = 0;
  do {
    uintValue2 = Script_Load(((const char *)igi_ptr((uintptr_t)(((const char *)0)))));
    *(uint32_t *)((int32_t)&globalData_0058a9f4 + intValue4) = uintValue2;
    intValue4 = intValue4 + 4;
  } while (intValue4 < 0x24);
  globalData_0057d768 = &globalData_0057d76c;
  _globalData_0057d770 = &globalData_0057d768;
  _globalData_0057d76c = 0;
  globalData_0058a9e8 = &globalData_0058a9ec;
  _globalData_0058a9f0 = &globalData_0058a9e8;
  _globalData_0058a9ec = 0;
  uintPtr3 = &globalData_0058aa28;
  do {
    uintPtr3[1] = 0;
    *uintPtr3 = 0;
    List_AddTail(((List *)igi_ptr((uintptr_t)(((List *)0)))), ((Node *)igi_ptr((uintptr_t)(((Node *)0)))));
    uintPtr5 = uintPtr3 + 0x198;
    uintPtr6 = uintPtr3 + 8;
    for (intValue4 = 400; intValue4 != 0; intValue4 = intValue4 + -1) {
      *uintPtr6 = 0;
      uintPtr6 = uintPtr6 + 1;
    }
    uintPtr3[2] = 0xffffffff;
    uintPtr3[3] = 0xffffffff;
    uintPtr3[5] = 0;
    uintPtr3[6] = 0;
    uintPtr3[4] = 0;
    uintPtr3 = uintPtr5;
  } while ((int32_t)uintPtr5 < 0x5bda28);
  globalData_005bda28 = &globalData_005bda2c;
  _globalData_005bda30 = &globalData_005bda28;
  _globalData_005bda2c = 0;
  globalData_0057d758 = &globalData_0057d75c;
  _globalData_0057d760 = &globalData_0057d758;
  _globalData_0057d75c = 0;
  uintPtr3 = &globalData_0057d778;
  do {
    uintPtr3[1] = 0;
    *uintPtr3 = 0;
    List_AddTail(((List *)igi_ptr((uintptr_t)(((List *)0)))), ((Node *)igi_ptr((uintptr_t)(((Node *)0)))));
    uintPtr3 = uintPtr3 + 3;
  } while ((int32_t)uintPtr3 < 0x57d838);
  globalData_0058aa18 = &globalData_0058aa1c;
  _globalData_0058aa20 = &globalData_0058aa18;
  _globalData_0058aa1c = 0;
  globalData_0057c748 = &globalData_0057c74c;
  _globalData_0057c750 = &globalData_0057c748;
  _globalData_0057c74c = 0;
  globalData_0057e1b8 = &globalData_0057e1bc;
  _globalData_0057e1c0 = &globalData_0057e1b8;
  _globalData_0057e1bc = 0;
  uintPtr3 = &globalData_0057c758;
  do {
    uintPtr3[1] = 0;
    *uintPtr3 = 0;
    List_AddTail(((List *)igi_ptr((uintptr_t)(((List *)0)))), ((Node *)igi_ptr((uintptr_t)(((Node *)0)))));
    uintPtr6 = uintPtr3 + 6;
    uintPtr3[3] = uintPtr3 + 4;
    uintPtr3[5] = uintPtr3 + 3;
    uintPtr3[4] = 0;
    uintPtr3[2] = 0;
    uintPtr3 = uintPtr6;
  } while ((int32_t)uintPtr6 < 0x57cd58);
  uintPtr3 = &globalData_0057cd58;
  do {
    uintPtr3[1] = 0;
    *uintPtr3 = 0;
    List_AddTail(((List *)igi_ptr((uintptr_t)(((List *)0)))), ((Node *)igi_ptr((uintptr_t)(((Node *)0)))));
    uintPtr3[3] = 0xffffffff;
    uintPtr3[2] = 0xffffffff;
    uintPtr3[4] = 0;
    uintPtr3 = uintPtr3 + 5;
  } while ((int32_t)uintPtr3 < 0x57d758);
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
