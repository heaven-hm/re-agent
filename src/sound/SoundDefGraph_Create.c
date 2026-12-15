/*
 * Project I.G.I. (2000) - decompiled function 004EA600
 *
 * Name      : SoundDefGraph_Create
 * Module    : sound
 * Signature : uint32_t SoundDefGraph_Create(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t SoundDefGraph_Create(int32_t arg1, int32_t *arg2)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  uint32_t * uPtr7;
  char * cPtr8;
  uint32_t * uPtr9;
  char * cPtr10;
  char * cPtr11;

  SoundDefGraph_Reset(arg1);
  if (arg2 == (int32_t *)0x0) {
    *(uint8_t *)(arg1 + 0xd4) = 1;
  }
  else {
    iVal2 = *arg2;
    uPtr7 = (uint32_t *)(iVal2 + 0xa0);
    uPtr9 = (uint32_t *)(arg1 + 0xa0);
    for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
      *uPtr9 = *uPtr7;
      uPtr7 = uPtr7 + 1;
      uPtr9 = uPtr9 + 1;
    }
    uPtr7 = (uint32_t *)(iVal2 + 0xa0);
    uPtr9 = (uint32_t *)(arg1 + 0x88);
    for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
      *uPtr9 = *uPtr7;
      uPtr7 = uPtr7 + 1;
      uPtr9 = uPtr9 + 1;
    }
    *(uint32_t *)(arg1 + 0xb8) = *(uint32_t *)(iVal2 + 0xb8);
    *(uint32_t *)(arg1 + 0xbc) = *(uint32_t *)(iVal2 + 0xbc);
    *(uint32_t *)(arg1 + 0xc0) = *(uint32_t *)(iVal2 + 0xc0);
    *(uint32_t *)(arg1 + 200) = *(uint32_t *)(iVal2 + 200);
    *(uint32_t *)(arg1 + 0xcc) = *(uint32_t *)(iVal2 + 0xcc);
    *(uint32_t *)(arg1 + 0xd0) = *(uint32_t *)(iVal2 + 0xd0);
    *(uint32_t *)(arg1 + 0xd8) = *(uint32_t *)(iVal2 + 0xd8);
    *(uint32_t *)(arg1 + 0xdc) = *(uint32_t *)(iVal2 + 0xdc);
    *(uint32_t *)(arg1 + 0xe0) = *(uint32_t *)(iVal2 + 0xe0);
    *(uint32_t *)(arg1 + 0xe4) = *(uint32_t *)(iVal2 + 0xe4);
    uPtr7 = (uint32_t *)(iVal2 + 0xe8);
    uPtr9 = (uint32_t *)(arg1 + 0xe8);
    for (iVal4 = 0xb; iVal4 != 0; iVal4 = iVal4 + -1) {
      *uPtr9 = *uPtr7;
      uPtr7 = uPtr7 + 1;
      uPtr9 = uPtr9 + 1;
    }
    uPtr7 = (uint32_t *)(iVal2 + 0x114);
    uPtr9 = (uint32_t *)(arg1 + 0x114);
    for (iVal4 = 0xb; iVal4 != 0; iVal4 = iVal4 + -1) {
      *uPtr9 = *uPtr7;
      uPtr7 = uPtr7 + 1;
      uPtr9 = uPtr9 + 1;
    }
    uVal5 = 0xffffffff;
    cPtr10 = (char *)(iVal2 + 0x140);
    do {
      cPtr8 = cPtr10;
      if (uVal5 == 0) break;
      uVal5 = uVal5 - 1;
      cPtr8 = cPtr10 + 1;
      cVal1 = *cPtr10;
      cPtr10 = cPtr8;
    } while (cVal1 != '\0');
    uVal5 = ~uVal5;
    cPtr10 = (char *)(arg1 + 0x160);
    cPtr8 = cPtr8 + -uVal5;
    cPtr11 = (char *)(arg1 + 0x140);
    for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
      *(uint32_t *)cPtr11 = *(uint32_t *)cPtr8;
      cPtr8 = cPtr8 + 4;
      cPtr11 = cPtr11 + 4;
    }
    for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
      *cPtr11 = *cPtr8;
      cPtr8 = cPtr8 + 1;
      cPtr11 = cPtr11 + 1;
    }
    uVal5 = 0xffffffff;
    cPtr8 = (char *)(iVal2 + 0x160);
    do {
      cPtr11 = cPtr8;
      if (uVal5 == 0) break;
      uVal5 = uVal5 - 1;
      cPtr11 = cPtr8 + 1;
      cVal1 = *cPtr8;
      cPtr8 = cPtr11;
    } while (cVal1 != '\0');
    uVal5 = ~uVal5;
    cPtr8 = cPtr11 + -uVal5;
    cPtr11 = cPtr10;
    for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
      *(uint32_t *)cPtr11 = *(uint32_t *)cPtr8;
      cPtr8 = cPtr8 + 4;
      cPtr11 = cPtr11 + 4;
    }
    for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
      *cPtr11 = *cPtr8;
      cPtr8 = cPtr8 + 1;
      cPtr11 = cPtr11 + 1;
    }
    *(char *)(arg1 + 0xd4) = (char)arg2[1];
    uVal3 = Sound_HashBucket(cPtr10);
    *(uint32_t *)(arg1 + 0x180) = uVal3;
    uVal3 = Sound_HashName(cPtr10);
    *(uint32_t *)(arg1 + 0x184) = uVal3;
  }
  *(uint8_t *)(arg1 + 0xd5) = 0;
  *(uint32_t *)(arg1 + 0x20) = 0;
  *(uint32_t *)(arg1 + 0x24) = 0;
  *(uint32_t *)(arg1 + 0x28) = 0;
  *(uint32_t *)(arg1 + 0x2c) = 0x12;
  SoundParams_Init(arg1 + 0x30);
  if (*(char *)(arg1 + 0xd4) == '\0') {
    Sound_AddTask(arg1);
  }
  SoundDefGraph_Update(arg1);
  return;
}
