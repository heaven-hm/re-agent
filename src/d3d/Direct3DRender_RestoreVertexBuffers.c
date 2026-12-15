/*
 * Project I.G.I. (2000) - decompiled function 0049BD30
 *
 * Name      : Direct3DRender_RestoreVertexBuffers
 * Module    : d3d
 * Signature : void Direct3DRender_RestoreVertexBuffers(void)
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

void Direct3DRender_RestoreVertexBuffers(void)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  int32_t *pointerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  uint32_t *unsignedPointer7;
  uint32_t *unsignedPointer8;
  uint32_t *unsignedPointer9;
  int32_t stackIntegerValue_8;
  int32_t stackIntegerValue_4;

  stackIntegerValue_8 = 0;
  if (0 < globalData_0072350c) {
    unsignedPointer7 = &globalData_007ac0a0;
    do {
      (**(CodePointer **)(*(int32_t *)*unsignedPointer7 + 8))((int32_t *)*unsignedPointer7);
      pointerValue3 = globalData_005ca110;
      *unsignedPointer7 = 0;
      (**(CodePointer **)(*pointerValue3 + 0x14))(pointerValue3,unsignedPointer7 + 1,unsignedPointer7,0);
      unsignedPointer1 = (uint32_t *)unsignedPointer7[6];
      for (unsignedPointer2 = *(uint32_t **)unsignedPointer7[6]; unsignedPointer2 != (uint32_t *)0x0;
          unsignedPointer2 = (uint32_t *)*unsignedPointer2) {
        integerValue4 = (**(CodePointer **)(**(int32_t **)unsignedPointer1[4] + 0xc))(*(int32_t **)unsignedPointer1[4],0x20,&stackIntegerValue_4,0);
        if (integerValue4 == 0) {
          unsignedValue5 = (uint32_t)*(uint16_t *)((int32_t)unsignedPointer1 + 0xe) * unsignedPointer7[5];
          unsignedPointer8 = (uint32_t *)unsignedPointer1[5];
          unsignedPointer9 = (uint32_t *)((uint32_t)*(uint16_t *)(unsignedPointer1 + 3) * unsignedPointer7[5] + stackIntegerValue_4);
          for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
            *unsignedPointer9 = *unsignedPointer8;
            unsignedPointer8 = unsignedPointer8 + 1;
            unsignedPointer9 = unsignedPointer9 + 1;
          }
          for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
            *(uint8_t *)unsignedPointer9 = *(uint8_t *)unsignedPointer8;
            unsignedPointer8 = (uint32_t *)((int32_t)unsignedPointer8 + 1);
            unsignedPointer9 = (uint32_t *)((int32_t)unsignedPointer9 + 1);
          }
          (**(CodePointer **)(**(int32_t **)unsignedPointer1[4] + 0x10))(*(int32_t **)unsignedPointer1[4]);
        }
        unsignedPointer1 = unsignedPointer2;
      }
      stackIntegerValue_8 = stackIntegerValue_8 + 1;
      unsignedPointer7 = unsignedPointer7 + 9;
    } while (stackIntegerValue_8 < globalData_0072350c);
  }
  return;
}
