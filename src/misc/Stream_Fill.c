/*
 * Project I.G.I. (2000) - decompiled function 00495CD0
 *
 * Name      : Stream_Fill
 * Module    : misc
 * Signature : bool Stream_Fill(int32_t *arg1, uint32_t arg2, int32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

bool Stream_Fill(int32_t *arg1, uint32_t arg2, int32_t arg3)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  int32_t iVal3;
  bool bVal4;
  uint32_t * uPtr5;
  uint32_t uVal6;

  iVal2 = arg3;
  ptrVal1 = arg1;
  uVal6 = 0;
  uPtr5 = &arg3;
  iVal3 = (**(CodePointer **)(*arg1 + 0x2c))(arg1,arg2,arg3,&arg1,uPtr5,0,0,0);
  if (iVal3 != 0) {
    return false;
  }
  bVal4 = (uint32_t)(globalData_005ca1a0 + iVal2) <= globalData_005ca19c;
  if (bVal4) {
    File_Read(globalData_005ca194,uPtr5,iVal2);
    globalData_005ca1a0 = globalData_005ca1a0 + iVal2;
  }
  else {
    iVal3 = globalData_005ca19c - globalData_005ca1a0;
    File_Read(globalData_005ca194,uPtr5,iVal3);
    File_Seek(globalData_005ca194,0x2c,0);
    File_Read(globalData_005ca194,iVal3 + (int32_t)uPtr5,iVal2 - iVal3);
    globalData_005ca1a0 = iVal2 - iVal3;
  }
  (**(CodePointer **)(*ptrVal1 + 0x4c))(ptrVal1,uPtr5,uVal6,0,0);
  return !bVal4;
}
