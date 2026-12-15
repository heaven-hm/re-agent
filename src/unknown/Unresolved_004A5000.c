/*
 * Project I.G.I. (2000) - decompiled function 004A5000
 *
 * Name      : Unresolved_004A5000
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A5000(uint32_t *arg1, int32_t arg2, void *arg3, uint32_t arg4, uint32_t arg5)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A5000(uint32_t *arg1, int32_t arg2, void *arg3, uint32_t arg4, uint32_t arg5)
{
  uint32_t register0x00000010;
  void * ptrVal1;
  uint32_t uVal2;
  uint32_t unaffEBX;
  uint32_t unaffEBP;
  uint32_t unaffESI;
  uint32_t * uPtr3;
  uint32_t unaffEDI;
  uint32_t * uPtr4;
  uint32_t unaffRetaddr;

  *arg1 = unaffEBP;
  arg1[1] = unaffEBX;
  arg1[2] = unaffEDI;
  arg1[3] = unaffESI;
  arg1[4] = register0x00000010;
  arg1[5] = unaffRetaddr;
  arg1[8] = 0x56433230;
  arg1[9] = 0;
  ptrVal1 = ExceptionList;
  arg1[6] = ExceptionList;
  if (ptrVal1 == (void *)0xffffffff) {
    arg1[7] = 0xffffffff;
  }
  else if ((arg2 == 0) || (arg1[9] = arg3, ptrVal1 = arg3, arg2 == 1)) {
    arg1[7] = *(uint32_t *)((int32_t)ptrVal1 + 0xc);
  }
  else {
    arg1[7] = arg4;
    uVal2 = arg2 - 2;
    if (uVal2 != 0) {
      uPtr3 = &arg5;
      uPtr4 = arg1 + 10;
      if (6 < uVal2) {
        uVal2 = 6;
      }
      for (; uVal2 != 0; uVal2 = uVal2 - 1) {
        *uPtr4 = *uPtr3;
        uPtr3 = uPtr3 + 1;
        uPtr4 = uPtr4 + 1;
      }
    }
  }
  return 0;
}
