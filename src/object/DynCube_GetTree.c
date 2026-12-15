/*
 * Project I.G.I. (2000) - decompiled function 004C7290
 *
 * Name      : DynCube_GetTree
 * Module    : object
 * Signature : int32_t DynCube_GetTree(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

int32_t DynCube_GetTree(int32_t arg1, uint32_t arg2)
{
  bool bVal1;
  uint8_t bVal2;
  int32_t iVal3;

  iVal3 = (arg2 & 0xffff) * 4;
  if ((((*(int32_t *)(&globalData_00a982e0 + iVal3) == 0) && (*(int32_t *)(&globalData_00a988e0 + iVal3) == 0)) &&
      (*(int32_t *)(&globalData_00a9c4e0 + iVal3) == 0)) && (*(int32_t *)(&globalData_00a9cae0 + iVal3) == 0)) {
    bVal1 = false;
  }
  else {
    bVal1 = true;
  }
  if (((*(int32_t *)(&globalData_00a9ace0 + iVal3) == 0) && (*(int32_t *)(&globalData_00a9a0e0 + iVal3) == 0)) &&
     ((*(int32_t *)(&globalData_00a9a6e0 + iVal3) == 0 && (*(int32_t *)(&globalData_00a99ae0 + iVal3) == 0)))) {
    bVal2 = 0;
  }
  else {
    bVal2 = 1;
  }
  if (arg1 == 4) {
    return 4;
  }
  if (arg1 == 8) {
    return 5;
  }
  if (arg1 == 2) {
    if (bVal1) {
      return 2 - (uint32_t)bVal2;
    }
    return (-(uint32_t)bVal2 & 0xfffffffe) + 3;
  }
  if (arg1 == 1) {
    return 0;
  }
  Error_Show(string_Invalid_category_005481ec);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
