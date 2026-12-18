/*
 * Project I.G.I. (2000) - decompiled function 0050E450
 *
 * Name      : D3DQVertex_EmitLine
 * Module    : core
 * Signature : void D3DQVertex_EmitLine(ClipVert ** clipVertPtr, QVertexStrip * qVertexStrip)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DQVertex_EmitLine(ClipVert ** clipVertPtr, QVertexStrip * qVertexStrip)
{
  int32_t * vector = (int32_t *)igi_ptr((uintptr_t)(clipVertPtr));
  int32_t * text = (int32_t *)igi_ptr((uintptr_t)(qVertexStrip));
  int32_t intValue1;
  int32_t intValue2;

  if (*text == 0) {
    *text = 1;
    intValue1 = 0;
    do {
      *(uint32_t *)(intValue1 + text[4]) = *(uint32_t *)*vector;
      *(uint32_t *)(intValue1 + 4 + text[4]) = *(uint32_t *)(*vector + 4);
      *(float *)(intValue1 + 8 + text[4]) = 1.0 / *(float *)(*vector + 8);
      *(float *)(text[4] + intValue1 + 0xc) =
           *(float *)(*vector + 0xc) * *(float *)(text[4] + intValue1 + 8);
      *(float *)(text[4] + intValue1 + 0x10) =
           *(float *)(*vector + 0x10) * *(float *)(text[4] + intValue1 + 8);
      *(float *)(text[4] + intValue1 + 0x14) =
           *(float *)(*vector + 0x14) * *(float *)(text[4] + intValue1 + 8);
      *(float *)(text[4] + intValue1 + 0x18) =
           *(float *)(*vector + 0x18) * *(float *)(text[4] + intValue1 + 8);
      *(float *)(text[4] + intValue1 + 0x1c) =
           *(float *)(*vector + 0x1c) * *(float *)(text[4] + intValue1 + 8);
      intValue2 = text[4] + intValue1;
      intValue1 = intValue1 + 0x24;
      *(float *)(intValue2 + 0x20) = *(float *)(*vector + 0x20) * *(float *)(intValue2 + 8);
      vector = vector + 1;
    } while (intValue1 < 0x48);
    D3DQVertex_Emit((QVertexStrip *)(uintptr_t)(text));
  }
  return;

}
