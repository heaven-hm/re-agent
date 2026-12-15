/*
 * Project I.G.I. (2000) - decompiled function 00516B20
 *
 * Name      : crt_splitpath
 * Module    : core
 * Signature : void crt_splitpath(uint8_t *parameter1,uint8_t *parameter2,uint8_t *parameter3,int32_t parameter4,uint8_t *parameter5)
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

void crt_splitpath(uint8_t *parameter1,uint8_t *parameter2,uint8_t *parameter3,int32_t parameter4,uint8_t *parameter5)
{
  uint8_t byteValue1;
  size_t shortValue2;
  uint8_t *bytePointer3;
  uint32_t unsignedValue4;
  uint8_t *localValue_8;

  localValue_8 = (uint8_t *)0x0;
  shortValue2 = Unresolved_004AA730((char *)parameter1);
  if ((shortValue2 == 0) || (parameter1[1] != 0x3a)) {
    bytePointer3 = parameter1;
    if (parameter2 != (uint8_t *)0x0) {
      *parameter2 = 0;
    }
  }
  else {
    if (parameter2 != (uint8_t *)0x0) {
      crt_mbsnbcpy(parameter2,parameter1,2);
      parameter2[2] = 0;
    }
    bytePointer3 = parameter1 + 2;
  }
  parameter2 = (uint8_t *)0x0;
  parameter1 = bytePointer3;
  if (*bytePointer3 != 0) {
    do {
      byteValue1 = *parameter1;
      if ((*(uint8_t *)((int32_t)&globalData_00c32320 + byteValue1 + 1) & 4) == 0) {
        if ((byteValue1 == 0x2f) || (byteValue1 == 0x5c)) {
          parameter2 = parameter1 + 1;
        }
        else if (byteValue1 == 0x2e) {
          localValue_8 = parameter1;
        }
      }
      else {
        parameter1 = parameter1 + 1;
      }
      parameter1 = parameter1 + 1;
    } while (*parameter1 != 0);
    if (parameter2 != (uint8_t *)0x0) {
      if (parameter3 != (uint8_t *)0x0) {
        unsignedValue4 = (int32_t)parameter2 - (int32_t)bytePointer3;
        if (0xfe < unsignedValue4) {
          unsignedValue4 = 0xff;
        }
        crt_mbsnbcpy(parameter3,bytePointer3,unsignedValue4);
        parameter3[unsignedValue4] = 0;
      }
      bytePointer3 = parameter2;
      goto label_00516be7;
    }
  }
  if (parameter3 != (uint8_t *)0x0) {
    *parameter3 = 0;
  }
label_00516be7:
  if ((localValue_8 == (uint8_t *)0x0) || (localValue_8 < bytePointer3)) {
    if (parameter4 != 0) {
      unsignedValue4 = 0xff;
      if ((uint32_t)((int32_t)parameter1 - (int32_t)bytePointer3) < 0xff) {
        unsignedValue4 = (int32_t)parameter1 - (int32_t)bytePointer3;
      }
      crt_mbsnbcpy(parameter4,bytePointer3,unsignedValue4);
      *(uint8_t *)(unsignedValue4 + parameter4) = 0;
    }
    if (parameter5 != (uint8_t *)0x0) {
      *parameter5 = 0;
    }
  }
  else {
    if (parameter4 != 0) {
      unsignedValue4 = (int32_t)localValue_8 - (int32_t)bytePointer3;
      if (0xfe < unsignedValue4) {
        unsignedValue4 = 0xff;
      }
      crt_mbsnbcpy(parameter4,bytePointer3,unsignedValue4);
      *(uint8_t *)(unsignedValue4 + parameter4) = 0;
    }
    if (parameter5 != (uint8_t *)0x0) {
      unsignedValue4 = 0xff;
      if ((uint32_t)((int32_t)parameter1 - (int32_t)localValue_8) < 0xff) {
        unsignedValue4 = (int32_t)parameter1 - (int32_t)localValue_8;
      }
      crt_mbsnbcpy(parameter5,localValue_8,unsignedValue4);
      parameter5[unsignedValue4] = 0;
    }
  }
  return;
}
