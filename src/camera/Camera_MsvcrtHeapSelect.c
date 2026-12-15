/*
 * Project I.G.I. (2000) - decompiled function 004A663F
 *
 * Name      : Camera_MsvcrtHeapSelect
 * Module    : camera
 * Signature : int32_t Camera_MsvcrtHeapSelect(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

int32_t Camera_MsvcrtHeapSelect(void)
{
  char charValue1;
  BOOL BVar2;
  DWORD DVar3;
  int32_t intValue4;
  char * charPtr5;
  uint8_t unaffBL;
  char localVar_1230 [4240];
  char localVar_1a0 [260];
  DWORD localVar_9c;
  uint32_t localVar_98;
  DWORD localVar_8c;
  CHAR aCStackY_18 [4];

  Unresolved_004A54A0();
  localVar_9c = 0x94;
  BVar2 = GetVersionExA((LPOSVERSIONINFOA)&localVar_9c);
  if (((BVar2 == 0) || (localVar_8c != 2)) || (localVar_98 < 5)) {
    aCStackY_18[0] = -0x67;
    aCStackY_18[1] = 'f';
    aCStackY_18[2] = 'J';
    aCStackY_18[3] = '\0';
    DVar3 = GetEnvironmentVariableA("__MSVCRT_HEAP_SELECT",localVar_1230,0x1090);
    if (DVar3 != 0) {
      charPtr5 = localVar_1230;
      while (localVar_1230[0] != '\0') {
        charValue1 = *charPtr5;
        if (('`' < charValue1) && (charValue1 < '{')) {
          *charPtr5 = charValue1 + -0x20;
        }
        charPtr5 = charPtr5 + 1;
        localVar_1230[0] = *charPtr5;
      }
      aCStackY_18[0] = -0x29;
      aCStackY_18[1] = 'f';
      aCStackY_18[2] = 'J';
      aCStackY_18[3] = '\0';
      intValue4 = Crt_StringCompareBounded("__GLOBAL_HEAP_SELECTED",localVar_1230,0x16);
      if (intValue4 == 0) {
        charPtr5 = localVar_1230;
      }
      else {
        aCStackY_18[0] = -7;
        aCStackY_18[1] = 'f';
        aCStackY_18[2] = 'J';
        aCStackY_18[3] = '\0';
        GetModuleFileNameA((HMODULE)0x0,localVar_1a0,0x104);
        charPtr5 = localVar_1a0;
        while (localVar_1a0[0] != '\0') {
          charValue1 = *charPtr5;
          if (('`' < charValue1) && (charValue1 < '{')) {
            *charPtr5 = charValue1 + -0x20;
          }
          charPtr5 = charPtr5 + 1;
          localVar_1a0[0] = *charPtr5;
        }
        charPtr5 = (char *)Crt_StringSearch();
      }
      if ((charPtr5 != (char *)0x0) && (intValue4 = Crt_StringFindChar(), intValue4 != 0)) {
        charPtr5 = (char *)(intValue4 + 1);
        charValue1 = *charPtr5;
        while (charValue1 != '\0') {
          if (*charPtr5 == ';') {
            *charPtr5 = '\0';
          }
          else {
            charPtr5 = charPtr5 + 1;
          }
          charValue1 = *charPtr5;
        }
        memcpy(aCStackY_18,"_gJ",4);
        intValue4 = Unresolved_004AAAE5();
        if (intValue4 == 2) {
          return 2;
        }
        if (intValue4 == 3) {
          return 3;
        }
        if (intValue4 == 1) {
          return 1;
        }
      }
    }
    Unresolved_004A6612();
    intValue4 = 3 - (uint32_t)(unaffBL < 6);
  }
  else {
    intValue4 = 1;
  }
  return intValue4;
}
