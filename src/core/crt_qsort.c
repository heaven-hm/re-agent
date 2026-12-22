/*
 * Project I.G.I. (2000) - decompiled function 005321F0
 *
 * Name      : crt_qsort
 * Module    : core
 * Signature : uint32_t crt_qsort(uint32_t * param1, uint32_t * param2, uint32_t param3, CodePointer * param4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t crt_qsort(uint32_t * param1, uint32_t * param2, uint32_t param3, CodePointer * param4)
{
  uint32_t uintValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  uint32_t localVar_fc [30];
  uint32_t localVar_84 [30];
  uint32_t localVar_c;
  int32_t localVar_8;

  if ((param2 < 2) || (param3 == 0)) {
    return 0;
  }
  localVar_8 = 0;
  intValue4 = (int32_t)param2 - 1;
  param2 = localVar_fc;
  uintValue5 = intValue4 * param3 + (int32_t)param1;
  uintValue3 = (uint32_t)param1;
  param1 = localVar_84;
label_0053222f:
  uintValue2 = (uintValue5 - uintValue3) / param3 + 1;
  if (8 < uintValue2) {
    crt_swap((char *)(uintptr_t)((uintValue2 >> 1) * param3 + uintValue3), (char *)(uintptr_t)(uintValue3), (unsigned)(param3));
    uintValue2 = param3 + uintValue5;
    localVar_c = uintValue3;
label_00532286:
    localVar_c = localVar_c + param3;
    if (localVar_c <= uintValue5) goto code_r0x00532293;
    goto label_0053229e;
  }
  crt_shortsort(uintValue3,uintValue5,param3,param4);
  goto label_0053224e;
code_r0x00532293:
  intValue4 = (*param4)(localVar_c,uintValue3);
  if (intValue4 < 1) goto label_00532286;
label_0053229e:
  do {
    uintValue2 = uintValue2 - param3;
    if (uintValue2 <= uintValue3) break;
    intValue4 = (*param4)(uintValue2,uintValue3);
  } while (-1 < intValue4);
  if (localVar_c <= uintValue2) {
    crt_swap((char *)(uintptr_t)(localVar_c), (char *)(uintptr_t)(uintValue2), (unsigned)(param3));
    goto label_00532286;
  }
  crt_swap((char *)(uintptr_t)(uintValue3), (char *)(uintptr_t)(uintValue2), (unsigned)(param3));
  uintValue1 = localVar_c;
  if ((int32_t)((uintValue2 - uintValue3) + -1) < (int32_t)(uintValue5 - localVar_c)) {
    if (localVar_c < uintValue5) {
      localVar_8 = localVar_8 + 1;
      *param2 = localVar_c;
      *param1 = uintValue5;
      param1 = param1 + 1;
      param2 = param2 + 1;
    }
    if (param3 + uintValue3 < uintValue2) {
      uintValue5 = uintValue2 - param3;
      goto label_0053222f;
    }
  }
  else {
    if (uintValue3 + param3 < uintValue2) {
      localVar_8 = localVar_8 + 1;
      *param2 = uintValue3;
      *param1 = uintValue2 - param3;
      param1 = param1 + 1;
      param2 = param2 + 1;
    }
    if (uintValue1 < uintValue5) {
      uintValue3 = uintValue1;
      goto label_0053222f;
    }
  }
label_0053224e:
  localVar_8 = localVar_8 + -1;
  param2 = param2 + -1;
  param1 = param1 + -1;
  if (localVar_8 < 0) {
    return 0;
  }
  uintValue5 = *param1;
  uintValue3 = *param2;
  goto label_0053222f;
}
