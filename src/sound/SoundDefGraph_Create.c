/*
 * Project I.G.I. (2000) - decompiled function 004EA600
 *
 * Name      : SoundDefGraph_Create
 * Module    : sound
 * Signature : void SoundDefGraph_Create(SoundDefGraph * soundDefGraph, SoundCreateArg * soundCreateArg)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDefGraph_Create(SoundDefGraph * soundDefGraph, SoundCreateArg * soundCreateArg)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(soundDefGraph));
  int32_t * arg = (int32_t *)igi_ptr((uintptr_t)(soundCreateArg));
  char charValue1;
  int32_t intValue2;
  uint32_t hBucket;
  int32_t intValue4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  uint32_t * uintPtr7;
  char * charPtr8;
  uint32_t * uintPtr9;
  char * charPtr10;
  char * charPtr11;

  SoundDefGraph_Reset((SoundDefGraph *)(uintptr_t)(text));
  if (arg == (int32_t *)0x0) {
    *(uint8_t *)(text + 0xd4) = 1;
  }
  else {
    intValue2 = *arg;
    uintPtr7 = (uint32_t *)(intValue2 + 0xa0);
    uintPtr9 = (uint32_t *)(text + 0xa0);
    for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
      *uintPtr9 = *uintPtr7;
      uintPtr7 = uintPtr7 + 1;
      uintPtr9 = uintPtr9 + 1;
    }
    uintPtr7 = (uint32_t *)(intValue2 + 0xa0);
    uintPtr9 = (uint32_t *)(text + 0x88);
    for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
      *uintPtr9 = *uintPtr7;
      uintPtr7 = uintPtr7 + 1;
      uintPtr9 = uintPtr9 + 1;
    }
    *(uint32_t *)(text + 0xb8) = *(uint32_t *)(intValue2 + 0xb8);
    *(uint32_t *)(text + 0xbc) = *(uint32_t *)(intValue2 + 0xbc);
    *(uint32_t *)(text + 0xc0) = *(uint32_t *)(intValue2 + 0xc0);
    *(uint32_t *)(text + 200) = *(uint32_t *)(intValue2 + 200);
    *(uint32_t *)(text + 0xcc) = *(uint32_t *)(intValue2 + 0xcc);
    *(uint32_t *)(text + 0xd0) = *(uint32_t *)(intValue2 + 0xd0);
    *(uint32_t *)(text + 0xd8) = *(uint32_t *)(intValue2 + 0xd8);
    *(uint32_t *)(text + 0xdc) = *(uint32_t *)(intValue2 + 0xdc);
    *(uint32_t *)(text + 0xe0) = *(uint32_t *)(intValue2 + 0xe0);
    *(uint32_t *)(text + 0xe4) = *(uint32_t *)(intValue2 + 0xe4);
    uintPtr7 = (uint32_t *)(intValue2 + 0xe8);
    uintPtr9 = (uint32_t *)(text + 0xe8);
    for (intValue4 = 0xb; intValue4 != 0; intValue4 = intValue4 + -1) {
      *uintPtr9 = *uintPtr7;
      uintPtr7 = uintPtr7 + 1;
      uintPtr9 = uintPtr9 + 1;
    }
    uintPtr7 = (uint32_t *)(intValue2 + 0x114);
    uintPtr9 = (uint32_t *)(text + 0x114);
    for (intValue4 = 0xb; intValue4 != 0; intValue4 = intValue4 + -1) {
      *uintPtr9 = *uintPtr7;
      uintPtr7 = uintPtr7 + 1;
      uintPtr9 = uintPtr9 + 1;
    }
    uintValue5 = 0xffffffff;
    charPtr10 = (char *)(intValue2 + 0x140);
    do {
      charPtr8 = charPtr10;
      if (uintValue5 == 0) break;
      uintValue5 = uintValue5 - 1;
      charPtr8 = charPtr10 + 1;
      charValue1 = *charPtr10;
      charPtr10 = charPtr8;
    } while (charValue1 != '\0');
    uintValue5 = ~uintValue5;
    charPtr10 = (char *)(text + 0x160);
    charPtr8 = charPtr8 + -uintValue5;
    charPtr11 = (char *)(text + 0x140);
    for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *(uint32_t *)charPtr11 = *(uint32_t *)charPtr8;
      charPtr8 = charPtr8 + 4;
      charPtr11 = charPtr11 + 4;
    }
    for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
      *charPtr11 = *charPtr8;
      charPtr8 = charPtr8 + 1;
      charPtr11 = charPtr11 + 1;
    }
    uintValue5 = 0xffffffff;
    charPtr8 = (char *)(intValue2 + 0x160);
    do {
      charPtr11 = charPtr8;
      if (uintValue5 == 0) break;
      uintValue5 = uintValue5 - 1;
      charPtr11 = charPtr8 + 1;
      charValue1 = *charPtr8;
      charPtr8 = charPtr11;
    } while (charValue1 != '\0');
    uintValue5 = ~uintValue5;
    charPtr8 = charPtr11 + -uintValue5;
    charPtr11 = charPtr10;
    for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *(uint32_t *)charPtr11 = *(uint32_t *)charPtr8;
      charPtr8 = charPtr8 + 4;
      charPtr11 = charPtr11 + 4;
    }
    for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
      *charPtr11 = *charPtr8;
      charPtr8 = charPtr8 + 1;
      charPtr11 = charPtr11 + 1;
    }
    *(char *)(text + 0xd4) = (char)arg[1];
    hBucket = Sound_HashBucket((char *)(uintptr_t)(charPtr10));
    *(uint32_t *)(text + 0x180) = hBucket;
    hBucket = Sound_HashName(charPtr10);
    *(uint32_t *)(text + 0x184) = hBucket;
  }
  *(uint8_t *)(text + 0xd5) = 0;
  *(uint32_t *)(text + 0x20) = 0;
  *(uint32_t *)(text + 0x24) = 0;
  *(uint32_t *)(text + 0x28) = 0;
  *(uint32_t *)(text + 0x2c) = 0x12;
  SoundParams_Init((SoundParams *)(uintptr_t)(text + 0x30));
  if (*(char *)(text + 0xd4) == '\0') {
    Sound_AddTask((Task *)(uintptr_t)(text));
  }
  SoundDefGraph_Update((SoundDefGraph *)(uintptr_t)(text));
  return;

}
