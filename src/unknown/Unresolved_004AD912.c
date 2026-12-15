/*
 * Project I.G.I. (2000) - decompiled function 004AD912
 *
 * Name      : Unresolved_004AD912
 * Module    : unknown
 * Signature : int32_t Unresolved_004AD912(uint32_t parameter1,int32_t parameter2)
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

int32_t Unresolved_004AD912(uint32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  HANDLE hFile;
  BOOL BVar2;
  int32_t integerValue3;
  uint8_t localValue_1004 [4060];
  uint32_t uStackY_28;
  uint32_t uStackY_24;
  uint32_t uStackY_20;

  Unresolved_004A54A0();
  integerValue3 = 0;
  if ((parameter1 < globalData_00c32540) &&
     ((*(uint8_t *)((&globalData_00c32440)[(int32_t)parameter1 >> 5] + 4 + (parameter1 & 0x1f) * 8) & 1) != 0)) {
    integerValue1 = Unresolved_004A6D7D();
    if ((integerValue1 != -1) && (integerValue1 = Unresolved_004A6D7D(), integerValue1 != -1)) {
      parameter2 = parameter2 - integerValue1;
      if (parameter2 < 1) {
        if (parameter2 < 0) {
          uStackY_20 = 0x4ada01;
          Unresolved_004A6D7D();
          uStackY_20 = parameter1;
          uStackY_24 = 0x4ada07;
          hFile = (HANDLE)Unresolved_004ABE33();
          BVar2 = SetEndOfFile(hFile);
          integerValue3 = (BVar2 != 0) - 1;
          if (integerValue3 == -1) {
            _globalData_00936064 = 0xd;
            globalData_00936068 = GetLastError();
          }
        }
      }
      else {
        uStackY_20 = 0x4ad997;
        Unresolved_004ACD10(localValue_1004,0,0x1000);
        uStackY_20 = 0x8000;
        uStackY_24 = parameter1;
        uStackY_28 = 0x4ad9a2;
        Unresolved_004AE35D();
        do {
          uStackY_20 = 0x4ad9c1;
          integerValue1 = Unresolved_004ABEC7();
          if (integerValue1 == -1) {
            if (globalData_00936068 == 5) {
              _globalData_00936064 = 0xd;
            }
            integerValue3 = -1;
            break;
          }
          parameter2 = parameter2 - integerValue1;
        } while (0 < parameter2);
        Unresolved_004AE35D();
      }
      uStackY_20 = 0x4ada3f;
      Unresolved_004A6D7D();
      return integerValue3;
    }
  }
  else {
    _globalData_00936064 = 9;
  }
  return -1;
}
