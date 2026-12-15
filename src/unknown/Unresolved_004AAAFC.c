/*
 * Project I.G.I. (2000) - decompiled function 004AAAFC
 *
 * Name      : Unresolved_004AAAFC
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AAAFC(uint8_t *parameter1,int32_t *parameter2,uint32_t parameter3,uint32_t parameter4)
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

uint32_t Unresolved_004AAAFC(uint8_t *parameter1,int32_t *parameter2,uint32_t parameter3,uint32_t parameter4)
{
  uint8_t *bytePointer1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint8_t byteValue5;
  uint32_t unsignedValue6;
  uint32_t localValue_c;
  uint8_t *localValue_8;

  localValue_c = 0;
  byteValue5 = *parameter1;
  bytePointer1 = parameter1;
  while( true ) {
    localValue_8 = bytePointer1 + 1;
    if (globalData_0054427c < 2) {
      unsignedValue2 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)byteValue5 * 2] & 8;
    }
    else {
      unsignedValue2 = Unresolved_004A7F2A(byteValue5,8);
    }
    if (unsignedValue2 == 0) break;
    byteValue5 = *localValue_8;
    bytePointer1 = localValue_8;
  }
  if (byteValue5 == 0x2d) {
    parameter4 = parameter4 | 2;
label_004aab57:
    byteValue5 = *localValue_8;
    localValue_8 = bytePointer1 + 2;
  }
  else if (byteValue5 == 0x2b) goto label_004aab57;
  if ((((int32_t)parameter3 < 0) || (parameter3 == 1)) || (0x24 < (int32_t)parameter3)) {
    if (parameter2 != (int32_t *)0x0) {
      *parameter2 = (int32_t)parameter1;
    }
    return 0;
  }
  if (parameter3 == 0) {
    if (byteValue5 != 0x30) {
      parameter3 = 10;
      goto label_004aabc1;
    }
    if ((*localValue_8 != 0x78) && (*localValue_8 != 0x58)) {
      parameter3 = 8;
      goto label_004aabc1;
    }
    parameter3 = 0x10;
  }
  if (((parameter3 == 0x10) && (byteValue5 == 0x30)) && ((*localValue_8 == 0x78 || (*localValue_8 == 0x58)))) {
    byteValue5 = localValue_8[1];
    localValue_8 = localValue_8 + 2;
  }
label_004aabc1:
  unsignedValue2 = (uint32_t)(0xffffffff / (uint64_t)parameter3);
  do {
    unsignedValue6 = (uint32_t)byteValue5;
    if (globalData_0054427c < 2) {
      unsignedValue3 = (uint8_t)globalPointer_globalData_00544070[unsignedValue6 * 2] & 4;
    }
    else {
      unsignedValue3 = Unresolved_004A7F2A(unsignedValue6,4);
    }
    if (unsignedValue3 == 0) {
      if (globalData_0054427c < 2) {
        unsignedValue6 = *(uint16_t *)(globalPointer_globalData_00544070 + unsignedValue6 * 2) & 0x103;
      }
      else {
        unsignedValue6 = Unresolved_004A7F2A(unsignedValue6,0x103);
      }
      if (unsignedValue6 == 0) {
label_004aac6d:
        localValue_8 = localValue_8 + -1;
        if ((parameter4 & 8) == 0) {
          if (parameter2 != (int32_t *)0x0) {
            localValue_8 = parameter1;
          }
          localValue_c = 0;
        }
        else if (((parameter4 & 4) != 0) ||
                (((parameter4 & 1) == 0 &&
                 ((((parameter4 & 2) != 0 && (0x80000000 < localValue_c)) ||
                  (((parameter4 & 2) == 0 && (0x7fffffff < localValue_c)))))))) {
          _globalData_00936064 = 0x22;
          if ((parameter4 & 1) == 0) {
            localValue_c = ((parameter4 & 2) != 0) + 0x7fffffff;
          }
          else {
            localValue_c = 0xffffffff;
          }
        }
        if (parameter2 != (int32_t *)0x0) {
          *parameter2 = (int32_t)localValue_8;
        }
        if ((parameter4 & 2) != 0) {
          localValue_c = -localValue_c;
        }
        return localValue_c;
      }
      integerValue4 = Unresolved_004AD73D((int32_t)(char)byteValue5);
      unsignedValue6 = integerValue4 - 0x37;
    }
    else {
      unsignedValue6 = (int32_t)(char)byteValue5 - 0x30;
    }
    if (parameter3 <= unsignedValue6) goto label_004aac6d;
    if ((localValue_c < unsignedValue2) ||
       ((localValue_c == unsignedValue2 && (unsignedValue6 <= (uint32_t)(0xffffffff % (uint64_t)parameter3))))) {
      localValue_c = localValue_c * parameter3 + unsignedValue6;
      parameter4 = parameter4 | 8;
    }
    else {
      parameter4 = parameter4 | 0xc;
    }
    byteValue5 = *localValue_8;
    localValue_8 = localValue_8 + 1;
  } while( true );
}
