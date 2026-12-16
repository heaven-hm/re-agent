/*
 * Project I.G.I. (2000) - decompiled function 004D2E40
 *
 * Name      : BoneObj_Free
 * Module    : anim
 * Signature : void BoneObj_Free(BoneObj * o)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_Free(BoneObj * o)
{
  int32_t * object = (int32_t *)igi_ptr((uintptr_t)(o));
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;

  intValue2 = 0;
  if (0 < (int32_t)(&globalData_00a542f0)[*object * 3]) {
    intValue3 = 0;
    do {
      intValue1 = *((int32_t *)igi_ptr((uintptr_t)((intValue3 + 0x80 + object[2]))));
      if (intValue1 != 0) {
        BoneObj_DeleteBlendNode((BlendNode *)(uintptr_t)(intValue1));
      }
      intValue2 = intValue2 + 1;
      *((uint32_t *)igi_ptr((uintptr_t)((intValue3 + 0x80 + object[2])))) = 0;
      intValue3 = intValue3 + 0x84;
    } while (intValue2 < (int32_t)(&globalData_00a542f0)[*object * 3]);
  }
  if (object[2] != 0) {
    Mem_Free((void *)(uintptr_t)(object[2]));
    object[2] = 0;
  }
  *object = 0;
  object[1] = 0;
  object[2] = 0;
  return;

}
