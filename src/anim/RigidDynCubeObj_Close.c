/*
 * Project I.G.I. (2000) - decompiled function 004C4820
 *
 * Name      : RigidDynCubeObj_Close
 * Module    : anim
 * Signature : void RigidDynCubeObj_Close(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void RigidDynCubeObj_Close(void)
{
  uint16_t extraOutputRegister;
  int32_t *pointerValue1;
  int32_t integerValue2;

  Task_ClearGlobalFlags(0x8000000);
  TaskType_Free(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL))));
  integerValue2 = 0;
  globalData_00547f42 = 0x181;
  if (0 < globalData_00a4433c) {
    pointerValue1 = &globalData_00b97e24;
    do {
      if (*pointerValue1 != 0) {
        Mem_Free(*pointerValue1);
        *pointerValue1 = 0;
      }
      integerValue2 = integerValue2 + 1;
      pointerValue1 = pointerValue1 + 10;
    } while (integerValue2 < globalData_00a4433c);
  }
  QTask_InitContext((uint8_t)globalData_00547f3c);
  QTask_InitContext(igi_subpiece8((const void *)&(globalData_00547f3c), 1));
  QTask_InitContext(igi_subpiece8((const void *)&(globalData_00547f3c), 2));
  QTask_InitContext(igi_subpiece8((const void *)&(globalData_00547f3c), 3));
  QTask_InitContext(globalData_00547f40);
  return;
}
