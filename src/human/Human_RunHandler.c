/*
 * Project I.G.I. (2000) - decompiled function 0045EEA0
 *
 * Name      : Human_RunHandler
 * Module    : human
 * Signature : void Human_RunHandler(Human * human2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_RunHandler(Human * human2)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  int32_t * ptrVal1;
  uint8_t * uintPtr2;
  uint32_t uintValue3;
  int32_t intValue4;
  uint32_t * uintPtr5;

  intValue4 = 0x20;
  uintPtr2 = (uint8_t *)(human + 0x8d4);
  do {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 0x21;
    intValue4 = intValue4 + -1;
  } while (intValue4 != 0);
  *(uint32_t *)(human + 0x850) = 0;
  if (*(char *)(human + 0x7c8) != '\0') {
    Task_Delete((Task *)(uintptr_t)(human));
    return;
  }
  uintPtr5 = *(uint32_t **)(human + 8);
  if ((*uintPtr5 != 0) && (uintPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue3 = 0;
      }
      else {
        uintValue3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr5[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr5[7] * 4))(uintPtr5);
      }
      uintPtr5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr5 != (uint32_t *)0x0);
  }
  return;

}
