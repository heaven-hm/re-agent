/*
 * Project I.G.I. (2000) - decompiled function 004AC12D
 *
 * Name      : Crt_DescriptorRead
 * Module    : core
 * Signature : int32_t Crt_DescriptorRead(uint32_t param1, char * param2, char * param3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-caller-verified-crt (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int32_t Crt_DescriptorRead(uint32_t param1, char * param2, char * param3)
{
  int32_t * ptrVal1;
  uint8_t * bytePtr2;
  char charValue3;
  uint8_t byteValue4;
  BOOL BVar5;
  DWORD DVar6;
  int32_t intValue7;
  char * charPtr8;
  DWORD localVar_10;
  char * localVar_c;
  char localVar_5;

  if (param1 < globalData_00c32540) {
    intValue7 = (param1 & 0x1f) * 8;
    ptrVal1 = &globalData_00c32440 + ((int32_t)param1 >> 5);
    byteValue4 = *(uint8_t *)igi_ptr((uintptr_t)((&globalData_00c32440)[(intptr_t)param1 >> 5] + intValue7 + 4));
    if ((byteValue4 & 1) != 0) {
      localVar_c = (char *)0x0;
      if ((param3 == (char *)0x0) || ((byteValue4 & 2) != 0)) {
        return 0;
      }
      charPtr8 = param2;
      if (((byteValue4 & 0x48) != 0) &&
         (charValue3 = *(char *)igi_ptr((uintptr_t)((&globalData_00c32440)[(intptr_t)param1 >> 5] + intValue7 + 5)), charValue3 != '\n')) {
        param3 = (char *)((int32_t)param3 - 1);
        *param2 = charValue3;
        charPtr8 = param2 + 1;
        localVar_c = (char *)0x1;
        *(uint8_t *)(*ptrVal1 + 5 + intValue7) = 10;
      }
      BVar5 = ReadFile(*(HANDLE *)(*ptrVal1 + intValue7),charPtr8,(DWORD)param3,&localVar_10,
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
        Crt_DosMapError(DVar6);
        return -1;
      }
      localVar_c = (char *)((int32_t)localVar_c + localVar_10);
      byteValue4 = *(uint8_t *)(*ptrVal1 + 4 + intValue7);
      if ((byteValue4 & 0x80) != 0) {
        if ((localVar_10 == 0) || (*param2 != '\n')) {
          byteValue4 = byteValue4 & 0xfb;
        }
        else {
          byteValue4 = byteValue4 | 4;
        }
        *(uint8_t *)(*ptrVal1 + 4 + intValue7) = byteValue4;
        param3 = param2;
        localVar_c = param2 + (int32_t)localVar_c;
        charPtr8 = param2;
        if (param2 < localVar_c) {
          do {
            charValue3 = *param3;
            if (charValue3 == '\x1a') {
              bytePtr2 = (uint8_t *)(*ptrVal1 + 4 + intValue7);
              byteValue4 = *bytePtr2;
              if ((byteValue4 & 0x40) == 0) {
                *bytePtr2 = byteValue4 | 2;
              }
              break;
            }
            if (charValue3 == '\r') {
              if (param3 < localVar_c + -1) {
                if (param3[1] == '\n') {
                  param3 = param3 + 2;
                  goto label_004ac2c3;
                }
                *charPtr8 = '\r';
                charPtr8 = charPtr8 + 1;
                param3 = param3 + 1;
              }
              else {
                param3 = param3 + 1;
                BVar5 = ReadFile(*(HANDLE *)(*ptrVal1 + intValue7),&localVar_5,1,&localVar_10,(LPOVERLAPPED)0x0
                                );
                if (((BVar5 == 0) && (DVar6 = GetLastError(), DVar6 != 0)) || (localVar_10 == 0)) {
label_004ac2dd:
                  *charPtr8 = '\r';
label_004ac2e0:
                  charPtr8 = charPtr8 + 1;
                }
                else if ((*(uint8_t *)(*ptrVal1 + 4 + intValue7) & 0x48) == 0) {
                  if ((charPtr8 == param2) && (localVar_5 == '\n')) {
label_004ac2c3:
                    *charPtr8 = '\n';
                    goto label_004ac2e0;
                  }
                  Unresolved_004A6D7D(param1,0xffffffff,1);
                  if (localVar_5 != '\n') goto label_004ac2dd;
                }
                else {
                  if (localVar_5 == '\n') goto label_004ac2c3;
                  *charPtr8 = '\r';
                  charPtr8 = charPtr8 + 1;
                  *(char *)(*ptrVal1 + 5 + intValue7) = localVar_5;
                }
              }
            }
            else {
              *charPtr8 = charValue3;
              charPtr8 = charPtr8 + 1;
              param3 = param3 + 1;
            }
          } while (param3 < localVar_c);
        }
        localVar_c = (char *)((int32_t)charPtr8 - (int32_t)param2);
      }
      return (int32_t)localVar_c;
    }
  }
  globalData_00936068 = 0;
  _globalData_00936064 = 9;
  return -1;
}
