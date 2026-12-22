/*
 * Project I.G.I. (2000) - decompiled function 00532030
 *
 * Name      : TransparencyList_Draw
 * Module    : transparencylist
 * Signature : void TransparencyList_Draw(TransListNode * transListNode)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "transparencylist.h"

void TransparencyList_Draw(TransListNode * transListNode)
{
  int32_t * num = (int32_t *)igi_ptr((uintptr_t)(transListNode));
  int32_t intValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t localVar_4;

  localVar_4 = *(int32_t *)igi_ptr((uintptr_t)(*(int32_t *)((intptr_t)num + 0xc) + 0x6c));
  intValue4 = *(int32_t *)igi_ptr((uintptr_t)(*(int32_t *)((intptr_t)num + 0xc) + 0x78));
  crt_qsort(intValue4,localVar_4,8,TransparencyList_Compare);
  if (localVar_4 < 1) {
    _globalData_00a84620 = 0;
    return;
  }
  num = (int32_t *)(intValue4 + 4);
  do {
    intValue4 = *num;
    intValue3 = *(int32_t *)(intValue4 + 4);
    intValue1 = *(int32_t *)(intValue4 + 0x18);
    uintValue2 = *(uint32_t *)(intValue4 + 0x1c);
    intValue4 = intValue4 + 0x20;
    if (0 < intValue3) {
      do {
        (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 100))(globalData_005ca114,4,uintValue2,intValue4,3,0);
        intValue4 = intValue4 + intValue1 * 3;
        intValue3 = intValue3 + -1;
      } while (intValue3 != 0);
    }
    num = num + 2;
    localVar_4 = localVar_4 + -1;
  } while (localVar_4 != 0);
  _globalData_00a84620 = 0;
  return;

}
