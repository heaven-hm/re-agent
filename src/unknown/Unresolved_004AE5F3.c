/*
 * Project I.G.I. (2000) - decompiled function 004AE5F3
 *
 * Name      : Unresolved_004AE5F3
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AE5F3(uint16_t *arg1, uint32_t arg2, int32_t arg3)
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

uint32_t Unresolved_004AE5F3(uint16_t *arg1, uint32_t arg2, int32_t arg3)
{
  uint32_t uVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint16_t local_10;
  uint32_t local_e;
  uint16_t stackU_a;
  uint32_t stackU_8;

  iVal3 = 0x546a98;
  if (arg2 != 0) {
    if ((int32_t)arg2 < 0) {
      arg2 = -arg2;
      iVal3 = 0x546bf8;
    }
    if (arg3 == 0) {
      *arg1 = 0;
    }
    while (arg2 != 0) {
      iVal3 = iVal3 + 0x54;
      uVal1 = (int32_t)arg2 >> 3;
      uVal2 = arg2 & 7;
      arg2 = uVal1;
      if (uVal2 != 0) {
        uPtr4 = (uint32_t *)(iVal3 + uVal2 * 0xc);
        if (0x7fff < *(uint16_t *)(iVal3 + uVal2 * 0xc)) {
          local_10 = (uint16_t)*uPtr4;
          igi_store_subpiece16((void *)&((__typeof__((const void *)&(local_e))){(const void *)&(local_e)}), 0, (uint16_t)((uint32_t)*uPtr4 >> 0x10));
          igi_store_subpiece16((void *)&((__typeof__((const void *)&(local_e))){(const void *)&(local_e)}), 2, (uint16_t)uPtr4[1]);
          stackU_a = (uint16_t)((uint32_t)uPtr4[1] >> 0x10);
          stackU_8 = uPtr4[2];
          local_e = ((uint32_t)(((uint64_t)(igi_subpiece16((const void *)&(local_e), 2)) << 16) | ((uint64_t)((uint16_t)local_e) & 0xFFFFULL))) + -1;
          uPtr4 = (uint32_t *)&local_10;
        }
        Unresolved_004AE3D3(arg1,uPtr4);
      }
    }
  }
  return;
}
