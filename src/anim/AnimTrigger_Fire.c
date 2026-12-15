/*
 * Project I.G.I. (2000) - decompiled function 004EC0E0
 *
 * Name      : AnimTrigger_Fire
 * Module    : anim
 * Signature : uint32_t AnimTrigger_Fire(int32_t arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t AnimTrigger_Fire(int32_t arg1, uint32_t arg2, uint32_t arg3)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  uint32_t local_c;
  uint32_t local_8;
  uint32_t local_4;

  iVal1 = 0;
  if (0 < globalData_00a5ef84) {
    ptrVal2 = &globalData_00a5ec80;
    while (*ptrVal2 != arg1) {
      iVal1 = iVal1 + 1;
      ptrVal2 = ptrVal2 + 3;
      if (globalData_00a5ef84 <= iVal1) {
        return;
      }
    }
    local_c = arg2;
    local_8 = (&globalData_00a5ec88)[iVal1 * 3];
    local_4 = arg3;
    (*(CodePointer *)(&globalData_00a96ae0)
              [(uint32_t)*(uint16_t *)(&globalData_00a5ec84 + iVal1 * 0xc) + (_globalData_0054db80 & 0xff) * 0x180])
              (0,&local_c);
  }
  return;
}
