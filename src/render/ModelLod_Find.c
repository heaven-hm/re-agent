/*
 * Project I.G.I. (2000) - decompiled function 004CEE30
 *
 * Name      : ModelLod_Find
 * Module    : render
 * Signature : ModelLod * ModelLod_Find(const char * text)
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

ModelLod * ModelLod_Find(const char * text)
{
  uint8_t * name = (uint8_t *)igi_ptr((uintptr_t)(text));
  uint8_t byteValue1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;
  uint8_t * bytePtr5;
  int32_t intValue6;
  uint8_t * bytePtr7;
  bool byteValue8;

  uintPtr4 = (uint32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00a4ec60));
  uintPtr3 = globalData_00a4ec60;
  do {
    uintPtr2 = uintPtr4;
    if (uintPtr2 == (uint32_t *)0x0) {
      return (ModelLod *)((uint32_t *)0x0);
    }
    uintPtr4 = ((uint32_t *)igi_ptr((uintptr_t)(uintPtr3[10])));
    for (uintPtr3 = *((uint32_t **)igi_ptr((uintptr_t)(uintPtr3[10]))); uintPtr3 != (uint32_t *)0x0;
        uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr3)))) {
      bytePtr7 = ((uint8_t *)igi_ptr((uintptr_t)(uintPtr4[2])));
      bytePtr5 = name;
      do {
        byteValue1 = *bytePtr5;
        byteValue8 = byteValue1 < *bytePtr7;
        if (byteValue1 != *bytePtr7) {
label_004cee74:
          intValue6 = (1 - (uint32_t)byteValue8) - (uint32_t)(byteValue8 != 0);
          goto label_004cee79;
        }
        if (byteValue1 == 0) break;
        byteValue1 = bytePtr5[1];
        byteValue8 = byteValue1 < bytePtr7[1];
        if (byteValue1 != bytePtr7[1]) goto label_004cee74;
        bytePtr5 = bytePtr5 + 2;
        bytePtr7 = bytePtr7 + 2;
      } while (byteValue1 != 0);
      intValue6 = 0;
label_004cee79:
      if (intValue6 == 0) {
        return (ModelLod *)(uintPtr4);
      }
      uintPtr4 = uintPtr3;
    }
    uintPtr4 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr2)));
    uintPtr3 = uintPtr2;
  } while( true );

}
