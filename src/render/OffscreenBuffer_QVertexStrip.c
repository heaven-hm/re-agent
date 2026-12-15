/*
 * Project I.G.I. (2000) - decompiled function 0050EC40
 *
 * Name      : OffscreenBuffer_QVertexStrip
 * Module    : render
 * Signature : void OffscreenBuffer_QVertexStrip(int32_t parameter1)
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

void OffscreenBuffer_QVertexStrip(int32_t parameter1)
{
  uint32_t unsignedValue1;
  uint8_t *unsignedPointer2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;
  uint8_t stackArray_84 [132];

  unsignedPointer2 = stackArray_84;
  if (*(int32_t *)(parameter1 + 0xc) != 2) {
    Error_Show(string_Strip_length_not_supported_0054eb3c);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if (-1 < *(int32_t *)(parameter1 + 8)) {
    unsignedPointer2 = (uint8_t *)Frame_Alloc(0x84);
  }
  if (unsignedPointer2 != (uint8_t *)0x0) {
    *(uint32_t *)(unsignedPointer2 + 4) = globalData_0054e890;
    *(uint32_t *)(unsignedPointer2 + 0x3c) = *(uint32_t *)(parameter1 + 4);
    if (globalData_00a84a50 == (uint32_t *)0x0) {
      *(uint16_t *)(unsignedPointer2 + 0x42) = 0;
    }
    else {
      unsignedPointer4 = globalData_00a84a50;
      unsignedPointer5 = (uint32_t *)(unsignedPointer2 + 0xc);
      for (integerValue3 = 9; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
        *unsignedPointer5 = *unsignedPointer4;
        unsignedPointer4 = unsignedPointer4 + 1;
        unsignedPointer5 = unsignedPointer5 + 1;
      }
      *(uint16_t *)(unsignedPointer2 + 0x42) = 1;
    }
    if (globalData_00a84a58 == (uint32_t *)0x0) {
      *(uint16_t *)(unsignedPointer2 + 0x40) = 0;
    }
    else {
      *(uint32_t *)(unsignedPointer2 + 0x30) = *globalData_00a84a58;
      *(uint32_t *)(unsignedPointer2 + 0x34) = globalData_00a84a58[1];
      unsignedValue1 = globalData_00a84a58[2];
      *(uint16_t *)(unsignedPointer2 + 0x40) = 1;
      *(uint32_t *)(unsignedPointer2 + 0x38) = unsignedValue1;
    }
    *(uint32_t *)(unsignedPointer2 + 0x44) = *(uint32_t *)(*(int32_t *)(parameter1 + 0x10) + 0xc);
    *(uint32_t *)(unsignedPointer2 + 0x48) = *(uint32_t *)(*(int32_t *)(parameter1 + 0x10) + 0x10);
    *(uint32_t *)(unsignedPointer2 + 100) = *(uint32_t *)(*(int32_t *)(parameter1 + 0x10) + 0x30);
    *(uint32_t *)(unsignedPointer2 + 0x68) = *(uint32_t *)(*(int32_t *)(parameter1 + 0x10) + 0x34);
    *(uint32_t *)(unsignedPointer2 + 0x4c) = **(uint32_t **)(parameter1 + 0x10);
    *(uint32_t *)(unsignedPointer2 + 0x50) = *(uint32_t *)(*(int32_t *)(parameter1 + 0x10) + 4);
    *(uint32_t *)(unsignedPointer2 + 0x58) = *(uint32_t *)(*(int32_t *)(parameter1 + 0x10) + 0x18);
    *(uint32_t *)(unsignedPointer2 + 0x5c) = *(uint32_t *)(*(int32_t *)(parameter1 + 0x10) + 0x1c);
    *(uint32_t *)(unsignedPointer2 + 0x60) = *(uint32_t *)(*(int32_t *)(parameter1 + 0x10) + 0x20);
    *(uint32_t *)(unsignedPointer2 + 0x6c) = **(uint32_t **)(parameter1 + 0x10);
    *(uint32_t *)(unsignedPointer2 + 0x70) = *(uint32_t *)(*(int32_t *)(parameter1 + 0x10) + 4);
    if ((*(uint32_t *)(unsignedPointer2 + 0x3c) & 0x80000) == 0) {
      *(uint32_t *)(unsignedPointer2 + 0x54) = 0x3f800000;
    }
    else {
      *(uint32_t *)(unsignedPointer2 + 0x54) = *(uint32_t *)(*(int32_t *)(parameter1 + 0x10) + 0x14);
    }
    if (-1 < *(int32_t *)(parameter1 + 8)) {
      RenderQueue_Add(*(int32_t *)(parameter1 + 8),unsignedPointer2);
      return;
    }
    Primitive_Draw();
  }
  return;
}
