/*
 * Project I.G.I. (2000) - decompiled function 004AAAFC
 *
 * Name      : Unresolved_004AAAFC
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AAAFC(uint8_t *arg1, int32_t *arg2, uint32_t arg3, uint32_t arg4)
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

uint32_t Unresolved_004AAAFC(uint8_t *arg1, int32_t *arg2, uint32_t arg3, uint32_t arg4)
{
  uint8_t * bPtr1;
  uint32_t uVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint8_t bVal5;
  uint32_t uVal6;
  uint32_t local_c;
  uint8_t * local_8;

  local_c = 0;
  bVal5 = *arg1;
  bPtr1 = arg1;
  while( true ) {
    local_8 = bPtr1 + 1;
    if (globalData_0054427c < 2) {
      uVal2 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)bVal5 * 2] & 8;
    }
    else {
      uVal2 = Unresolved_004A7F2A(bVal5,8);
    }
    if (uVal2 == 0) break;
    bVal5 = *local_8;
    bPtr1 = local_8;
  }
  if (bVal5 == 0x2d) {
    arg4 = arg4 | 2;
label_004aab57:
    bVal5 = *local_8;
    local_8 = bPtr1 + 2;
  }
  else if (bVal5 == 0x2b) goto label_004aab57;
  if ((((int32_t)arg3 < 0) || (arg3 == 1)) || (0x24 < (int32_t)arg3)) {
    if (arg2 != (int32_t *)0x0) {
      *arg2 = (int32_t)arg1;
    }
    return 0;
  }
  if (arg3 == 0) {
    if (bVal5 != 0x30) {
      arg3 = 10;
      goto label_004aabc1;
    }
    if ((*local_8 != 0x78) && (*local_8 != 0x58)) {
      arg3 = 8;
      goto label_004aabc1;
    }
    arg3 = 0x10;
  }
  if (((arg3 == 0x10) && (bVal5 == 0x30)) && ((*local_8 == 0x78 || (*local_8 == 0x58)))) {
    bVal5 = local_8[1];
    local_8 = local_8 + 2;
  }
label_004aabc1:
  uVal2 = (uint32_t)(0xffffffff / (uint64_t)arg3);
  do {
    uVal6 = (uint32_t)bVal5;
    if (globalData_0054427c < 2) {
      uVal3 = (uint8_t)globalPointer_globalData_00544070[uVal6 * 2] & 4;
    }
    else {
      uVal3 = Unresolved_004A7F2A(uVal6,4);
    }
    if (uVal3 == 0) {
      if (globalData_0054427c < 2) {
        uVal6 = *(uint16_t *)(globalPointer_globalData_00544070 + uVal6 * 2) & 0x103;
      }
      else {
        uVal6 = Unresolved_004A7F2A(uVal6,0x103);
      }
      if (uVal6 == 0) {
label_004aac6d:
        local_8 = local_8 + -1;
        if ((arg4 & 8) == 0) {
          if (arg2 != (int32_t *)0x0) {
            local_8 = arg1;
          }
          local_c = 0;
        }
        else if (((arg4 & 4) != 0) ||
                (((arg4 & 1) == 0 &&
                 ((((arg4 & 2) != 0 && (0x80000000 < local_c)) ||
                  (((arg4 & 2) == 0 && (0x7fffffff < local_c)))))))) {
          _globalData_00936064 = 0x22;
          if ((arg4 & 1) == 0) {
            local_c = ((arg4 & 2) != 0) + 0x7fffffff;
          }
          else {
            local_c = 0xffffffff;
          }
        }
        if (arg2 != (int32_t *)0x0) {
          *arg2 = (int32_t)local_8;
        }
        if ((arg4 & 2) != 0) {
          local_c = -local_c;
        }
        return local_c;
      }
      iVal4 = Unresolved_004AD73D((int32_t)(char)bVal5);
      uVal6 = iVal4 - 0x37;
    }
    else {
      uVal6 = (int32_t)(char)bVal5 - 0x30;
    }
    if (arg3 <= uVal6) goto label_004aac6d;
    if ((local_c < uVal2) ||
       ((local_c == uVal2 && (uVal6 <= (uint32_t)(0xffffffff % (uint64_t)arg3))))) {
      local_c = local_c * arg3 + uVal6;
      arg4 = arg4 | 8;
    }
    else {
      arg4 = arg4 | 0xc;
    }
    bVal5 = *local_8;
    local_8 = local_8 + 1;
  } while( true );
}
