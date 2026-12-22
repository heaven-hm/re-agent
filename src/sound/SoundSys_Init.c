/*
 * Project I.G.I. (2000) - decompiled function 004E6070
 *
 * Name      : SoundSys_Init
 * Module    : sound
 * Signature : void SoundSys_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundSys_Init(void)
{
  char ready;
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  int32_t index;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  int32_t intValue4;
  uint32_t * uintPtr5;

  Sound_SetUnusedOff((int)(0));
  globalData_00a5e60c = QTaskList_New((int)(0x100));
  globalData_00a5e610 = QTaskList_New((int)(8));
  rootType = Task_GetRootType(0,0);
  globalData_00548808 = TaskType_New(string_SoundSysController_00548884,0x20,rootType);
  rootType = Task_GetRootType(0,0);
  globalData_0054880a = TaskType_New(string_SoundSysDef_00548878,0xa0,rootType);
  rootType = Task_GetRootType(0,0);
  globalData_0054880e = TaskType_New(string_SoundSysDefParent_00548864,0xa0,rootType);
  globalData_0054880c = globalData_0054880a;
  _globalData_00548810 = globalData_0054880e;
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00548808) & 0xFFFFULL))),0,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00548808) & 0xFFFFULL))),1,SoundSysController_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00548808) & 0xFFFFULL))),2,Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0054880a) & 0xFFFFULL))),0,SoundSysDef_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054880a) & 0xFFFFULL))),2,SoundSysDef_Delete);
  rootType = Sound_GetFindEvent();
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054880a) & 0xFFFFULL))),rootType);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0054880e) & 0xFFFFULL))),0,SoundSysDefParent_Create);
  globalData_00a5e5f8 = 1;
  globalData_00a5e5fc = 0;
  globalData_00a5e5f0 = Sound_GetVoiceCount();
  globalData_00a5e600 = (uint32_t *)(uintptr_t)(int64_t)(Mem_Alloc(globalData_00a5e5f0 * 0x78,4));
  intValue4 = 0;
  uintPtr5 = globalData_00a5e600;
  for (index = (globalData_00a5e5f0 * 0xf & 0x1fffffffU) << 1; index != 0; index = index + -1) {
    *uintPtr5 = 0;
    uintPtr5 = uintPtr5 + 1;
  }
  for (index = 0; index != 0; index = index + -1) {
    *(uint8_t *)uintPtr5 = 0;
    uintPtr5 = (uint32_t *)((int32_t)uintPtr5 + 1);
  }
  if (0 < globalData_00a5e5f0) {
    index = 0;
    do {
      SoundInst_Push((SoundInst *)(uintptr_t)((uint8_t *)(uintptr_t)(int64_t)((index + (int32_t)globalData_00a5e600))), (SoundInst **)(uintptr_t)(&globalData_00a5e5ec));
      intValue4 = intValue4 + 1;
      index = index + 0x78;
    } while (intValue4 < globalData_00a5e5f0);
  }
  Script_RegisterFunction(string_DefineGroup_00548858,DefineGroup,0,0xffffffff);
  Script_RegisterFunction(string_DefineSound_0054884c,DefineSound,0,0xffffffff);
  Script_RegisterFunction(string_DefineGraph_00548840,DefineGraph,0,0xffffffff);
  Script_RegisterFunction(string_DefineTriggerOnce_0054882c,DefineTriggerOnce,0,0xffffffff);
  ready = Sound_IsReady();
  globalData_00a5e60a = ready == '\0';
  return;

}
