/*
 * Project I.G.I. (2000) - decompiled function 004AAAFC
 *
 * Name      : Unresolved_004AAAFC
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AAAFC(uint8_t * param1, int32_t * param2, uint32_t param3, uint32_t param4)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004AAAFC(uint8_t * param1, int32_t * param2, uint32_t param3, uint32_t param4)
{
  uint8_t * bytePtr1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  int32_t intValue4;
  uint8_t byteValue5;
  uint32_t uintValue6;
  uint32_t localVar_c;
  uint8_t * localVar_8;

  localVar_c = 0;
  byteValue5 = *param1;
  bytePtr1 = param1;
  while( true ) {
    localVar_8 = bytePtr1 + 1;
    if (globalData_0054427c < 2) {
      uintValue2 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)byteValue5 * 2] & 8;
    }
    else {
      uintValue2 = Crt_CharIsType(byteValue5,8);
    }
    if (uintValue2 == 0) break;
    byteValue5 = *localVar_8;
    bytePtr1 = localVar_8;
  }
  if (byteValue5 == 0x2d) {
    param4 = param4 | 2;
label_004aab57:
    byteValue5 = *localVar_8;
    localVar_8 = bytePtr1 + 2;
  }
  else if (byteValue5 == 0x2b) goto label_004aab57;
  if ((((int32_t)param3 < 0) || (param3 == 1)) || (0x24 < (int32_t)param3)) {
    if (param2 != (int32_t *)0x0) {
      *param2 = (int32_t)param1;
    }
    return 0;
  }
  if (param3 == 0) {
    if (byteValue5 != 0x30) {
      param3 = 10;
      goto label_004aabc1;
    }
    if ((*localVar_8 != 0x78) && (*localVar_8 != 0x58)) {
      param3 = 8;
      goto label_004aabc1;
    }
    param3 = 0x10;
  }
  if (((param3 == 0x10) && (byteValue5 == 0x30)) && ((*localVar_8 == 0x78 || (*localVar_8 == 0x58)))) {
    byteValue5 = localVar_8[1];
    localVar_8 = localVar_8 + 2;
  }
label_004aabc1:
  uintValue2 = (uint32_t)(0xffffffff / (uint64_t)param3);
  do {
    uintValue6 = (uint32_t)byteValue5;
    if (globalData_0054427c < 2) {
      uintValue3 = (uint8_t)globalPointer_globalData_00544070[uintValue6 * 2] & 4;
    }
    else {
      uintValue3 = Crt_CharIsType(uintValue6,4);
    }
    if (uintValue3 == 0) {
      if (globalData_0054427c < 2) {
        uintValue6 = *(uint16_t *)(globalPointer_globalData_00544070 + uintValue6 * 2) & 0x103;
      }
      else {
        uintValue6 = Crt_CharIsType(uintValue6,0x103);
      }
      if (uintValue6 == 0) {
label_004aac6d:
        localVar_8 = localVar_8 + -1;
        if ((param4 & 8) == 0) {
          if (param2 != (int32_t *)0x0) {
            localVar_8 = param1;
          }
          localVar_c = 0;
        }
        else if (((param4 & 4) != 0) ||
                (((param4 & 1) == 0 &&
                 ((((param4 & 2) != 0 && (0x80000000 < localVar_c)) ||
                  (((param4 & 2) == 0 && (0x7fffffff < localVar_c)))))))) {
          _globalData_00936064 = 0x22;
          if ((param4 & 1) == 0) {
            localVar_c = ((param4 & 2) != 0) + 0x7fffffff;
          }
          else {
            localVar_c = 0xffffffff;
          }
        }
        if (param2 != (int32_t *)0x0) {
          *param2 = (int32_t)localVar_8;
        }
        if ((param4 & 2) != 0) {
          localVar_c = -localVar_c;
        }
        return localVar_c;
      }
      intValue4 = Crt_CharToUpper((int32_t)(char)byteValue5);
      uintValue6 = intValue4 - 0x37;
    }
    else {
      uintValue6 = (int32_t)(char)byteValue5 - 0x30;
    }
    if (param3 <= uintValue6) goto label_004aac6d;
    if ((localVar_c < uintValue2) ||
       ((localVar_c == uintValue2 && (uintValue6 <= (uint32_t)(0xffffffff % (uint64_t)param3))))) {
      localVar_c = localVar_c * param3 + uintValue6;
      param4 = param4 | 8;
    }
    else {
      param4 = param4 | 0xc;
    }
    byteValue5 = *localVar_8;
    localVar_8 = localVar_8 + 1;
  } while( true );
}
