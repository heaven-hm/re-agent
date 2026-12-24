/*
 * Project I.G.I. (2000) - decompiled function 004B0690
 *
 * Name      : Regex_Push
 * Module    : script
 * Signature : void Regex_Push(RegexFrame * regexFrame, int * intPtr, int intValue, int pos, int intValue4, int intValue5)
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

void Regex_Push(RegexFrame * regexFrame, int * intPtr, int intValue, int pos, int intValue4, int intValue5)
{
  rt_native_method_enter(0x004B0690u, "Regex_Push", 6u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((regexFrame))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr))))), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(pos), (uint64_t)(uint32_t)(intValue4), (uint64_t)(uint32_t)(intValue5));
  int32_t stack = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((regexFrame)))));
  int32_t * top = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t state = (int32_t)(intValue);
  int32_t position = (int32_t)(pos);
  int32_t groups = (int32_t)(intValue4);
  int32_t depth = (int32_t)(intValue5);
  int32_t * ptrVal1;
  int32_t intValue2;
  int32_t intValue3;

  intValue2 = *top;
  if ((((intValue2 != 0) &&
       (intValue3 = stack + intValue2 * 0x14, *((int32_t *)igi_ptr((uintptr_t)((stack + -8 + intValue2 * 0x14)))) == state)) &&
      (*((int32_t *)igi_ptr((uintptr_t)((intValue3 + -0xc)))) == position + -1)) && (*((int32_t *)igi_ptr((uintptr_t)((intValue3 + -0x14)))) == depth)) {
    *((int32_t *)igi_ptr((uintptr_t)((intValue3 + -4)))) = *((int32_t *)igi_ptr((uintptr_t)((intValue3 + -4)))) + 1;
    *((int32_t *)igi_ptr((uintptr_t)((intValue3 + -0xc)))) = *((int32_t *)igi_ptr((uintptr_t)((intValue3 + -0xc)))) + 1;
    return;
  }
  intValue3 = intValue2 + 1;
  ptrVal1 = ((int32_t *)igi_ptr((uintptr_t)((stack + intValue2 * 0x14))));
  ptrVal1[4] = 0;
  ptrVal1[3] = state;
  ptrVal1[2] = position;
  ptrVal1[1] = groups;
  *ptrVal1 = depth;
  if (globalData_0093aad8 <= intValue3) {
    globalData_0093aad8 = intValue3;
  }
  *top = intValue3;
  return;

}
