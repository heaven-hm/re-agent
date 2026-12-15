/*
 * Project I.G.I. (2000) - decompiled function 004EE8E0
 *
 * Name      : Tga_WriteHeader
 * Module    : core
 * Signature : void Tga_WriteHeader(int32_t parameter1,uint8_t *parameter2,uint16_t parameter3,uint16_t parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Tga_WriteHeader(int32_t parameter1,uint8_t *parameter2,uint16_t parameter3,uint16_t parameter4)
{
  *(uint16_t *)(parameter2 + 0xc) = parameter3;
  *(uint16_t *)(parameter2 + 0xe) = parameter4;
  *parameter2 = 0;
  parameter2[1] = 0;
  parameter2[2] = 2;
  parameter2[3] = 0;
  parameter2[4] = 0;
  parameter2[5] = 0;
  parameter2[6] = 0;
  parameter2[7] = 0;
  *(uint16_t *)(parameter2 + 8) = 0;
  *(uint16_t *)(parameter2 + 10) = 0;
  parameter2[0x10] = 0x18;
  parameter2[0x11] = 0x20;
  if (parameter1 != 0) {
    File_Write(parameter1,parameter2,0x12);
  }
  return;
}
