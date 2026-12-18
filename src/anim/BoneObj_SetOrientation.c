/*
 * Project I.G.I. (2000) - decompiled function 004D5790
 *
 * Name      : BoneObj_SetOrientation
 * Module    : anim
 * Signature : void BoneObj_SetOrientation(OrientData * orientData, int intValue, int intValue2, const Quat * quat2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_SetOrientation(OrientData * orientData, int intValue, int intValue2, const Quat * quat2)
{
  uint32_t * data = (uint32_t *)igi_ptr((uintptr_t)(orientData));
  uint32_t bone = (uint32_t)(intValue);
  uint32_t mode = (uint32_t)(intValue2);
  uint32_t * quat = (uint32_t *)igi_ptr((uintptr_t)(quat2));
  int32_t intValue1;
  uint32_t * uintPtr2;

  *data = bone;
  data[1] = mode;
  uintPtr2 = data + 2;
  for (intValue1 = 5; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = *quat;
    quat = quat + 1;
    uintPtr2 = uintPtr2 + 1;
  }
  return;

}
