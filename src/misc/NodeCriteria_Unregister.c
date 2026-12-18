/*
 * Project I.G.I. (2000) - decompiled function 00518720
 *
 * Name      : NodeCriteria_Unregister
 * Module    : misc
 * Signature : void NodeCriteria_Unregister(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void NodeCriteria_Unregister(int intValue)
{
  rt_native_method_enter(0x00518720u, "NodeCriteria_Unregister", 1u, (uint64_t)(uint32_t)(intValue));
  uint32_t mask = (uint32_t)(intValue);
  uint32_t * uintPtr1;
  uint8_t byteValue2;

  byteValue2 = 0;
  uintPtr1 = &globalData_00a800fc;
  do {
    if ((mask & 1 << (byteValue2 & 0x1f)) != 0) {
      Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((*uintPtr1)))));
      *((uint8_t *)igi_ptr((uintptr_t)((uintPtr1 + -1)))) = 0;
      *uintPtr1 = 0;
    }
    uintPtr1 = uintPtr1 + 2;
    byteValue2 = byteValue2 + 1;
  } while ((int32_t)uintPtr1 < 0xa801fc);
  return;

}
