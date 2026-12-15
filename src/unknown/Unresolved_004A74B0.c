/*
 * Project I.G.I. (2000) - decompiled function 004A74B0
 *
 * Name      : Unresolved_004A74B0
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A74B0(uint64_t * param1, int32_t param2, int32_t param3, uint32_t param4)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A74B0(uint64_t * param1, int32_t param2, int32_t param3, uint32_t param4)
{
  char * charPtr1;
  char * charPtr2;

  globalData_009361c0 = (int32_t *)Unresolved_004ACBE9(*param1);
  globalData_009361c8 = ((uint32_t *)igi_ptr((uintptr_t)globalData_009361c0))[1] + -1;
  charPtr1 = (char *)((uint32_t)((*(uint32_t *)igi_ptr((uintptr_t)globalData_009361c0)) == 0x2d) + param2);
  Unresolved_004ACB72(charPtr1,param3,globalData_009361c0);
  globalData_009361cc = globalData_009361c8 < ((uint32_t *)igi_ptr((uintptr_t)globalData_009361c0))[1] + -1;
  globalData_009361c8 = ((uint32_t *)igi_ptr((uintptr_t)globalData_009361c0))[1] + -1;
  if ((globalData_009361c8 < -4) || (param3 <= globalData_009361c8)) {
    Unresolved_004A754B(param1,param2,param3,param4);
  }
  else {
    if ((bool)globalData_009361cc) {
      do {
        charPtr2 = charPtr1;
        charPtr1 = charPtr2 + 1;
      } while (*charPtr2 != '\0');
      charPtr2[-1] = '\0';
    }
    Unresolved_004A7572(param1,param2,param3);
  }
  return 0;
}
