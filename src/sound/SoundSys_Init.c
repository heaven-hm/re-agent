/*
 * Project I.G.I. (2000) - decompiled function 004E6070
 *
 * Name      : SoundSys_Init
 * Module    : sound
 * Signature : void SoundSys_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundSys_Init(void)
{
  char characterValue1;
  uint32_t unsignedValue2;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  int32_t integerValue3;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;

  Sound_SetUnusedOff(0);
  globalData_00a5e60c = QTaskList_New(0x100);
  globalData_00a5e610 = QTaskList_New(8);
  unsignedValue2 = Task_GetRootType(0,0);
  globalData_00548808 = TaskType_New(string_SoundSysController_00548884,0x20,unsignedValue2);
  unsignedValue2 = Task_GetRootType(0,0);
  globalData_0054880a = TaskType_New(string_SoundSysDef_00548878,0xa0,unsignedValue2);
  unsignedValue2 = Task_GetRootType(0,0);
  globalData_0054880e = TaskType_New(string_SoundSysDefParent_00548864,0xa0,unsignedValue2);
  globalData_0054880c = globalData_0054880a;
  _globalData_00548810 = globalData_0054880e;
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00548808) & 0xFFFFULL))),0,Task_Nothing);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00548808) & 0xFFFFULL))),1,SoundSysController_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00548808) & 0xFFFFULL))),2,Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054880a) & 0xFFFFULL))),0,SoundSysDef_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054880a) & 0xFFFFULL))),2,SoundSysDef_Delete);
  unsignedValue2 = Sound_GetFindEvent(SoundSysDef_Find);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054880a) & 0xFFFFULL))),unsignedValue2);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054880e) & 0xFFFFULL))),0,SoundSysDefParent_Create);
  globalData_00a5e5f8 = 1;
  globalData_00a5e5fc = 0;
  globalData_00a5e5f0 = Sound_GetVoiceCount();
  globalData_00a5e600 = (uint32_t *)Mem_Alloc(globalData_00a5e5f0 * 0x78,4);
  integerValue4 = 0;
  unsignedPointer5 = globalData_00a5e600;
  for (integerValue3 = (globalData_00a5e5f0 * 0xf & 0x1fffffffU) << 1; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer5 = 0;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  for (integerValue3 = 0; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *(uint8_t *)unsignedPointer5 = 0;
    unsignedPointer5 = (uint32_t *)((int32_t)unsignedPointer5 + 1);
  }
  if (0 < globalData_00a5e5f0) {
    integerValue3 = 0;
    do {
      SoundInst_Push((uint8_t *)(integerValue3 + (int32_t)globalData_00a5e600),&globalData_00a5e5ec);
      integerValue4 = integerValue4 + 1;
      integerValue3 = integerValue3 + 0x78;
    } while (integerValue4 < globalData_00a5e5f0);
  }
  Script_RegisterFunction(string_DefineGroup_00548858,DefineGroup,0,0xffffffff);
  Script_RegisterFunction(string_DefineSound_0054884c,DefineSound,0,0xffffffff);
  Script_RegisterFunction(string_DefineGraph_00548840,DefineGraph,0,0xffffffff);
  Script_RegisterFunction(string_DefineTriggerOnce_0054882c,DefineTriggerOnce,0,0xffffffff);
  characterValue1 = Sound_IsReady();
  globalData_00a5e60a = characterValue1 == '\0';
  return;
}
