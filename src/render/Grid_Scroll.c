/*
 * Project I.G.I. (2000) - decompiled function 004B7850
 *
 * Name      : Grid_Scroll
 * Module    : render
 * Signature : void Grid_Scroll(uint32_t *parameter1,int32_t parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Grid_Scroll(uint32_t *parameter1,int32_t parameter2)
{
  int16_t *shortPointer1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  int32_t localValue_8;
  uint32_t localValue_4;

  integerValue2 = (int32_t)parameter1;
  unsignedValue5 = (uint32_t)*(int16_t *)((int32_t)parameter1 + 4);
  unsignedPointer7 = (uint32_t *)((int32_t)parameter1 + 0x10);
  if (0 < parameter2) {
    shortPointer1 = (int16_t *)((int32_t)parameter1 + 6);
    integerValue6 = 0;
    parameter1 = unsignedPointer7;
    if (0 < *shortPointer1 - parameter2) {
      localValue_8 = parameter2 * 2;
      parameter1 = (uint32_t *)(unsignedValue5 * parameter2 + (int32_t)unsignedPointer7);
      do {
        *(uint16_t *)(*(int32_t *)(integerValue2 + 0xc) + integerValue6 * 2) =
             *(uint16_t *)(localValue_8 + *(int32_t *)(integerValue2 + 0xc));
        if (0 < (int32_t)unsignedValue5) {
          unsignedPointer3 = unsignedPointer7;
          localValue_4 = unsignedValue5;
          do {
            *(uint8_t *)unsignedPointer3 = *(uint8_t *)(((int32_t)parameter1 - (int32_t)unsignedPointer7) + (int32_t)unsignedPointer3);
            unsignedPointer3 = (uint32_t *)((int32_t)unsignedPointer3 + 1);
            localValue_4 = localValue_4 - 1;
          } while (localValue_4 != 0);
        }
        unsignedPointer7 = (uint32_t *)((int32_t)unsignedPointer7 + unsignedValue5);
        parameter1 = (uint32_t *)((int32_t)parameter1 + unsignedValue5);
        integerValue6 = integerValue6 + 1;
        localValue_8 = localValue_8 + 2;
      } while (integerValue6 < *(int16_t *)(integerValue2 + 6) - parameter2);
      parameter1 = unsignedPointer7;
    }
    if (integerValue6 < *(int16_t *)(integerValue2 + 6)) {
      do {
        *(uint16_t *)(*(int32_t *)(integerValue2 + 0xc) + integerValue6 * 2) = 0;
        if (0 < (int32_t)unsignedValue5) {
          unsignedPointer7 = parameter1;
          for (unsignedValue4 = unsignedValue5 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
            *unsignedPointer7 = 0;
            unsignedPointer7 = unsignedPointer7 + 1;
          }
          for (unsignedValue4 = unsignedValue5 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
            *(uint8_t *)unsignedPointer7 = 0;
            unsignedPointer7 = (uint32_t *)((int32_t)unsignedPointer7 + 1);
          }
        }
        parameter1 = (uint32_t *)((int32_t)parameter1 + unsignedValue5);
        integerValue6 = integerValue6 + 1;
      } while (integerValue6 < *(int16_t *)(integerValue2 + 6));
    }
  }
  return;
}
