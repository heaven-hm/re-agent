/*
 * Project I.G.I. (2000) - decompiled function 00450830
 *
 * Name      : HumanAI_Shutdown
 * Module    : human
 * Signature : void HumanAI_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_Shutdown(void)
{
  uint16_t extraOutputRegister;
  uint32_t *unsignedPointer1;
  int32_t *pointerValue2;

  QTaskList_Free(globalData_0058a9d4);
  TaskType_Free(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c920) & 0xFFFFULL))));
  if (globalData_0053c922 != -1) {
    QTask_InitContext(globalData_0053c922);
  }
  if (globalData_0053c923 != -1) {
    QTask_InitContext(globalData_0053c923);
  }
  if (globalData_0053c924 != -1) {
    QTask_InitContext(globalData_0053c924);
  }
  unsignedPointer1 = &globalData_0057d844;
  do {
    if (*(char *)(unsignedPointer1 + -1) != '\0') {
      Qtask_UpdateList(*unsignedPointer1);
    }
    unsignedPointer1 = unsignedPointer1 + 0x4c;
  } while ((int32_t)unsignedPointer1 < 0x57e1c4);
  HumanAI_UnregisterConstants();
  HumanAI_UnregisterFunctions();
  pointerValue2 = &globalData_0058a9f4;
  do {
    if (*pointerValue2 != 0) {
      Qvm_Cleanup(*pointerValue2);
    }
    pointerValue2 = pointerValue2 + 1;
  } while ((int32_t)pointerValue2 < 0x58aa18);
  return;
}
