/*
 * Project I.G.I. (2000) - decompiled function 004A74B0
 *
 * Name      : Unresolved_004A74B0
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A74B0(uint64_t *arg1, int32_t arg2, int32_t arg3, uint32_t arg4)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A74B0(uint64_t *arg1, int32_t arg2, int32_t arg3, uint32_t arg4)
{
  char * cPtr1;
  char * cPtr2;

  globalData_009361c0 = (int32_t *)Unresolved_004ACBE9(*arg1);
  globalData_009361c8 = globalData_009361c0[1] + -1;
  cPtr1 = (char *)((uint32_t)(*globalData_009361c0 == 0x2d) + arg2);
  Unresolved_004ACB72(cPtr1,arg3,globalData_009361c0);
  globalData_009361cc = globalData_009361c8 < globalData_009361c0[1] + -1;
  globalData_009361c8 = globalData_009361c0[1] + -1;
  if ((globalData_009361c8 < -4) || (arg3 <= globalData_009361c8)) {
    Unresolved_004A754B(arg1,arg2,arg3,arg4);
  }
  else {
    if ((bool)globalData_009361cc) {
      do {
        cPtr2 = cPtr1;
        cPtr1 = cPtr2 + 1;
      } while (*cPtr2 != '\0');
      cPtr2[-1] = '\0';
    }
    Unresolved_004A7572(arg1,arg2,arg3);
  }
  return;
}
