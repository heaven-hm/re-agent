/*
 * Project I.G.I. (2000) - decompiled function 005181F0
 *
 * Name      : ViewSlot_Alloc
 * Module    : misc
 * Signature : void ViewSlot_Alloc(int * intPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void ViewSlot_Alloc(int * intPtr)
{
  rt_native_method_enter(0x005181F0u, "ViewSlot_Alloc", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr))))));
  int32_t * slot = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t intValue1;
  int32_t intValue2;

  intValue1 = 0;
  if (globalData_00a800c0 == '\0') {
    globalData_00a800c0 = 1;
    *slot = 0;
    return;
  }
  do {
    intValue2 = intValue1;
    intValue1 = intValue2 + 1;
  } while ((&globalData_00a800c1)[intValue2] != '\0');
  (&globalData_00a800c1)[intValue2] = 1;
  *slot = intValue2 + 1;
  return;

}
