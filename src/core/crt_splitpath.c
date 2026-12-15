/*
 * Project I.G.I. (2000) - decompiled function 00516B20
 *
 * Name      : crt_splitpath
 * Module    : core
 * Signature : uint32_t crt_splitpath(uint8_t *arg1, uint8_t *arg2, uint8_t *arg3, int32_t arg4, uint8_t *arg5)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t crt_splitpath(uint8_t *arg1, uint8_t *arg2, uint8_t *arg3, int32_t arg4, uint8_t *arg5)
{
  uint8_t bVal1;
  size_t sVal2;
  uint8_t * bPtr3;
  uint32_t uVal4;
  uint8_t * local_8;

  local_8 = (uint8_t *)0x0;
  sVal2 = Unresolved_004AA730((char *)arg1);
  if ((sVal2 == 0) || (arg1[1] != 0x3a)) {
    bPtr3 = arg1;
    if (arg2 != (uint8_t *)0x0) {
      *arg2 = 0;
    }
  }
  else {
    if (arg2 != (uint8_t *)0x0) {
      crt_mbsnbcpy(arg2,arg1,2);
      arg2[2] = 0;
    }
    bPtr3 = arg1 + 2;
  }
  arg2 = (uint8_t *)0x0;
  arg1 = bPtr3;
  if (*bPtr3 != 0) {
    do {
      bVal1 = *arg1;
      if ((*(uint8_t *)((int32_t)&globalData_00c32320 + bVal1 + 1) & 4) == 0) {
        if ((bVal1 == 0x2f) || (bVal1 == 0x5c)) {
          arg2 = arg1 + 1;
        }
        else if (bVal1 == 0x2e) {
          local_8 = arg1;
        }
      }
      else {
        arg1 = arg1 + 1;
      }
      arg1 = arg1 + 1;
    } while (*arg1 != 0);
    if (arg2 != (uint8_t *)0x0) {
      if (arg3 != (uint8_t *)0x0) {
        uVal4 = (int32_t)arg2 - (int32_t)bPtr3;
        if (0xfe < uVal4) {
          uVal4 = 0xff;
        }
        crt_mbsnbcpy(arg3,bPtr3,uVal4);
        arg3[uVal4] = 0;
      }
      bPtr3 = arg2;
      goto label_00516be7;
    }
  }
  if (arg3 != (uint8_t *)0x0) {
    *arg3 = 0;
  }
label_00516be7:
  if ((local_8 == (uint8_t *)0x0) || (local_8 < bPtr3)) {
    if (arg4 != 0) {
      uVal4 = 0xff;
      if ((uint32_t)((int32_t)arg1 - (int32_t)bPtr3) < 0xff) {
        uVal4 = (int32_t)arg1 - (int32_t)bPtr3;
      }
      crt_mbsnbcpy(arg4,bPtr3,uVal4);
      *(uint8_t *)(uVal4 + arg4) = 0;
    }
    if (arg5 != (uint8_t *)0x0) {
      *arg5 = 0;
    }
  }
  else {
    if (arg4 != 0) {
      uVal4 = (int32_t)local_8 - (int32_t)bPtr3;
      if (0xfe < uVal4) {
        uVal4 = 0xff;
      }
      crt_mbsnbcpy(arg4,bPtr3,uVal4);
      *(uint8_t *)(uVal4 + arg4) = 0;
    }
    if (arg5 != (uint8_t *)0x0) {
      uVal4 = 0xff;
      if ((uint32_t)((int32_t)arg1 - (int32_t)local_8) < 0xff) {
        uVal4 = (int32_t)arg1 - (int32_t)local_8;
      }
      crt_mbsnbcpy(arg5,local_8,uVal4);
      arg5[uVal4] = 0;
    }
  }
  return;
}
