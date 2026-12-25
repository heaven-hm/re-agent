/*
 * Project I.G.I. (2000) - decompiled function 00518130
 *
 * Name      : Hermite_Init
 * Module    : misc
 * Signature : uint32_t Hermite_Init(double * param1, uint32_t param2, uint32_t param3, double param4, double param5, double param6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Hermite_Init(double * param1, uint32_t param2, uint32_t param3, double param4, double param5, double param6)
{
  rt_native_method_enter(0x00518130u, "Hermite_Init", 6u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(param1)), (uint64_t)(uint32_t)(param2), (uint64_t)(uint32_t)(param3), (uint64_t)(uint32_t)(param4), (uint64_t)(uint32_t)(param5), (uint64_t)(uint32_t)(param6));
  uint8_t * curve = (uint8_t *)igi_ptr((uintptr_t)param1);
  union { uint32_t halves[2]; __typeof__(1.0) value; } firstBits;
  __typeof__(1.0) first;
  __typeof__(1.0) second = (__typeof__(1.0))param4;
  __typeof__(1.0) third = (__typeof__(1.0))param5;
  __typeof__(1.0) fourth = (__typeof__(1.0))param6;

  firstBits.halves[0] = param2;
  firstBits.halves[1] = param3;
  first = firstBits.value;
  /* Retail treats the two 32-bit slots after the output pointer as one double
   * (fld qword [esp+8]) and stores it unchanged at curve[1]. */
  *((__typeof__(1.0) *)igi_ptr((uintptr_t)(curve + 0x00))) = third;
  *((uint32_t *)igi_ptr((uintptr_t)(curve + 0x08))) = param2;
  *((uint32_t *)igi_ptr((uintptr_t)(curve + 0x0C))) = param3;
  *((__typeof__(1.0) *)igi_ptr((uintptr_t)(curve + 0x10))) = (first + first) - (second + second) + third + fourth;
  *((__typeof__(1.0) *)igi_ptr((uintptr_t)(curve + 0x18))) = (second * 3.0 - first * 3.0) - (third + third) - fourth;
  return (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(curve))));
}
