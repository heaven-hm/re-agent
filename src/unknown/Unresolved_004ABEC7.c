/*
 * Project I.G.I. (2000) - decompiled function 004ABEC7
 *
 * Name      : Unresolved_004ABEC7
 * Module    : unknown
 * Signature : int32_t Unresolved_004ABEC7(DWORD parameter1,char *parameter2,DWORD parameter3)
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

int32_t Unresolved_004ABEC7(DWORD parameter1,char *parameter2,DWORD parameter3)
{
  int32_t *pointerValue1;
  char *codePointer2;
  uint8_t byteValue3;
  char characterValue4;
  char *codePointer5;
  BOOL BVar6;
  int32_t integerValue7;
  char localValue_418 [1028];
  int32_t localValue_14;
  DWORD localValue_10;
  DWORD localValue_c;
  char *localValue_8;

  if (parameter1 < globalData_00c32540) {
    pointerValue1 = &globalData_00c32440 + ((int32_t)parameter1 >> 5);
    integerValue7 = (parameter1 & 0x1f) * 8;
    byteValue3 = *(uint8_t *)(*pointerValue1 + 4 + integerValue7);
    if ((byteValue3 & 1) != 0) {
      localValue_c = 0;
      localValue_14 = 0;
      if (parameter3 == 0) {
        return 0;
      }
      if ((byteValue3 & 0x20) != 0) {
        Unresolved_004A6D7D(parameter1,0,2);
      }
      if ((*(uint8_t *)((uint32_t *)(*pointerValue1 + integerValue7) + 1) & 0x80) == 0) {
        BVar6 = WriteFile(*(HANDLE *)(*pointerValue1 + integerValue7),parameter2,parameter3,&localValue_10,(LPOVERLAPPED)0x0);
        if (BVar6 == 0) {
          parameter1 = GetLastError();
        }
        else {
          parameter1 = 0;
          localValue_c = localValue_10;
        }
label_004abfc0:
        if (localValue_c != 0) {
          return localValue_c - localValue_14;
        }
        if (parameter1 != 0) {
          if (parameter1 == 5) {
            _globalData_00936064 = 9;
            globalData_00936068 = 5;
            return -1;
          }
          Unresolved_004ABC46(parameter1);
          return -1;
        }
      }
      else {
        localValue_8 = parameter2;
        parameter1 = 0;
        if (parameter3 != 0) {
          do {
            codePointer5 = localValue_418;
            do {
              if (parameter3 <= (uint32_t)((int32_t)localValue_8 - (int32_t)parameter2)) break;
              codePointer2 = localValue_8 + 1;
              characterValue4 = *localValue_8;
              localValue_8 = codePointer2;
              if (characterValue4 == '\n') {
                localValue_14 = localValue_14 + 1;
                *codePointer5 = '\r';
                codePointer5 = codePointer5 + 1;
              }
              *codePointer5 = characterValue4;
              codePointer5 = codePointer5 + 1;
            } while ((int32_t)codePointer5 - (int32_t)localValue_418 < 0x400);
            BVar6 = WriteFile(*(HANDLE *)(*pointerValue1 + integerValue7),localValue_418,(int32_t)codePointer5 - (int32_t)localValue_418,
                              &localValue_10,(LPOVERLAPPED)0x0);
            if (BVar6 == 0) {
              parameter1 = GetLastError();
              goto label_004abfc0;
            }
            localValue_c = localValue_c + localValue_10;
            if (((int32_t)localValue_10 < (int32_t)codePointer5 - (int32_t)localValue_418) ||
               (parameter3 <= (uint32_t)((int32_t)localValue_8 - (int32_t)parameter2))) goto label_004abfc0;
          } while( true );
        }
      }
      if (((*(uint8_t *)(*pointerValue1 + 4 + integerValue7) & 0x40) == 0) || (*parameter2 != '\x1a')) {
        _globalData_00936064 = 0x1c;
        globalData_00936068 = 0;
        return -1;
      }
      return 0;
    }
  }
  globalData_00936068 = 0;
  _globalData_00936064 = 9;
  return -1;
}
