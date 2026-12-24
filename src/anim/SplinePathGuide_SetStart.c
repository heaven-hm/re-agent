/*
 * Project I.G.I. (2000) - decompiled function 0051B0B0
 *
 * Name      : SplinePathGuide_SetStart
 * Module    : anim
 * Signature : void SplinePathGuide_SetStart(SplinePathGuide * splinePathGuide)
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

void SplinePathGuide_SetStart(SplinePathGuide * splinePathGuide)
{
  rt_native_method_enter(0x0051B0B0u, "SplinePathGuide_SetStart", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(splinePathGuide)));
  uint8_t * group = (uint8_t *)igi_ptr((uintptr_t)splinePathGuide);
  uint8_t * task;
  uint32_t count;
  int32_t nodeCount;
  __typeof__(1.0) total;
  int32_t index;
  uint32_t node;

  task = ((uint8_t *)igi_ptr((uintptr_t)(Task_FindById((int)(*((uint32_t *)igi_ptr((uintptr_t)(group + 0x20))))))));
  if (task == 0) {
    return;
  }
  count = *((uint32_t *)igi_ptr((uintptr_t)(task + 0x1f8)));
  if ((int32_t)count < 3) {
    return;
  }
  nodeCount = (int32_t)count - 1;
  total = 0.0;
  for (index = 0; index < nodeCount; index++) {
    node = *((uint32_t *)igi_ptr((uintptr_t)(task + 0x68 + index * 4)));
    total = total + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(node + 0x98))));
  }
  total = total * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(group + 0x40))));
  for (index = 0; index < nodeCount; index++) {
    __typeof__(1.0) segment;
    node = *((uint32_t *)igi_ptr((uintptr_t)(task + 0x68 + index * 4)));
    segment = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(node + 0x98))));
    if (!(total > segment)) {
      *((uint32_t *)igi_ptr((uintptr_t)(group + 0x28))) = (uint32_t)index;
      *((uint32_t *)igi_ptr((uintptr_t)(group + 0x38))) = igi_float_bits(total / segment);
      return;
    }
    total = total - segment;
  }
  return;

}
