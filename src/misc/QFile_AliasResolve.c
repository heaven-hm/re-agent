/*
 * Project I.G.I. (2000) - decompiled function 004B1020
 *
 * Name      : QFile_AliasResolve
 * Module    : misc
 * Signature : int32_t QFile_AliasResolve(char *parameter1,char *parameter2,int32_t parameter3)
 * Evidence  : CFG gate FAIL, structural score 0.333, confidence 4/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t QFile_AliasResolve(char *parameter1,char *parameter2,int32_t parameter3)
{
  char characterValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  char *codePointer6;
  int32_t integerValue7;
  char *codePointer8;
  char *codePointer9;
  int32_t localValue_4;

  integerValue7 = 0;
  codePointer8 = &globalData_00942330;
label_004b1034:
  if (*(int32_t *)(codePointer8 + 0x90) != 0) {
    unsignedValue4 = 0xffffffff;
    codePointer6 = codePointer8;
    do {
      if (unsignedValue4 == 0) break;
      unsignedValue4 = unsignedValue4 - 1;
      characterValue1 = *codePointer6;
      codePointer6 = codePointer6 + 1;
    } while (characterValue1 != '\0');
    integerValue2 = Unresolved_004AAD10(parameter2,codePointer8,~unsignedValue4 - 1);
    if (integerValue2 == 0) {
      codePointer8 = &globalData_00942340 + integerValue7 * 0x94;
      for (integerValue2 = parameter3; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
        integerValue3 = Unresolved_004AA0A0(codePointer8,0x3b);
        if (integerValue3 == 0) {
          Error_Show(string_Error_in_alias_path_s_00546f1c,&globalData_00942340 + integerValue7 * 0x94);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        codePointer8 = (char *)(integerValue3 + 1);
      }
      integerValue7 = Unresolved_004AA0A0(codePointer8,0x3b);
      if (integerValue7 == 0) {
        localValue_4 = 0;
      }
      else {
        localValue_4 = parameter3 + 1;
      }
      characterValue1 = *codePointer8;
      codePointer6 = parameter1;
      while ((characterValue1 != ';' && (characterValue1 != '\0'))) {
        *codePointer6 = characterValue1;
        codePointer9 = codePointer8 + 1;
        codePointer6 = codePointer6 + 1;
        codePointer8 = codePointer8 + 1;
        characterValue1 = *codePointer9;
      }
      unsignedValue5 = 0xffffffff;
      codePointer8 = parameter2 + (~unsignedValue4 - 1);
      do {
        codePointer9 = codePointer8;
        if (unsignedValue5 == 0) break;
        unsignedValue5 = unsignedValue5 - 1;
        codePointer9 = codePointer8 + 1;
        characterValue1 = *codePointer8;
        codePointer8 = codePointer9;
      } while (characterValue1 != '\0');
      unsignedValue5 = ~unsignedValue5;
      codePointer8 = codePointer9 + -unsignedValue5;
      for (unsignedValue4 = unsignedValue5 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
        *(uint32_t *)codePointer6 = *(uint32_t *)codePointer8;
        codePointer8 = codePointer8 + 4;
        codePointer6 = codePointer6 + 4;
      }
      for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
        *codePointer6 = *codePointer8;
        codePointer8 = codePointer8 + 1;
        codePointer6 = codePointer6 + 1;
      }
      unsignedValue4 = 0xffffffff;
      do {
        codePointer8 = parameter1;
        if (unsignedValue4 == 0) break;
        unsignedValue4 = unsignedValue4 - 1;
        codePointer8 = parameter1 + 1;
        characterValue1 = *parameter1;
        parameter1 = codePointer8;
      } while (characterValue1 != '\0');
      unsignedValue4 = ~unsignedValue4;
      codePointer8 = codePointer8 + -unsignedValue4;
      codePointer6 = (char *)&globalData_00943a18;
      for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
        *(uint32_t *)codePointer6 = *(uint32_t *)codePointer8;
        codePointer8 = codePointer8 + 4;
        codePointer6 = codePointer6 + 4;
      }
      for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
        *codePointer6 = *codePointer8;
        codePointer8 = codePointer8 + 1;
        codePointer6 = codePointer6 + 1;
      }
      return localValue_4;
    }
  }
  codePointer8 = codePointer8 + 0x94;
  integerValue7 = integerValue7 + 1;
  if (0x9435af < (int32_t)codePointer8) goto code_r0x004b106e;
  goto label_004b1034;
code_r0x004b106e:
  unsignedValue4 = 0xffffffff;
  codePointer8 = parameter2;
  do {
    codePointer6 = codePointer8;
    if (unsignedValue4 == 0) break;
    unsignedValue4 = unsignedValue4 - 1;
    codePointer6 = codePointer8 + 1;
    characterValue1 = *codePointer8;
    codePointer8 = codePointer6;
  } while (characterValue1 != '\0');
  unsignedValue4 = ~unsignedValue4;
  codePointer8 = codePointer6 + -unsignedValue4;
  for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)parameter1 = *(uint32_t *)codePointer8;
    codePointer8 = codePointer8 + 4;
    parameter1 = parameter1 + 4;
  }
  for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *parameter1 = *codePointer8;
    codePointer8 = codePointer8 + 1;
    parameter1 = parameter1 + 1;
  }
  unsignedValue4 = 0xffffffff;
  do {
    codePointer8 = parameter2;
    if (unsignedValue4 == 0) break;
    unsignedValue4 = unsignedValue4 - 1;
    codePointer8 = parameter2 + 1;
    characterValue1 = *parameter2;
    parameter2 = codePointer8;
  } while (characterValue1 != '\0');
  unsignedValue4 = ~unsignedValue4;
  codePointer8 = codePointer8 + -unsignedValue4;
  codePointer6 = (char *)&globalData_00943a18;
  for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)codePointer6 = *(uint32_t *)codePointer8;
    codePointer8 = codePointer8 + 4;
    codePointer6 = codePointer6 + 4;
  }
  for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *codePointer6 = *codePointer8;
    codePointer8 = codePointer8 + 1;
    codePointer6 = codePointer6 + 1;
  }
  return 0;
}
