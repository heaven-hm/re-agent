/*
 * Project I.G.I. (2000) - decompiled function 004BEFE0
 *
 * Name      : Reader_ReadLine
 * Module    : misc
 * Signature : uint32_t Reader_ReadLine(uint32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Reader_ReadLine(uint32_t *parameter1)
{
  int32_t integerValue1;
  char characterValue2;
  char *codePointer3;
  int32_t integerValue4;

  characterValue2 = *(char *)*parameter1;
  if (((characterValue2 != '\0') && (characterValue2 != '\n')) && (characterValue2 != '\r')) {
    return 1;
  }
  if ((int32_t)parameter1[4] <= (int32_t)parameter1[5]) {
    return 0;
  }
  integerValue4 = 0;
  if (0 < globalData_00a969c4 + -2) {
    do {
      if ((int32_t)parameter1[4] <= parameter1[5] + integerValue4) break;
      characterValue2 = *(char *)(parameter1[7] + parameter1[5] + integerValue4);
      *(char *)(parameter1[1] + integerValue4) = characterValue2;
      parameter1[3] = parameter1[2];
      if (((characterValue2 == '\r') || (characterValue2 == '\n')) || (characterValue2 == '\0')) {
        *(uint8_t *)(parameter1[1] + integerValue4) = 0;
        goto label_004bf093;
      }
      integerValue4 = integerValue4 + 1;
    } while (integerValue4 < globalData_00a969c4 + -2);
  }
  if (globalData_00a969c4 + -2 <= integerValue4) {
    if (integerValue4 != 0) {
      do {
        characterValue2 = *(char *)(parameter1[1] + -1 + integerValue4);
        integerValue4 = integerValue4 + -1;
        if ((characterValue2 == ' ') || (characterValue2 == '\t')) {
          *(uint8_t *)(parameter1[1] + integerValue4) = 0;
          if (integerValue4 != 0) goto label_004bf13f;
          break;
        }
      } while (integerValue4 != 0);
    }
    Script_Error(string_Token_too_big_in_line_d_s_00547d60,parameter1[3],parameter1[1]);
  }
label_004bf13f:
  integerValue1 = 0;
  parameter1[5] = parameter1[5] + integerValue4;
  *(uint8_t *)(parameter1[1] + integerValue4) = 0;
  codePointer3 = (char *)parameter1[1];
  *parameter1 = codePointer3;
  if (*codePointer3 == '\0') {
    return 1;
  }
  do {
    characterValue2 = codePointer3[integerValue1];
    if (characterValue2 == '\"') {
      do {
        if (characterValue2 == '\\') {
          integerValue4 = integerValue1 + 1;
          if (codePointer3[integerValue1 + 1] == '\0') break;
        }
        else {
          integerValue4 = integerValue1;
          if (characterValue2 == '\"') break;
        }
        characterValue2 = codePointer3[integerValue4 + 1];
        integerValue1 = integerValue4 + 1;
      } while (characterValue2 != '\0');
    }
    if ((codePointer3[integerValue1] == '/') && (codePointer3[integerValue1 + 1] == '/')) {
label_004bf1a2:
      codePointer3[integerValue1] = '\0';
      return 1;
    }
    integerValue4 = integerValue1 + 1;
    integerValue1 = integerValue1 + 1;
    if (codePointer3[integerValue4] == '\0') {
      return 1;
    }
  } while( true );
label_004bf093:
  if (characterValue2 == '\r') {
label_004bf09f:
    if (characterValue2 == '\n') goto label_004bf0a3;
  }
  else {
    if (characterValue2 != '\n') {
      if (characterValue2 == '\0') goto label_004bf09f;
label_004bf0be:
      integerValue1 = 0;
      parameter1[5] = parameter1[5] + integerValue4;
      codePointer3 = (char *)parameter1[1];
      *parameter1 = codePointer3;
      if (*codePointer3 == '\0') {
        return 1;
      }
      do {
        characterValue2 = codePointer3[integerValue1];
        if (characterValue2 == '\"') {
          do {
            if (characterValue2 == '\\') {
              integerValue4 = integerValue1 + 1;
              if (codePointer3[integerValue1 + 1] == '\0') break;
            }
            else {
              integerValue4 = integerValue1;
              if (characterValue2 == '\"') break;
            }
            characterValue2 = codePointer3[integerValue4 + 1];
            integerValue1 = integerValue4 + 1;
          } while (characterValue2 != '\0');
        }
        if ((codePointer3[integerValue1] == '/') && (codePointer3[integerValue1 + 1] == '/')) goto label_004bf1a2;
        integerValue4 = integerValue1 + 1;
        integerValue1 = integerValue1 + 1;
        if (codePointer3[integerValue4] == '\0') {
          return 1;
        }
      } while( true );
    }
label_004bf0a3:
    parameter1[2] = parameter1[2] + 1;
  }
  integerValue4 = integerValue4 + 1;
  if ((int32_t)parameter1[4] <= parameter1[5] + integerValue4) goto label_004bf0be;
  characterValue2 = *(char *)(parameter1[7] + parameter1[5] + integerValue4);
  goto label_004bf093;
}
