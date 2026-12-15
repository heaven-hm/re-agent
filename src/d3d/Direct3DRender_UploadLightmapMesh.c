/*
 * Project I.G.I. (2000) - decompiled function 0049EB50
 *
 * Name      : Direct3DRender_UploadLightmapMesh
 * Module    : d3d
 * Signature : uint32_t Direct3DRender_UploadLightmapMesh(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3DRender_UploadLightmapMesh(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;

  iVal1 = arg1;
  if (*(int32_t *)(arg1 + 0x28) == 0) {
    uPtr4 = (uint32_t *)(arg1 + 0x30);
    arg1 = 0;
    iVal2 = (**(CodePointer **)(**(int32_t **)*uPtr4 + 0xc))(*(int32_t **)*uPtr4,0x20);
    if (iVal2 == 0) {
      uPtr4 = *(uint32_t **)(iVal1 + 0x14);
      uPtr5 = &arg1 + (uint32_t)*(uint16_t *)(iVal1 + 0x2c) * 10;
      for (uVal3 = (uint32_t)(*(int32_t *)(iVal1 + 0x10) * 0x28) >> 2; uVal3 != 0; uVal3 = uVal3 - 1) {
        *uPtr5 = *uPtr4;
        uPtr4 = uPtr4 + 1;
        uPtr5 = uPtr5 + 1;
      }
      for (iVal2 = 0; iVal2 != 0; iVal2 = iVal2 + -1) {
        *(uint8_t *)uPtr5 = *(uint8_t *)uPtr4;
        uPtr4 = (uint32_t *)((int32_t)uPtr4 + 1);
        uPtr5 = (uint32_t *)((int32_t)uPtr5 + 1);
      }
      (**(CodePointer **)(*(int32_t *)**(uint32_t **)(iVal1 + 0x30) + 0x10))
                ((int32_t *)**(uint32_t **)(iVal1 + 0x30));
      *(uint32_t *)(iVal1 + 0x28) = 1;
    }
  }
  return;
}
