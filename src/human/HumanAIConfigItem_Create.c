/*
 * Project I.G.I. (2000) - decompiled function 00406B70
 *
 * Name      : HumanAIConfigItem_Create
 * Module    : human
 * Signature : void HumanAIConfigItem_Create(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAIConfigItem_Create(int32_t parameter1,uint32_t *parameter2)
{
  char characterValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  char *codePointer4;
  char *codePointer5;

  if (parameter2 == (uint32_t *)0x0) {
    *(uint8_t *)(parameter1 + 0x128) = 0;
    *(uint8_t *)(parameter1 + 0x28) = 0;
  }
  else {
    unsignedValue2 = 0xffffffff;
    codePointer4 = (char *)parameter2[1];
    do {
      codePointer5 = codePointer4;
      if (unsignedValue2 == 0) break;
      unsignedValue2 = unsignedValue2 - 1;
      codePointer5 = codePointer4 + 1;
      characterValue1 = *codePointer4;
      codePointer4 = codePointer5;
    } while (characterValue1 != '\0');
    unsignedValue2 = ~unsignedValue2;
    codePointer4 = codePointer5 + -unsignedValue2;
    codePointer5 = (char *)(parameter1 + 0x128);
    for (unsignedValue3 = unsignedValue2 >> 2; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
      *(uint32_t *)codePointer5 = *(uint32_t *)codePointer4;
      codePointer4 = codePointer4 + 4;
      codePointer5 = codePointer5 + 4;
    }
    for (unsignedValue2 = unsignedValue2 & 3; unsignedValue2 != 0; unsignedValue2 = unsignedValue2 - 1) {
      *codePointer5 = *codePointer4;
      codePointer4 = codePointer4 + 1;
      codePointer5 = codePointer5 + 1;
    }
    unsignedValue2 = 0xffffffff;
    codePointer4 = (char *)*parameter2;
    do {
      codePointer5 = codePointer4;
      if (unsignedValue2 == 0) break;
      unsignedValue2 = unsignedValue2 - 1;
      codePointer5 = codePointer4 + 1;
      characterValue1 = *codePointer4;
      codePointer4 = codePointer5;
    } while (characterValue1 != '\0');
    unsignedValue2 = ~unsignedValue2;
    codePointer4 = codePointer5 + -unsignedValue2;
    codePointer5 = (char *)(parameter1 + 0x28);
    for (unsignedValue3 = unsignedValue2 >> 2; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
      *(uint32_t *)codePointer5 = *(uint32_t *)codePointer4;
      codePointer4 = codePointer4 + 4;
      codePointer5 = codePointer5 + 4;
    }
    for (unsignedValue2 = unsignedValue2 & 3; unsignedValue2 != 0; unsignedValue2 = unsignedValue2 - 1) {
      *codePointer5 = *codePointer4;
      codePointer4 = codePointer4 + 1;
      codePointer5 = codePointer5 + 1;
    }
  }
  *(uint32_t *)(parameter1 + 0x24) = 0;
  *(uint32_t *)(parameter1 + 0x20) = 0;
  *(uint32_t *)(parameter1 + 0x22c) = 0x3ea8f5c3;
  *(uint32_t *)(parameter1 + 0x264) = 0;
  *(uint32_t *)(parameter1 + 0x278) = 0x3ea8f5c3;
  *(uint32_t *)(parameter1 + 0x2a4) = 0x3ea8f5c3;
  *(uint32_t *)(parameter1 + 0x250) = 0x3dcccccd;
  *(uint32_t *)(parameter1 + 0x260) = 0x3dcccccd;
  *(uint32_t *)(parameter1 + 0x27c) = 0x3dcccccd;
  *(uint32_t *)(parameter1 + 0x268) = 0x41200000;
  *(uint32_t *)(parameter1 + 0x280) = 0x41200000;
  *(uint32_t *)(parameter1 + 0x26c) = 0x41700000;
  *(uint32_t *)(parameter1 + 0x270) = 0x41700000;
  *(uint32_t *)(parameter1 + 0x228) = 0x1e;
  *(uint32_t *)(parameter1 + 0x230) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x234) = 0x3e99999a;
  *(uint32_t *)(parameter1 + 0x238) = 0x3f000000;
  *(uint32_t *)(parameter1 + 0x23c) = 0x3f000000;
  *(uint32_t *)(parameter1 + 0x240) = 0x3f000000;
  *(uint32_t *)(parameter1 + 0x244) = 0x3f000000;
  *(uint32_t *)(parameter1 + 0x248) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x24c) = 0x3e800000;
  *(uint32_t *)(parameter1 + 0x254) = 0x3e4ccccd;
  *(uint32_t *)(parameter1 + 600) = 0x3fc00000;
  *(uint32_t *)(parameter1 + 0x25c) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x274) = 0x3e4ccccd;
  *(uint32_t *)(parameter1 + 0x284) = 0x42700000;
  *(uint32_t *)(parameter1 + 0x288) = 0x3f000000;
  *(uint32_t *)(parameter1 + 0x28c) = 0x3f000000;
  *(uint32_t *)(parameter1 + 0x290) = 0x3e99999a;
  *(uint32_t *)(parameter1 + 0x294) = 0x3f333333;
  *(uint32_t *)(parameter1 + 0x298) = 0x3ecccccd;
  *(uint32_t *)(parameter1 + 0x29c) = 0x3f000000;
  *(uint32_t *)(parameter1 + 0x2a0) = 0x3f800000;
  return;
}
