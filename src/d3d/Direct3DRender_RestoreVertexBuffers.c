/*
 * Project I.G.I. (2000) - decompiled function 0049BD30
 *
 * Name      : Direct3DRender_RestoreVertexBuffers
 * Module    : d3d
 * Signature : uint32_t Direct3DRender_RestoreVertexBuffers(void)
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

uint32_t Direct3DRender_RestoreVertexBuffers(void)
{
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  int32_t * ptrVal3;
  int32_t intValue4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  uint32_t * uintPtr7;
  uint32_t * uintPtr8;
  uint32_t * uintPtr9;
  int32_t stackInt_8;
  int32_t stackInt_4;

  stackInt_8 = 0;
  if (0 < globalData_0072350c) {
    uintPtr7 = &globalData_007ac0a0;
    do {
      (**(CodePointer **)(*(int32_t *)*uintPtr7 + 8))((int32_t *)*uintPtr7);
      ptrVal3 = globalData_005ca110;
      *uintPtr7 = 0;
      (**(CodePointer **)(*ptrVal3 + 0x14))(ptrVal3,uintPtr7 + 1,uintPtr7,0);
      uintPtr1 = (uint32_t *)uintPtr7[6];
      for (uintPtr2 = *(uint32_t **)uintPtr7[6]; uintPtr2 != (uint32_t *)0x0;
          uintPtr2 = (uint32_t *)*uintPtr2) {
        intValue4 = (**(CodePointer **)(**(int32_t **)uintPtr1[4] + 0xc))(*(int32_t **)uintPtr1[4],0x20,&stackInt_4,0);
        if (intValue4 == 0) {
          uintValue5 = (uint32_t)*(uint16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr1 + 0xe)) * uintPtr7[5];
          uintPtr8 = (uint32_t *)uintPtr1[5];
          uintPtr9 = (uint32_t *)((uint32_t)*(uint16_t *)(uintPtr1 + 3) * uintPtr7[5] + stackInt_4);
          for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
            *uintPtr9 = *uintPtr8;
            uintPtr8 = uintPtr8 + 1;
            uintPtr9 = uintPtr9 + 1;
          }
          for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
            *(uint8_t *)uintPtr9 = *(uint8_t *)uintPtr8;
            uintPtr8 = (uint32_t *)((int32_t)uintPtr8 + 1);
            uintPtr9 = (uint32_t *)((int32_t)uintPtr9 + 1);
          }
          (**(CodePointer **)(**(int32_t **)uintPtr1[4] + 0x10))(*(int32_t **)uintPtr1[4]);
        }
        uintPtr1 = uintPtr2;
      }
      stackInt_8 = stackInt_8 + 1;
      uintPtr7 = uintPtr7 + 9;
    } while (stackInt_8 < globalData_0072350c);
  }
  return 0;
}
