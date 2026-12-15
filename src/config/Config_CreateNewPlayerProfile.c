/*
 * Project I.G.I. (2000) - decompiled function 004050A0
 *
 * Name      : Config_CreateNewPlayerProfile
 * Module    : config
 * Signature : uint32_t Config_CreateNewPlayerProfile(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

uint32_t Config_CreateNewPlayerProfile(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t iVal6;
  uint32_t uVal7;
  uint32_t uVal8;
  int32_t iVal9;
  int32_t iVal10;
  uint32_t * uPtr11;
  char * cPtr12;
  uint32_t * uPtr13;
  char acStack_20 [8];
  uint32_t stackU_18;
  uint32_t stackU_14;
  uint8_t * stackUPtr_10;

  if (0xf < globalData_00bc2380) {
    acStack_20[0] = '\0';
    acStack_20[1] = '\0';
    acStack_20[2] = '\0';
    acStack_20[3] = '\0';
    stackU_18 = 0;
    stackU_14 = 0;
    stackUPtr_10 = &globalData_00567c74;
    cPtr12 = acStack_20;
    for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
      *arg1 = *(uint32_t *)cPtr12;
      cPtr12 = cPtr12 + 4;
      arg1 = arg1 + 1;
    }
    return;
  }
  Script_GetArgString(arg3,0,acStack_20,0x20);
  uVal8 = 0xffffffff;
  cPtr12 = acStack_20;
  do {
    if (uVal8 == 0) break;
    uVal8 = uVal8 - 1;
    cVal1 = *cPtr12;
    cPtr12 = cPtr12 + 1;
  } while (cVal1 != '\0');
  uVal8 = ~uVal8;
  do {
    uVal3 = uVal8 - 1;
    if (uVal3 == 0) goto label_004050f5;
    iVal9 = uVal8 - 2;
    uVal8 = uVal3;
  } while ((acStack_20[iVal9] == ' ') || (acStack_20[iVal9] == '\t'));
  if (uVal3 == 0) {
label_004050f5:
    acStack_20[0] = '\0';
    acStack_20[1] = '\0';
    acStack_20[2] = '\0';
    acStack_20[3] = '\0';
    stackU_18 = 0;
    stackU_14 = 0;
    stackUPtr_10 = &globalData_00567c74;
    cPtr12 = acStack_20;
    for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
      *arg1 = *(uint32_t *)cPtr12;
      cPtr12 = cPtr12 + 4;
      arg1 = arg1 + 1;
    }
    return;
  }
  iVal9 = 0;
  acStack_20[uVal3] = '\0';
  if (0 < globalData_00bc2380) {
    cPtr12 = &globalData_00bc28c8;
    do {
      iVal6 = Unresolved_004A5980(acStack_20,cPtr12);
      iVal5 = globalData_00bc2384;
      iVal4 = globalData_00bc2380;
      if (iVal6 == 0) {
        acStack_20[0] = '\0';
        acStack_20[1] = '\0';
        acStack_20[2] = '\0';
        acStack_20[3] = '\0';
        stackU_18 = 0;
        stackU_14 = 0;
        stackUPtr_10 = &globalData_00567c74;
        cPtr12 = acStack_20;
        for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
          *arg1 = *(uint32_t *)cPtr12;
          cPtr12 = cPtr12 + 4;
          arg1 = arg1 + 1;
        }
        return;
      }
      iVal9 = iVal9 + 1;
      cPtr12 = cPtr12 + 0x564;
    } while (iVal9 < globalData_00bc2380);
    if (0 < globalData_00bc2380) {
      iVal9 = globalData_00bc2380 * 0x564;
      iVal2 = globalData_00bc2380 * 0x159;
      iVal6 = globalData_00bc2384 * 0x564;
      *(uint32_t *)(&globalData_00bc2388 + iVal9) = *(uint32_t *)(&globalData_00bc2388 + iVal6);
      *(uint32_t *)(&globalData_00bc238c + iVal9) = *(uint32_t *)(&globalData_00bc238c + iVal6);
      *(uint32_t *)(&globalData_00bc2390 + iVal9) = *(uint32_t *)(&globalData_00bc2390 + iVal6);
      uPtr11 = &globalData_00bc2394 + iVal5 * 0x159;
      uPtr13 = &globalData_00bc2394 + iVal2;
      for (iVal10 = 0x86; iVal10 != 0; iVal10 = iVal10 + -1) {
        *uPtr13 = *uPtr11;
        uPtr11 = uPtr11 + 1;
        uPtr13 = uPtr13 + 1;
      }
      *(uint32_t *)(&globalData_00bc25ac + iVal9) = *(uint32_t *)(&globalData_00bc25ac + iVal6);
      *(uint32_t *)(&globalData_00bc25b0 + iVal9) = *(uint32_t *)(&globalData_00bc25b0 + iVal6);
      *(uint32_t *)(&globalData_00bc25b4 + iVal9) = *(uint32_t *)(&globalData_00bc25b4 + iVal6);
      *(uint32_t *)(&globalData_00bc25b8 + iVal9) = *(uint32_t *)(&globalData_00bc25b8 + iVal6);
      uPtr11 = &globalData_00bc25bc + iVal5 * 0x159;
      uPtr13 = &globalData_00bc25bc + iVal4 * 0x159;
      for (iVal6 = 0xc3; iVal6 != 0; iVal6 = iVal6 + -1) {
        *uPtr13 = *uPtr11;
        uPtr11 = uPtr11 + 1;
        uPtr13 = uPtr13 + 1;
      }
      uVal7 = Script_GetArgInt(arg3,1);
      *(uint32_t *)(&globalData_00bc2388 + iVal9) = uVal7;
      globalData_00bc2384 = globalData_00bc2380;
      globalData_00bc2380 = globalData_00bc2380 + 1;
      Script_GetArgString(arg3,0,&globalData_00bc28c8 + iVal9,0x20);
      uVal7 = Mission_GetFirst();
      *(uint32_t *)(&globalData_00bc28e8 + iVal9) = uVal7;
      goto label_0040528c;
    }
  }
  Config_ResetProfiles();
  Script_GetArgString(arg3,0,&globalData_00bc28c8,0x20);
  _globalData_00bc2388 = Script_GetArgInt(arg3,1);
label_0040528c:
  acStack_20[0] = '\x01';
  acStack_20[1] = '\0';
  acStack_20[2] = '\0';
  acStack_20[3] = '\0';
  stackU_18 = 0;
  stackU_14 = 0x3ff00000;
  stackUPtr_10 = &globalData_00567c74;
  cPtr12 = acStack_20;
  for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
    *arg1 = *(uint32_t *)cPtr12;
    cPtr12 = cPtr12 + 4;
    arg1 = arg1 + 1;
  }
  return;
}
