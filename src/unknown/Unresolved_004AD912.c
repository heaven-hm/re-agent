/*
 * Project I.G.I. (2000) - decompiled function 004AD912
 *
 * Name      : Unresolved_004AD912
 * Module    : unknown
 * Signature : int32_t Unresolved_004AD912(uint32_t arg1, int32_t arg2)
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

int32_t Unresolved_004AD912(uint32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  HANDLE hFile;
  BOOL BVar2;
  int32_t iVal3;
  uint8_t local_1004 [4060];
  uint32_t uStackY_28;
  uint32_t uStackY_24;
  uint32_t uStackY_20;

  Unresolved_004A54A0();
  iVal3 = 0;
  if ((arg1 < globalData_00c32540) &&
     ((*(uint8_t *)((&globalData_00c32440)[(int32_t)arg1 >> 5] + 4 + (arg1 & 0x1f) * 8) & 1) != 0)) {
    iVal1 = Unresolved_004A6D7D();
    if ((iVal1 != -1) && (iVal1 = Unresolved_004A6D7D(), iVal1 != -1)) {
      arg2 = arg2 - iVal1;
      if (arg2 < 1) {
        if (arg2 < 0) {
          uStackY_20 = 0x4ada01;
          Unresolved_004A6D7D();
          uStackY_20 = arg1;
          uStackY_24 = 0x4ada07;
          hFile = (HANDLE)Unresolved_004ABE33();
          BVar2 = SetEndOfFile(hFile);
          iVal3 = (BVar2 != 0) - 1;
          if (iVal3 == -1) {
            _globalData_00936064 = 0xd;
            globalData_00936068 = GetLastError();
          }
        }
      }
      else {
        uStackY_20 = 0x4ad997;
        Unresolved_004ACD10(local_1004,0,0x1000);
        uStackY_20 = 0x8000;
        uStackY_24 = arg1;
        uStackY_28 = 0x4ad9a2;
        Unresolved_004AE35D();
        do {
          uStackY_20 = 0x4ad9c1;
          iVal1 = Unresolved_004ABEC7();
          if (iVal1 == -1) {
            if (globalData_00936068 == 5) {
              _globalData_00936064 = 0xd;
            }
            iVal3 = -1;
            break;
          }
          arg2 = arg2 - iVal1;
        } while (0 < arg2);
        Unresolved_004AE35D();
      }
      uStackY_20 = 0x4ada3f;
      Unresolved_004A6D7D();
      return iVal3;
    }
  }
  else {
    _globalData_00936064 = 9;
  }
  return -1;
}
