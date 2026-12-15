/*
 * Project I.G.I. (2000) - decompiled function 00406B70
 *
 * Name      : HumanAIConfigItem_Create
 * Module    : human
 * Signature : uint32_t HumanAIConfigItem_Create(int32_t arg1, uint32_t *arg2)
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

uint32_t HumanAIConfigItem_Create(int32_t arg1, uint32_t *arg2)
{
  char cVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  char * cPtr4;
  char * cPtr5;

  if (arg2 == (uint32_t *)0x0) {
    *(uint8_t *)(arg1 + 0x128) = 0;
    *(uint8_t *)(arg1 + 0x28) = 0;
  }
  else {
    uVal2 = 0xffffffff;
    cPtr4 = (char *)arg2[1];
    do {
      cPtr5 = cPtr4;
      if (uVal2 == 0) break;
      uVal2 = uVal2 - 1;
      cPtr5 = cPtr4 + 1;
      cVal1 = *cPtr4;
      cPtr4 = cPtr5;
    } while (cVal1 != '\0');
    uVal2 = ~uVal2;
    cPtr4 = cPtr5 + -uVal2;
    cPtr5 = (char *)(arg1 + 0x128);
    for (uVal3 = uVal2 >> 2; uVal3 != 0; uVal3 = uVal3 - 1) {
      *(uint32_t *)cPtr5 = *(uint32_t *)cPtr4;
      cPtr4 = cPtr4 + 4;
      cPtr5 = cPtr5 + 4;
    }
    for (uVal2 = uVal2 & 3; uVal2 != 0; uVal2 = uVal2 - 1) {
      *cPtr5 = *cPtr4;
      cPtr4 = cPtr4 + 1;
      cPtr5 = cPtr5 + 1;
    }
    uVal2 = 0xffffffff;
    cPtr4 = (char *)*arg2;
    do {
      cPtr5 = cPtr4;
      if (uVal2 == 0) break;
      uVal2 = uVal2 - 1;
      cPtr5 = cPtr4 + 1;
      cVal1 = *cPtr4;
      cPtr4 = cPtr5;
    } while (cVal1 != '\0');
    uVal2 = ~uVal2;
    cPtr4 = cPtr5 + -uVal2;
    cPtr5 = (char *)(arg1 + 0x28);
    for (uVal3 = uVal2 >> 2; uVal3 != 0; uVal3 = uVal3 - 1) {
      *(uint32_t *)cPtr5 = *(uint32_t *)cPtr4;
      cPtr4 = cPtr4 + 4;
      cPtr5 = cPtr5 + 4;
    }
    for (uVal2 = uVal2 & 3; uVal2 != 0; uVal2 = uVal2 - 1) {
      *cPtr5 = *cPtr4;
      cPtr4 = cPtr4 + 1;
      cPtr5 = cPtr5 + 1;
    }
  }
  *(uint32_t *)(arg1 + 0x24) = 0;
  *(uint32_t *)(arg1 + 0x20) = 0;
  *(uint32_t *)(arg1 + 0x22c) = 0x3ea8f5c3;
  *(uint32_t *)(arg1 + 0x264) = 0;
  *(uint32_t *)(arg1 + 0x278) = 0x3ea8f5c3;
  *(uint32_t *)(arg1 + 0x2a4) = 0x3ea8f5c3;
  *(uint32_t *)(arg1 + 0x250) = 0x3dcccccd;
  *(uint32_t *)(arg1 + 0x260) = 0x3dcccccd;
  *(uint32_t *)(arg1 + 0x27c) = 0x3dcccccd;
  *(uint32_t *)(arg1 + 0x268) = 0x41200000;
  *(uint32_t *)(arg1 + 0x280) = 0x41200000;
  *(uint32_t *)(arg1 + 0x26c) = 0x41700000;
  *(uint32_t *)(arg1 + 0x270) = 0x41700000;
  *(uint32_t *)(arg1 + 0x228) = 0x1e;
  *(uint32_t *)(arg1 + 0x230) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x234) = 0x3e99999a;
  *(uint32_t *)(arg1 + 0x238) = 0x3f000000;
  *(uint32_t *)(arg1 + 0x23c) = 0x3f000000;
  *(uint32_t *)(arg1 + 0x240) = 0x3f000000;
  *(uint32_t *)(arg1 + 0x244) = 0x3f000000;
  *(uint32_t *)(arg1 + 0x248) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x24c) = 0x3e800000;
  *(uint32_t *)(arg1 + 0x254) = 0x3e4ccccd;
  *(uint32_t *)(arg1 + 600) = 0x3fc00000;
  *(uint32_t *)(arg1 + 0x25c) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x274) = 0x3e4ccccd;
  *(uint32_t *)(arg1 + 0x284) = 0x42700000;
  *(uint32_t *)(arg1 + 0x288) = 0x3f000000;
  *(uint32_t *)(arg1 + 0x28c) = 0x3f000000;
  *(uint32_t *)(arg1 + 0x290) = 0x3e99999a;
  *(uint32_t *)(arg1 + 0x294) = 0x3f333333;
  *(uint32_t *)(arg1 + 0x298) = 0x3ecccccd;
  *(uint32_t *)(arg1 + 0x29c) = 0x3f000000;
  *(uint32_t *)(arg1 + 0x2a0) = 0x3f800000;
  return;
}
