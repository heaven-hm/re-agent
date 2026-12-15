/*
 * Project I.G.I. (2000) - decompiled function 004ABEC7
 *
 * Name      : Unresolved_004ABEC7
 * Module    : unknown
 * Signature : int32_t Unresolved_004ABEC7(DWORD arg1, char *arg2, DWORD arg3)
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

int32_t Unresolved_004ABEC7(DWORD arg1, char *arg2, DWORD arg3)
{
  int32_t * ptrVal1;
  char * cPtr2;
  uint8_t bVal3;
  char cVal4;
  char * cPtr5;
  BOOL BVar6;
  int32_t iVal7;
  char local_418 [1028];
  int32_t local_14;
  DWORD local_10;
  DWORD local_c;
  char * local_8;

  if (arg1 < globalData_00c32540) {
    ptrVal1 = &globalData_00c32440 + ((int32_t)arg1 >> 5);
    iVal7 = (arg1 & 0x1f) * 8;
    bVal3 = *(uint8_t *)(*ptrVal1 + 4 + iVal7);
    if ((bVal3 & 1) != 0) {
      local_c = 0;
      local_14 = 0;
      if (arg3 == 0) {
        return 0;
      }
      if ((bVal3 & 0x20) != 0) {
        Unresolved_004A6D7D(arg1,0,2);
      }
      if ((*(uint8_t *)((uint32_t *)(*ptrVal1 + iVal7) + 1) & 0x80) == 0) {
        BVar6 = WriteFile(*(HANDLE *)(*ptrVal1 + iVal7),arg2,arg3,&local_10,(LPOVERLAPPED)0x0);
        if (BVar6 == 0) {
          arg1 = GetLastError();
        }
        else {
          arg1 = 0;
          local_c = local_10;
        }
label_004abfc0:
        if (local_c != 0) {
          return local_c - local_14;
        }
        if (arg1 != 0) {
          if (arg1 == 5) {
            _globalData_00936064 = 9;
            globalData_00936068 = 5;
            return -1;
          }
          Unresolved_004ABC46(arg1);
          return -1;
        }
      }
      else {
        local_8 = arg2;
        arg1 = 0;
        if (arg3 != 0) {
          do {
            cPtr5 = local_418;
            do {
              if (arg3 <= (uint32_t)((int32_t)local_8 - (int32_t)arg2)) break;
              cPtr2 = local_8 + 1;
              cVal4 = *local_8;
              local_8 = cPtr2;
              if (cVal4 == '\n') {
                local_14 = local_14 + 1;
                *cPtr5 = '\r';
                cPtr5 = cPtr5 + 1;
              }
              *cPtr5 = cVal4;
              cPtr5 = cPtr5 + 1;
            } while ((int32_t)cPtr5 - (int32_t)local_418 < 0x400);
            BVar6 = WriteFile(*(HANDLE *)(*ptrVal1 + iVal7),local_418,(int32_t)cPtr5 - (int32_t)local_418,
                              &local_10,(LPOVERLAPPED)0x0);
            if (BVar6 == 0) {
              arg1 = GetLastError();
              goto label_004abfc0;
            }
            local_c = local_c + local_10;
            if (((int32_t)local_10 < (int32_t)cPtr5 - (int32_t)local_418) ||
               (arg3 <= (uint32_t)((int32_t)local_8 - (int32_t)arg2))) goto label_004abfc0;
          } while( true );
        }
      }
      if (((*(uint8_t *)(*ptrVal1 + 4 + iVal7) & 0x40) == 0) || (*arg2 != '\x1a')) {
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
