/*
 * Project I.G.I. (2000) - decompiled function 0050E730
 *
 * Name      : D3DQVertex_EmitTriangle
 * Module    : core
 * Signature : void D3DQVertex_EmitTriangle(ClipVert ** clipVertPtr, QVertexStrip * qVertexStrip)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DQVertex_EmitTriangle(ClipVert ** clipVertPtr, QVertexStrip * qVertexStrip)
{
  int32_t * vector = (int32_t *)igi_ptr((uintptr_t)(clipVertPtr));
  int32_t text = (int32_t)igi_guest_addr((const void *)(qVertexStrip));
  int32_t intValue1;
  int32_t intValue2;

  intValue1 = 0;
  do {
    *(uint32_t *)(*(int32_t *)(text + 0x10) + intValue1) = *(uint32_t *)*vector;
    *(uint32_t *)(*(int32_t *)(text + 0x10) + 4 + intValue1) = *(uint32_t *)(*vector + 4);
    *(float *)(*(int32_t *)(text + 0x10) + 8 + intValue1) = 1.0 / *(float *)(*vector + 8);
    intValue2 = *(int32_t *)(text + 0x10) + intValue1;
    *(float *)(intValue2 + 0xc) = *(float *)(intValue2 + 8) * *(float *)(*vector + 0xc);
    intValue2 = *(int32_t *)(text + 0x10) + intValue1;
    *(float *)(intValue2 + 0x10) = *(float *)(intValue2 + 8) * *(float *)(*vector + 0x10);
    intValue2 = *(int32_t *)(text + 0x10) + intValue1;
    *(float *)(intValue2 + 0x14) = *(float *)(intValue2 + 8) * *(float *)(*vector + 0x14);
    intValue2 = *(int32_t *)(text + 0x10) + intValue1;
    *(float *)(intValue2 + 0x18) = *(float *)(intValue2 + 8) * *(float *)(*vector + 0x18);
    intValue2 = *(int32_t *)(text + 0x10) + intValue1;
    *(float *)(intValue2 + 0x1c) = *(float *)(intValue2 + 8) * *(float *)(*vector + 0x1c);
    intValue2 = *(int32_t *)(text + 0x10) + intValue1;
    intValue1 = intValue1 + 0x24;
    *(float *)(intValue2 + 0x20) = *(float *)(intValue2 + 8) * *(float *)(*vector + 0x20);
    vector = vector + 1;
  } while (intValue1 < 0x6c);
  D3DQVertex_Emit((QVertexStrip *)(uintptr_t)(text));
  return;

}
