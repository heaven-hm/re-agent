/*
 * Project I.G.I. (2000) - decompiled function 004BA880
 *
 * Name      : Expr_New
 * Module    : script
 * Signature : uint32_t * Expr_New(int32_t parameter1,char *parameter2,int32_t parameter3,int32_t parameter4)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t * Expr_New(int32_t parameter1,char *parameter2,int32_t parameter3,int32_t parameter4)
{
  char characterValue1;
  uint8_t unsignedValue2;
  uint32_t *unsignedPointer3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  char *codePointer7;
  uint32_t *unsignedPointer8;
  char *codePointer9;
  char *codePointer10;

  unsignedValue4 = 0;
  if (parameter4 == 0) {
    if ((parameter1 == 2) || (parameter1 == 5)) {
      unsignedValue4 = 0xffffffff;
      codePointer7 = parameter2;
      do {
        if (unsignedValue4 == 0) break;
        unsignedValue4 = unsignedValue4 - 1;
        characterValue1 = *codePointer7;
        codePointer7 = codePointer7 + 1;
      } while (characterValue1 != '\0');
      unsignedValue4 = ~unsignedValue4;
    }
  }
  else {
    unsignedValue4 = 0xffffffff;
    codePointer7 = *(char **)(parameter4 + 8);
    do {
      if (unsignedValue4 == 0) break;
      unsignedValue4 = unsignedValue4 - 1;
      characterValue1 = *codePointer7;
      codePointer7 = codePointer7 + 1;
    } while (characterValue1 != '\0');
    unsignedValue5 = 0xffffffff;
    codePointer7 = parameter2;
    do {
      if (unsignedValue5 == 0) break;
      unsignedValue5 = unsignedValue5 - 1;
      characterValue1 = *codePointer7;
      codePointer7 = codePointer7 + 1;
    } while (characterValue1 != '\0');
    unsignedValue4 = ~unsignedValue4 + (~unsignedValue5 - 1);
  }
  unsignedPointer3 = (uint32_t *)Mem_Alloc(unsignedValue4 + 0x28,4);
  unsignedPointer8 = unsignedPointer3;
  for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *unsignedPointer8 = 0;
    unsignedPointer8 = unsignedPointer8 + 1;
  }
  *(char *)unsignedPointer3 = (char)parameter1;
  unsignedPointer3[9] = parameter3 + 1;
  switch(parameter1) {
  case 1:
    unsignedPointer3[2] = *(uint32_t *)parameter2;
    return unsignedPointer3;
  case 2:
    unsignedPointer3[2] = unsignedPointer3 + 10;
    if (parameter4 != 0) {
      unsignedValue4 = 0xffffffff;
      codePointer7 = *(char **)(parameter4 + 8);
      do {
        codePointer10 = codePointer7;
        if (unsignedValue4 == 0) break;
        unsignedValue4 = unsignedValue4 - 1;
        codePointer10 = codePointer7 + 1;
        characterValue1 = *codePointer7;
        codePointer7 = codePointer10;
      } while (characterValue1 != '\0');
      unsignedValue4 = ~unsignedValue4;
      codePointer7 = codePointer10 + -unsignedValue4;
      codePointer10 = (char *)(unsignedPointer3 + 10);
      for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
        *(uint32_t *)codePointer10 = *(uint32_t *)codePointer7;
        codePointer7 = codePointer7 + 4;
        codePointer10 = codePointer10 + 4;
      }
      for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
        *codePointer10 = *codePointer7;
        codePointer7 = codePointer7 + 1;
        codePointer10 = codePointer10 + 1;
      }
      unsignedValue4 = 0xffffffff;
      do {
        codePointer7 = parameter2;
        if (unsignedValue4 == 0) break;
        unsignedValue4 = unsignedValue4 - 1;
        codePointer7 = parameter2 + 1;
        characterValue1 = *parameter2;
        parameter2 = codePointer7;
      } while (characterValue1 != '\0');
      unsignedValue4 = ~unsignedValue4;
      integerValue6 = -1;
      codePointer10 = (char *)unsignedPointer3[2];
      do {
        codePointer9 = codePointer10;
        if (integerValue6 == 0) break;
        integerValue6 = integerValue6 + -1;
        codePointer9 = codePointer10 + 1;
        characterValue1 = *codePointer10;
        codePointer10 = codePointer9;
      } while (characterValue1 != '\0');
      codePointer7 = codePointer7 + -unsignedValue4;
      codePointer10 = codePointer9 + -1;
      for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
        *(uint32_t *)codePointer10 = *(uint32_t *)codePointer7;
        codePointer7 = codePointer7 + 4;
        codePointer10 = codePointer10 + 4;
      }
      for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
        *codePointer10 = *codePointer7;
        codePointer7 = codePointer7 + 1;
        codePointer10 = codePointer10 + 1;
      }
      codePointer7 = *(char **)(parameter4 + 0x20);
      if (codePointer7 != (char *)0x0) {
        if (*(int32_t *)(codePointer7 + 0x18) == parameter4) {
          *(uint32_t **)(codePointer7 + 0x18) = unsignedPointer3;
          unsignedPointer3[8] = *(uint32_t *)(parameter4 + 0x20);
          Expr_Free(parameter4);
          return unsignedPointer3;
        }
        if (*(int32_t *)(codePointer7 + 0x1c) == parameter4) {
          *(uint32_t **)(codePointer7 + 0x1c) = unsignedPointer3;
          unsignedPointer3[8] = *(uint32_t *)(parameter4 + 0x20);
          Expr_Free(parameter4);
          return unsignedPointer3;
        }
        if (*codePointer7 != '\x06') {
          Error_Show(string_Internal_error_005476e8);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        *(uint32_t **)(codePointer7 + 8) = unsignedPointer3;
        unsignedPointer3[8] = *(uint32_t *)(parameter4 + 0x20);
      }
      Expr_Free(parameter4);
      return unsignedPointer3;
    }
    break;
  case 3:
    unsignedPointer3[2] = *(uint32_t *)parameter2;
    unsignedPointer3[3] = *(uint32_t *)(parameter2 + 4);
    return unsignedPointer3;
  case 5:
    unsignedPointer3[2] = 0;
    unsignedPointer3[4] = unsignedPointer3 + 10;
    unsignedPointer3[3] = 0;
    break;
  case 7:
    *(uint8_t *)((int32_t)unsignedPointer3 + 1) = 0x1d;
    unsignedValue2 = Sys_ScriptInternalErrorU(0x1d);
    *(uint8_t *)((int32_t)unsignedPointer3 + 2) = unsignedValue2;
  case 4:
  case 6:
    unsignedPointer3[2] = parameter2;
    return unsignedPointer3;
  case 8:
    characterValue1 = *parameter2;
    *(char *)((int32_t)unsignedPointer3 + 1) = characterValue1;
    unsignedValue2 = Sys_ScriptInternalErrorU((int32_t)characterValue1);
    *(uint8_t *)((int32_t)unsignedPointer3 + 2) = unsignedValue2;
    return unsignedPointer3;
  default:
    Error_Show(string_Script_Internal_Error_Illegal_e_005476b4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  unsignedValue4 = 0xffffffff;
  do {
    codePointer7 = parameter2;
    if (unsignedValue4 == 0) break;
    unsignedValue4 = unsignedValue4 - 1;
    codePointer7 = parameter2 + 1;
    characterValue1 = *parameter2;
    parameter2 = codePointer7;
  } while (characterValue1 != '\0');
  unsignedValue4 = ~unsignedValue4;
  codePointer7 = codePointer7 + -unsignedValue4;
  codePointer10 = (char *)(unsignedPointer3 + 10);
  for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)codePointer10 = *(uint32_t *)codePointer7;
    codePointer7 = codePointer7 + 4;
    codePointer10 = codePointer10 + 4;
  }
  for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *codePointer10 = *codePointer7;
    codePointer7 = codePointer7 + 1;
    codePointer10 = codePointer10 + 1;
  }
  return unsignedPointer3;
}
