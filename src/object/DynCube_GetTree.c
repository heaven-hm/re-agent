/*
 * Project I.G.I. (2000) - decompiled function 004C7290
 *
 * Name      : DynCube_GetTree
 * Module    : object
 * Signature : int DynCube_GetTree(int categoryRaw, uint16_t typeRaw)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

int DynCube_GetTree(int categoryRaw, uint16_t typeRaw)
{
  rt_native_method_enter(0x004C7290u, "DynCube_GetTree", 2u, (uint64_t)(uint32_t)(categoryRaw), (uint64_t)(uint32_t)(typeRaw));
  int32_t category = categoryRaw;
  uint32_t type = typeRaw;
  bool hasPrimaryHandlers;
  uint8_t hasAlternateHandlers;
  int32_t typeOffset;

  typeOffset = (int32_t)(type & 0xffffu) * 4;
  if ((((*((int32_t *)igi_ptr((uintptr_t)((&globalData_00a982e0 + typeOffset)))) == 0) && (*((int32_t *)igi_ptr((uintptr_t)((&globalData_00a988e0 + typeOffset)))) == 0)) &&
      (*((int32_t *)igi_ptr((uintptr_t)((&globalData_00a9c4e0 + typeOffset)))) == 0)) && (*((int32_t *)igi_ptr((uintptr_t)((&globalData_00a9cae0 + typeOffset)))) == 0)) {
    hasPrimaryHandlers = false;
  }
  else {
    hasPrimaryHandlers = true;
  }
  if (((*((int32_t *)igi_ptr((uintptr_t)((&globalData_00a9ace0 + typeOffset)))) == 0) && (*((int32_t *)igi_ptr((uintptr_t)((&globalData_00a9a0e0 + typeOffset)))) == 0)) &&
     ((*((int32_t *)igi_ptr((uintptr_t)((&globalData_00a9a6e0 + typeOffset)))) == 0 && (*((int32_t *)igi_ptr((uintptr_t)((&globalData_00a99ae0 + typeOffset)))) == 0)))) {
    hasAlternateHandlers = 0;
  }
  else {
    hasAlternateHandlers = 1;
  }
  if (category == 4) {
    return (int)(4);
  }
  if (category == 8) {
    return (int)(5);
  }
  if (category == 2) {
    if (hasPrimaryHandlers) {
      return (int)(2 - (uint32_t)hasAlternateHandlers);
    }
    return (int)((-(uint32_t)hasAlternateHandlers & 0xfffffffe) + 3);
  }
  if (category == 1) {
    return (int)(0);
  }
  Error_Show(((const char *)igi_ptr((uintptr_t)((string_Invalid_category_005481ec)))));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
