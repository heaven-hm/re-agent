/*
 * Project I.G.I. (2000) - decompiled function 004A6E17
 *
 * Name      : Unresolved_004A6E17
 * Module    : unknown
 * Signature : int32_t Unresolved_004A6E17(char *parameter1)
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

int32_t Unresolved_004A6E17(char *parameter1)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  uint8_t byteValue3;
  uint32_t *unsignedPointer4;
  char *codePointer5;
  int32_t integerValue6;
  char *codePointer7;
  char *codePointer8;
  int32_t integerValue9;
  int32_t localValue_c;
  int32_t localValue_8;

  unsignedPointer4 = (uint32_t *)parameter1;
  unsignedValue1 = *(uint32_t *)((int32_t)parameter1 + 0x10);
  if (*(int32_t *)((int32_t)parameter1 + 4) < 0) {
    *(uint32_t *)((int32_t)parameter1 + 4) = 0;
  }
  localValue_8 = Unresolved_004A6D7D(unsignedValue1,0,1);
  if (localValue_8 < 0) {
label_004a6ea1:
    localValue_c = -1;
  }
  else {
    unsignedValue2 = *(uint32_t *)((int32_t)parameter1 + 0xc);
    if ((unsignedValue2 & 0x108) == 0) {
      return localValue_8 - *(int32_t *)((int32_t)parameter1 + 4);
    }
    codePointer5 = *(char **)parameter1;
    codePointer7 = *(char **)((int32_t)parameter1 + 8);
    localValue_c = (int32_t)codePointer5 - (int32_t)codePointer7;
    if ((unsignedValue2 & 3) == 0) {
      if ((unsignedValue2 & 0x80) == 0) {
        _globalData_00936064 = 0x16;
        goto label_004a6ea1;
      }
    }
    else if ((*(uint8_t *)((&globalData_00c32440)[(int32_t)unsignedValue1 >> 5] + 4 + (unsignedValue1 & 0x1f) * 8) & 0x80) != 0) {
      for (codePointer8 = codePointer7; codePointer8 < codePointer5; codePointer8 = codePointer8 + 1) {
        if (*codePointer8 == '\n') {
          localValue_c = localValue_c + 1;
        }
      }
    }
    if (localValue_8 != 0) {
      if ((*(uint8_t *)((int32_t)parameter1 + 0xc) & 1) != 0) {
        if (*(int32_t *)((int32_t)parameter1 + 4) == 0) {
          localValue_c = 0;
        }
        else {
          codePointer5 = codePointer5 + (*(int32_t *)((int32_t)parameter1 + 4) - (int32_t)codePointer7);
          integerValue9 = (unsignedValue1 & 0x1f) * 8;
          if ((*(uint8_t *)(integerValue9 + 4 + (&globalData_00c32440)[(int32_t)unsignedValue1 >> 5]) & 0x80) != 0) {
            integerValue6 = Unresolved_004A6D7D(unsignedValue1,0,2);
            if (integerValue6 == localValue_8) {
              codePointer7 = *(char **)((int32_t)parameter1 + 8);
              codePointer8 = codePointer7 + (int32_t)codePointer5;
              parameter1 = codePointer5;
              for (; codePointer7 < codePointer8; codePointer7 = codePointer7 + 1) {
                if (*codePointer7 == '\n') {
                  parameter1 = parameter1 + 1;
                }
              }
              byteValue3 = *(uint8_t *)((int32_t)unsignedPointer4 + 0xd) & 0x20;
            }
            else {
              Unresolved_004A6D7D(unsignedValue1,localValue_8,0);
              codePointer7 = (char *)0x200;
              if ((((char *)0x200 < codePointer5) || ((*(uint32_t *)((int32_t)parameter1 + 0xc) & 8) == 0)) ||
                 ((*(uint32_t *)((int32_t)parameter1 + 0xc) & 0x400) != 0)) {
                codePointer7 = *(char **)((int32_t)parameter1 + 0x18);
              }
              byteValue3 = *(uint8_t *)(integerValue9 + 4 + (&globalData_00c32440)[(int32_t)unsignedValue1 >> 5]) & 4;
              parameter1 = codePointer7;
            }
            codePointer5 = parameter1;
            if (byteValue3 != 0) {
              codePointer5 = parameter1 + 1;
            }
          }
          parameter1 = codePointer5;
          localValue_8 = localValue_8 - (int32_t)parameter1;
        }
      }
      localValue_c = localValue_c + localValue_8;
    }
  }
  return localValue_c;
}
