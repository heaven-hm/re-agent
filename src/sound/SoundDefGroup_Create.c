/*
 * Project I.G.I. (2000) - decompiled function 004EB360
 *
 * Name      : SoundDefGroup_Create
 * Module    : sound
 * Signature : void SoundDefGroup_Create(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDefGroup_Create(int32_t parameter1,int32_t *parameter2)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  char *codePointer5;
  char *codePointer6;

  *(uint32_t *)(parameter1 + 0x48) = 0;
  *(uint32_t *)(parameter1 + 0x50) = 0;
  *(uint32_t *)(parameter1 + 0x58) = 0;
  *(uint32_t *)(parameter1 + 0x4c) = 0;
  *(uint32_t *)(parameter1 + 0x54) = 0;
  *(uint32_t *)(parameter1 + 0x5c) = 0;
  if (parameter2 == (int32_t *)0x0) {
    *(uint8_t *)(parameter1 + 0x22) = 0;
    *(uint8_t *)(parameter1 + 0x21) = 0;
    *(uint8_t *)(parameter1 + 0x20) = 1;
    return;
  }
  integerValue2 = *parameter2;
  *(char *)(parameter1 + 0x20) = (char)parameter2[1];
  unsignedValue3 = 0xffffffff;
  codePointer5 = (char *)(integerValue2 + 0x22);
  do {
    codePointer6 = codePointer5;
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    codePointer6 = codePointer5 + 1;
    characterValue1 = *codePointer5;
    codePointer5 = codePointer6;
  } while (characterValue1 != '\0');
  unsignedValue3 = ~unsignedValue3;
  codePointer5 = codePointer6 + -unsignedValue3;
  codePointer6 = (char *)(parameter1 + 0x22);
  for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *(uint32_t *)codePointer6 = *(uint32_t *)codePointer5;
    codePointer5 = codePointer5 + 4;
    codePointer6 = codePointer6 + 4;
  }
  for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *codePointer6 = *codePointer5;
    codePointer5 = codePointer5 + 1;
    codePointer6 = codePointer6 + 1;
  }
  *(uint8_t *)(parameter1 + 0x21) = 0;
  return;
}
