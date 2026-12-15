/*
 * Project I.G.I. (2000) - decompiled function 0050EC40
 *
 * Name      : OffscreenBuffer_QVertexStrip
 * Module    : render
 * Signature : uint32_t OffscreenBuffer_QVertexStrip(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t OffscreenBuffer_QVertexStrip(int32_t arg1)
{
  uint32_t uVal1;
  uint8_t * uPtr2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;
  uint8_t stackArr_84 [132];

  uPtr2 = stackArr_84;
  if (*(int32_t *)(arg1 + 0xc) != 2) {
    Error_Show(string_Strip_length_not_supported_0054eb3c);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if (-1 < *(int32_t *)(arg1 + 8)) {
    uPtr2 = (uint8_t *)Frame_Alloc(0x84);
  }
  if (uPtr2 != (uint8_t *)0x0) {
    *(uint32_t *)(uPtr2 + 4) = globalData_0054e890;
    *(uint32_t *)(uPtr2 + 0x3c) = *(uint32_t *)(arg1 + 4);
    if (globalData_00a84a50 == (uint32_t *)0x0) {
      *(uint16_t *)(uPtr2 + 0x42) = 0;
    }
    else {
      uPtr4 = globalData_00a84a50;
      uPtr5 = (uint32_t *)(uPtr2 + 0xc);
      for (iVal3 = 9; iVal3 != 0; iVal3 = iVal3 + -1) {
        *uPtr5 = *uPtr4;
        uPtr4 = uPtr4 + 1;
        uPtr5 = uPtr5 + 1;
      }
      *(uint16_t *)(uPtr2 + 0x42) = 1;
    }
    if (globalData_00a84a58 == (uint32_t *)0x0) {
      *(uint16_t *)(uPtr2 + 0x40) = 0;
    }
    else {
      *(uint32_t *)(uPtr2 + 0x30) = *globalData_00a84a58;
      *(uint32_t *)(uPtr2 + 0x34) = globalData_00a84a58[1];
      uVal1 = globalData_00a84a58[2];
      *(uint16_t *)(uPtr2 + 0x40) = 1;
      *(uint32_t *)(uPtr2 + 0x38) = uVal1;
    }
    *(uint32_t *)(uPtr2 + 0x44) = *(uint32_t *)(*(int32_t *)(arg1 + 0x10) + 0xc);
    *(uint32_t *)(uPtr2 + 0x48) = *(uint32_t *)(*(int32_t *)(arg1 + 0x10) + 0x10);
    *(uint32_t *)(uPtr2 + 100) = *(uint32_t *)(*(int32_t *)(arg1 + 0x10) + 0x30);
    *(uint32_t *)(uPtr2 + 0x68) = *(uint32_t *)(*(int32_t *)(arg1 + 0x10) + 0x34);
    *(uint32_t *)(uPtr2 + 0x4c) = **(uint32_t **)(arg1 + 0x10);
    *(uint32_t *)(uPtr2 + 0x50) = *(uint32_t *)(*(int32_t *)(arg1 + 0x10) + 4);
    *(uint32_t *)(uPtr2 + 0x58) = *(uint32_t *)(*(int32_t *)(arg1 + 0x10) + 0x18);
    *(uint32_t *)(uPtr2 + 0x5c) = *(uint32_t *)(*(int32_t *)(arg1 + 0x10) + 0x1c);
    *(uint32_t *)(uPtr2 + 0x60) = *(uint32_t *)(*(int32_t *)(arg1 + 0x10) + 0x20);
    *(uint32_t *)(uPtr2 + 0x6c) = **(uint32_t **)(arg1 + 0x10);
    *(uint32_t *)(uPtr2 + 0x70) = *(uint32_t *)(*(int32_t *)(arg1 + 0x10) + 4);
    if ((*(uint32_t *)(uPtr2 + 0x3c) & 0x80000) == 0) {
      *(uint32_t *)(uPtr2 + 0x54) = 0x3f800000;
    }
    else {
      *(uint32_t *)(uPtr2 + 0x54) = *(uint32_t *)(*(int32_t *)(arg1 + 0x10) + 0x14);
    }
    if (-1 < *(int32_t *)(arg1 + 8)) {
      RenderQueue_Add(*(int32_t *)(arg1 + 8),uPtr2);
      return;
    }
    Primitive_Draw();
  }
  return;
}
