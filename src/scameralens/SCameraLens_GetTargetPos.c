/*
 * Project I.G.I. (2000) - decompiled function 00442020
 *
 * Name      : SCameraLens_GetTargetPos
 * Module    : scameralens
 * Signature : void SCameraLens_GetTargetPos(Vec3d * vec3D, Task * task2)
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

void SCameraLens_GetTargetPos(Vec3d * vec3D, Task * task2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(vec3D));
  int32_t task = (int32_t)igi_guest_addr((const void *)(task2));
  char charValue1;
  uint32_t type;
  int32_t intValue3;
  uint32_t * uintPtr4;

  type = Human_GetType();
  charValue1 = TaskType_IsA((uint16_t)(*(uint16_t *)(task + 0x1c)), (uint16_t)(type));
  if (charValue1 != '\0') {
    Human_GetEyePos((double *)(uintptr_t)(out), (Human *)(uintptr_t)(task));
    return;
  }
  if (*(int16_t *)(task + 0x1c) == globalData_0057c180) {
    uintPtr4 = (uint32_t *)(task + 0xf0);
    for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
      *out = *uintPtr4;
      uintPtr4 = uintPtr4 + 1;
      out = out + 1;
    }
  }
  return;

}
