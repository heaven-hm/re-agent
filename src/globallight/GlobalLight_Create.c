/*
 * Project I.G.I. (2000) - decompiled function 005280E0
 *
 * Name      : GlobalLight_Create
 * Module    : globallight
 * Signature : void GlobalLight_Create(GlobalLight * globalLight)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "globallight.h"

void GlobalLight_Create(GlobalLight * globalLight)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(globalLight));
  uint32_t * uintPtr1;
  int32_t intValue2;

  intValue2 = 5;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x20)))) = globalData_00a44344;
  uintPtr1 = ((uint32_t *)igi_ptr((uintptr_t)((group + 0x50))));
  do {
    uintPtr1[-1] = 0;
    *uintPtr1 = 0;
    uintPtr1[1] = 0;
    uintPtr1[2] = 0x3f800000;
    uintPtr1[3] = 0x3f800000;
    uintPtr1[4] = 0x3f800000;
    uintPtr1[5] = 0;
    uintPtr1[6] = 0x3f800000;
    uintPtr1[7] = 0;
    uintPtr1[8] = 0;
    uintPtr1[9] = 0;
    uintPtr1[10] = 0x3f800000;
    uintPtr1[0xb] = 0;
    uintPtr1[0xc] = 0;
    uintPtr1[0xd] = 0;
    uintPtr1[0xe] = 0x3f800000;
    uintPtr1 = uintPtr1 + 0x10;
    intValue2 = intValue2 + -1;
  } while (intValue2 != 0);
  Texture_ResetColorParams((float *)(uintptr_t)(group + 0x198));
  *((uint8_t *)igi_ptr((uintptr_t)((group + 0x1b5)))) = 1;
  *((uint8_t *)igi_ptr((uintptr_t)((group + 0x1b4)))) = 0;
  globalData_00a8437c = group;
  return;

}
