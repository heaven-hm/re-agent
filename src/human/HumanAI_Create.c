/*
 * Project I.G.I. (2000) - decompiled function 0044F060
 *
 * Name      : HumanAI_Create
 * Module    : human
 * Signature : void HumanAI_Create(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_Create(int32_t parameter1)
{
  char characterValue1;
  uint8_t *unsignedPointer2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t *unsignedPointer6;
  char *codePointer7;
  char *codePointer8;
  int32_t localValue_c;

  Human_SetAI(*(uint32_t *)(parameter1 + 0x14),parameter1);
  *(uint32_t *)(parameter1 + 0x3b68) = 0xffffffff;
  *(uint8_t *)(parameter1 + 0x3b70) = 0;
  *(uint32_t *)(parameter1 + 0x3b6c) = 0;
  *(uint32_t *)(parameter1 + 0x3c70) = 0;
  *(uint8_t *)(parameter1 + 0x3a28) = 0;
  *(uint32_t *)(parameter1 + 0xe0) = (uint32_t *)(parameter1 + 0xe4);
  *(uint32_t **)(parameter1 + 0xe8) = (uint32_t *)(parameter1 + 0xe0);
  *(uint32_t *)(parameter1 + 0xe4) = 0;
  HumanAI_InitEvents(parameter1);
  *(uint32_t *)(parameter1 + 0x8fc) = (uint32_t *)(parameter1 + 0x900);
  *(uint32_t **)(parameter1 + 0x904) = (uint32_t *)(parameter1 + 0x8fc);
  *(uint32_t *)(parameter1 + 0x900) = 0;
  unsignedPointer2 = (uint8_t *)(parameter1 + 0x934);
  integerValue3 = 0x20;
  do {
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 0x30;
    integerValue3 = integerValue3 + -1;
  } while (integerValue3 != 0);
  unsignedPointer6 = (uint32_t *)(parameter1 + 0xf08);
  localValue_c = 0x20;
  *(uint32_t *)(parameter1 + 0x1508) = (uint32_t *)(parameter1 + 0x150c);
  *(uint32_t **)(parameter1 + 0x1510) = (uint32_t *)(parameter1 + 0x1508);
  *(uint32_t *)(parameter1 + 0x150c) = 0;
  do {
    unsignedPointer6[1] = 0;
    *unsignedPointer6 = 0;
    List_AddTail(parameter1 + 0x1508,unsignedPointer6);
    unsignedPointer6 = unsignedPointer6 + 0xc;
    localValue_c = localValue_c + -1;
  } while (localValue_c != 0);
  *(uint32_t *)(parameter1 + 0x1514) = 0;
  *(uint32_t *)(parameter1 + 0x3aa8) = 0;
  *(uint32_t *)(parameter1 + 0x3aac) = 0;
  *(uint8_t *)(parameter1 + 0x3aba) = 0;
  *(uint8_t *)(parameter1 + 0x3ab9) = 0;
  *(uint8_t *)(parameter1 + 0x3abb) = 0;
  *(uint8_t *)(parameter1 + 0x3abc) = 0;
  unsignedValue4 = 0xffffffff;
  *(uint8_t *)(parameter1 + 0x3abd) = 0;
  *(uint32_t *)(parameter1 + 0x3ac0) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x3ac4) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x3ac8) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x3acc) = 0;
  *(uint32_t *)(parameter1 + 0x3ad0) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x3ab0) = 0;
  *(uint32_t *)(parameter1 + 0x3ab4) = 0;
  *(uint32_t *)(parameter1 + 0x3b60) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x3b64) = 0;
  *(uint32_t *)(parameter1 + 0x3ec8) = 0x3cd4629b;
  *(uint32_t *)(parameter1 + 0x3ecc) = 0x3cd4629b;
  *(uint32_t *)(parameter1 + 0xa0) = 0x60000000;
  *(uint32_t *)(parameter1 + 0xa4) = 0x3fe921fb;
  *(uint32_t *)(parameter1 + 0xa8) = 0x60000000;
  *(uint32_t *)(parameter1 + 0xac) = 0x3febecde;
  *(uint32_t *)(parameter1 + 0xb0) = 0;
  *(uint32_t *)(parameter1 + 0xb4) = 0x40fe0000;
  *(uint32_t *)(parameter1 + 0xb8) = 0;
  *(uint32_t *)(parameter1 + 0xbc) = 0x40fe0000;
  *(uint32_t *)(parameter1 + 0xc0) = 0x60000000;
  *(uint32_t *)(parameter1 + 0xc4) = 0x3fe921fb;
  *(uint32_t *)(parameter1 + 200) = 0x60000000;
  *(uint32_t *)(parameter1 + 0xcc) = 0x3ff65718;
  *(uint32_t *)(parameter1 + 0xd0) = 0;
  *(uint32_t *)(parameter1 + 0xd4) = 0x40e40000;
  *(uint32_t *)(parameter1 + 0xd8) = 0;
  *(uint32_t *)(parameter1 + 0xdc) = 0x40e40000;
  *(uint32_t *)(parameter1 + 0x3d38) = 8;
  codePointer7 = globalPointer_string_AITYPE_PATROL_AK_0053c9e0;
  do {
    codePointer8 = codePointer7;
    if (unsignedValue4 == 0) break;
    unsignedValue4 = unsignedValue4 - 1;
    codePointer8 = codePointer7 + 1;
    characterValue1 = *codePointer7;
    codePointer7 = codePointer8;
  } while (characterValue1 != '\0');
  unsignedValue4 = ~unsignedValue4;
  codePointer7 = codePointer8 + -unsignedValue4;
  codePointer8 = (char *)(parameter1 + 0x3d15);
  for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)codePointer8 = *(uint32_t *)codePointer7;
    codePointer7 = codePointer7 + 4;
    codePointer8 = codePointer8 + 4;
  }
  for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *codePointer8 = *codePointer7;
    codePointer7 = codePointer7 + 1;
    codePointer8 = codePointer8 + 1;
  }
  *(uint32_t *)(parameter1 + 0x3d40) = 300;
  *(uint32_t *)(parameter1 + 0x3db0) = 0;
  *(uint32_t *)(parameter1 + 0x3db4) = 0x40b80000;
  *(uint32_t *)(parameter1 + 0x3dd0) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x3dd4) = 0;
  *(uint32_t *)(parameter1 + 0x3df4) = 0;
  *(uint32_t *)(parameter1 + 0x3dd8) = 0;
  *(uint32_t *)(parameter1 + 0x3df8) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x3ddc) = 0;
  *(uint32_t *)(parameter1 + 0x3de0) = 0;
  *(uint8_t *)(parameter1 + 0x3dfc) = 0;
  *(uint8_t *)(parameter1 + 0x3dfd) = 0;
  *(uint32_t *)(parameter1 + 0x3e00) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x3e04) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x3de8) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x3dec) = 0xffffffff;
  *(uint8_t *)(parameter1 + 0x3df0) = 0;
  *(uint8_t *)(parameter1 + 0x3df1) = 0;
  *(uint32_t *)(parameter1 + 0x3ea0) = 0;
  *(uint32_t *)(parameter1 + 0x3e10) = *(uint32_t *)(parameter1 + 0x3d40);
  *(uint8_t *)(parameter1 + 0x3ab8) = 0;
  *(uint8_t *)(parameter1 + 0x3d14) = 0;
  *(uint32_t *)(parameter1 + 0x3e70) = 0;
  *(uint32_t *)(parameter1 + 0x3e78) = 0;
  *(uint32_t *)(parameter1 + 16000) = 0;
  *(uint8_t *)(parameter1 + 0x3e4a) = 0;
  *(uint32_t *)(parameter1 + 0x3e4c) = 0;
  *(uint32_t *)(parameter1 + 0x3e28) = 0;
  *(uint32_t *)(parameter1 + 0x3e2c) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x3e30) = 0xffffffff;
  *(uint8_t *)(parameter1 + 0x3e48) = 0;
  *(uint32_t *)(parameter1 + 0x3e3c) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x3e44) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x3e50) = 0;
  *(uint32_t *)(parameter1 + 0x3e54) = 0;
  *(uint32_t *)(parameter1 + 0x3e58) = 0;
  *(uint32_t *)(parameter1 + 0x3e5c) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x3e60) = 0;
  *(uint32_t *)(parameter1 + 0x3e64) = 0;
  *(uint8_t *)(parameter1 + 0x3e69) = 0;
  *(uint8_t *)(parameter1 + 0x3e6a) = 0;
  *(uint8_t *)(parameter1 + 0x3e6b) = 0;
  *(uint32_t *)(parameter1 + 0x3e74) = 0;
  *(uint32_t *)(parameter1 + 0x3e7c) = 0;
  *(uint32_t *)(parameter1 + 0x3e84) = 0;
  return;
}
