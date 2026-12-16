/*
 * Project I.G.I. (2000) - decompiled function 004D74F0
 *
 * Name      : Anim_Exists
 * Module    : anim
 * Signature : int Anim_Exists(BoneObj * obj, int arg2, int id)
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

int Anim_Exists(BoneObj * obj, int arg2, int id)
{
  int32_t * object = (int32_t *)igi_ptr((uintptr_t)(obj));
  int32_t bone = (int32_t)(arg2);
  int32_t itemId = (int32_t)(id);
  int32_t intValue1;

  if ((((object != (int32_t *)0x0) && (intValue1 = *object, object[2] != 0)) && (-1 < bone)) &&
     (bone < (int32_t)(&globalData_00a542f0)[intValue1 * 3])) {
    if (((&globalData_00a53914)[intValue1 * 10] != 0) && (itemId < (int32_t)(&globalData_00a53914)[intValue1 * 10])) {
      return (int)(*(int32_t *)((&globalData_00a538f4)[intValue1 * 10] + itemId * 4) != 0);
    }
  }
  return (int)(false);

}
