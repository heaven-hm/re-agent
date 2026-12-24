/*
 * Project I.G.I. (2000) - decompiled function 004B0850
 *
 * Name      : Regex_Find
 * Module    : script
 * Signature : int Regex_Find(int * intPtr, int * intPtr2, int * intPtr3, const char * text2, const char * str, int intValue)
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

int Regex_Find(int * intPtr, int * intPtr2, int * intPtr3, const char * text2, const char * str, int intValue)
{
  rt_native_method_enter(0x004B0850u, "Regex_Find", 6u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr2))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr3))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text2))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((str))))), (uint64_t)(uint32_t)(intValue));
  uint32_t start = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr)))));
  uint32_t end = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr2)))));
  uint32_t groups = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr3)))));
  uint32_t pattern = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text2)))));
  uint32_t text = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((str)))));
  uint32_t nocase = (uint32_t)(intValue);
  int32_t intValue1;
  uint32_t uintValue2;

  intValue1 = Regex_Compile(((RegexState *)igi_ptr((uintptr_t)((&globalData_00938280)))), ((char *)igi_ptr((uintptr_t)((&globalData_009402e0)))), ((const char *)igi_ptr((uintptr_t)((pattern)))));
  if (intValue1 == 0) {
    return (int)(0);
  }
  uintValue2 = Regex_Search(((int *)igi_ptr((uintptr_t)((start)))), ((int *)igi_ptr((uintptr_t)((end)))), ((int *)igi_ptr((uintptr_t)((groups)))), ((const char *)igi_ptr((uintptr_t)((text)))), ((RegexState *)igi_ptr((uintptr_t)((&globalData_00938280)))), ((const char *)igi_ptr((uintptr_t)((&globalData_009402e0)))), (int)(nocase));
  return (int)(uintValue2);

}
