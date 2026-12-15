/*
 * Project I.G.I. (2000) - decompiled function 0047B190
 *
 * Name      : GunShot_AddBullet
 * Module    : weapon
 * Signature : void GunShot_AddBullet(int32_t parameter1,int32_t *parameter2,int32_t *parameter3,int32_t parameter4,int32_t parameter5,int32_t parameter6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShot_AddBullet(int32_t parameter1,int32_t *parameter2,int32_t *parameter3,int32_t parameter4,int32_t parameter5,int32_t parameter6)
{
  float floatValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t *pointerValue4;
  int32_t integerValue5;
  int32_t *pointerValue6;

  if (0xe < *(int32_t *)(parameter1 + 0x94)) {
    *(int32_t *)(parameter1 + 0x90) = *(int32_t *)(parameter1 + 0x90) + 1;
    return;
  }
  integerValue5 = 0;
  floatValue1 = *(float *)(parameter4 + 0x650);
  integerValue2 = *(int32_t *)(parameter4 + 0x658);
  integerValue3 = *(int32_t *)(parameter4 + 0x654);
  pointerValue6 = (int32_t *)(parameter1 + 0xe0);
  do {
    pointerValue4 = pointerValue6;
    if (*pointerValue4 == 0) break;
    integerValue5 = integerValue5 + 1;
    pointerValue6 = pointerValue4 + 0x12;
  } while (integerValue5 < 0xf);
  *(int32_t **)(parameter1 + 0xa4 + *(int32_t *)(parameter1 + 0x94) * 4) = pointerValue4;
  *pointerValue4 = 1;
  pointerValue6 = pointerValue4 + 2;
  for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *pointerValue6 = *parameter2;
    parameter2 = parameter2 + 1;
    pointerValue6 = pointerValue6 + 1;
  }
  pointerValue4[8] = *parameter3;
  pointerValue4[9] = parameter3[1];
  integerValue5 = parameter3[2];
  *(uint8_t *)(pointerValue4 + 0x10) = 0;
  pointerValue4[10] = integerValue5;
  pointerValue4[0xe] = integerValue3;
  pointerValue4[0xd] = (int32_t)(floatValue1 * 4096.0);
  pointerValue4[0xf] = integerValue2;
  pointerValue4[0x11] = parameter6;
  *(uint8_t *)((int32_t)pointerValue4 + 0x41) = 0;
  pointerValue4[0xb] = parameter4;
  pointerValue4[0xc] = parameter5;
  *(int32_t *)(parameter1 + 0x94) = *(int32_t *)(parameter1 + 0x94) + 1;
  *(int32_t *)(parameter1 + 0x90) = *(int32_t *)(parameter1 + 0x90) + 1;
  return;
}
