/*
 * Project I.G.I. (2000) - decompiled function 004422B0
 *
 * Name      : SCameraLens_Hit
 * Module    : scameralens
 * Signature : void SCameraLens_Hit(SCameraLens * sCameraLens, float * floatPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

void SCameraLens_Hit(SCameraLens * sCameraLens, float * floatPtr)
{
  rt_native_method_enter(0x004422B0u, "SCameraLens_Hit", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(sCameraLens)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)));
  int32_t length = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((sCameraLens)))));
  int32_t arg = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((floatPtr)))));

  if (*((char *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((length + 0x25d0)))) + 0x170)))) == '\0') {
    uint32_t sum = igi_float_bits(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((arg + 4))))) + igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((length + 0x104))))));
    *((uint32_t *)igi_ptr((uintptr_t)((length + 0x104)))) = sum;
    if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((length + 0x108))))) <= igi_bits_float(sum)) {
      *((uint8_t *)igi_ptr((uintptr_t)((length + 0x25cc)))) = 1;
    }
  }
  return;

}
