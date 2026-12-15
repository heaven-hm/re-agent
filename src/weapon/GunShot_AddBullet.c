/*
 * Project I.G.I. (2000) - decompiled function 0047B190
 *
 * Name      : GunShot_AddBullet
 * Module    : weapon
 * Signature : uint32_t GunShot_AddBullet(int32_t arg1, int32_t *arg2, int32_t *arg3, int32_t arg4, int32_t arg5, int32_t arg6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunShot_AddBullet(int32_t arg1, int32_t *arg2, int32_t *arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
  float fVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t * ptrVal4;
  int32_t iVal5;
  int32_t * ptrVal6;

  if (0xe < *(int32_t *)(arg1 + 0x94)) {
    *(int32_t *)(arg1 + 0x90) = *(int32_t *)(arg1 + 0x90) + 1;
    return;
  }
  iVal5 = 0;
  fVal1 = *(float *)(arg4 + 0x650);
  iVal2 = *(int32_t *)(arg4 + 0x658);
  iVal3 = *(int32_t *)(arg4 + 0x654);
  ptrVal6 = (int32_t *)(arg1 + 0xe0);
  do {
    ptrVal4 = ptrVal6;
    if (*ptrVal4 == 0) break;
    iVal5 = iVal5 + 1;
    ptrVal6 = ptrVal4 + 0x12;
  } while (iVal5 < 0xf);
  *(int32_t **)(arg1 + 0xa4 + *(int32_t *)(arg1 + 0x94) * 4) = ptrVal4;
  *ptrVal4 = 1;
  ptrVal6 = ptrVal4 + 2;
  for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
    *ptrVal6 = *arg2;
    arg2 = arg2 + 1;
    ptrVal6 = ptrVal6 + 1;
  }
  ptrVal4[8] = *arg3;
  ptrVal4[9] = arg3[1];
  iVal5 = arg3[2];
  *(uint8_t *)(ptrVal4 + 0x10) = 0;
  ptrVal4[10] = iVal5;
  ptrVal4[0xe] = iVal3;
  ptrVal4[0xd] = (int32_t)(fVal1 * 4096.0);
  ptrVal4[0xf] = iVal2;
  ptrVal4[0x11] = arg6;
  *(uint8_t *)((int32_t)ptrVal4 + 0x41) = 0;
  ptrVal4[0xb] = arg4;
  ptrVal4[0xc] = arg5;
  *(int32_t *)(arg1 + 0x94) = *(int32_t *)(arg1 + 0x94) + 1;
  *(int32_t *)(arg1 + 0x90) = *(int32_t *)(arg1 + 0x90) + 1;
  return;
}
