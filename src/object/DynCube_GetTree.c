/*
 * Project I.G.I. (2000) - decompiled function 004C7290
 *
 * Name      : DynCube_GetTree
 * Module    : object
 * Signature : int DynCube_GetTree(int arg1, uint16_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

int DynCube_GetTree(int arg1, uint16_t arg2)
{
  rt_native_method_enter(0x004C7290u, "DynCube_GetTree", 2u, (uint64_t)(uint32_t)(arg1), (uint64_t)(uint32_t)(arg2));
  int32_t category = (int32_t)(arg1);
  uint32_t type = (uint32_t)(arg2);
  bool byteValue1;
  uint8_t byteValue2;
  int32_t intValue3;

  intValue3 = (type & 0xffff) * 4;
  if ((((*((int32_t *)igi_ptr((uintptr_t)((&globalData_00a982e0 + intValue3)))) == 0) && (*((int32_t *)igi_ptr((uintptr_t)((&globalData_00a988e0 + intValue3)))) == 0)) &&
      (*((int32_t *)igi_ptr((uintptr_t)((&globalData_00a9c4e0 + intValue3)))) == 0)) && (*((int32_t *)igi_ptr((uintptr_t)((&globalData_00a9cae0 + intValue3)))) == 0)) {
    byteValue1 = false;
  }
  else {
    byteValue1 = true;
  }
  if (((*((int32_t *)igi_ptr((uintptr_t)((&globalData_00a9ace0 + intValue3)))) == 0) && (*((int32_t *)igi_ptr((uintptr_t)((&globalData_00a9a0e0 + intValue3)))) == 0)) &&
     ((*((int32_t *)igi_ptr((uintptr_t)((&globalData_00a9a6e0 + intValue3)))) == 0 && (*((int32_t *)igi_ptr((uintptr_t)((&globalData_00a99ae0 + intValue3)))) == 0)))) {
    byteValue2 = 0;
  }
  else {
    byteValue2 = 1;
  }
  if (category == 4) {
    return (int)(4);
  }
  if (category == 8) {
    return (int)(5);
  }
  if (category == 2) {
    if (byteValue1) {
      return (int)(2 - (uint32_t)byteValue2);
    }
    return (int)((-(uint32_t)byteValue2 & 0xfffffffe) + 3);
  }
  if (category == 1) {
    return (int)(0);
  }
  Error_Show(((const char *)igi_ptr((uintptr_t)((string_Invalid_category_005481ec)))));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
