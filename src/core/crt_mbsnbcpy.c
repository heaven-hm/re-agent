/*
 * Project I.G.I. (2000) - decompiled function 00516F14
 *
 * Name      : crt_mbsnbcpy
 * Module    : core
 * Signature : uint8_t * crt_mbsnbcpy(uint8_t * destination, uint8_t * source, size_t num)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint8_t * crt_mbsnbcpy(uint8_t * destination, uint8_t * source, size_t num)
{
  uint8_t byteValue1;
  uint8_t byteValue2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  uint8_t * bytePtr5;
  uint8_t * bytePtr6;

  if (globalData_00c3221c == 0) {
    destination = (uint8_t *)Crt_StringCopyBounded((char *)destination,(char *)source,num);
  }
  else {
    uintValue4 = 0;
    bytePtr6 = destination;
    if (num != 0) {
      bytePtr5 = destination;
      do {
        byteValue1 = *source;
        uintValue4 = num - 1;
        byteValue2 = *(uint8_t *)((int32_t)&globalData_00c32320 + byteValue1 + 1);
        *bytePtr5 = byteValue1;
        if ((byteValue2 & 4) == 0) {
          bytePtr6 = bytePtr5 + 1;
          source = source + 1;
          if (byteValue1 == 0) goto label_00516f7d;
        }
        else {
          bytePtr6 = bytePtr5 + 1;
          if (uintValue4 == 0) {
            *bytePtr5 = 0;
            goto label_00516f7d;
          }
          byteValue1 = source[1];
          uintValue4 = num - 2;
          *bytePtr6 = byteValue1;
          bytePtr6 = bytePtr5 + 2;
          source = source + 2;
          if (byteValue1 == 0) {
            *bytePtr5 = 0;
            goto label_00516f7d;
          }
        }
        num = uintValue4;
        bytePtr5 = bytePtr6;
      } while (uintValue4 != 0);
      uintValue4 = 0;
    }
label_00516f7d:
    if (uintValue4 != 0) {
      for (uintValue3 = uintValue4 >> 2; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
        bytePtr6[0] = 0;
        bytePtr6[1] = 0;
        bytePtr6[2] = 0;
        bytePtr6[3] = 0;
        bytePtr6 = bytePtr6 + 4;
      }
      for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
        *bytePtr6 = 0;
        bytePtr6 = bytePtr6 + 1;
      }
    }
  }
  return destination;
}
