/*
 * Project I.G.I. (2000) - decompiled function 00508290
 *
 * Name      : EditCamera_Create
 * Module    : editcamera
 * Signature : void EditCamera_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editcamera.h"

void EditCamera_Create(int32_t parameter1)
{
  int32_t integerValue1;
  char *codePointer2;
  uint32_t *unsignedPointer3;

  *(uint8_t *)(parameter1 + 0x94) = 1;
  *(uint32_t *)(parameter1 + 0x8c) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x90) = 0xffffffff;
  *(uint8_t *)(parameter1 + 0x95) = 1;
  *(uint8_t *)(parameter1 + 0x96) = 1;
  *(uint32_t *)(parameter1 + 0x20) = 0;
  *(uint32_t *)(parameter1 + 0x28) = 0;
  *(uint32_t *)(parameter1 + 0x30) = 0;
  *(uint32_t *)(parameter1 + 0x24) = 0;
  *(uint32_t *)(parameter1 + 0x2c) = 0;
  *(uint32_t *)(parameter1 + 0x34) = 0;
  *(uint8_t *)(parameter1 + 0xa8) = 0;
  *(uint32_t *)(parameter1 + 0x3c) = 0;
  *(uint32_t *)(parameter1 + 0x40) = 0;
  *(uint32_t *)(parameter1 + 0x44) = 0;
  *(uint32_t *)(parameter1 + 0x38) = 0;
  *(uint32_t *)(parameter1 + 0x88) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x98) = 0xbf800000;
  *(uint32_t *)(parameter1 + 0x9c) = 0;
  *(uint32_t *)(parameter1 + 0xa0) = 0;
  *(uint32_t *)(parameter1 + 0xa4) = 0;
  *(uint32_t *)(parameter1 + 0xd0) = 0x3f000000;
  *(uint32_t *)(parameter1 + 0xd4) = 0;
  *(uint32_t *)(parameter1 + 0xd8) = 0;
  *(uint32_t *)(parameter1 + 0xdc) = 0;
  *(uint32_t *)(parameter1 + 0xe0) = 0;
  codePointer2 = string_CAMERAFILTER_TYPE_NONE_00543e38;
  unsignedPointer3 = (uint32_t *)(parameter1 + 0xa9);
  for (integerValue1 = 5; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer3 = *(uint32_t *)codePointer2;
    codePointer2 = codePointer2 + 4;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  *(uint16_t *)unsignedPointer3 = *(uint16_t *)codePointer2;
  *(char *)((int32_t)unsignedPointer3 + 2) = codePointer2[2];
  *(uint32_t *)(parameter1 + 0xcc) = 0;
  return;
}
