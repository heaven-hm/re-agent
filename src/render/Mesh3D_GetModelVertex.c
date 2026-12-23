/*
 * Project I.G.I. (2000) - decompiled function 004D09E0
 *
 * Name      : Mesh3D_GetModelVertex
 * Module    : render
 * Signature : void Mesh3D_GetModelVertex(float * floatPtr, RigidMeshObj * rigidMeshObj, int intValue, const char * text)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Mesh3D_GetModelVertex(float * floatPtr, RigidMeshObj * rigidMeshObj, int intValue, const char * text)
{
  float * out = (float *)igi_ptr((uintptr_t)(floatPtr));
  int32_t object = (int32_t)igi_guest_addr((const void *)(rigidMeshObj));
  int32_t index = (int32_t)(intValue);
  uint32_t name = (uint32_t)igi_guest_addr((const void *)(text));
  int32_t * ptrVal1;
  float * floatPtr2;

  ptrVal1 = (int32_t *)VirModel_Find((const char *)(uintptr_t)(name));
  if ((ptrVal1 != (int32_t *)0x0) && (*ptrVal1 != 0)) {
    floatPtr2 = (float *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(*ptrVal1 + 0xc) + 0xc) + 0x88) + index * 0x10);
    *out = *floatPtr2;
    out[1] = floatPtr2[1];
    out[2] = floatPtr2[2];
    *out = *(float *)(object + 0x98) * *out;
    out[1] = *(float *)(object + 0x9c) * out[1];
    out[2] = *(float *)(object + 0xa0) * out[2];
  }
  return;

}
