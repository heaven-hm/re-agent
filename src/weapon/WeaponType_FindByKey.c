/*
 * Project I.G.I. (2000) - decompiled function 00413C00
 *
 * Name      : WeaponType_FindByKey
 * Module    : weapon
 * Signature : WeaponType * WeaponType_FindByKey(const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

WeaponType * WeaponType_FindByKey(const char * text)
{
  uint8_t * key = (uint8_t *)igi_ptr((uintptr_t)(text));
  uint8_t byteValue1;
  int32_t count;
  int32_t get;
  uint8_t * bytePtr4;
  int32_t intValue5;
  int32_t intValue6;
  uint8_t * bytePtr7;
  bool byteValue8;

  count = WeaponType_GetCount();
  intValue6 = 0;
  if (0 < count) {
    do {
      get = WeaponType_Get((int)(intValue6));
      bytePtr4 = (uint8_t *)(get + 0x61c);
      bytePtr7 = key;
      do {
        byteValue1 = *bytePtr4;
        byteValue8 = byteValue1 < *bytePtr7;
        if (byteValue1 != *bytePtr7) {
label_00413c4f:
          intValue5 = (1 - (uint32_t)byteValue8) - (uint32_t)(byteValue8 != 0);
          goto label_00413c54;
        }
        if (byteValue1 == 0) break;
        byteValue1 = bytePtr4[1];
        byteValue8 = byteValue1 < bytePtr7[1];
        if (byteValue1 != bytePtr7[1]) goto label_00413c4f;
        bytePtr4 = bytePtr4 + 2;
        bytePtr7 = bytePtr7 + 2;
      } while (byteValue1 != 0);
      intValue5 = 0;
label_00413c54:
      if (intValue5 == 0) {
        return (WeaponType *)igi_guest_ptr((uint32_t)(get));
      }
      intValue6 = intValue6 + 1;
    } while (intValue6 < count);
  }
  return (WeaponType *)igi_guest_ptr((uint32_t)(0));

}
