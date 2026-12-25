/*
 * Project I.G.I. (2000) - decompiled function 004ECED0
 *
 * Name      : Body_SetBox
 * Module    : human
 * Signature : void Body_SetBox(Body * body, float floatValue, float floatValue2, float floatValue3, float floatValue4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Body_SetBox(Body * body, float floatValue, float floatValue2, float floatValue3, float floatValue4)
{
  rt_native_method_enter(0x004ECED0u, "Body_SetBox", 5u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(body)), (uint64_t)(uint32_t)(floatValue), (uint64_t)(uint32_t)(floatValue2), (uint64_t)(uint32_t)(floatValue3), (uint64_t)(uint32_t)(floatValue4));
  __typeof__(1.0) mass = (__typeof__(1.0))floatValue;
  __typeof__(1.0) x = (__typeof__(1.0))floatValue2;
  __typeof__(1.0) y = (__typeof__(1.0))floatValue3;
  __typeof__(1.0) z = (__typeof__(1.0))floatValue4;
  __typeof__(1.0) twelfth = (__typeof__(1.0))igi_bits_float(0x3daaaaabu);

  Body_SetMass((Body *)igi_ptr((uintptr_t)(body)), floatValue,
               (__typeof__(1.0f))((z * z + y * y) * mass * twelfth),
               (__typeof__(1.0f))((z * z + x * x) * mass * twelfth),
               (__typeof__(1.0f))((y * y + x * x) * mass * twelfth));
  return;
}
