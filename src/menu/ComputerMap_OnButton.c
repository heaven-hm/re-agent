/*
 * Project I.G.I. (2000) - decompiled function 00469DA0
 *
 * Name      : ComputerMap_OnButton
 * Module    : menu
 * Signature : uint32_t ComputerMap_OnButton(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.909, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerMap_OnButton(int32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  uint8_t bVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  long double fVal6;
  float stackF_2c;
  float stackF_28;
  uint32_t stackU_20;
  uint32_t stackU_1c;
  uint32_t stackU_18;

  iVal1 = globalData_005bdd98;
  iVal3 = Computer_Get();
  iVal3 = *(int32_t *)(iVal3 + 0x14);
  if (*(int32_t *)(arg1 + 0x38) != *arg2) {
    return;
  }
  Computer_GetCamera();
  bVal2 = ComputerMenu_GetButtons();
  stackU_20 = 0x3f800000;
  stackU_1c = 0x3f800000;
  stackU_18 = 0;
  *(uint8_t *)(arg1 + 0x81) = *(uint8_t *)(arg1 + 0x80);
  *(uint8_t *)(arg1 + 0x80) = bVal2 & 0x10;
  stackF_2c = 0.0;
  stackF_28 = 0.0;
  if ((bVal2 & 0x10) == 0) goto label_00469eea;
  switch(igi_float_bits(*(uint32_t *)(arg1 + 0x38))) {
  case 1077936128u:
    ComputerMap_ClearTarget(iVal1);
    stackF_28 = 27306.666;
    break;
  case 1082130432u:
    ComputerMap_ClearTarget(iVal1);
    stackF_28 = -27306.666;
    break;
  case 1084227584u:
    ComputerMap_ClearTarget(iVal1);
    stackF_2c = -27306.666;
    break;
  case 1086324736u:
    ComputerMap_ClearTarget(iVal1);
    stackF_2c = 27306.666;
    break;
  case 1088421888u:
    if (*(char *)(arg1 + 0x81) != '\0') break;
    if (globalData_005bdda0 < 3) {
      globalData_005bdda0 = globalData_005bdda0 + 1;
label_00469eb9:
      ComputerObject_SetFlags(*(uint32_t *)(iVal1 + 0xa0),0);
      ComputerStartup_Start(*(uint32_t *)(iVal1 + 0x9c));
    }
    goto label_00469ed6;
  case 1090519040u:
    if (*(char *)(arg1 + 0x81) != '\0') break;
    if (globalData_005bdda0 != 0) {
      globalData_005bdda0 = globalData_005bdda0 - 1;
      goto label_00469eb9;
    }
label_00469ed6:
    Sound_PlayDefined(string_mapcomp_01_0053f7ac,1,&stackU_20);
  }
label_00469eea:
  fVal6 = (long double)fptan((long double)*(float *)(&globalData_0053f750 + (int16_t)globalData_005bdda0 * 4));
  ComputerMap_SetFov(iVal1,(float)fVal6);
  if (*(int32_t *)(arg1 + 0x38) == 9) {
    iVal4 = ComputerMenu_Get2();
    if ((bVal2 & 0x10) == 0) {
      *(uint8_t *)(iVal4 + 0x2c) = 0;
    }
    else {
      iVal5 = Profile_GetActive();
      stackF_28 = *(float *)(iVal3 + 0x1b4);
      if (*(int32_t *)(iVal5 + 0x538) == 0) {
        stackF_28 = -stackF_28;
      }
      stackF_2c = *(float *)(iVal3 + 0x1b0) * 409600.0;
      *(uint8_t *)(iVal4 + 0x2c) = 1;
      stackF_28 = stackF_28 * 409600.0;
      ComputerMap_ClearTarget(iVal1);
    }
  }
  fVal6 = (long double)Unresolved_004A5760();
  _globalData_005bdd78 = (double)((float)(fVal6 * (long double)stackF_2c) + (float)_globalData_005bdd78);
  _globalData_005bdd80 = (double)(fVal6 * (long double)stackF_28 + (long double)_globalData_005bdd80);
  _globalData_005bdd88 = (double)((float)_globalData_005bdd88 + 0.0);
  return;
}
