/*
 * Project I.G.I. (2000) - decompiled function 004010D0
 *
 * Name      : Task_InitSystem
 * Module    : qtask
 * Signature : void Task_InitSystem(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Task_InitSystem(void)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;

  unsignedPointer3 = &globalData_00afa6e0;
  for (integerValue2 = 0x40; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer3 = 0;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  globalData_00afa7e0 = 0;
  _globalData_0054f92c = 0;
  QTask_OnEvent();
  QTask_Update();
  _globalData_0054ff24 = 0xffffffff;
  _globalData_0054ff28 = 0xffffffff;
  _globalData_0054ff2c = 0xffffffff;
  _globalData_0054ff30 = 0xffffffff;
  unsignedPointer3 = &globalData_00a969e0;
  for (integerValue2 = 0x3f; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer3 = 0xffffffff;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  *(uint16_t *)unsignedPointer3 = 0xffff;
  globalData_0054f928 = TaskType_Register(string_QTask_00536164,0x20,0x181,0,0);
  unsignedValue1 = Task_GetRootType(0);
  QTask_CleanupEvents(unsignedValue1);
  unsignedValue1 = Task_GetRootType(1);
  QTask_ProcessQueue(unsignedValue1);
  unsignedValue1 = Task_GetRootType(2);
  QTask_ProcessQueue(unsignedValue1);
  unsignedValue1 = Task_GetRootType(3);
  QTask_ProcessQueue(unsignedValue1);
  unsignedPointer3 = &globalData_00a96ae0;
  for (integerValue2 = 0x17d00; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer3 = 0;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  Pool_Init(&globalData_00567c38,4,0x17b0,0);
  TaskType_Set(string_QTASK_TYPE_UNDEFINED_0053614c,0x181);
  return;
}
