/*
 * Project I.G.I. (2000) - decompiled function 0051A160
 *
 * Name      : SplinePath_RemoveNode
 * Module    : anim
 * Signature : void SplinePath_RemoveNode(SplinePath * splinePath, SplinePathNode * splinePathNode)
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

void SplinePath_RemoveNode(SplinePath * splinePath, SplinePathNode * splinePathNode)
{
  rt_native_method_enter(0x0051A160u, "SplinePath_RemoveNode", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((splinePath))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((splinePathNode))))));
  int32_t param = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((splinePath)))));
  int32_t num = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((splinePathNode)))));
  int32_t intValue1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  int32_t * ptrVal4;

  intValue2 = 0;
  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((param + 0x1f8))));
  if (0 < intValue1) {
    ptrVal4 = ((int32_t *)igi_ptr((uintptr_t)((param + 0x68))));
    while (*ptrVal4 != num) {
      intValue2 = intValue2 + 1;
      ptrVal4 = ptrVal4 + 1;
      if (intValue1 <= intValue2) {
        return;
      }
    }
    if (intValue2 < intValue1 + -1) {
      uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)((param + 0x68 + intValue2 * 4))));
      do {
        intValue2 = intValue2 + 1;
        *uintPtr3 = uintPtr3[1];
        uintPtr3 = uintPtr3 + 1;
      } while (intValue2 < *((int32_t *)igi_ptr((uintptr_t)((param + 0x1f8)))) + -1);
    }
    *((uint32_t *)igi_ptr((uintptr_t)((param + 100 + *((int32_t *)igi_ptr((uintptr_t)((param + 0x1f8)))) * 4)))) = 0;
    *((int32_t *)igi_ptr((uintptr_t)((param + 0x1f8)))) = *((int32_t *)igi_ptr((uintptr_t)((param + 0x1f8)))) + -1;
    SplinePath_UpdateLengths(((SplinePath *)igi_ptr((uintptr_t)((param)))));
  }
  return;

}
