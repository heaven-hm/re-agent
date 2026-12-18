/*
 * Project I.G.I. (2000) - decompiled function 004E85E0
 *
 * Name      : SoundDefSound_Create
 * Module    : sound
 * Signature : void SoundDefSound_Create(SoundDefSound * soundDefSound, SoundCreateArg * soundCreateArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDefSound_Create(SoundDefSound * soundDefSound, SoundCreateArg * soundCreateArg)
{
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soundDefSound)))));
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

  SoundDefSound_Reset(((SoundDefSound *)igi_ptr((uintptr_t)((text)))));
  if (arg == (int32_t *)0x0) {
    *((uint8_t *)igi_ptr((uintptr_t)((text + 0xdd)))) = 1;
  }
  else {
    intValue2 = *arg;
    uintPtr7 = ((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0xa0))));
    uintPtr9 = ((uint32_t *)igi_ptr((uintptr_t)((text + 0xa0))));
    for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
      *uintPtr9 = *uintPtr7;
      uintPtr7 = uintPtr7 + 1;
      uintPtr9 = uintPtr9 + 1;
    }
    uintPtr7 = ((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0xa0))));
    uintPtr9 = ((uint32_t *)igi_ptr((uintptr_t)((text + 0x88))));
    for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
      *uintPtr9 = *uintPtr7;
      uintPtr7 = uintPtr7 + 1;
      uintPtr9 = uintPtr9 + 1;
    }
    *((uint32_t *)igi_ptr((uintptr_t)((text + 0xb8)))) = *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0xb8))));
    *((uint32_t *)igi_ptr((uintptr_t)((text + 0xbc)))) = *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0xbc))));
    *((uint32_t *)igi_ptr((uintptr_t)((text + 0xc0)))) = *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0xc0))));
    *((uint32_t *)igi_ptr((uintptr_t)((text + 0xc4)))) = *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0xc4))));
    *((uint32_t *)igi_ptr((uintptr_t)((text + 200)))) = *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 200))));
    *((uint32_t *)igi_ptr((uintptr_t)((text + 0xcc)))) = *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0xcc))));
    *((uint32_t *)igi_ptr((uintptr_t)((text + 0xd0)))) = *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0xd0))));
    *((uint32_t *)igi_ptr((uintptr_t)((text + 0xd4)))) = *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0xd4))));
    *((uint32_t *)igi_ptr((uintptr_t)((text + 0xd8)))) = *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0xd8))));
    *((uint32_t *)igi_ptr((uintptr_t)((text + 0x124)))) = *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0x124))));
    *((uint8_t *)igi_ptr((uintptr_t)((text + 0xdc)))) = *((uint8_t *)igi_ptr((uintptr_t)((intValue2 + 0xdc))));
    *((char *)igi_ptr((uintptr_t)((text + 0xdd)))) = (char)arg[1];
    uintValue5 = 0xffffffff;
    charPtr10 = ((char *)igi_ptr((uintptr_t)((intValue2 + 0xdf))));
    do {
      charPtr8 = charPtr10;
      if (uintValue5 == 0) break;
      uintValue5 = uintValue5 - 1;
      charPtr8 = charPtr10 + 1;
      charValue1 = *charPtr10;
      charPtr10 = charPtr8;
    } while (charValue1 != '\0');
    uintValue5 = ~uintValue5;
    charPtr10 = ((char *)igi_ptr((uintptr_t)((text + 0xff))));
    charPtr8 = charPtr8 - uintValue5;
    charPtr11 = ((char *)igi_ptr((uintptr_t)((text + 0xdf))));
    for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *((uint32_t *)igi_ptr((uintptr_t)(charPtr11))) = *((uint32_t *)igi_ptr((uintptr_t)(charPtr8)));
      charPtr8 = charPtr8 + 4;
      charPtr11 = charPtr11 + 4;
    }
    for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
      *charPtr11 = *charPtr8;
      charPtr8 = charPtr8 + 1;
      charPtr11 = charPtr11 + 1;
    }
    uintValue5 = 0xffffffff;
    charPtr8 = ((char *)igi_ptr((uintptr_t)((intValue2 + 0xff))));
    do {
      charPtr11 = charPtr8;
      if (uintValue5 == 0) break;
      uintValue5 = uintValue5 - 1;
      charPtr11 = charPtr8 + 1;
      charValue1 = *charPtr8;
      charPtr8 = charPtr11;
    } while (charValue1 != '\0');
    uintValue5 = ~uintValue5;
    charPtr8 = charPtr11 - uintValue5;
    charPtr11 = charPtr10;
    for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *((uint32_t *)igi_ptr((uintptr_t)(charPtr11))) = *((uint32_t *)igi_ptr((uintptr_t)(charPtr8)));
      charPtr8 = charPtr8 + 4;
      charPtr11 = charPtr11 + 4;
    }
    for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
      *charPtr11 = *charPtr8;
      charPtr8 = charPtr8 + 1;
      charPtr11 = charPtr11 + 1;
    }
    hBucket = Sound_HashBucket(((char *)igi_ptr((uintptr_t)((charPtr10)))));
    *((uint32_t *)igi_ptr((uintptr_t)((text + 0x128)))) = hBucket;
    hBucket = Sound_HashName(charPtr10);
    *((uint32_t *)igi_ptr((uintptr_t)((text + 300)))) = hBucket;
  }
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x120)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x20)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x24)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x28)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((text + 0xde)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x2c)))) = 2;
  SoundParams_Init(((SoundParams *)igi_ptr((uintptr_t)((text + 0x30)))));
  if (*((char *)igi_ptr((uintptr_t)((text + 0xdd)))) == '\0') {
    Sound_AddTask(((Task *)igi_ptr((uintptr_t)((text)))));
  }
  SoundDefSound_Update(((SoundDefSound *)igi_ptr((uintptr_t)((text)))));
  return;

}
