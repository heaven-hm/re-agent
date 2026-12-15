/*
 * Project I.G.I. (2000) - decompiled function 004EE8E0
 *
 * Name      : Tga_WriteHeader
 * Module    : core
 * Signature : uint32_t Tga_WriteHeader(int32_t arg1, uint8_t *arg2, uint32_t arg3, uint32_t arg4)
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

uint32_t Tga_WriteHeader(int32_t arg1, uint8_t *arg2, uint32_t arg3, uint32_t arg4)
{
  *(uint16_t *)(arg2 + 0xc) = arg3;
  *(uint16_t *)(arg2 + 0xe) = arg4;
  *arg2 = 0;
  arg2[1] = 0;
  arg2[2] = 2;
  arg2[3] = 0;
  arg2[4] = 0;
  arg2[5] = 0;
  arg2[6] = 0;
  arg2[7] = 0;
  *(uint16_t *)(arg2 + 8) = 0;
  *(uint16_t *)(arg2 + 10) = 0;
  arg2[0x10] = 0x18;
  arg2[0x11] = 0x20;
  if (arg1 != 0) {
    File_Write(arg1,arg2,0x12);
  }
  return;
}
