/*
 * Project I.G.I. (2000) - decompiled function 0048F360
 *
 * Name      : AppMain_ParseCmdLineArgs
 * Module    : core
 * Signature : void AppMain_ParseCmdLineArgs(char *parameter1,CodePointer *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void AppMain_ParseCmdLineArgs(char *parameter1,CodePointer *parameter2)
{
  bool byteValue1;
  char characterValue2;
  char *codePointer3;
  char characterValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  char *codePointer7;
  int32_t integerValue8;
  char *codePointer9;
  char localValue_200 [512];

  codePointer3 = (char *)AppContext_GetCmdLine();
  unsignedValue5 = 0xffffffff;
  do {
    codePointer7 = codePointer3;
    if (unsignedValue5 == 0) break;
    unsignedValue5 = unsignedValue5 - 1;
    codePointer7 = codePointer3 + 1;
    characterValue2 = *codePointer3;
    codePointer3 = codePointer7;
  } while (characterValue2 != '\0');
  unsignedValue5 = ~unsignedValue5;
  codePointer3 = codePointer7 + -unsignedValue5;
  codePointer7 = localValue_200;
  for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *(uint32_t *)codePointer7 = *(uint32_t *)codePointer3;
    codePointer3 = codePointer3 + 4;
    codePointer7 = codePointer7 + 4;
  }
  for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *codePointer7 = *codePointer3;
    codePointer3 = codePointer3 + 1;
    codePointer7 = codePointer7 + 1;
  }
  codePointer3 = (char *)Unresolved_004A5A0C(localValue_200,&globalData_00541d6c);
  do {
    if (codePointer3 == (char *)0x0) {
      return;
    }
    unsignedValue5 = 0xffffffff;
    codePointer7 = codePointer3;
    do {
      if (unsignedValue5 == 0) break;
      unsignedValue5 = unsignedValue5 - 1;
      characterValue2 = *codePointer7;
      codePointer7 = codePointer7 + 1;
    } while (characterValue2 != '\0');
    unsignedValue6 = 0xffffffff;
    codePointer7 = parameter1;
    do {
      if (unsignedValue6 == 0) break;
      unsignedValue6 = unsignedValue6 - 1;
      characterValue2 = *codePointer7;
      codePointer7 = codePointer7 + 1;
    } while (characterValue2 != '\0');
    if (~unsignedValue6 - 1 <= ~unsignedValue5 - 1) {
      unsignedValue5 = 0xffffffff;
      integerValue8 = 0;
      byteValue1 = true;
      codePointer7 = parameter1;
      do {
        if (unsignedValue5 == 0) break;
        unsignedValue5 = unsignedValue5 - 1;
        characterValue2 = *codePointer7;
        codePointer7 = codePointer7 + 1;
      } while (characterValue2 != '\0');
      if (0 < (int32_t)(~unsignedValue5 - 1)) {
        codePointer7 = parameter1;
        do {
          if (!byteValue1) goto label_0048f458;
          characterValue2 = codePointer7[(int32_t)codePointer3 - (int32_t)parameter1];
          characterValue4 = *codePointer7;
          if (('`' < characterValue2) && (characterValue2 < '{')) {
            characterValue2 = characterValue2 + -0x20;
          }
          if (('`' < characterValue4) && (characterValue4 < '{')) {
            characterValue4 = characterValue4 + -0x20;
          }
          if (characterValue2 != characterValue4) {
            byteValue1 = false;
          }
          integerValue8 = integerValue8 + 1;
          unsignedValue5 = 0xffffffff;
          codePointer7 = codePointer7 + 1;
          codePointer9 = parameter1;
          do {
            if (unsignedValue5 == 0) break;
            unsignedValue5 = unsignedValue5 - 1;
            characterValue2 = *codePointer9;
            codePointer9 = codePointer9 + 1;
          } while (characterValue2 != '\0');
        } while (integerValue8 < (int32_t)(~unsignedValue5 - 1));
        if (!byteValue1) goto label_0048f458;
      }
      unsignedValue5 = 0xffffffff;
      codePointer7 = parameter1;
      do {
        if (unsignedValue5 == 0) break;
        unsignedValue5 = unsignedValue5 - 1;
        characterValue2 = *codePointer7;
        codePointer7 = codePointer7 + 1;
      } while (characterValue2 != '\0');
      (*parameter2)(codePointer3 + (~unsignedValue5 - 1));
    }
label_0048f458:
    codePointer3 = (char *)Unresolved_004A5A0C(0,&globalData_00541d6c);
  } while( true );
}
