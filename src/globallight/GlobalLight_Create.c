/*
 * Project I.G.I. (2000) - decompiled function 005280E0
 *
 * Name      : GlobalLight_Create
 * Module    : globallight
 * Signature : void GlobalLight_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "globallight.h"

void GlobalLight_Create(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;

  integerValue2 = 5;
  *(uint32_t *)(parameter1 + 0x20) = globalData_00a44344;
  unsignedPointer1 = (uint32_t *)(parameter1 + 0x50);
  do {
    unsignedPointer1[-1] = 0;
    *unsignedPointer1 = 0;
    unsignedPointer1[1] = 0;
    unsignedPointer1[2] = 0x3f800000;
    unsignedPointer1[3] = 0x3f800000;
    unsignedPointer1[4] = 0x3f800000;
    unsignedPointer1[5] = 0;
    unsignedPointer1[6] = 0x3f800000;
    unsignedPointer1[7] = 0;
    unsignedPointer1[8] = 0;
    unsignedPointer1[9] = 0;
    unsignedPointer1[10] = 0x3f800000;
    unsignedPointer1[0xb] = 0;
    unsignedPointer1[0xc] = 0;
    unsignedPointer1[0xd] = 0;
    unsignedPointer1[0xe] = 0x3f800000;
    unsignedPointer1 = unsignedPointer1 + 0x10;
    integerValue2 = integerValue2 + -1;
  } while (integerValue2 != 0);
  Texture_ResetColorParams(parameter1 + 0x198);
  *(uint8_t *)(parameter1 + 0x1b5) = 1;
  *(uint8_t *)(parameter1 + 0x1b4) = 0;
  globalData_00a8437c = parameter1;
  return;
}
