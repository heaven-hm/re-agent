/*
 * Project I.G.I. (2000) - decompiled function 0049CBE0
 *
 * Name      : Direct3DRender_SetObjectFog
 * Module    : d3d
 * Signature : void Direct3DRender_SetObjectFog(ModelObj * modelObj, MeshHeader * meshHeader)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3DRender_SetObjectFog(ModelObj * modelObj, MeshHeader * meshHeader)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(modelObj));
  int32_t handle = (int32_t)igi_guest_addr((const void *)(meshHeader));
  double localVar_18;
  double localVar_10;
  double localVar_8;

  localVar_18 = (double)(*(float *)(object + 0x70) * *(float *)(handle + 0x30) +
                      *(float *)(object + 0x74) * *(float *)(handle + 0x34) +
                      *(float *)(object + 0x78) * *(float *)(handle + 0x38) +
                     (float)*(double *)(object + 0x20));
  localVar_10 = (double)(*(float *)(object + 0x7c) * *(float *)(handle + 0x30) +
                      *(float *)(object + 0x80) * *(float *)(handle + 0x34) +
                      *(float *)(object + 0x84) * *(float *)(handle + 0x38) +
                     (float)*(double *)(object + 0x28));
  localVar_8 = (double)(*(float *)(object + 0x88) * *(float *)(handle + 0x30) +
                     *(float *)(object + 0x8c) * *(float *)(handle + 0x34) +
                     *(float *)(object + 0x90) * *(float *)(handle + 0x38) +
                    (float)*(double *)(object + 0x30));
  Fog_SetRange((const Vec3d *)(uintptr_t)(&localVar_18), (float)(*(uint32_t *)(handle + 0x3c)));
  return;

}
