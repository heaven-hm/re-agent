/*
 * Project I.G.I. (2000) - decompiled function 004A5000
 *
 * Name      : Crt_SetJmp3
 * Module    : core
 * Signature : uint32_t Crt_SetJmp3(uint32_t * param1, int32_t param2, void * param3, uint32_t param4, uint32_t param5)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : us-crt-anchor (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Crt_SetJmp3(uint32_t * param1, int32_t param2, void * param3, uint32_t param4, uint32_t param5)
{
  uint32_t register0x00000010;
  void * ptrVal1;
  uint32_t uintValue2;
  uint32_t unaffEBX;
  uint32_t unaffEBP;
  uint32_t unaffESI;
  uint32_t * uintPtr3;
  uint32_t unaffEDI;
  uint32_t * uintPtr4;
  uint32_t unaffRetaddr;

  *param1 = unaffEBP;
  param1[1] = unaffEBX;
  param1[2] = unaffEDI;
  param1[3] = unaffESI;
  param1[4] = register0x00000010;
  param1[5] = unaffRetaddr;
  param1[8] = 0x56433230;
  param1[9] = 0;
  ptrVal1 = ExceptionList;
  param1[6] = ExceptionList;
  if (ptrVal1 == (void *)0xffffffff) {
    param1[7] = 0xffffffff;
  }
  else if ((param2 == 0) || (param1[9] = param3, ptrVal1 = param3, param2 == 1)) {
    param1[7] = *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)ptrVal1 + 0xc));
  }
  else {
    param1[7] = param4;
    uintValue2 = param2 - 2;
    if (uintValue2 != 0) {
      uintPtr3 = &param5;
      uintPtr4 = param1 + 10;
      if (6 < uintValue2) {
        uintValue2 = 6;
      }
      for (; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
        *uintPtr4 = *uintPtr3;
        uintPtr3 = uintPtr3 + 1;
        uintPtr4 = uintPtr4 + 1;
      }
    }
  }
  return 0;
}
