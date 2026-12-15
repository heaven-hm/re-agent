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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

int32_t Camera_MsvcrtHeapSelect(void)
{
  char characterValue1;
  BOOL BVar2;
  DWORD DVar3;
  int32_t integerValue4;
  char *codePointer5;
  uint8_t unaffectedRegister;
  char localValue_1230 [4240];
  char localValue_1a0 [260];
  DWORD localValue_9c;
  uint32_t localValue_98;
  DWORD localValue_8c;
  CHAR aCStackY_18 [4];

  Unresolved_004A54A0();
  localValue_9c = 0x94;
  BVar2 = GetVersionExA((LPOSVERSIONINFOA)&localValue_9c);
  if (((BVar2 == 0) || (localValue_8c != 2)) || (localValue_98 < 5)) {
    aCStackY_18[0] = -0x67;
    aCStackY_18[1] = 'f';
    aCStackY_18[2] = 'J';
    aCStackY_18[3] = '\0';
    DVar3 = GetEnvironmentVariableA("__MSVCRT_HEAP_SELECT",localValue_1230,0x1090);
    if (DVar3 != 0) {
      codePointer5 = localValue_1230;
      while (localValue_1230[0] != '\0') {
        characterValue1 = *codePointer5;
        if (('`' < characterValue1) && (characterValue1 < '{')) {
          *codePointer5 = characterValue1 + -0x20;
        }
        codePointer5 = codePointer5 + 1;
        localValue_1230[0] = *codePointer5;
      }
      aCStackY_18[0] = -0x29;
      aCStackY_18[1] = 'f';
      aCStackY_18[2] = 'J';
      aCStackY_18[3] = '\0';
      integerValue4 = Unresolved_004AAD10("__GLOBAL_HEAP_SELECTED",localValue_1230,0x16);
      if (integerValue4 == 0) {
        codePointer5 = localValue_1230;
      }
      else {
        aCStackY_18[0] = -7;
        aCStackY_18[1] = 'f';
        aCStackY_18[2] = 'J';
        aCStackY_18[3] = '\0';
        GetModuleFileNameA((HMODULE)0x0,localValue_1a0,0x104);
        codePointer5 = localValue_1a0;
        while (localValue_1a0[0] != '\0') {
          characterValue1 = *codePointer5;
          if (('`' < characterValue1) && (characterValue1 < '{')) {
            *codePointer5 = characterValue1 + -0x20;
          }
          codePointer5 = codePointer5 + 1;
          localValue_1a0[0] = *codePointer5;
        }
        codePointer5 = (char *)Unresolved_004A5BB0();
      }
      if ((codePointer5 != (char *)0x0) && (integerValue4 = Unresolved_004AA0A0(), integerValue4 != 0)) {
        codePointer5 = (char *)(integerValue4 + 1);
        characterValue1 = *codePointer5;
        while (characterValue1 != '\0') {
          if (*codePointer5 == ';') {
            *codePointer5 = '\0';
          }
          else {
            codePointer5 = codePointer5 + 1;
          }
          characterValue1 = *codePointer5;
        }
        builtin_memcpy(aCStackY_18,"_gJ",4);
        integerValue4 = Unresolved_004AAAE5();
        if (integerValue4 == 2) {
          return 2;
        }
        if (integerValue4 == 3) {
          return 3;
        }
        if (integerValue4 == 1) {
          return 1;
        }
      }
    }
    Unresolved_004A6612();
    integerValue4 = 3 - (uint32_t)(unaffectedRegister < 6);
  }
  else {
    integerValue4 = 1;
  }
  return integerValue4;
}
