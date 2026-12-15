/*
 * Project I.G.I. (2000) - decompiled function 004AC12D
 *
 * Name      : Unresolved_004AC12D
 * Module    : unknown
 * Signature : int32_t Unresolved_004AC12D(uint32_t parameter1,char *parameter2,char *parameter3)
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

int32_t Unresolved_004AC12D(uint32_t parameter1,char *parameter2,char *parameter3)
{
  int32_t *pointerValue1;
  uint8_t *bytePointer2;
  char characterValue3;
  uint8_t byteValue4;
  BOOL BVar5;
  DWORD DVar6;
  int32_t integerValue7;
  char *codePointer8;
  DWORD localValue_10;
  char *localValue_c;
  char localValue_5;

  if (parameter1 < globalData_00c32540) {
    integerValue7 = (parameter1 & 0x1f) * 8;
    pointerValue1 = &globalData_00c32440 + ((int32_t)parameter1 >> 5);
    byteValue4 = *(uint8_t *)((&globalData_00c32440)[(int32_t)parameter1 >> 5] + integerValue7 + 4);
    if ((byteValue4 & 1) != 0) {
      localValue_c = (char *)0x0;
      if ((parameter3 == (char *)0x0) || ((byteValue4 & 2) != 0)) {
        return 0;
      }
      codePointer8 = parameter2;
      if (((byteValue4 & 0x48) != 0) &&
         (characterValue3 = *(char *)((&globalData_00c32440)[(int32_t)parameter1 >> 5] + integerValue7 + 5), characterValue3 != '\n')) {
        parameter3 = (char *)((int32_t)parameter3 - 1);
        *parameter2 = characterValue3;
        codePointer8 = parameter2 + 1;
        localValue_c = (char *)0x1;
        *(uint8_t *)(*pointerValue1 + 5 + integerValue7) = 10;
      }
      BVar5 = ReadFile(*(HANDLE *)(*pointerValue1 + integerValue7),codePointer8,(DWORD)parameter3,&localValue_10,
                       (LPOVERLAPPED)0x0);
      if (BVar5 == 0) {
        DVar6 = GetLastError();
        if (DVar6 == 5) {
          _globalData_00936064 = 9;
          globalData_00936068 = 5;
          return -1;
        }
        if (DVar6 == 0x6d) {
          return 0;
        }
        Unresolved_004ABC46(DVar6);
        return -1;
      }
      localValue_c = (char *)((int32_t)localValue_c + localValue_10);
      byteValue4 = *(uint8_t *)(*pointerValue1 + 4 + integerValue7);
      if ((byteValue4 & 0x80) != 0) {
        if ((localValue_10 == 0) || (*parameter2 != '\n')) {
          byteValue4 = byteValue4 & 0xfb;
        }
        else {
          byteValue4 = byteValue4 | 4;
        }
        *(uint8_t *)(*pointerValue1 + 4 + integerValue7) = byteValue4;
        parameter3 = parameter2;
        localValue_c = parameter2 + (int32_t)localValue_c;
        codePointer8 = parameter2;
        if (parameter2 < localValue_c) {
          do {
            characterValue3 = *parameter3;
            if (characterValue3 == '\x1a') {
              bytePointer2 = (uint8_t *)(*pointerValue1 + 4 + integerValue7);
              byteValue4 = *bytePointer2;
              if ((byteValue4 & 0x40) == 0) {
                *bytePointer2 = byteValue4 | 2;
              }
              break;
            }
            if (characterValue3 == '\r') {
              if (parameter3 < localValue_c + -1) {
                if (parameter3[1] == '\n') {
                  parameter3 = parameter3 + 2;
                  goto label_004ac2c3;
                }
                *codePointer8 = '\r';
                codePointer8 = codePointer8 + 1;
                parameter3 = parameter3 + 1;
              }
              else {
                parameter3 = parameter3 + 1;
                BVar5 = ReadFile(*(HANDLE *)(*pointerValue1 + integerValue7),&localValue_5,1,&localValue_10,(LPOVERLAPPED)0x0
                                );
                if (((BVar5 == 0) && (DVar6 = GetLastError(), DVar6 != 0)) || (localValue_10 == 0)) {
label_004ac2dd:
                  *codePointer8 = '\r';
label_004ac2e0:
                  codePointer8 = codePointer8 + 1;
                }
                else if ((*(uint8_t *)(*pointerValue1 + 4 + integerValue7) & 0x48) == 0) {
                  if ((codePointer8 == parameter2) && (localValue_5 == '\n')) {
label_004ac2c3:
                    *codePointer8 = '\n';
                    goto label_004ac2e0;
                  }
                  Unresolved_004A6D7D(parameter1,0xffffffff,1);
                  if (localValue_5 != '\n') goto label_004ac2dd;
                }
                else {
                  if (localValue_5 == '\n') goto label_004ac2c3;
                  *codePointer8 = '\r';
                  codePointer8 = codePointer8 + 1;
                  *(char *)(*pointerValue1 + 5 + integerValue7) = localValue_5;
                }
              }
            }
            else {
              *codePointer8 = characterValue3;
              codePointer8 = codePointer8 + 1;
              parameter3 = parameter3 + 1;
            }
          } while (parameter3 < localValue_c);
        }
        localValue_c = (char *)((int32_t)codePointer8 - (int32_t)parameter2);
      }
      return (int32_t)localValue_c;
    }
  }
  globalData_00936068 = 0;
  _globalData_00936064 = 9;
  return -1;
}
