/*
 * Project I.G.I. (2000) - decompiled function 004A74B0
 *
 * Name      : Unresolved_004A74B0
 * Module    : unknown
 * Signature : void Unresolved_004A74B0(uint64_t *parameter1,int32_t parameter2,int32_t parameter3,uint32_t parameter4)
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

void Unresolved_004A74B0(uint64_t *parameter1,int32_t parameter2,int32_t parameter3,uint32_t parameter4)
{
  char *codePointer1;
  char *codePointer2;

  globalData_009361c0 = (int32_t *)Unresolved_004ACBE9(*parameter1);
  globalData_009361c8 = globalData_009361c0[1] + -1;
  codePointer1 = (char *)((uint32_t)(*globalData_009361c0 == 0x2d) + parameter2);
  Unresolved_004ACB72(codePointer1,parameter3,globalData_009361c0);
  globalData_009361cc = globalData_009361c8 < globalData_009361c0[1] + -1;
  globalData_009361c8 = globalData_009361c0[1] + -1;
  if ((globalData_009361c8 < -4) || (parameter3 <= globalData_009361c8)) {
    Unresolved_004A754B(parameter1,parameter2,parameter3,parameter4);
  }
  else {
    if ((bool)globalData_009361cc) {
      do {
        codePointer2 = codePointer1;
        codePointer1 = codePointer2 + 1;
      } while (*codePointer2 != '\0');
      codePointer2[-1] = '\0';
    }
    Unresolved_004A7572(parameter1,parameter2,parameter3);
  }
  return;
}
