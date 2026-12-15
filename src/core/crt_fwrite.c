/*
 * Project I.G.I. (2000) - decompiled function 00516D79
 *
 * Name      : crt_fwrite
 * Module    : core
 * Signature : uint32_t crt_fwrite(char *parameter1,uint32_t parameter2,uint32_t parameter3,int32_t *parameter4)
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

uint32_t crt_fwrite(char *parameter1,uint32_t parameter2,uint32_t parameter3,int32_t *parameter4)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;

  pointerValue1 = parameter4;
  unsignedValue5 = parameter2 * parameter3;
  if (unsignedValue5 == 0) {
    parameter3 = 0;
  }
  else {
    unsignedValue4 = unsignedValue5;
    if ((*(uint16_t *)(parameter4 + 3) & 0x10c) == 0) {
      parameter4 = (int32_t *)0x1000;
    }
    else {
      parameter4 = (int32_t *)parameter4[6];
    }
    do {
      if (((pointerValue1[3] & 0x108U) == 0) || (unsignedValue6 = pointerValue1[1], unsignedValue6 == 0)) {
        if (parameter4 <= unsignedValue4) {
          if (((pointerValue1[3] & 0x108U) != 0) && (integerValue2 = Unresolved_004A6BD2(pointerValue1), integerValue2 != 0)) {
label_00516e7a:
            return (unsignedValue5 - unsignedValue4) / parameter2;
          }
          if (parameter4 == (int32_t *)0x0) {
            unsignedValue6 = unsignedValue4;
          }
          else {
            unsignedValue6 = unsignedValue4 - unsignedValue4 % (uint32_t)parameter4;
          }
          unsignedValue3 = Unresolved_004ABEC7(pointerValue1[4],parameter1,unsignedValue6);
          if ((unsignedValue3 == 0xffffffff) || (unsignedValue4 = unsignedValue4 - unsignedValue3, unsignedValue3 < unsignedValue6)) {
            pointerValue1[3] = pointerValue1[3] | 0x20;
            goto label_00516e7a;
          }
          goto label_00516e31;
        }
        integerValue2 = crt_flsbuf((int32_t)*parameter1,pointerValue1);
        if (integerValue2 == -1) goto label_00516e7a;
        parameter1 = parameter1 + 1;
        parameter4 = (int32_t *)pointerValue1[6];
        unsignedValue4 = unsignedValue4 - 1;
        if ((int32_t)parameter4 < 1) {
          parameter4 = (int32_t *)0x1;
        }
      }
      else {
        unsignedValue3 = unsignedValue4;
        if (unsignedValue6 <= unsignedValue4) {
          unsignedValue3 = unsignedValue6;
        }
        Unresolved_004AA7B0(*pointerValue1,parameter1,unsignedValue3);
        pointerValue1[1] = pointerValue1[1] - unsignedValue3;
        *pointerValue1 = *pointerValue1 + unsignedValue3;
        unsignedValue4 = unsignedValue4 - unsignedValue3;
label_00516e31:
        parameter1 = parameter1 + unsignedValue3;
      }
    } while (unsignedValue4 != 0);
  }
  return parameter3;
}
