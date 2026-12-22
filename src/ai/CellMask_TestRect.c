/*
 * Project I.G.I. (2000) - decompiled function 004E5BA0
 *
 * Name      : CellMask_TestRect
 * Module    : ai
 * Signature : int CellMask_TestRect(CellMask * cellMask, float floatValue, float floatValue2, float floatValue3, float floatValue4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

int CellMask_TestRect(CellMask * cellMask, float floatValue, float floatValue2, float floatValue3, float floatValue4)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(cellMask));
  double coordX = (double)(floatValue);
  double coordY = (double)(floatValue2);
  double weight = (double)(floatValue3);
  double human = (double)(floatValue4);
  int32_t intValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  int32_t intValue4;
  int32_t intValue5;
  uint32_t uintValue6;
  uint32_t localVar_8;

  localVar_8 = (uint32_t)(int64_t)ROUND(coordX);
  uintValue6 = localVar_8;
  intValue1 = *(int32_t *)(matrix + 8);
  localVar_8 = (uint32_t)(int64_t)ROUND(coordY);
  uintValue2 = localVar_8;
  localVar_8 = (uint32_t)(int64_t)ROUND(coordX + weight);
  intValue5 = (localVar_8 - uintValue6) + 1;
  localVar_8 = (uint32_t)(int64_t)ROUND(coordY + human);
  intValue4 = (localVar_8 - uintValue2) + 1;
  if ((int32_t)uintValue6 < intValue1) {
    if ((int32_t)uintValue6 < 0) {
      intValue5 = intValue5 + uintValue6;
      if (intValue5 < 1) {
        return (int)(0);
      }
      uintValue6 = 0;
    }
    if ((int32_t)uintValue2 < intValue1) {
      if ((int32_t)uintValue2 < 0) {
        intValue4 = intValue4 + uintValue2;
        if (intValue4 < 1) {
          return (int)(0);
        }
        uintValue2 = 0;
      }
      if (intValue1 < (int32_t)(intValue5 + uintValue6)) {
        intValue5 = intValue1 - uintValue6;
      }
      if (intValue1 < (int32_t)(intValue4 + uintValue2)) {
        intValue4 = intValue1 - uintValue2;
      }
      if ((int32_t)uintValue2 < (int32_t)(intValue4 + uintValue2)) {
        coordX = (float)uintValue2;
        do {
          if ((int32_t)uintValue6 < (int32_t)(intValue5 + uintValue6)) {
            uintValue3 = uintValue6;
            do {
              if ((*(uint8_t *)(uintptr_t)(int64_t)((((int32_t)((uintValue3 & 0xfffffff8) +
                                   ((int32_t)coordX << ((uint8_t)*(uint32_t *)(matrix + 4) & 0x1f))) >>
                             3) + 0xc + matrix)) >> ((uint8_t)uintValue3 & 7) & 1) != 0) {
                return (int)(1);
              }
              uintValue3 = uintValue3 + 1;
            } while ((int32_t)uintValue3 < (int32_t)(intValue5 + uintValue6));
          }
          coordX = (float)((int32_t)coordX + 1);
        } while ((int32_t)coordX < (int32_t)(intValue4 + uintValue2));
      }
    }
  }
  return (int)(0);

}
