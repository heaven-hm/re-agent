/*
 * Project I.G.I. (2000) - decompiled function 00469DA0
 *
 * Name      : ComputerMap_OnButton
 * Module    : menu
 * Signature : void ComputerMap_OnButton(ComputerButtonItem * b, int * id)
 * Evidence  : CFG gate PASS, structural score 0.909, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerMap_OnButton(ComputerButtonItem * b, int * id)
{
  int32_t valueB = (int32_t)igi_guest_addr((const void *)(b));
  int32_t * itemId = (int32_t *)igi_ptr((uintptr_t)(id));
  int32_t intValue1;
  uint8_t buttons;
  int32_t get;
  int32_t intValue4;
  int32_t active;
  long double floatValue6;
  float stackFloat_2c;
  float stackFloat_28;
  uint32_t stackUint_20;
  uint32_t stackUint_1c;
  uint32_t stackUint_18;

  intValue1 = globalData_005bdd98;
  get = Computer_Get();
  get = *(int32_t *)(get + 0x14);
  if (*(int32_t *)(valueB + 0x38) != *itemId) {
    return;
  }
  Computer_GetCamera();
  buttons = ComputerMenu_GetButtons();
  stackUint_20 = 0x3f800000;
  stackUint_1c = 0x3f800000;
  stackUint_18 = 0;
  *(uint8_t *)(valueB + 0x81) = *(uint8_t *)(valueB + 0x80);
  *(uint8_t *)(valueB + 0x80) = buttons & 0x10;
  stackFloat_2c = 0.0;
  stackFloat_28 = 0.0;
  if ((buttons & 0x10) == 0) goto label_00469eea;
  switch(igi_float_bits(*(uint32_t *)(valueB + 0x38))) {
  case 1077936128u:
    ComputerMap_ClearTarget((ComputerMap *)(uintptr_t)(intValue1));
    stackFloat_28 = 27306.666;
    break;
  case 1082130432u:
    ComputerMap_ClearTarget((ComputerMap *)(uintptr_t)(intValue1));
    stackFloat_28 = -27306.666;
    break;
  case 1084227584u:
    ComputerMap_ClearTarget((ComputerMap *)(uintptr_t)(intValue1));
    stackFloat_2c = -27306.666;
    break;
  case 1086324736u:
    ComputerMap_ClearTarget((ComputerMap *)(uintptr_t)(intValue1));
    stackFloat_2c = 27306.666;
    break;
  case 1088421888u:
    if (*(char *)(valueB + 0x81) != '\0') break;
    if (globalData_005bdda0 < 3) {
      globalData_005bdda0 = globalData_005bdda0 + 1;
label_00469eb9:
      ComputerObject_SetFlags(*(uint32_t *)(intValue1 + 0xa0),0);
      ComputerStartup_Start((ComputerStartup *)(uintptr_t)(*(uint32_t *)(intValue1 + 0x9c)));
    }
    goto label_00469ed6;
  case 1090519040u:
    if (*(char *)(valueB + 0x81) != '\0') break;
    if (globalData_005bdda0 != 0) {
      globalData_005bdda0 = globalData_005bdda0 - 1;
      goto label_00469eb9;
    }
label_00469ed6:
    Sound_PlayDefined(string_mapcomp_01_0053f7ac,1,&stackUint_20);
  }
label_00469eea:
  floatValue6 = (long double)fptan((long double)*(float *)(&globalData_0053f750 + (int16_t)globalData_005bdda0 * 4));
  ComputerMap_SetFov((ComputerMap *)(uintptr_t)(intValue1), (float)((float)floatValue6));
  if (*(int32_t *)(valueB + 0x38) == 9) {
    intValue4 = ComputerMenu_Get2();
    if ((buttons & 0x10) == 0) {
      *(uint8_t *)(intValue4 + 0x2c) = 0;
    }
    else {
      active = Profile_GetActive();
      stackFloat_28 = *(float *)(get + 0x1b4);
      if (*(int32_t *)(active + 0x538) == 0) {
        stackFloat_28 = -stackFloat_28;
      }
      stackFloat_2c = *(float *)(get + 0x1b0) * 409600.0;
      *(uint8_t *)(intValue4 + 0x2c) = 1;
      stackFloat_28 = stackFloat_28 * 409600.0;
      ComputerMap_ClearTarget((ComputerMap *)(uintptr_t)(intValue1));
    }
  }
  floatValue6 = (long double)Unresolved_004A5760();
  _globalData_005bdd78 = (double)((float)(floatValue6 * (long double)stackFloat_2c) + (float)_globalData_005bdd78);
  _globalData_005bdd80 = (double)(floatValue6 * (long double)stackFloat_28 + (long double)_globalData_005bdd80);
  _globalData_005bdd88 = (double)((float)_globalData_005bdd88 + 0.0);
  return;

}
