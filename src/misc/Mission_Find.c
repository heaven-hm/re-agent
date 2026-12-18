/*
 * Project I.G.I. (2000) - decompiled function 00485170
 *
 * Name      : Mission_Find
 * Module    : misc
 * Signature : Mission * Mission_Find(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

Mission * Mission_Find(int intValue)
{
  rt_native_method_enter(0x00485170u, "Mission_Find", 1u, (uint64_t)(uint32_t)(intValue));
  int32_t itemId = (int32_t)(intValue);
  int32_t intValue1;
  int32_t * ptrVal2;

  intValue1 = 0;
  if (0 < globalData_005c89fc) {
    ptrVal2 = &globalData_005c1590;
    do {
      if (*ptrVal2 == itemId) {
        return ((Mission *)igi_ptr((uintptr_t)(&globalData_005c1590 + intValue1 * 0x4a8)));
      }
      intValue1 = intValue1 + 1;
      ptrVal2 = ptrVal2 + 0x12a;
    } while (intValue1 < globalData_005c89fc);
  }
  return (Mission *)((uint32_t *)0x0);

}
