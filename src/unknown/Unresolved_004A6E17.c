/*
 * Project I.G.I. (2000) - decompiled function 004A6E17
 *
 * Name      : Unresolved_004A6E17
 * Module    : unknown
 * Signature : int32_t Unresolved_004A6E17(char *arg1)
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

int32_t Unresolved_004A6E17(char *arg1)
{
  uint32_t uVal1;
  uint32_t uVal2;
  uint8_t bVal3;
  uint32_t * uPtr4;
  char * cPtr5;
  int32_t iVal6;
  char * cPtr7;
  char * cPtr8;
  int32_t iVal9;
  int32_t local_c;
  int32_t local_8;

  uPtr4 = (uint32_t *)arg1;
  uVal1 = *(uint32_t *)((int32_t)arg1 + 0x10);
  if (*(int32_t *)((int32_t)arg1 + 4) < 0) {
    *(uint32_t *)((int32_t)arg1 + 4) = 0;
  }
  local_8 = Unresolved_004A6D7D(uVal1,0,1);
  if (local_8 < 0) {
label_004a6ea1:
    local_c = -1;
  }
  else {
    uVal2 = *(uint32_t *)((int32_t)arg1 + 0xc);
    if ((uVal2 & 0x108) == 0) {
      return local_8 - *(int32_t *)((int32_t)arg1 + 4);
    }
    cPtr5 = *(char **)arg1;
    cPtr7 = *(char **)((int32_t)arg1 + 8);
    local_c = (int32_t)cPtr5 - (int32_t)cPtr7;
    if ((uVal2 & 3) == 0) {
      if ((uVal2 & 0x80) == 0) {
        _globalData_00936064 = 0x16;
        goto label_004a6ea1;
      }
    }
    else if ((*(uint8_t *)((&globalData_00c32440)[(int32_t)uVal1 >> 5] + 4 + (uVal1 & 0x1f) * 8) & 0x80) != 0) {
      for (cPtr8 = cPtr7; cPtr8 < cPtr5; cPtr8 = cPtr8 + 1) {
        if (*cPtr8 == '\n') {
          local_c = local_c + 1;
        }
      }
    }
    if (local_8 != 0) {
      if ((*(uint8_t *)((int32_t)arg1 + 0xc) & 1) != 0) {
        if (*(int32_t *)((int32_t)arg1 + 4) == 0) {
          local_c = 0;
        }
        else {
          cPtr5 = cPtr5 + (*(int32_t *)((int32_t)arg1 + 4) - (int32_t)cPtr7);
          iVal9 = (uVal1 & 0x1f) * 8;
          if ((*(uint8_t *)(iVal9 + 4 + (&globalData_00c32440)[(int32_t)uVal1 >> 5]) & 0x80) != 0) {
            iVal6 = Unresolved_004A6D7D(uVal1,0,2);
            if (iVal6 == local_8) {
              cPtr7 = *(char **)((int32_t)arg1 + 8);
              cPtr8 = cPtr7 + (int32_t)cPtr5;
              arg1 = cPtr5;
              for (; cPtr7 < cPtr8; cPtr7 = cPtr7 + 1) {
                if (*cPtr7 == '\n') {
                  arg1 = arg1 + 1;
                }
              }
              bVal3 = *(uint8_t *)((int32_t)uPtr4 + 0xd) & 0x20;
            }
            else {
              Unresolved_004A6D7D(uVal1,local_8,0);
              cPtr7 = (char *)0x200;
              if ((((char *)0x200 < cPtr5) || ((*(uint32_t *)((int32_t)arg1 + 0xc) & 8) == 0)) ||
                 ((*(uint32_t *)((int32_t)arg1 + 0xc) & 0x400) != 0)) {
                cPtr7 = *(char **)((int32_t)arg1 + 0x18);
              }
              bVal3 = *(uint8_t *)(iVal9 + 4 + (&globalData_00c32440)[(int32_t)uVal1 >> 5]) & 4;
              arg1 = cPtr7;
            }
            cPtr5 = arg1;
            if (bVal3 != 0) {
              cPtr5 = arg1 + 1;
            }
          }
          arg1 = cPtr5;
          local_8 = local_8 - (int32_t)arg1;
        }
      }
      local_c = local_c + local_8;
    }
  }
  return local_c;
}
