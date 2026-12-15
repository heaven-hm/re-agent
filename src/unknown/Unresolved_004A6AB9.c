/*
 * Project I.G.I. (2000) - decompiled function 004A6AB9
 *
 * Name      : Unresolved_004A6AB9
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A6AB9(uint32_t parameter1)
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

uint32_t Unresolved_004A6AB9(uint32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int32_t integerValue5;

  if (globalData_00c32540 <= parameter1) {
    globalData_00936068 = 0;
    _globalData_00936064 = 9;
    return 0xffffffff;
  }
  integerValue5 = (parameter1 & 0x1f) * 8;
  if ((*(uint8_t *)((&globalData_00c32440)[(int32_t)parameter1 >> 5] + 4 + integerValue5) & 1) == 0) {
    _globalData_00936064 = 9;
    globalData_00936068 = 0;
    return 0xffffffff;
  }
  integerValue1 = Unresolved_004ABE33(parameter1);
  if (integerValue1 != -1) {
    if ((parameter1 == 1) || (parameter1 == 2)) {
      integerValue1 = Unresolved_004ABE33(2);
      integerValue2 = Unresolved_004ABE33(1);
      if (integerValue2 == integerValue1) goto label_004a6b32;
    }
    hObject = (HANDLE)Unresolved_004ABE33(parameter1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto label_004a6b34;
    }
  }
label_004a6b32:
  DVar4 = 0;
label_004a6b34:
  Unresolved_004ABDB9(parameter1);
  *(uint8_t *)((&globalData_00c32440)[(int32_t)parameter1 >> 5] + 4 + integerValue5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  Unresolved_004ABC46(DVar4);
  return 0xffffffff;
}
