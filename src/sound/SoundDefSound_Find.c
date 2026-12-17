/*
 * Project I.G.I. (2000) - decompiled function 004E8AA0
 *
 * Name      : SoundDefSound_Find
 * Module    : sound
 * Signature : void SoundDefSound_Find(SoundDefSound * s, SoundFindArg * a)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDefSound_Find(SoundDefSound * s, SoundFindArg * a)
{
  rt_native_method_enter(0x004E8AA0u, "SoundDefSound_Find", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(s)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(a)));
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((s)))));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(a));
  uint8_t byteValue1;
  uint8_t * bytePtr2;
  int32_t intValue3;
  uint8_t * bytePtr4;
  bool byteValue5;

  if (valueA[1] == 0) {
    bytePtr2 = ((uint8_t *)igi_ptr((uintptr_t)(*valueA)));
    bytePtr4 = ((uint8_t *)igi_ptr((uintptr_t)((text + 0xdf))));
    do {
      byteValue1 = *bytePtr2;
      byteValue5 = byteValue1 < *bytePtr4;
      if (byteValue1 != *bytePtr4) {
label_004e8ae3:
        intValue3 = (1 - (uint32_t)byteValue5) - (uint32_t)(byteValue5 != 0);
        goto label_004e8ae8;
      }
      if (byteValue1 == 0) break;
      byteValue1 = bytePtr2[1];
      byteValue5 = byteValue1 < bytePtr4[1];
      if (byteValue1 != bytePtr4[1]) goto label_004e8ae3;
      bytePtr2 = bytePtr2 + 2;
      bytePtr4 = bytePtr4 + 2;
    } while (byteValue1 != 0);
    intValue3 = 0;
label_004e8ae8:
    if (intValue3 == 0) {
      valueA[1] = text;
    }
  }
  return;

}
