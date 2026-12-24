/*
 * Project I.G.I. (2000) - decompiled function 004B0720
 *
 * Name      : Regex_Pop
 * Module    : script
 * Signature : int Regex_Pop(RegexFrame * regexFrame, int * intPtr, int * intPtr2, int * pos, int * intPtr3, int * intPtr4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

int Regex_Pop(RegexFrame * regexFrame, int * intPtr, int * intPtr2, int * pos, int * intPtr3, int * intPtr4)
{
  rt_native_method_enter(0x004B0720u, "Regex_Pop", 6u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((regexFrame))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr2))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((pos))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr3))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr4))))));
  int32_t stack = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((regexFrame)))));
  int32_t * top = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  uint32_t * state = (uint32_t *)igi_ptr((uintptr_t)(intPtr2));
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  uint32_t * groups = (uint32_t *)igi_ptr((uintptr_t)(intPtr3));
  uint32_t * depth = (uint32_t *)igi_ptr((uintptr_t)(intPtr4));
  uint32_t uintValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  int32_t intValue4;
  int32_t intValue5;
  uint32_t uintValue6;

  intValue5 = *top;
  if (intValue5 < 1) {
    uintValue6 = 0xffffffff;
    uintValue3 = 0;
  }
  else {
    intValue4 = intValue5 + -1;
    uintValue6 = *((uint32_t *)igi_ptr((uintptr_t)((stack + 0xc + intValue4 * 0x14))));
    uintValue3 = *((uint32_t *)igi_ptr((uintptr_t)((stack + 8 + intValue4 * 0x14))));
    uintValue1 = *((uint32_t *)igi_ptr((uintptr_t)((stack + 4 + intValue4 * 0x14))));
    uintValue2 = *((uint32_t *)igi_ptr((uintptr_t)((stack + intValue4 * 0x14))));
    stack = stack + intValue4 * 0x14;
    if (*((int32_t *)igi_ptr((uintptr_t)((stack + 0x10)))) != 0) {
      *((int32_t *)igi_ptr((uintptr_t)((stack + 0x10)))) = *((int32_t *)igi_ptr((uintptr_t)((stack + 0x10)))) + -1;
      *((int32_t *)igi_ptr((uintptr_t)((stack + 8)))) = *((int32_t *)igi_ptr((uintptr_t)((stack + 8)))) + -1;
      intValue4 = intValue5;
    }
    if (position != (uint32_t *)0x0) {
      *position = uintValue3;
    }
    if (groups != (uint32_t *)0x0) {
      *groups = uintValue1;
    }
    if (depth != (uint32_t *)0x0) {
      *depth = uintValue2;
    }
    uintValue3 = 1;
    intValue5 = intValue4;
  }
  *top = intValue5;
  if (state != (uint32_t *)0x0) {
    *state = uintValue6;
  }
  return (int)(uintValue3);

}
