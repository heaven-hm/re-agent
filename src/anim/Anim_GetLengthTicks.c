/*
 * Project I.G.I. (2000) - decompiled function 004D7040
 *
 * Name      : Anim_GetLengthTicks
 * Module    : anim
 * Signature : int Anim_GetLengthTicks(int intValue, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int Anim_GetLengthTicks(int intValue, int intValue2)
{
  rt_native_method_enter(0x004D7040u, "Anim_GetLengthTicks", 2u, (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue2));
  int32_t skel = (int32_t)(intValue);
  int32_t itemId = (int32_t)(intValue2);
  uint32_t localVar_8;

  uint32_t * animTable = &globalData_00a538f4;
  uint32_t table = animTable[skel * 10];
  uint32_t floatAddress = *((uint32_t *)igi_ptr((uintptr_t)((table + itemId * 4))));
  localVar_8 = (uint32_t)(int64_t)ROUND(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((floatAddress))))));
  return (int)(localVar_8);

}
