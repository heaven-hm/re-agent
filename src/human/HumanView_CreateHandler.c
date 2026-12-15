/*
 * Project I.G.I. (2000) - decompiled function 004643A0
 *
 * Name      : HumanView_CreateHandler
 * Module    : human
 * Signature : void HumanView_CreateHandler(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanView_CreateHandler(int32_t parameter1)
{
  long double floatValue1;

  *(uint8_t *)(parameter1 + 0xd8) = 0;
  *(uint8_t *)(parameter1 + 0xd9) = 0;
  HumanView_ClearAngles(parameter1);
  *(uint32_t *)(parameter1 + 0x180) = 0;
  *(uint32_t *)(parameter1 + 0x188) = 0;
  *(uint32_t *)(parameter1 + 400) = 0;
  *(uint8_t *)(parameter1 + 0x138) = 0;
  *(uint8_t *)(parameter1 + 0x139) = 1;
  *(uint8_t *)(parameter1 + 0x13a) = 0;
  *(uint32_t *)(parameter1 + 0x184) = 0;
  *(uint32_t *)(parameter1 + 0x18c) = 0;
  *(uint32_t *)(parameter1 + 0x194) = 0;
  *(uint8_t *)(parameter1 + 0x198) = 0;
  *(uint32_t *)(parameter1 + 0x19c) = 0;
  *(uint32_t *)(parameter1 + 0x1a0) = 0;
  *(uint32_t *)(parameter1 + 0x1a4) = 0;
  *(uint32_t *)(parameter1 + 0x1a8) = 0;
  *(uint32_t *)(parameter1 + 0x1ac) = 0;
  *(uint32_t *)(parameter1 + 0x1b0) = 0;
  *(uint32_t *)(parameter1 + 0x1b4) = 0;
  *(uint32_t *)(parameter1 + 0x1c4) = 0;
  HumanView_ClearWeaponAngles(parameter1);
  floatValue1 = (long double)fptan((long double)0.7853981852531433);
  *(uint32_t *)(parameter1 + 0x1ec) = 0;
  *(uint32_t *)(parameter1 + 0x20c) = 0xffffffff;
  *(uint32_t *)(parameter1 + 800) = 0;
  *(uint32_t *)(parameter1 + 0x324) = 0;
  *(float *)(parameter1 + 0x1e4) = (float)floatValue1;
  floatValue1 = (long double)fptan((long double)0.5235987901687622);
  *(float *)(parameter1 + 0x1e8) = (float)floatValue1;
  return;
}
