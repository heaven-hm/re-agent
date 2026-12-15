/*
 * Project I.G.I. (2000) - decompiled function 004ABEC7
 *
 * Name      : Crt_DescriptorWrite
 * Module    : core
 * Signature : int32_t Crt_DescriptorWrite(DWORD param1, char * param2, DWORD param3)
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

int32_t Crt_DescriptorWrite(DWORD param1, char * param2, DWORD param3)
{
  int32_t * ptrVal1;
  char * charPtr2;
  uint8_t byteValue3;
  char charValue4;
  char * charPtr5;
  BOOL BVar6;
  int32_t intValue7;
  char localVar_418 [1028];
  int32_t localVar_14;
  DWORD localVar_10;
  DWORD localVar_c;
  char * localVar_8;

  if (param1 < globalData_00c32540) {
    ptrVal1 = &globalData_00c32440 + ((int32_t)param1 >> 5);
    intValue7 = (param1 & 0x1f) * 8;
    byteValue3 = *(uint8_t *)(*ptrVal1 + 4 + intValue7);
    if ((byteValue3 & 1) != 0) {
      localVar_c = 0;
      localVar_14 = 0;
      if (param3 == 0) {
        return 0;
      }
      if ((byteValue3 & 0x20) != 0) {
        Unresolved_004A6D7D(param1,0,2);
      }
      if ((*(uint8_t *)((uint32_t *)(*ptrVal1 + intValue7) + 1) & 0x80) == 0) {
        BVar6 = WriteFile(*(HANDLE *)(*ptrVal1 + intValue7),param2,param3,&localVar_10,(LPOVERLAPPED)0x0);
        if (BVar6 == 0) {
          param1 = GetLastError();
        }
        else {
          param1 = 0;
          localVar_c = localVar_10;
        }
label_004abfc0:
        if (localVar_c != 0) {
          return localVar_c - localVar_14;
        }
        if (param1 != 0) {
          if (param1 == 5) {
            _globalData_00936064 = 9;
            globalData_00936068 = 5;
            return -1;
          }
          Crt_DosMapError(param1);
          return -1;
        }
      }
      else {
        localVar_8 = param2;
        param1 = 0;
        if (param3 != 0) {
          do {
            charPtr5 = localVar_418;
            do {
              if (param3 <= (uint32_t)((int32_t)localVar_8 - (int32_t)param2)) break;
              charPtr2 = localVar_8 + 1;
              charValue4 = *localVar_8;
              localVar_8 = charPtr2;
              if (charValue4 == '\n') {
                localVar_14 = localVar_14 + 1;
                *charPtr5 = '\r';
                charPtr5 = charPtr5 + 1;
              }
              *charPtr5 = charValue4;
              charPtr5 = charPtr5 + 1;
            } while ((int32_t)charPtr5 - (int32_t)localVar_418 < 0x400);
            BVar6 = WriteFile(*(HANDLE *)(*ptrVal1 + intValue7),localVar_418,(int32_t)charPtr5 - (int32_t)localVar_418,
                              &localVar_10,(LPOVERLAPPED)0x0);
            if (BVar6 == 0) {
              param1 = GetLastError();
              goto label_004abfc0;
            }
            localVar_c = localVar_c + localVar_10;
            if (((int32_t)localVar_10 < (int32_t)charPtr5 - (int32_t)localVar_418) ||
               (param3 <= (uint32_t)((int32_t)localVar_8 - (int32_t)param2))) goto label_004abfc0;
          } while( true );
        }
      }
      if (((*(uint8_t *)(*ptrVal1 + 4 + intValue7) & 0x40) == 0) || (*param2 != '\x1a')) {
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
