/*
 * Project I.G.I. (2000) - decompiled function 00469DA0
 *
 * Name      : ComputerMap_OnButton
 * Module    : menu
 * Signature : void ComputerMap_OnButton(int32_t parameter1,int32_t *parameter2)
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

void ComputerMap_OnButton(int32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  uint8_t byteValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  long double floatValue6;
  float stackFloatValue_2c;
  float stackFloatValue_28;
  uint32_t stackUnsignedValue_20;
  uint32_t stackUnsignedValue_1c;
  uint32_t stackUnsignedValue_18;

  integerValue1 = globalData_005bdd98;
  integerValue3 = Computer_Get();
  integerValue3 = *(int32_t *)(integerValue3 + 0x14);
  if (*(int32_t *)(parameter1 + 0x38) != *parameter2) {
    return;
  }
  Computer_GetCamera();
  byteValue2 = ComputerMenu_GetButtons();
  stackUnsignedValue_20 = 0x3f800000;
  stackUnsignedValue_1c = 0x3f800000;
  stackUnsignedValue_18 = 0;
  *(uint8_t *)(parameter1 + 0x81) = *(uint8_t *)(parameter1 + 0x80);
  *(uint8_t *)(parameter1 + 0x80) = byteValue2 & 0x10;
  stackFloatValue_2c = 0.0;
  stackFloatValue_28 = 0.0;
  if ((byteValue2 & 0x10) == 0) goto label_00469eea;
  switch(*(uint32_t *)(parameter1 + 0x38)) {
  case 3:
    ComputerMap_ClearTarget(integerValue1);
    stackFloatValue_28 = 27306.666;
    break;
  case 4:
    ComputerMap_ClearTarget(integerValue1);
    stackFloatValue_28 = -27306.666;
    break;
  case 5:
    ComputerMap_ClearTarget(integerValue1);
    stackFloatValue_2c = -27306.666;
    break;
  case 6:
    ComputerMap_ClearTarget(integerValue1);
    stackFloatValue_2c = 27306.666;
    break;
  case 7:
    if (*(char *)(parameter1 + 0x81) != '\0') break;
    if (globalData_005bdda0 < 3) {
      globalData_005bdda0 = globalData_005bdda0 + 1;
label_00469eb9:
      ComputerObject_SetFlags(*(uint32_t *)(integerValue1 + 0xa0),0);
      ComputerStartup_Start(*(uint32_t *)(integerValue1 + 0x9c));
    }
    goto label_00469ed6;
  case 8:
    if (*(char *)(parameter1 + 0x81) != '\0') break;
    if (globalData_005bdda0 != 0) {
      globalData_005bdda0 = globalData_005bdda0 - 1;
      goto label_00469eb9;
    }
label_00469ed6:
    Sound_EventTrigger(string_mapcomp_01_0053f7ac,1,&stackUnsignedValue_20);
  }
label_00469eea:
  floatValue6 = (long double)fptan((long double)*(float *)(&globalData_0053f750 + (int16_t)globalData_005bdda0 * 4));
  ComputerMap_SetFov(integerValue1,(float)floatValue6);
  if (*(int32_t *)(parameter1 + 0x38) == 9) {
    integerValue4 = ComputerMenu_Get2();
    if ((byteValue2 & 0x10) == 0) {
      *(uint8_t *)(integerValue4 + 0x2c) = 0;
    }
    else {
      integerValue5 = Config_GetActivePlayerProfileRecord();
      stackFloatValue_28 = *(float *)(integerValue3 + 0x1b4);
      if (*(int32_t *)(integerValue5 + 0x538) == 0) {
        stackFloatValue_28 = -stackFloatValue_28;
      }
      stackFloatValue_2c = *(float *)(integerValue3 + 0x1b0) * 409600.0;
      *(uint8_t *)(integerValue4 + 0x2c) = 1;
      stackFloatValue_28 = stackFloatValue_28 * 409600.0;
      ComputerMap_ClearTarget(integerValue1);
    }
  }
  floatValue6 = (long double)Unresolved_004A5760();
  _globalData_005bdd78 = (double)((float)(floatValue6 * (long double)stackFloatValue_2c) + (float)_globalData_005bdd78);
  _globalData_005bdd80 = (double)(floatValue6 * (long double)stackFloatValue_28 + (long double)_globalData_005bdd80);
  _globalData_005bdd88 = (double)((float)_globalData_005bdd88 + 0.0);
  return;
}
