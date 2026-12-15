/*
 * Project I.G.I. (2000) - decompiled function 004EA600
 *
 * Name      : SoundDefGraph_Create
 * Module    : sound
 * Signature : void SoundDefGraph_Create(int32_t parameter1,int32_t *parameter2)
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

void SoundDefGraph_Create(int32_t parameter1,int32_t *parameter2)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  uint32_t *unsignedPointer7;
  char *codePointer8;
  uint32_t *unsignedPointer9;
  char *codePointer10;
  char *codePointer11;

  SoundDefGraph_Reset(parameter1);
  if (parameter2 == (int32_t *)0x0) {
    *(uint8_t *)(parameter1 + 0xd4) = 1;
  }
  else {
    integerValue2 = *parameter2;
    unsignedPointer7 = (uint32_t *)(integerValue2 + 0xa0);
    unsignedPointer9 = (uint32_t *)(parameter1 + 0xa0);
    for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer9 = *unsignedPointer7;
      unsignedPointer7 = unsignedPointer7 + 1;
      unsignedPointer9 = unsignedPointer9 + 1;
    }
    unsignedPointer7 = (uint32_t *)(integerValue2 + 0xa0);
    unsignedPointer9 = (uint32_t *)(parameter1 + 0x88);
    for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer9 = *unsignedPointer7;
      unsignedPointer7 = unsignedPointer7 + 1;
      unsignedPointer9 = unsignedPointer9 + 1;
    }
    *(uint32_t *)(parameter1 + 0xb8) = *(uint32_t *)(integerValue2 + 0xb8);
    *(uint32_t *)(parameter1 + 0xbc) = *(uint32_t *)(integerValue2 + 0xbc);
    *(uint32_t *)(parameter1 + 0xc0) = *(uint32_t *)(integerValue2 + 0xc0);
    *(uint32_t *)(parameter1 + 200) = *(uint32_t *)(integerValue2 + 200);
    *(uint32_t *)(parameter1 + 0xcc) = *(uint32_t *)(integerValue2 + 0xcc);
    *(uint32_t *)(parameter1 + 0xd0) = *(uint32_t *)(integerValue2 + 0xd0);
    *(uint32_t *)(parameter1 + 0xd8) = *(uint32_t *)(integerValue2 + 0xd8);
    *(uint32_t *)(parameter1 + 0xdc) = *(uint32_t *)(integerValue2 + 0xdc);
    *(uint32_t *)(parameter1 + 0xe0) = *(uint32_t *)(integerValue2 + 0xe0);
    *(uint32_t *)(parameter1 + 0xe4) = *(uint32_t *)(integerValue2 + 0xe4);
    unsignedPointer7 = (uint32_t *)(integerValue2 + 0xe8);
    unsignedPointer9 = (uint32_t *)(parameter1 + 0xe8);
    for (integerValue4 = 0xb; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer9 = *unsignedPointer7;
      unsignedPointer7 = unsignedPointer7 + 1;
      unsignedPointer9 = unsignedPointer9 + 1;
    }
    unsignedPointer7 = (uint32_t *)(integerValue2 + 0x114);
    unsignedPointer9 = (uint32_t *)(parameter1 + 0x114);
    for (integerValue4 = 0xb; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer9 = *unsignedPointer7;
      unsignedPointer7 = unsignedPointer7 + 1;
      unsignedPointer9 = unsignedPointer9 + 1;
    }
    unsignedValue5 = 0xffffffff;
    codePointer10 = (char *)(integerValue2 + 0x140);
    do {
      codePointer8 = codePointer10;
      if (unsignedValue5 == 0) break;
      unsignedValue5 = unsignedValue5 - 1;
      codePointer8 = codePointer10 + 1;
      characterValue1 = *codePointer10;
      codePointer10 = codePointer8;
    } while (characterValue1 != '\0');
    unsignedValue5 = ~unsignedValue5;
    codePointer10 = (char *)(parameter1 + 0x160);
    codePointer8 = codePointer8 + -unsignedValue5;
    codePointer11 = (char *)(parameter1 + 0x140);
    for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *(uint32_t *)codePointer11 = *(uint32_t *)codePointer8;
      codePointer8 = codePointer8 + 4;
      codePointer11 = codePointer11 + 4;
    }
    for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
      *codePointer11 = *codePointer8;
      codePointer8 = codePointer8 + 1;
      codePointer11 = codePointer11 + 1;
    }
    unsignedValue5 = 0xffffffff;
    codePointer8 = (char *)(integerValue2 + 0x160);
    do {
      codePointer11 = codePointer8;
      if (unsignedValue5 == 0) break;
      unsignedValue5 = unsignedValue5 - 1;
      codePointer11 = codePointer8 + 1;
      characterValue1 = *codePointer8;
      codePointer8 = codePointer11;
    } while (characterValue1 != '\0');
    unsignedValue5 = ~unsignedValue5;
    codePointer8 = codePointer11 + -unsignedValue5;
    codePointer11 = codePointer10;
    for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *(uint32_t *)codePointer11 = *(uint32_t *)codePointer8;
      codePointer8 = codePointer8 + 4;
      codePointer11 = codePointer11 + 4;
    }
    for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
      *codePointer11 = *codePointer8;
      codePointer8 = codePointer8 + 1;
      codePointer11 = codePointer11 + 1;
    }
    *(char *)(parameter1 + 0xd4) = (char)parameter2[1];
    unsignedValue3 = Sound_HashBucket(codePointer10);
    *(uint32_t *)(parameter1 + 0x180) = unsignedValue3;
    unsignedValue3 = Sound_HashName(codePointer10);
    *(uint32_t *)(parameter1 + 0x184) = unsignedValue3;
  }
  *(uint8_t *)(parameter1 + 0xd5) = 0;
  *(uint32_t *)(parameter1 + 0x20) = 0;
  *(uint32_t *)(parameter1 + 0x24) = 0;
  *(uint32_t *)(parameter1 + 0x28) = 0;
  *(uint32_t *)(parameter1 + 0x2c) = 0x12;
  SoundParams_Init(parameter1 + 0x30);
  if (*(char *)(parameter1 + 0xd4) == '\0') {
    Sound_AddTask(parameter1);
  }
  SoundDefGraph_Update_004EAEB0(parameter1);
  return;
}
