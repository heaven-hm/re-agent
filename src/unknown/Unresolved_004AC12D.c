/*
 * Project I.G.I. (2000) - decompiled function 004AC12D
 *
 * Name      : Unresolved_004AC12D
 * Module    : unknown
 * Signature : int32_t Unresolved_004AC12D(uint32_t arg1, char *arg2, char *arg3)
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

int32_t Unresolved_004AC12D(uint32_t arg1, char *arg2, char *arg3)
{
  int32_t * ptrVal1;
  uint8_t * bPtr2;
  char cVal3;
  uint8_t bVal4;
  BOOL BVar5;
  DWORD DVar6;
  int32_t iVal7;
  char * cPtr8;
  DWORD local_10;
  char * local_c;
  char local_5;

  if (arg1 < globalData_00c32540) {
    iVal7 = (arg1 & 0x1f) * 8;
    ptrVal1 = &globalData_00c32440 + ((int32_t)arg1 >> 5);
    bVal4 = *(uint8_t *)((&globalData_00c32440)[(int32_t)arg1 >> 5] + iVal7 + 4);
    if ((bVal4 & 1) != 0) {
      local_c = (char *)0x0;
      if ((arg3 == (char *)0x0) || ((bVal4 & 2) != 0)) {
        return 0;
      }
      cPtr8 = arg2;
      if (((bVal4 & 0x48) != 0) &&
         (cVal3 = *(char *)((&globalData_00c32440)[(int32_t)arg1 >> 5] + iVal7 + 5), cVal3 != '\n')) {
        arg3 = (char *)((int32_t)arg3 - 1);
        *arg2 = cVal3;
        cPtr8 = arg2 + 1;
        local_c = (char *)0x1;
        *(uint8_t *)(*ptrVal1 + 5 + iVal7) = 10;
      }
      BVar5 = ReadFile(*(HANDLE *)(*ptrVal1 + iVal7),cPtr8,(DWORD)arg3,&local_10,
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
      local_c = (char *)((int32_t)local_c + local_10);
      bVal4 = *(uint8_t *)(*ptrVal1 + 4 + iVal7);
      if ((bVal4 & 0x80) != 0) {
        if ((local_10 == 0) || (*arg2 != '\n')) {
          bVal4 = bVal4 & 0xfb;
        }
        else {
          bVal4 = bVal4 | 4;
        }
        *(uint8_t *)(*ptrVal1 + 4 + iVal7) = bVal4;
        arg3 = arg2;
        local_c = arg2 + (int32_t)local_c;
        cPtr8 = arg2;
        if (arg2 < local_c) {
          do {
            cVal3 = *arg3;
            if (cVal3 == '\x1a') {
              bPtr2 = (uint8_t *)(*ptrVal1 + 4 + iVal7);
              bVal4 = *bPtr2;
              if ((bVal4 & 0x40) == 0) {
                *bPtr2 = bVal4 | 2;
              }
              break;
            }
            if (cVal3 == '\r') {
              if (arg3 < local_c + -1) {
                if (arg3[1] == '\n') {
                  arg3 = arg3 + 2;
                  goto label_004ac2c3;
                }
                *cPtr8 = '\r';
                cPtr8 = cPtr8 + 1;
                arg3 = arg3 + 1;
              }
              else {
                arg3 = arg3 + 1;
                BVar5 = ReadFile(*(HANDLE *)(*ptrVal1 + iVal7),&local_5,1,&local_10,(LPOVERLAPPED)0x0
                                );
                if (((BVar5 == 0) && (DVar6 = GetLastError(), DVar6 != 0)) || (local_10 == 0)) {
label_004ac2dd:
                  *cPtr8 = '\r';
label_004ac2e0:
                  cPtr8 = cPtr8 + 1;
                }
                else if ((*(uint8_t *)(*ptrVal1 + 4 + iVal7) & 0x48) == 0) {
                  if ((cPtr8 == arg2) && (local_5 == '\n')) {
label_004ac2c3:
                    *cPtr8 = '\n';
                    goto label_004ac2e0;
                  }
                  Unresolved_004A6D7D(arg1,0xffffffff,1);
                  if (local_5 != '\n') goto label_004ac2dd;
                }
                else {
                  if (local_5 == '\n') goto label_004ac2c3;
                  *cPtr8 = '\r';
                  cPtr8 = cPtr8 + 1;
                  *(char *)(*ptrVal1 + 5 + iVal7) = local_5;
                }
              }
            }
            else {
              *cPtr8 = cVal3;
              cPtr8 = cPtr8 + 1;
              arg3 = arg3 + 1;
            }
          } while (arg3 < local_c);
        }
        local_c = (char *)((int32_t)cPtr8 - (int32_t)arg2);
      }
      return (int32_t)local_c;
    }
  }
  globalData_00936068 = 0;
  _globalData_00936064 = 9;
  return -1;
}
