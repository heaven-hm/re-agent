/*
 * Project I.G.I. (2000) - decompiled function 004E3F80
 *
 * Name      : SplineObjSegment_Delete
 * Module    : anim
 * Signature : void SplineObjSegment_Delete(SplineObjSegment * splineObjSegment)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObjSegment_Delete(SplineObjSegment * splineObjSegment)
{
  rt_native_method_enter(0x004E3F80u, "SplineObjSegment_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(splineObjSegment)));
  int32_t object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((splineObjSegment)))));
  int32_t * ptrVal1;
  int32_t intValue2;

  DynCube_Remove(*((uint32_t *)igi_ptr((uintptr_t)((object + 0xf0)))),object);
  ptrVal1 = ((int32_t *)igi_ptr((uintptr_t)((object + 0x5a0))));
  intValue2 = 2;
  do {
    if (*ptrVal1 != 0) {
      Mem_Free(((void *)igi_ptr((uintptr_t)((*ptrVal1)))));
      *ptrVal1 = 0;
    }
    ptrVal1 = ptrVal1 + 2;
    intValue2 = intValue2 + -1;
  } while (intValue2 != 0);
  return;

}
