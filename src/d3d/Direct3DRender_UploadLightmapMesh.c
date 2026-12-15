/*
 * Project I.G.I. (2000) - decompiled function 0049EB50
 *
 * Name      : Direct3DRender_UploadLightmapMesh
 * Module    : d3d
 * Signature : void Direct3DRender_UploadLightmapMesh(int32_t parameter1)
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

void Direct3DRender_UploadLightmapMesh(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;

  integerValue1 = parameter1;
  if (*(int32_t *)(parameter1 + 0x28) == 0) {
    unsignedPointer4 = (uint32_t *)(parameter1 + 0x30);
    parameter1 = 0;
    integerValue2 = (**(CodePointer **)(**(int32_t **)*unsignedPointer4 + 0xc))(*(int32_t **)*unsignedPointer4,0x20);
    if (integerValue2 == 0) {
      unsignedPointer4 = *(uint32_t **)(integerValue1 + 0x14);
      unsignedPointer5 = &parameter1 + (uint32_t)*(uint16_t *)(integerValue1 + 0x2c) * 10;
      for (unsignedValue3 = (uint32_t)(*(int32_t *)(integerValue1 + 0x10) * 0x28) >> 2; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
        *unsignedPointer5 = *unsignedPointer4;
        unsignedPointer4 = unsignedPointer4 + 1;
        unsignedPointer5 = unsignedPointer5 + 1;
      }
      for (integerValue2 = 0; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
        *(uint8_t *)unsignedPointer5 = *(uint8_t *)unsignedPointer4;
        unsignedPointer4 = (uint32_t *)((int32_t)unsignedPointer4 + 1);
        unsignedPointer5 = (uint32_t *)((int32_t)unsignedPointer5 + 1);
      }
      (**(CodePointer **)(*(int32_t *)**(uint32_t **)(integerValue1 + 0x30) + 0x10))
                ((int32_t *)**(uint32_t **)(integerValue1 + 0x30));
      *(uint32_t *)(integerValue1 + 0x28) = 1;
    }
  }
  return;
}
