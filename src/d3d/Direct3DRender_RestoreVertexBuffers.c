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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3DRender_RestoreVertexBuffers(void)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;
  int32_t * ptrVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  uint32_t * uPtr7;
  uint32_t * uPtr8;
  uint32_t * uPtr9;
  int32_t stackI_8;
  int32_t stackI_4;

  stackI_8 = 0;
  if (0 < globalData_0072350c) {
    uPtr7 = &globalData_007ac0a0;
    do {
      (**(CodePointer **)(*(int32_t *)*uPtr7 + 8))((int32_t *)*uPtr7);
      ptrVal3 = globalData_005ca110;
      *uPtr7 = 0;
      (**(CodePointer **)(*ptrVal3 + 0x14))(ptrVal3,uPtr7 + 1,uPtr7,0);
      uPtr1 = (uint32_t *)uPtr7[6];
      for (uPtr2 = *(uint32_t **)uPtr7[6]; uPtr2 != (uint32_t *)0x0;
          uPtr2 = (uint32_t *)*uPtr2) {
        iVal4 = (**(CodePointer **)(**(int32_t **)uPtr1[4] + 0xc))(*(int32_t **)uPtr1[4],0x20,&stackI_4,0);
        if (iVal4 == 0) {
          uVal5 = (uint32_t)*(uint16_t *)((int32_t)uPtr1 + 0xe) * uPtr7[5];
          uPtr8 = (uint32_t *)uPtr1[5];
          uPtr9 = (uint32_t *)((uint32_t)*(uint16_t *)(uPtr1 + 3) * uPtr7[5] + stackI_4);
          for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
            *uPtr9 = *uPtr8;
            uPtr8 = uPtr8 + 1;
            uPtr9 = uPtr9 + 1;
          }
          for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
            *(uint8_t *)uPtr9 = *(uint8_t *)uPtr8;
            uPtr8 = (uint32_t *)((int32_t)uPtr8 + 1);
            uPtr9 = (uint32_t *)((int32_t)uPtr9 + 1);
          }
          (**(CodePointer **)(**(int32_t **)uPtr1[4] + 0x10))(*(int32_t **)uPtr1[4]);
        }
        uPtr1 = uPtr2;
      }
      stackI_8 = stackI_8 + 1;
      uPtr7 = uPtr7 + 9;
    } while (stackI_8 < globalData_0072350c);
  }
  return;
}
