/*
 * Project I.G.I. (2000) - decompiled function 004ADB32
 *
 * Name      : Unresolved_004ADB32
 * Module    : unknown
 * Signature : uint32_t Unresolved_004ADB32(char *arg1, int32_t arg2, uint32_t *arg3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004ADB32(char *arg1, int32_t arg2, uint32_t *arg3)
{
  uint32_t * uPtr1;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;
  int32_t local_8;

  uPtr1 = arg3;
  local_8 = 0x404e;
  *arg3 = 0;
  arg3[1] = 0;
  arg3[2] = 0;
  if (arg2 != 0) {
    arg3 = (uint32_t *)arg2;
    do {
      local_14 = *uPtr1;
      local_10 = uPtr1[1];
      local_c = uPtr1[2];
      Unresolved_004ADAD7(uPtr1);
      Unresolved_004ADAD7(uPtr1);
      Unresolved_004ADA79(uPtr1,&local_14);
      Unresolved_004ADAD7(uPtr1);
      local_10 = 0;
      local_c = 0;
      local_14 = (uint32_t)*arg1;
      Unresolved_004ADA79(uPtr1,&local_14);
      arg1 = arg1 + 1;
      arg3 = (uint32_t *)((int32_t)arg3 + -1);
    } while (arg3 != (uint32_t *)0x0);
  }
  while (uPtr1[2] == 0) {
    uPtr1[2] = uPtr1[1] >> 0x10;
    local_8 = local_8 + 0xfff0;
    uPtr1[1] = *uPtr1 >> 0x10 | uPtr1[1] << 0x10;
    *uPtr1 = *uPtr1 << 0x10;
  }
  while ((uPtr1[2] & 0x8000) == 0) {
    Unresolved_004ADAD7(uPtr1);
    local_8 = local_8 + 0xffff;
  }
  *(uint16_t *)((int32_t)uPtr1 + 10) = (uint16_t)local_8;
  return;
}
