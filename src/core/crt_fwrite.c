/*
 * Project I.G.I. (2000) - decompiled function 00516D79
 *
 * Name      : crt_fwrite
 * Module    : core
 * Signature : uint32_t crt_fwrite(char *arg1, uint32_t arg2, uint32_t arg3, int32_t *arg4)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t crt_fwrite(char *arg1, uint32_t arg2, uint32_t arg3, int32_t *arg4)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint32_t uVal6;

  ptrVal1 = arg4;
  uVal5 = arg2 * arg3;
  if (uVal5 == 0) {
    arg3 = 0;
  }
  else {
    uVal4 = uVal5;
    if ((*(uint16_t *)(arg4 + 3) & 0x10c) == 0) {
      arg4 = (int32_t *)0x1000;
    }
    else {
      arg4 = (int32_t *)arg4[6];
    }
    do {
      if (((ptrVal1[3] & 0x108U) == 0) || (uVal6 = ptrVal1[1], uVal6 == 0)) {
        if (arg4 <= uVal4) {
          if (((ptrVal1[3] & 0x108U) != 0) && (iVal2 = Unresolved_004A6BD2(ptrVal1), iVal2 != 0)) {
label_00516e7a:
            return (uVal5 - uVal4) / arg2;
          }
          if (arg4 == (int32_t *)0x0) {
            uVal6 = uVal4;
          }
          else {
            uVal6 = uVal4 - uVal4 % (uint32_t)arg4;
          }
          uVal3 = Unresolved_004ABEC7(ptrVal1[4],arg1,uVal6);
          if ((uVal3 == 0xffffffff) || (uVal4 = uVal4 - uVal3, uVal3 < uVal6)) {
            ptrVal1[3] = ptrVal1[3] | 0x20;
            goto label_00516e7a;
          }
          goto label_00516e31;
        }
        iVal2 = crt_flsbuf((int32_t)*arg1,ptrVal1);
        if (iVal2 == -1) goto label_00516e7a;
        arg1 = arg1 + 1;
        arg4 = (int32_t *)ptrVal1[6];
        uVal4 = uVal4 - 1;
        if ((int32_t)arg4 < 1) {
          arg4 = (int32_t *)0x1;
        }
      }
      else {
        uVal3 = uVal4;
        if (uVal6 <= uVal4) {
          uVal3 = uVal6;
        }
        Unresolved_004AA7B0(*ptrVal1,arg1,uVal3);
        ptrVal1[1] = ptrVal1[1] - uVal3;
        *ptrVal1 = *ptrVal1 + uVal3;
        uVal4 = uVal4 - uVal3;
label_00516e31:
        arg1 = arg1 + uVal3;
      }
    } while (uVal4 != 0);
  }
  return arg3;
}
