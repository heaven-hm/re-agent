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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Task_InitSystem(void)
{
  uint32_t rootType;
  int32_t intValue2;
  uint32_t * uintPtr3;

  uintPtr3 = &globalData_00afa6e0;
  for (intValue2 = 0x40; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr3 = 0;
    uintPtr3 = uintPtr3 + 1;
  }
  globalData_00afa7e0 = 0;
  _globalData_0054f92c = 0;
  TaskEvent_ResetAll();
  TaskType_ResetAll();
  _globalData_0054ff24 = 0xffffffff;
  _globalData_0054ff28 = 0xffffffff;
  _globalData_0054ff2c = 0xffffffff;
  _globalData_0054ff30 = 0xffffffff;
  uintPtr3 = &globalData_00a969e0;
  for (intValue2 = 0x3f; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr3 = 0xffffffff;
    uintPtr3 = uintPtr3 + 1;
  }
  *((uint16_t *)igi_ptr((uintptr_t)(uintPtr3))) = 0xffff;
  globalData_0054f928 = TaskType_New(string_QTask_00536164,0x20,0x181,0,0);
  rootType = Task_GetRootType(0);
  TaskEvent_Set((uint16_t)((uint16_t)(rootType)), (uint8_t)((uint8_t)0));
  rootType = Task_GetRootType(1);
  TaskEvent_Set2((uint16_t)((uint16_t)(rootType)), (int)((int)0));
  rootType = Task_GetRootType(2);
  TaskEvent_Set2((uint16_t)((uint16_t)(rootType)), (int)((int)0));
  rootType = Task_GetRootType(3);
  TaskEvent_Set2((uint16_t)((uint16_t)(rootType)), (int)((int)0));
  uintPtr3 = &globalData_00a96ae0;
  for (intValue2 = 0x17d00; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr3 = 0;
    uintPtr3 = uintPtr3 + 1;
  }
  Pool_Init(&globalData_00567c38,4,0x17b0,0);
  Script_RegisterConstant(((const char *)igi_ptr((uintptr_t)((string_QTASK_TYPE_UNDEFINED_0053614c)))), (int)(0x181));
  return;

}
