/*
 * Project I.G.I. (2000) - decompiled function 0047C4C0
 *
 * Name      : GunShot_AddTrail
 * Module    : weapon
 * Signature : uint32_t GunShot_AddTrail(int32_t arg1, uint32_t *arg2, uint32_t *arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunShot_AddTrail(int32_t arg1, uint32_t *arg2, uint32_t *arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  int32_t * ptrVal3;
  uint32_t * uPtr4;

  iVal2 = 0;
  ptrVal3 = (int32_t *)(arg1 + 0x548);
  do {
    if (*ptrVal3 == 0) {
      uPtr1 = (uint32_t *)(arg1 + 0x518 + iVal2 * 200);
      *(uint32_t **)(arg1 + 0x900 + *(int32_t *)(arg1 + 0x9c) * 4) = uPtr1;
      *(int32_t *)(arg1 + 0x9c) = *(int32_t *)(arg1 + 0x9c) + 1;
      uPtr4 = uPtr1;
      for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
        *uPtr4 = *arg2;
        arg2 = arg2 + 1;
        uPtr4 = uPtr4 + 1;
      }
      uPtr4 = uPtr1 + 6;
      for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
        *uPtr4 = *arg3;
        arg3 = arg3 + 1;
        uPtr4 = uPtr4 + 1;
      }
      uPtr1[0xe] = arg4;
      uPtr1[0xd] = arg7;
      uPtr1[0xc] = 1;
      uPtr1[0xf] = arg5;
      uPtr1[0x10] = arg6;
      uPtr1[0x30] = 0;
      return;
    }
    iVal2 = iVal2 + 1;
    ptrVal3 = ptrVal3 + 0x32;
  } while (iVal2 < 5);
  return;
}
