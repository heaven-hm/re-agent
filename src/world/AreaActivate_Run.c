/*
 * Project I.G.I. (2000) - decompiled function 005048A0
 *
 * Name      : AreaActivate_Run
 * Module    : world
 * Signature : uint32_t AreaActivate_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t AreaActivate_Run(int32_t arg1)
{
  int32_t * ptrVal1;
  uint32_t uVal2;
  uint32_t * uPtr3;
  uint8_t bVal4;
  uint32_t * uPtr5;
  int32_t stackI_8;
  int32_t stackI_4;

  *(uint32_t *)(arg1 + 0xa8) = 0;
  stackI_8 = arg1;
  bVal4 = 0;
  uPtr5 = &globalData_00a7a648;
  do {
    stackI_4 = 0;
    if ((*(uint32_t *)(arg1 + 0xac) & 1 << (bVal4 & 0x1f)) != 0) {
      (*(CodePointer *)*uPtr5)(&stackI_8);
      *(int32_t *)(arg1 + 0xa8) = *(int32_t *)(arg1 + 0xa8) + stackI_4;
    }
    stackI_4 = 0;
    uPtr5 = uPtr5 + 3;
    bVal4 = bVal4 + 1;
  } while ((int32_t)uPtr5 < 0xa7a7bc);
  uPtr3 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr3 != 0) && (uPtr3 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr3;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal2 = 0;
      }
      else {
        uVal2 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal2;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr3[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr3[7] * 4))(uPtr3);
      }
      uPtr3 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr3 != (uint32_t *)0x0);
  }
  return;
}
