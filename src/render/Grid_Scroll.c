/*
 * Project I.G.I. (2000) - decompiled function 004B7850
 *
 * Name      : Grid_Scroll
 * Module    : render
 * Signature : void Grid_Scroll(Grid * grid, int intValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Grid_Scroll(Grid * grid, int intValue)
{
  uint32_t * group = (uint32_t *)igi_ptr((uintptr_t)(grid));
  int32_t num = (int32_t)(intValue);
  int16_t * shortPtr1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  int32_t intValue6;
  uint32_t * uintPtr7;
  int32_t localVar_8;
  uint32_t localVar_4;

  intValue2 = (int32_t)group;
  uintValue5 = (uint32_t)*(int16_t *)igi_ptr((uintptr_t)((intptr_t)group + 4));
  uintPtr7 = (uint32_t *)((int32_t)group + 0x10);
  if (0 < num) {
    shortPtr1 = (int16_t *)((int32_t)group + 6);
    intValue6 = 0;
    group = uintPtr7;
    if (0 < *shortPtr1 - num) {
      localVar_8 = num * 2;
      group = (uint32_t *)(uintValue5 * num + (int32_t)uintPtr7);
      do {
        *(uint16_t *)(*(int32_t *)(intValue2 + 0xc) + intValue6 * 2) =
             *(uint16_t *)(localVar_8 + *(int32_t *)(intValue2 + 0xc));
        if (0 < (int32_t)uintValue5) {
          uintPtr3 = uintPtr7;
          localVar_4 = uintValue5;
          do {
            *(uint8_t *)uintPtr3 = *(uint8_t *)igi_ptr((uintptr_t)(((intptr_t)group - (intptr_t)uintPtr7) + (intptr_t)uintPtr3));
            uintPtr3 = (uint32_t *)((int32_t)uintPtr3 + 1);
            localVar_4 = localVar_4 - 1;
          } while (localVar_4 != 0);
        }
        uintPtr7 = (uint32_t *)((int32_t)uintPtr7 + uintValue5);
        group = (uint32_t *)((int32_t)group + uintValue5);
        intValue6 = intValue6 + 1;
        localVar_8 = localVar_8 + 2;
      } while (intValue6 < *(int16_t *)(intValue2 + 6) - num);
      group = uintPtr7;
    }
    if (intValue6 < *(int16_t *)(intValue2 + 6)) {
      do {
        *(uint16_t *)(*(int32_t *)(intValue2 + 0xc) + intValue6 * 2) = 0;
        if (0 < (int32_t)uintValue5) {
          uintPtr7 = group;
          for (uintValue4 = uintValue5 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
            *uintPtr7 = 0;
            uintPtr7 = uintPtr7 + 1;
          }
          for (uintValue4 = uintValue5 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
            *(uint8_t *)uintPtr7 = 0;
            uintPtr7 = (uint32_t *)((int32_t)uintPtr7 + 1);
          }
        }
        group = (uint32_t *)((int32_t)group + uintValue5);
        intValue6 = intValue6 + 1;
      } while (intValue6 < *(int16_t *)(intValue2 + 6));
    }
  }
  return;

}
