/*
 * Project I.G.I. (2000) - decompiled function 005321F0
 *
 * Name      : crt_qsort
 * Module    : core
 * Signature : void crt_qsort(uint32_t *parameter1,uint32_t *parameter2,uint32_t parameter3,CodePointer *parameter4)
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

void crt_qsort(uint32_t *parameter1,uint32_t *parameter2,uint32_t parameter3,CodePointer *parameter4)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t localValue_fc [30];
  uint32_t localValue_84 [30];
  uint32_t localValue_c;
  int32_t localValue_8;

  if ((parameter2 < 2) || (parameter3 == 0)) {
    return;
  }
  localValue_8 = 0;
  integerValue4 = (int32_t)parameter2 - 1;
  parameter2 = localValue_fc;
  unsignedValue5 = integerValue4 * parameter3 + (int32_t)parameter1;
  unsignedValue3 = (uint32_t)parameter1;
  parameter1 = localValue_84;
label_0053222f:
  unsignedValue2 = (unsignedValue5 - unsignedValue3) / parameter3 + 1;
  if (8 < unsignedValue2) {
    crt_swap((unsignedValue2 >> 1) * parameter3 + unsignedValue3,unsignedValue3,parameter3);
    unsignedValue2 = parameter3 + unsignedValue5;
    localValue_c = unsignedValue3;
label_00532286:
    localValue_c = localValue_c + parameter3;
    if (localValue_c <= unsignedValue5) goto code_r0x00532293;
    goto label_0053229e;
  }
  crt_shortsort(unsignedValue3,unsignedValue5,parameter3,parameter4);
  goto label_0053224e;
code_r0x00532293:
  integerValue4 = (*parameter4)(localValue_c,unsignedValue3);
  if (integerValue4 < 1) goto label_00532286;
label_0053229e:
  do {
    unsignedValue2 = unsignedValue2 - parameter3;
    if (unsignedValue2 <= unsignedValue3) break;
    integerValue4 = (*parameter4)(unsignedValue2,unsignedValue3);
  } while (-1 < integerValue4);
  if (localValue_c <= unsignedValue2) {
    crt_swap(localValue_c,unsignedValue2,parameter3);
    goto label_00532286;
  }
  crt_swap(unsignedValue3,unsignedValue2,parameter3);
  unsignedValue1 = localValue_c;
  if ((int32_t)((unsignedValue2 - unsignedValue3) + -1) < (int32_t)(unsignedValue5 - localValue_c)) {
    if (localValue_c < unsignedValue5) {
      localValue_8 = localValue_8 + 1;
      *parameter2 = localValue_c;
      *parameter1 = unsignedValue5;
      parameter1 = parameter1 + 1;
      parameter2 = parameter2 + 1;
    }
    if (parameter3 + unsignedValue3 < unsignedValue2) {
      unsignedValue5 = unsignedValue2 - parameter3;
      goto label_0053222f;
    }
  }
  else {
    if (unsignedValue3 + parameter3 < unsignedValue2) {
      localValue_8 = localValue_8 + 1;
      *parameter2 = unsignedValue3;
      *parameter1 = unsignedValue2 - parameter3;
      parameter1 = parameter1 + 1;
      parameter2 = parameter2 + 1;
    }
    if (unsignedValue1 < unsignedValue5) {
      unsignedValue3 = unsignedValue1;
      goto label_0053222f;
    }
  }
label_0053224e:
  localValue_8 = localValue_8 + -1;
  parameter2 = parameter2 + -1;
  parameter1 = parameter1 + -1;
  if (localValue_8 < 0) {
    return;
  }
  unsignedValue5 = *parameter1;
  unsignedValue3 = *parameter2;
  goto label_0053222f;
}
