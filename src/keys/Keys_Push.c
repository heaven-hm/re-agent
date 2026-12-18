/*
 * Project I.G.I. (2000) - decompiled function 0048A6D0
 *
 * Name      : Keys_Push
 * Module    : keys
 * Signature : void Keys_Push(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "keys.h"

void Keys_Push(int intValue)
{
  rt_native_method_enter(0x0048A6D0u, "Keys_Push", 1u, (uint64_t)(uint32_t)(intValue));
  uint32_t key = (uint32_t)(intValue);
  uint32_t uintValue1;

  if (globalData_005c8ba4 < 0x1f) {
    uintValue1 = globalData_005c8ba0 + globalData_005c8ba4 & 0x8000001f;
    if ((int32_t)uintValue1 < 0) {
      uintValue1 = (uintValue1 - 1 | 0xffffffe0) + 1;
    }
    *((uint32_t *)igi_ptr((uintptr_t)((&globalData_005c8b20 + uintValue1 * 4)))) = key;
    globalData_005c8ba4 = globalData_005c8ba4 + 1;
  }
  return;

}
