/*
 * Project I.G.I. (2000) - decompiled function 004C7290
 *
 * Name      : DynCube_GetTree
 * Module    : object
 * Signature : int32_t DynCube_GetTree(int32_t parameter1,uint32_t parameter2)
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

int32_t DynCube_GetTree(int32_t parameter1,uint32_t parameter2)
{
  bool byteValue1;
  uint8_t byteValue2;
  int32_t integerValue3;

  integerValue3 = (parameter2 & 0xffff) * 4;
  if ((((*(int32_t *)(&globalData_00a982e0 + integerValue3) == 0) && (*(int32_t *)(&globalData_00a988e0 + integerValue3) == 0)) &&
      (*(int32_t *)(&globalData_00a9c4e0 + integerValue3) == 0)) && (*(int32_t *)(&globalData_00a9cae0 + integerValue3) == 0)) {
    byteValue1 = false;
  }
  else {
    byteValue1 = true;
  }
  if (((*(int32_t *)(&globalData_00a9ace0 + integerValue3) == 0) && (*(int32_t *)(&globalData_00a9a0e0 + integerValue3) == 0)) &&
     ((*(int32_t *)(&globalData_00a9a6e0 + integerValue3) == 0 && (*(int32_t *)(&globalData_00a99ae0 + integerValue3) == 0)))) {
    byteValue2 = 0;
  }
  else {
    byteValue2 = 1;
  }
  if (parameter1 == 4) {
    return 4;
  }
  if (parameter1 == 8) {
    return 5;
  }
  if (parameter1 == 2) {
    if (byteValue1) {
      return 2 - (uint32_t)byteValue2;
    }
    return (-(uint32_t)byteValue2 & 0xfffffffe) + 3;
  }
  if (parameter1 == 1) {
    return 0;
  }
  Error_Show(string_Invalid_category_005481ec);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
