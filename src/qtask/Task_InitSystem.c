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

#define US_TASK_EVENT_TABLE   0x00AFA6E0u /* 0x40 uint32 slots */
#define US_TASK_EVENT_COUNT   0x40
#define US_TASK_EVENT_EXTRA   0x00AFA7E0u
#define US_TASK_EVENT_GLOBAL  0x0054F92Cu
#define US_TASK_TYPE_TABLE    0x00A969E0u /* 0x3F uint32 slots followed by one uint16 */
#define US_TASK_TYPE_COUNT    0x3F
#define US_TASK_TYPE_LAST     0x00A96ADCu
#define US_TASK_HANDLER_TABLE 0x00A96AE0u /* 0x17D00 uint32 slots */
#define US_TASK_HANDLER_COUNT 0x17D00
#define US_TASK_TYPE_FLAGS    0x0054FF24u /* four uint32 validity masks */
#define US_TASK_POOL          0x00567C38u
#define US_STRING_QTASK_TYPE_UNDEFINED 0x0053614Cu

void Task_InitSystem(void)
{
  uint32_t rootType;

  uint32_t * eventTable = (uint32_t *)igi_ptr((uintptr_t)US_TASK_EVENT_TABLE);
  for (int32_t index = 0; index < US_TASK_EVENT_COUNT; index++) {
    eventTable[index] = 0;
  }
  *((int32_t *)igi_ptr((uintptr_t)US_TASK_EVENT_EXTRA)) = 0;
  *((int32_t *)igi_ptr((uintptr_t)US_TASK_EVENT_GLOBAL)) = 0;
  TaskEvent_ResetAll();
  TaskType_ResetAll();
  uint32_t * typeFlags = (uint32_t *)igi_ptr((uintptr_t)US_TASK_TYPE_FLAGS);
  typeFlags[0] = 0xffffffff;
  typeFlags[1] = 0xffffffff;
  typeFlags[2] = 0xffffffff;
  typeFlags[3] = 0xffffffff;
  uint32_t * typeTable = (uint32_t *)igi_ptr((uintptr_t)US_TASK_TYPE_TABLE);
  for (int32_t index = 0; index < US_TASK_TYPE_COUNT; index++) {
    typeTable[index] = 0xffffffff;
  }
  *((uint16_t *)igi_ptr((uintptr_t)US_TASK_TYPE_LAST)) = 0xffff;
  globalData_0054f928 = TaskType_New(string_QTask_00536164,0x20,0x181,0,0);
  rootType = Task_GetRootType(0);
  TaskEvent_Set((uint16_t)((uint16_t)(rootType)), (uint8_t)((uint8_t)0));
  rootType = Task_GetRootType(1);
  TaskEvent_Set2((uint16_t)((uint16_t)(rootType)), (int)((int)0));
  rootType = Task_GetRootType(2);
  TaskEvent_Set2((uint16_t)((uint16_t)(rootType)), (int)((int)0));
  rootType = Task_GetRootType(3);
  TaskEvent_Set2((uint16_t)((uint16_t)(rootType)), (int)((int)0));
  uint32_t * handlerTable = (uint32_t *)igi_ptr((uintptr_t)US_TASK_HANDLER_TABLE);
  for (int32_t index = 0; index < US_TASK_HANDLER_COUNT; index++) {
    handlerTable[index] = 0;
  }
  Pool_Init((Pool *)igi_ptr((uintptr_t)US_TASK_POOL),4,0x17b0,0);
  Script_RegisterConstant(((const char *)igi_ptr((uintptr_t)((US_STRING_QTASK_TYPE_UNDEFINED)))), (int)(0x181));
  return;

}
