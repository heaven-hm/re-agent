/*
 * Project I.G.I. (2000) - decompiled function 005321F0
 *
 * Name      : crt_qsort
 * Module    : core
 * Signature : uint32_t crt_qsort(uint32_t *arg1, uint32_t *arg2, uint32_t arg3, CodePointer *arg4)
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

uint32_t crt_qsort(uint32_t *arg1, uint32_t *arg2, uint32_t arg3, CodePointer *arg4)
{
  uint32_t uVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t local_fc [30];
  uint32_t local_84 [30];
  uint32_t local_c;
  int32_t local_8;

  if ((arg2 < 2) || (arg3 == 0)) {
    return;
  }
  local_8 = 0;
  iVal4 = (int32_t)arg2 - 1;
  arg2 = local_fc;
  uVal5 = iVal4 * arg3 + (int32_t)arg1;
  uVal3 = (uint32_t)arg1;
  arg1 = local_84;
label_0053222f:
  uVal2 = (uVal5 - uVal3) / arg3 + 1;
  if (8 < uVal2) {
    crt_swap((uVal2 >> 1) * arg3 + uVal3,uVal3,arg3);
    uVal2 = arg3 + uVal5;
    local_c = uVal3;
label_00532286:
    local_c = local_c + arg3;
    if (local_c <= uVal5) goto code_r0x00532293;
    goto label_0053229e;
  }
  crt_shortsort(uVal3,uVal5,arg3,arg4);
  goto label_0053224e;
code_r0x00532293:
  iVal4 = (*arg4)(local_c,uVal3);
  if (iVal4 < 1) goto label_00532286;
label_0053229e:
  do {
    uVal2 = uVal2 - arg3;
    if (uVal2 <= uVal3) break;
    iVal4 = (*arg4)(uVal2,uVal3);
  } while (-1 < iVal4);
  if (local_c <= uVal2) {
    crt_swap(local_c,uVal2,arg3);
    goto label_00532286;
  }
  crt_swap(uVal3,uVal2,arg3);
  uVal1 = local_c;
  if ((int32_t)((uVal2 - uVal3) + -1) < (int32_t)(uVal5 - local_c)) {
    if (local_c < uVal5) {
      local_8 = local_8 + 1;
      *arg2 = local_c;
      *arg1 = uVal5;
      arg1 = arg1 + 1;
      arg2 = arg2 + 1;
    }
    if (arg3 + uVal3 < uVal2) {
      uVal5 = uVal2 - arg3;
      goto label_0053222f;
    }
  }
  else {
    if (uVal3 + arg3 < uVal2) {
      local_8 = local_8 + 1;
      *arg2 = uVal3;
      *arg1 = uVal2 - arg3;
      arg1 = arg1 + 1;
      arg2 = arg2 + 1;
    }
    if (uVal1 < uVal5) {
      uVal3 = uVal1;
      goto label_0053222f;
    }
  }
label_0053224e:
  local_8 = local_8 + -1;
  arg2 = arg2 + -1;
  arg1 = arg1 + -1;
  if (local_8 < 0) {
    return;
  }
  uVal5 = *arg1;
  uVal3 = *arg2;
  goto label_0053222f;
}
