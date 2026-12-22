/*
 * Project I.G.I. (2000) - decompiled function 0050EC40
 *
 * Name      : OffscreenBuffer_QVertexStrip
 * Module    : render
 * Signature : void OffscreenBuffer_QVertexStrip(QVertexStrip * qVertexStrip)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void OffscreenBuffer_QVertexStrip(QVertexStrip * qVertexStrip)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(qVertexStrip));
  uint32_t uintValue1;
  uint8_t * alloc;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  uint8_t stackBytes_84 [132];

  alloc = stackBytes_84;
  if (*(int32_t *)(text + 0xc) != 2) {
    Error_Show((const char *)(uintptr_t)(string_Strip_length_not_supported_0054eb3c));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if (-1 < *(int32_t *)(text + 8)) {
    alloc = (uint8_t *)Frame_Alloc((int)(0x84));
  }
  if (alloc != (uint8_t *)0x0) {
    *(uint32_t *)(alloc + 4) = globalData_0054e890;
    *(uint32_t *)(alloc + 0x3c) = *(uint32_t *)(text + 4);
    if (globalData_00a84a50 == (uint32_t *)0x0) {
      *(uint16_t *)(alloc + 0x42) = 0;
    }
    else {
      uintPtr4 = globalData_00a84a50;
      uintPtr5 = (uint32_t *)(alloc + 0xc);
      for (intValue3 = 9; intValue3 != 0; intValue3 = intValue3 + -1) {
        *uintPtr5 = *uintPtr4;
        uintPtr4 = uintPtr4 + 1;
        uintPtr5 = uintPtr5 + 1;
      }
      *(uint16_t *)(alloc + 0x42) = 1;
    }
    if (globalData_00a84a58 == (uint32_t *)0x0) {
      *(uint16_t *)(alloc + 0x40) = 0;
    }
    else {
      *(uint32_t *)(alloc + 0x30) = (*(uint32_t *)igi_ptr((uintptr_t)globalData_00a84a58));
      *(uint32_t *)(alloc + 0x34) = ((uint32_t *)igi_ptr((uintptr_t)globalData_00a84a58))[1];
      uintValue1 = ((uint32_t *)igi_ptr((uintptr_t)globalData_00a84a58))[2];
      *(uint16_t *)(alloc + 0x40) = 1;
      *(uint32_t *)(alloc + 0x38) = uintValue1;
    }
    *(uint32_t *)(alloc + 0x44) = *(uint32_t *)(*(int32_t *)(text + 0x10) + 0xc);
    *(uint32_t *)(alloc + 0x48) = *(uint32_t *)(*(int32_t *)(text + 0x10) + 0x10);
    *(uint32_t *)(alloc + 100) = *(uint32_t *)(*(int32_t *)(text + 0x10) + 0x30);
    *(uint32_t *)(alloc + 0x68) = *(uint32_t *)(*(int32_t *)(text + 0x10) + 0x34);
    *(uint32_t *)(alloc + 0x4c) = **(uint32_t **)(text + 0x10);
    *(uint32_t *)(alloc + 0x50) = *(uint32_t *)(*(int32_t *)(text + 0x10) + 4);
    *(uint32_t *)(alloc + 0x58) = *(uint32_t *)(*(int32_t *)(text + 0x10) + 0x18);
    *(uint32_t *)(alloc + 0x5c) = *(uint32_t *)(*(int32_t *)(text + 0x10) + 0x1c);
    *(uint32_t *)(alloc + 0x60) = *(uint32_t *)(*(int32_t *)(text + 0x10) + 0x20);
    *(uint32_t *)(alloc + 0x6c) = **(uint32_t **)(text + 0x10);
    *(uint32_t *)(alloc + 0x70) = *(uint32_t *)(*(int32_t *)(text + 0x10) + 4);
    if ((*(uint32_t *)(alloc + 0x3c) & 0x80000) == 0) {
      *(uint32_t *)(alloc + 0x54) = 0x3f800000;
    }
    else {
      *(uint32_t *)(alloc + 0x54) = *(uint32_t *)(*(int32_t *)(text + 0x10) + 0x14);
    }
    if (-1 < *(int32_t *)(text + 8)) {
      RenderQueue_Add((int)(*(int32_t *)(text + 8)), (void *)(uintptr_t)(alloc));
      return;
    }
    Primitive_Draw((RenderNode *)(uintptr_t)((RenderNode *)0));
  }
  return;

}
