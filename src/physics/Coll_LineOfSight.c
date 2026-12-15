/*
 * Project I.G.I. (2000) - decompiled function 004CE410
 *
 * Name      : Coll_LineOfSight
 * Module    : physics
 * Signature : bool Coll_LineOfSight(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, float *arg8)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

bool Coll_LineOfSight(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, float *arg8)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint32_t local_8c;
  uint32_t local_88;
  uint8_t local_84;
  uint32_t local_80;
  uint32_t local_7c;
  char local_78;
  float local_74;
  uint8_t local_70 [88];
  int32_t local_18;

  globalData_00a44394 = globalData_00a44394 + 1;
  local_8c = arg2;
  local_88 = arg3;
  local_84 = arg4;
  local_80 = arg5;
  local_7c = arg1;
  local_78 = '\0';
  local_74 = 1.0;
  iVal2 = 0;
  do {
    if ((((iVal2 == 1) || (iVal2 == 0)) || (iVal2 == 4)) || (iVal2 == 5)) {
      uVal1 = DynCubeTree_GetChildCount(iVal2);
      if ((arg7 & uVal1) != 0) {
        DynCube_SendEventLines(arg1,8,&local_8c,arg2,arg3,1,arg6,iVal2);
      }
    }
    iVal2 = iVal2 + 1;
  } while (iVal2 < 6);
  if ((local_74 != 0.0) && ((arg6 & 0x80000000) != 0)) {
    Coll_Lines(arg1,local_70,arg2,arg3,1,0xff,0,0x80000000);
    if (local_18 != 0) {
      local_74 = 0.0;
      local_78 = '\x01';
    }
  }
  if (arg8 != (float *)0x0) {
    *arg8 = local_74;
  }
  return local_78 == '\0';
}
