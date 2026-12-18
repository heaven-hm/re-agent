/*
 * Project I.G.I. (2000) - decompiled function 004D0970
 *
 * Name      : Mesh3D_GetVertex
 * Module    : render
 * Signature : void Mesh3D_GetVertex(float * floatPtr, RigidMeshObj * rigidMeshObj, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Mesh3D_GetVertex(float * floatPtr, RigidMeshObj * rigidMeshObj, int intValue)
{
  float * out = (float *)igi_ptr((uintptr_t)(floatPtr));
  int32_t object = (int32_t)igi_guest_addr((const void *)(rigidMeshObj));
  int32_t index = (int32_t)(intValue);
  int32_t intValue1;
  float * floatPtr2;

  if ((*(int32_t **)(object + 0x6c) != (int32_t *)0x0) && (intValue1 = **(int32_t **)(object + 0x6c), intValue1 != 0))
  {
    floatPtr2 = (float *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(intValue1 + 0xc) + 0xc) + 0x88) + index * 0x10);
    *out = *floatPtr2;
    out[1] = floatPtr2[1];
    out[2] = floatPtr2[2];
    *out = *(float *)(object + 0x98) * *out;
    out[1] = *(float *)(object + 0x9c) * out[1];
    out[2] = *(float *)(object + 0xa0) * out[2];
  }
  return;

}
