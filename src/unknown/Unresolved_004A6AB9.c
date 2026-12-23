/*
 * Project I.G.I. (2000) - decompiled function 004A6AB9
 *
 * Name      : Unresolved_004A6AB9
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A6AB9(uint32_t param1)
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

uint32_t Unresolved_004A6AB9(uint32_t param1)
{
  int32_t intValue1;
  int32_t intValue2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int32_t intValue5;

  if (globalData_00c32540 <= param1) {
    globalData_00936068 = 0;
    _globalData_00936064 = 9;
    return 0xffffffff;
  }
  intValue5 = (param1 & 0x1f) * 8;
  if ((*(uint8_t *)igi_ptr((uintptr_t)((&globalData_00c32440)[(intptr_t)param1 >> 5] + 4 + intValue5)) & 1) == 0) {
    _globalData_00936064 = 9;
    globalData_00936068 = 0;
    return 0xffffffff;
  }
  intValue1 = Unresolved_004ABE33(param1);
  if (intValue1 != -1) {
    if ((param1 == 1) || (param1 == 2)) {
      intValue1 = Unresolved_004ABE33(2);
      intValue2 = Unresolved_004ABE33(1);
      if (intValue2 == intValue1) goto label_004a6b32;
    }
    hObject = (HANDLE)Unresolved_004ABE33(param1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto label_004a6b34;
    }
  }
label_004a6b32:
  DVar4 = 0;
label_004a6b34:
  Unresolved_004ABDB9(param1);
  *(uint8_t *)igi_ptr((uintptr_t)((&globalData_00c32440)[(intptr_t)param1 >> 5] + 4 + intValue5)) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  Crt_DosMapError(DVar4);
  return 0xffffffff;
}
