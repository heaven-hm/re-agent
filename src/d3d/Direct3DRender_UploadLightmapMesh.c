/*
 * Project I.G.I. (2000) - decompiled function 0049EB50
 *
 * Name      : Direct3DRender_UploadLightmapMesh
 * Module    : d3d
 * Signature : uint32_t Direct3DRender_UploadLightmapMesh(int32_t param1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3DRender_UploadLightmapMesh(int32_t param1)
{
  int32_t intValue1;
  int32_t index;
  uint32_t uintValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;

  intValue1 = param1;
  if (*(int32_t *)(param1 + 0x28) == 0) {
    uintPtr4 = (uint32_t *)(param1 + 0x30);
    param1 = 0;
    index = (**(CodePointer **)(**(int32_t **)*uintPtr4 + 0xc))(*(int32_t **)*uintPtr4,0x20);
    if (index == 0) {
      uintPtr4 = *(uint32_t **)(intValue1 + 0x14);
      uintPtr5 = &param1 + (uint32_t)*(uint16_t *)(intValue1 + 0x2c) * 10;
      for (uintValue3 = (uint32_t)(*(int32_t *)(intValue1 + 0x10) * 0x28) >> 2; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
        *uintPtr5 = *uintPtr4;
        uintPtr4 = uintPtr4 + 1;
        uintPtr5 = uintPtr5 + 1;
      }
      for (index = 0; index != 0; index = index + -1) {
        *(uint8_t *)uintPtr5 = *(uint8_t *)uintPtr4;
        uintPtr4 = (uint32_t *)((int32_t)uintPtr4 + 1);
        uintPtr5 = (uint32_t *)((int32_t)uintPtr5 + 1);
      }
      (**(CodePointer **)(*(int32_t *)**(uint32_t **)(intValue1 + 0x30) + 0x10))
                ((int32_t *)**(uint32_t **)(intValue1 + 0x30));
      *(uint32_t *)(intValue1 + 0x28) = 1;
    }
  }
  return 0;
}
