/*
 * Project I.G.I. (2000) - decompiled function 00463080
 *
 * Name      : Human_SendPosition
 * Module    : human
 * Signature : void Human_SendPosition(Human * human2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_SendPosition(Human * human2)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  uint16_t uintValue1;
  uint32_t uintValue2;
  CodePointer * charPtr3;
  int32_t * ptrVal4;
  int32_t taskList1;
  uint32_t event0;
  int32_t intValue7;
  uint32_t * uintPtr8;
  int32_t intValue9;
  uint32_t * uintPtr10;
  int32_t localVar_28 [2];
  uint32_t localVar_20 [6];
  uint32_t localVar_8;

  localVar_28[0] = human;
  uintValue2 = *(uint32_t *)(human + 0xa0);
  uintPtr8 = (uint32_t *)(human + 0x20);
  uintPtr10 = localVar_20;
  for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
    *uintPtr10 = *uintPtr8;
    uintPtr8 = uintPtr8 + 1;
    uintPtr10 = uintPtr10 + 1;
  }
  intValue7 = 0;
  localVar_8 = uintValue2;
  ptrVal4 = (int32_t *)Game_GetTaskList1();
  if (0 < *ptrVal4) {
    intValue9 = 8;
    do {
      taskList1 = Game_GetTaskList1();
      uintValue1 = *(uint16_t *)(*(int32_t *)(taskList1 + intValue9) + 0x1c);
      event0 = Game_GetEvent0();
      charPtr3 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uintValue1 + (event0 & 0xff) * 0x180];
      taskList1 = Game_GetTaskList1();
      (*charPtr3)(*(uint32_t *)(taskList1 + intValue9));
      intValue7 = intValue7 + 1;
      intValue9 = intValue9 + 4;
      ptrVal4 = (int32_t *)Game_GetTaskList1();
    } while (intValue7 < *ptrVal4);
  }
  return;

}
