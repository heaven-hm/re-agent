/*
 * Project I.G.I. (2000) - decompiled function 004D6400
 *
 * Name      : BoneObj_FreeFade
 * Module    : anim
 * Signature : void BoneObj_FreeFade(Fade * fade)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_FreeFade(Fade * fade)
{
  rt_native_method_enter(0x004D6400u, "BoneObj_FreeFade", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(fade)));
  int32_t filePtr = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((fade)))));
  int32_t intValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  int32_t intValue4;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00a54654 + filePtr))));
  globalData_00a54648 = globalData_00a54648 + -1;
  if (intValue1 != globalData_00a54648) {
    intValue4 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00a54644 + globalData_00a54648 * 4)))) * globalData_00a54650 + globalData_00a54640;
    uintValue2 = *((uint32_t *)igi_ptr((uintptr_t)((globalData_00a54644 + intValue1 * 4))));
    intValue3 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00a54654 + intValue4))));
    *((uint32_t *)igi_ptr((uintptr_t)((globalData_00a54644 + intValue1 * 4)))) = *((uint32_t *)igi_ptr((uintptr_t)((globalData_00a54644 + intValue3 * 4))));
    *((uint32_t *)igi_ptr((uintptr_t)((globalData_00a54644 + intValue3 * 4)))) = uintValue2;
    *((int32_t *)igi_ptr((uintptr_t)((globalData_00a54654 + intValue4)))) = intValue1;
  }
  return;

}
