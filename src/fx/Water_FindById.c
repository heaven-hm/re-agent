/*
 * Project I.G.I. (2000) - decompiled function 00519690
 *
 * Name      : Water_FindById
 * Module    : fx
 * Signature : void * Water_FindById(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

#define WATER_ENTRIES 0x00A80200u
#define WATER_COUNT 0x00A8101Cu
#define WATER_ID_OFFSET 0x4C20
#define WATER_RESULT_OFFSET 0xF8

void * Water_FindById(int intValue)
{
  rt_native_method_enter(0x00519690u, "Water_FindById", 1u, (uint64_t)(uint32_t)(intValue));
  int32_t itemId = (int32_t)(intValue);
  int32_t result = 0;

  /* Scan the pointer list; the last entry whose id matches wins. */
  for (int32_t index = 0; index < globalData_00a8101c; index++) {
    int32_t water = (int32_t)(&globalData_00a80200)[index];
    if (*((int32_t *)igi_ptr((uintptr_t)(water + WATER_ID_OFFSET))) == itemId) {
      result = water + WATER_RESULT_OFFSET;
    }
  }
  return (void *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(result))));
}
