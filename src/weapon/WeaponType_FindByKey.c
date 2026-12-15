/*
 * Project I.G.I. (2000) - decompiled function 00413C00
 *
 * Name      : WeaponType_FindByKey
 * Module    : weapon
 * Signature : int32_t WeaponType_FindByKey(uint8_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

int32_t WeaponType_FindByKey(uint8_t *parameter1)
{
  uint8_t byteValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint8_t *bytePointer4;
  int32_t integerValue5;
  int32_t integerValue6;
  uint8_t *bytePointer7;
  bool byteValue8;

  integerValue2 = WeaponType_GetCount();
  integerValue6 = 0;
  if (0 < integerValue2) {
    do {
      integerValue3 = WeaponType_Get(integerValue6);
      bytePointer4 = (uint8_t *)(integerValue3 + 0x61c);
      bytePointer7 = parameter1;
      do {
        byteValue1 = *bytePointer4;
        byteValue8 = byteValue1 < *bytePointer7;
        if (byteValue1 != *bytePointer7) {
label_00413c4f:
          integerValue5 = (1 - (uint32_t)byteValue8) - (uint32_t)(byteValue8 != 0);
          goto label_00413c54;
        }
        if (byteValue1 == 0) break;
        byteValue1 = bytePointer4[1];
        byteValue8 = byteValue1 < bytePointer7[1];
        if (byteValue1 != bytePointer7[1]) goto label_00413c4f;
        bytePointer4 = bytePointer4 + 2;
        bytePointer7 = bytePointer7 + 2;
      } while (byteValue1 != 0);
      integerValue5 = 0;
label_00413c54:
      if (integerValue5 == 0) {
        return integerValue3;
      }
      integerValue6 = integerValue6 + 1;
    } while (integerValue6 < integerValue2);
  }
  return 0;
}
