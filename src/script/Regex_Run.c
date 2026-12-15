/*
 * Project I.G.I. (2000) - decompiled function 004B0270
 *
 * Name      : Regex_Run
 * Module    : script
 * Signature : uint32_t Regex_Run(int32_t *arg1, int32_t *arg2, char *arg3, int32_t arg4, uint32_t arg5, int32_t arg6)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Regex_Run(int32_t *arg1, int32_t *arg2, char *arg3, int32_t arg4, uint32_t arg5, int32_t arg6)
{
  int32_t * ptrVal1;
  char cVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  int32_t iVal7;
  char * cPtr8;
  uint32_t uVal9;
  int32_t local_24;
  int32_t local_20;
  int32_t local_1c;
  int32_t local_18;
  int32_t local_14;
  int32_t local_10;
  int32_t local_c;
  int32_t local_8;
  uint32_t local_4;

  uVal5 = 0xffffffff;
  globalData_009422e0 = (uint8_t *)0x0;
  globalData_009422e4 = 0;
  iVal7 = 0;
  cPtr8 = arg3;
  do {
    if (uVal5 == 0) break;
    uVal5 = uVal5 - 1;
    cVal2 = *cPtr8;
    cPtr8 = cPtr8 + 1;
  } while (cVal2 != '\0');
  local_24 = 0;
  local_c = ~uVal5 - 1;
  local_20 = 0;
  local_10 = 0;
  local_1c = 0;
  local_8 = 0;
  local_18 = 0;
  local_14 = 0;
  if (arg2 != (int32_t *)0x0) {
    *arg2 = 0;
  }
  if (arg1 != (int32_t *)0x0) {
    *arg1 = -1;
  }
  do {
    while( true ) {
      while( true ) {
        if (0x1ff < local_20) {
          return 0;
        }
        if (iVal7 == -1) {
          iVal7 = Regex_Pop(&globalData_0093dae0,&local_20,&local_4,&local_24,&local_1c,&local_18);
          if (iVal7 == 0) {
            return 0;
          }
          iVal7 = Regex_Next(arg4,local_4,0,local_24,local_20);
          local_10 = local_1c;
          local_14 = 0;
        }
        ptrVal1 = (int32_t *)(arg4 + iVal7 * 0x14);
        uVal5 = ptrVal1[2];
        if (uVal5 == 0x100) {
          if (-1 < local_24) {
            local_8 = local_24;
          }
          if (arg2 != (int32_t *)0x0) {
            *arg2 = local_1c;
          }
          globalData_009422e0 = &globalData_0093aa88;
          globalData_009422e4 = local_1c;
          if (arg1 != (int32_t *)0x0) {
            *arg1 = local_8;
          }
          return 1;
        }
        if (uVal5 != 0x800) break;
        iVal7 = Regex_Next(arg4,iVal7,1,local_24,local_20);
        local_10 = local_10 + -1;
        if (local_10 < 0) {
          return 0;
        }
        *(int32_t *)(&globalData_0093aa84 + local_1c * 8) =
             (local_24 - *(int32_t *)(&globalData_0093aa80 + local_1c * 8)) + 1;
      }
      iVal3 = local_24;
      if (uVal5 != 0x2000) break;
      if (local_24 != 0) goto label_004b0507;
      uVal9 = 1;
      iVal3 = 0;
label_004b0509:
      iVal7 = Regex_Next(arg4,iVal7,uVal9,iVal3,local_20);
    }
    if (uVal5 == 0x4000) {
      if (local_c <= local_24) {
        uVal9 = 1;
        goto label_004b0509;
      }
label_004b0507:
      uVal9 = 0;
      goto label_004b0509;
    }
    if ((uVal5 & 0x8000) == 0) {
      if ((uVal5 & 0x10000) == 0) {
        if (uVal5 == 0x400) {
          *(int32_t *)(&globalData_0093aa88 + local_1c * 8) = local_24;
          *(uint32_t *)(&globalData_0093aa8c + local_1c * 8) = 0;
          iVal7 = Regex_Next(arg4,iVal7,1,local_24,local_20);
          local_10 = local_10 + 1;
          local_1c = local_1c + 1;
          if (9 < local_1c) {
            return 0;
          }
        }
        else {
          if (local_c <= local_24) goto label_004b0507;
          uVal6 = (uint32_t)arg3[local_24];
          if ((uVal5 & 0x1000) == 0) {
            if (arg6 == 0) {
              uVal5 = (uint32_t)((uVal5 & 0xff) == uVal6);
            }
            else {
              iVal3 = Unresolved_004AD73D(uVal5 & 0xff);
              iVal4 = Unresolved_004AD73D(uVal6);
              uVal5 = (uint32_t)(iVal3 == iVal4);
            }
          }
          else {
            uVal5 = Regex_ClassHas(uVal6,arg5,uVal5 & 0xff);
          }
          if (((ptrVal1[2] & 0x200U) != 0) && (uVal5 != 0)) {
            Regex_Push(&globalData_0093dae0,&local_20,iVal7,local_24,local_1c,local_18);
          }
          if (((ptrVal1[2] & 0x40000U) != 0) && (uVal5 != 0)) {
            Regex_Push(&globalData_0093dae0,&local_20,iVal7,local_24,local_1c,local_18);
          }
          iVal7 = Regex_Next(arg4,iVal7,uVal5,local_24,local_20);
          if (uVal5 != 0) {
            local_14 = local_14 + 1;
            local_24 = local_24 + 1;
          }
        }
      }
      else {
        iVal3 = ptrVal1[1];
        if (-1 < *ptrVal1) {
          *(int32_t *)(&globalData_0093d2e0 + *ptrVal1 * 4) = *(int32_t *)(&globalData_0093d2e0 + *ptrVal1 * 4) + local_14;
        }
        if ((local_14 == 0) && (local_14 = *(int32_t *)(&globalData_0093d2e0 + iVal3 * 4), local_14 == 0)) {
          uVal9 = 0;
        }
        else {
          uVal9 = 1;
        }
        iVal7 = Regex_Next(arg4,iVal7,uVal9,local_24,local_20);
        local_18 = local_18 + -1;
      }
    }
    else {
      local_14 = 0;
      *(uint32_t *)(&globalData_0093d2e0 + ptrVal1[1] * 4) = 0;
      if ((ptrVal1[2] & 0x20000U) != 0) {
        Regex_Push(&globalData_0093dae0,&local_20,iVal7,local_24,local_1c,local_18);
      }
      iVal7 = Regex_Next(arg4,iVal7,1,local_24,local_20);
      local_18 = local_18 + 1;
    }
  } while( true );
}
