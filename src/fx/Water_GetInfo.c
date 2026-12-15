/*
 * Project I.G.I. (2000) - decompiled function 00519220
 *
 * Name      : Water_GetInfo
 * Module    : fx
 * Signature : void Water_GetInfo(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Water_GetInfo(int32_t parameter1,uint32_t *parameter2)
{
  uint32_t unsignedValue1;
  float floatValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;

  unsignedPointer4 = (uint32_t *)(parameter1 + 0x20);
  unsignedPointer5 = parameter2;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer5 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  parameter2[6] = 0;
  parameter2[7] = 0;
  parameter2[8] = 0;
  parameter2[9] = 0x3f800000;
  parameter2[10] = 0;
  parameter2[0xb] = 0;
  parameter2[0xc] = 0;
  parameter2[0xd] = 0x3f800000;
  parameter2[0xe] = 0;
  parameter2[0xf] = 0;
  parameter2[0x10] = 0;
  parameter2[0x11] = 0x3f800000;
  parameter2[0x12] = 0;
  unsignedValue1 = *(uint32_t *)(parameter1 + 0x4c24);
  parameter2[0x14] = 0;
  floatValue2 = (float)(0x40000000 >> ((uint8_t)unsignedValue1 & 0x1f));
  parameter2[0x13] = floatValue2 + floatValue2;
  return;
}
