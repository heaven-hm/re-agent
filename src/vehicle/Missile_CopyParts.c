/*
 * Project I.G.I. (2000) - decompiled function 00429EF0
 *
 * Name      : Missile_CopyParts
 * Module    : vehicle
 * Signature : void Missile_CopyParts(Missile * missile)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Missile_CopyParts(Missile * missile)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(missile));
  uint32_t * uintPtr1;
  int32_t intValue2;
  int32_t intValue3;
  uint32_t * uintPtr4;
  int32_t intValue5;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;

  intValue5 = 0;
  intValue3 = *(int32_t *)(*(int32_t *)(matrix + 0x1b4) + 0x2d4);
  if (0 < *(int32_t *)(intValue3 + 0x28)) {
    uintPtr4 = (uint32_t *)(matrix + 0x748);
    uintPtr1 = (uint32_t *)(intValue3 + 0x2c);
    do {
      intValue5 = intValue5 + 1;
      uintPtr6 = uintPtr1;
      uintPtr7 = uintPtr4;
      for (intValue2 = 7; intValue2 != 0; intValue2 = intValue2 + -1) {
        *uintPtr7 = *uintPtr6;
        uintPtr6 = uintPtr6 + 1;
        uintPtr7 = uintPtr7 + 1;
      }
      uintPtr1 = uintPtr1 + 7;
      uintPtr4 = uintPtr4 + 7;
    } while (intValue5 < *(int32_t *)(intValue3 + 0x28));
  }
  uintPtr1 = (uint32_t *)(matrix + 0x748);
  uintPtr4 = (uint32_t *)(matrix + 0x780);
  for (intValue3 = 7; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr4 = *uintPtr1;
    uintPtr1 = uintPtr1 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  *(uint32_t *)(matrix + 0x794) = *(uint32_t *)(matrix + 0x794) ^ 0x80000000u;
  uintPtr1 = (uint32_t *)(matrix + 0x764);
  uintPtr4 = (uint32_t *)(matrix + 0x79c);
  for (intValue3 = 7; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr4 = *uintPtr1;
    uintPtr1 = uintPtr1 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  *(uint32_t *)(matrix + 0x7b0) = *(uint32_t *)(matrix + 0x7b0) ^ 0x80000000u;
  return;

}
