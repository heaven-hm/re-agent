/*
 * Project I.G.I. (2000) - decompiled function 00467800
 *
 * Name      : ComputerObject_DrawLine
 * Module    : menu
 * Signature : uint32_t ComputerObject_DrawLine(int32_t object)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerObject_DrawLine(int32_t object)
{
  int16_t type;
  int32_t vertexCount;
  uint32_t stackUint_3c;
  uint32_t stackUint_38;
  uint32_t stackUint_34;
  double stackDouble_30;
  double stackDouble_28;
  double stackDouble_20;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  if (*(uint32_t **)(object + 0x6c) != (uint32_t *)0x0) {
    vertexCount = ModelLod_GetVertexCount(**(uint32_t **)(object + 0x6c));
    if (10 < vertexCount) {
      type = Door_GetType();
      if (*(int16_t *)(object + 0x1c) == type) {
        stackUint_3c = 0x3f800000;
        stackUint_38 = 0x3f800000;
        stackUint_34 = 0x3f800000;
      }
      else {
        stackUint_3c = 0x3f000000;
        stackUint_38 = 0x3f000000;
        stackUint_34 = 0x3f000000;
      }
      Mesh3D_GetWorldVertex(&stackDouble_18,object,10);
      Mesh3D_GetWorldVertex(&stackDouble_30,object,0xb);
      stackDouble_18 = stackDouble_18 + *(double *)(object + 0x20);
      stackDouble_10 = stackDouble_10 + *(double *)(object + 0x28);
      stackDouble_8 = stackDouble_8 + *(double *)(object + 0x30);
      stackDouble_30 = stackDouble_30 + *(double *)(object + 0x20);
      stackDouble_28 = stackDouble_28 + *(double *)(object + 0x28);
      stackDouble_20 = stackDouble_20 + *(double *)(object + 0x30);
      Line3D_Draw2(&stackDouble_18,&stackDouble_30,&stackUint_3c,0x3f800000,&stackUint_3c,0x3f800000);
    }
  }
  return 0;
}
