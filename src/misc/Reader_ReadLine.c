/*
 * Project I.G.I. (2000) - decompiled function 004BEFE0
 *
 * Name      : Reader_ReadLine
 * Module    : misc
 * Signature : int Reader_ReadLine(Reader * reader)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int Reader_ReadLine(Reader * reader)
{
  uint32_t * result = (uint32_t *)igi_ptr((uintptr_t)(reader));
  int32_t intValue1;
  char charValue2;
  char * charPtr3;
  int32_t intValue4;

  charValue2 = *((char *)igi_ptr((uintptr_t)(*result)));
  if (((charValue2 != '\0') && (charValue2 != '\n')) && (charValue2 != '\r')) {
    return (int)(1);
  }
  if ((int32_t)result[4] <= (int32_t)result[5]) {
    return (int)(0);
  }
  intValue4 = 0;
  if (0 < globalData_00a969c4 + -2) {
    do {
      if ((int32_t)result[4] <= result[5] + intValue4) break;
      charValue2 = *((char *)igi_ptr((uintptr_t)((result[7] + result[5] + intValue4))));
      *((char *)igi_ptr((uintptr_t)((result[1] + intValue4)))) = charValue2;
      result[3] = result[2];
      if (((charValue2 == '\r') || (charValue2 == '\n')) || (charValue2 == '\0')) {
        *((uint8_t *)igi_ptr((uintptr_t)((result[1] + intValue4)))) = 0;
        goto label_004bf093;
      }
      intValue4 = intValue4 + 1;
    } while (intValue4 < globalData_00a969c4 + -2);
  }
  if (globalData_00a969c4 + -2 <= intValue4) {
    if (intValue4 != 0) {
      do {
        charValue2 = *((char *)igi_ptr((uintptr_t)((result[1] + -1 + intValue4))));
        intValue4 = intValue4 + -1;
        if ((charValue2 == ' ') || (charValue2 == '\t')) {
          *((uint8_t *)igi_ptr((uintptr_t)((result[1] + intValue4)))) = 0;
          if (intValue4 != 0) goto label_004bf13f;
          break;
        }
      } while (intValue4 != 0);
    }
    Script_Error(string_Token_too_big_in_line_d_s_00547d60,result[3],result[1]);
  }
label_004bf13f:
  intValue1 = 0;
  result[5] = result[5] + intValue4;
  *((uint8_t *)igi_ptr((uintptr_t)((result[1] + intValue4)))) = 0;
  charPtr3 = ((char *)igi_ptr((uintptr_t)(result[1])));
  *result = charPtr3;
  if (*charPtr3 == '\0') {
    return (int)(1);
  }
  do {
    charValue2 = charPtr3[intValue1];
    if (charValue2 == '\"') {
      do {
        if (charValue2 == '\\') {
          intValue4 = intValue1 + 1;
          if (charPtr3[intValue1 + 1] == '\0') break;
        }
        else {
          intValue4 = intValue1;
          if (charValue2 == '\"') break;
        }
        charValue2 = charPtr3[intValue4 + 1];
        intValue1 = intValue4 + 1;
      } while (charValue2 != '\0');
    }
    if ((charPtr3[intValue1] == '/') && (charPtr3[intValue1 + 1] == '/')) {
label_004bf1a2:
      charPtr3[intValue1] = '\0';
      return (int)(1);
    }
    intValue4 = intValue1 + 1;
    intValue1 = intValue1 + 1;
    if (charPtr3[intValue4] == '\0') {
      return (int)(1);
    }
  } while( true );
label_004bf093:
  if (charValue2 == '\r') {
label_004bf09f:
    if (charValue2 == '\n') goto label_004bf0a3;
  }
  else {
    if (charValue2 != '\n') {
      if (charValue2 == '\0') goto label_004bf09f;
label_004bf0be:
      intValue1 = 0;
      result[5] = result[5] + intValue4;
      charPtr3 = ((char *)igi_ptr((uintptr_t)(result[1])));
      *result = charPtr3;
      if (*charPtr3 == '\0') {
        return (int)(1);
      }
      do {
        charValue2 = charPtr3[intValue1];
        if (charValue2 == '\"') {
          do {
            if (charValue2 == '\\') {
              intValue4 = intValue1 + 1;
              if (charPtr3[intValue1 + 1] == '\0') break;
            }
            else {
              intValue4 = intValue1;
              if (charValue2 == '\"') break;
            }
            charValue2 = charPtr3[intValue4 + 1];
            intValue1 = intValue4 + 1;
          } while (charValue2 != '\0');
        }
        if ((charPtr3[intValue1] == '/') && (charPtr3[intValue1 + 1] == '/')) goto label_004bf1a2;
        intValue4 = intValue1 + 1;
        intValue1 = intValue1 + 1;
        if (charPtr3[intValue4] == '\0') {
          return (int)(1);
        }
      } while( true );
    }
label_004bf0a3:
    result[2] = result[2] + 1;
  }
  intValue4 = intValue4 + 1;
  if ((int32_t)result[4] <= result[5] + intValue4) goto label_004bf0be;
  charValue2 = *((char *)igi_ptr((uintptr_t)((result[7] + result[5] + intValue4))));
  goto label_004bf093;

}
