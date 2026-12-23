/*
 * Project I.G.I. (2000) - decompiled function 005048A0
 *
 * Name      : AreaActivate_Run
 * Module    : world
 * Signature : void AreaActivate_Run(AreaActivate * areaActivate)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void AreaActivate_Run(AreaActivate * areaActivate)
{
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(areaActivate));
  int32_t * ptrVal1;
  uint32_t uintValue2;
  uint32_t * uintPtr3;
  uint8_t byteValue4;
  uint32_t * uintPtr5;
  int32_t stackInt_8;
  int32_t stackInt_4;

  *(uint32_t *)(valueA + 0xa8) = 0;
  stackInt_8 = valueA;
  byteValue4 = 0;
  uintPtr5 = &globalData_00a7a648;
  do {
    stackInt_4 = 0;
    if ((*(uint32_t *)(valueA + 0xac) & 1 << (byteValue4 & 0x1f)) != 0) {
      (*(CodePointer *)*uintPtr5)(&stackInt_8);
      *(int32_t *)(valueA + 0xa8) = *(int32_t *)(valueA + 0xa8) + stackInt_4;
    }
    stackInt_4 = 0;
    uintPtr5 = uintPtr5 + 3;
    byteValue4 = byteValue4 + 1;
  } while ((int32_t)uintPtr5 < 0xa7a7bc);
  uintPtr3 = *(uint32_t **)(valueA + 8);
  if ((*uintPtr3 != 0) && (uintPtr3 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr3;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue2 = 0;
      }
      else {
        uintValue2 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue2;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr3[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr3[7] * 4))(uintPtr3);
      }
      uintPtr3 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr3 != (uint32_t *)0x0);
  }
  return;

}
