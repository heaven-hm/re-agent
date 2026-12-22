/*
 * Project I.G.I. (2000) - decompiled function 004D57C0
 *
 * Name      : BoneObj_FreeOrientation
 * Module    : anim
 * Signature : void BoneObj_FreeOrientation(OrientData * orientData)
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

void BoneObj_FreeOrientation(OrientData * orientData)
{
  rt_native_method_enter(0x004D57C0u, "BoneObj_FreeOrientation", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(orientData)));
  int32_t data = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((orientData)))));
  int32_t intValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  int32_t intValue4;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00a5461c + data))));
  globalData_00a54610 = globalData_00a54610 + -1;
  if (intValue1 != globalData_00a54610) {
    intValue4 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00a5460c + globalData_00a54610 * 4)))) * globalData_00a54618 + globalData_00a54608;
    uintValue2 = *((uint32_t *)igi_ptr((uintptr_t)((globalData_00a5460c + intValue1 * 4))));
    intValue3 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00a5461c + intValue4))));
    *((uint32_t *)igi_ptr((uintptr_t)((globalData_00a5460c + intValue1 * 4)))) = *((uint32_t *)igi_ptr((uintptr_t)((globalData_00a5460c + intValue3 * 4))));
    *((uint32_t *)igi_ptr((uintptr_t)((globalData_00a5460c + intValue3 * 4)))) = uintValue2;
    *((int32_t *)igi_ptr((uintptr_t)((globalData_00a5461c + intValue4)))) = intValue1;
  }
  return;

}
