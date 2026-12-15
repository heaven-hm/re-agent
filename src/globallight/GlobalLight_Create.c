/*
 * Project I.G.I. (2000) - decompiled function 005280E0
 *
 * Name      : GlobalLight_Create
 * Module    : globallight
 * Signature : uint32_t GlobalLight_Create(int32_t arg1)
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

uint32_t GlobalLight_Create(int32_t arg1)
{
  uint32_t * uPtr1;
  int32_t iVal2;

  iVal2 = 5;
  *(uint32_t *)(arg1 + 0x20) = globalData_00a44344;
  uPtr1 = (uint32_t *)(arg1 + 0x50);
  do {
    uPtr1[-1] = 0;
    *uPtr1 = 0;
    uPtr1[1] = 0;
    uPtr1[2] = 0x3f800000;
    uPtr1[3] = 0x3f800000;
    uPtr1[4] = 0x3f800000;
    uPtr1[5] = 0;
    uPtr1[6] = 0x3f800000;
    uPtr1[7] = 0;
    uPtr1[8] = 0;
    uPtr1[9] = 0;
    uPtr1[10] = 0x3f800000;
    uPtr1[0xb] = 0;
    uPtr1[0xc] = 0;
    uPtr1[0xd] = 0;
    uPtr1[0xe] = 0x3f800000;
    uPtr1 = uPtr1 + 0x10;
    iVal2 = iVal2 + -1;
  } while (iVal2 != 0);
  Texture_ResetColorParams(arg1 + 0x198);
  *(uint8_t *)(arg1 + 0x1b5) = 1;
  *(uint8_t *)(arg1 + 0x1b4) = 0;
  globalData_00a8437c = arg1;
  return;
}
