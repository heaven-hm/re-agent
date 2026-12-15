/*
 * Project I.G.I. (2000) - decompiled function 004BEFE0
 *
 * Name      : Reader_ReadLine
 * Module    : misc
 * Signature : uint32_t Reader_ReadLine(uint32_t *arg1)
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

uint32_t Reader_ReadLine(uint32_t *arg1)
{
  int32_t iVal1;
  char cVal2;
  char * cPtr3;
  int32_t iVal4;

  cVal2 = *(char *)*arg1;
  if (((cVal2 != '\0') && (cVal2 != '\n')) && (cVal2 != '\r')) {
    return 1;
  }
  if ((int32_t)arg1[4] <= (int32_t)arg1[5]) {
    return 0;
  }
  iVal4 = 0;
  if (0 < globalData_00a969c4 + -2) {
    do {
      if ((int32_t)arg1[4] <= arg1[5] + iVal4) break;
      cVal2 = *(char *)(arg1[7] + arg1[5] + iVal4);
      *(char *)(arg1[1] + iVal4) = cVal2;
      arg1[3] = arg1[2];
      if (((cVal2 == '\r') || (cVal2 == '\n')) || (cVal2 == '\0')) {
        *(uint8_t *)(arg1[1] + iVal4) = 0;
        goto label_004bf093;
      }
      iVal4 = iVal4 + 1;
    } while (iVal4 < globalData_00a969c4 + -2);
  }
  if (globalData_00a969c4 + -2 <= iVal4) {
    if (iVal4 != 0) {
      do {
        cVal2 = *(char *)(arg1[1] + -1 + iVal4);
        iVal4 = iVal4 + -1;
        if ((cVal2 == ' ') || (cVal2 == '\t')) {
          *(uint8_t *)(arg1[1] + iVal4) = 0;
          if (iVal4 != 0) goto label_004bf13f;
          break;
        }
      } while (iVal4 != 0);
    }
    Script_Error(string_Token_too_big_in_line_d_s_00547d60,arg1[3],arg1[1]);
  }
label_004bf13f:
  iVal1 = 0;
  arg1[5] = arg1[5] + iVal4;
  *(uint8_t *)(arg1[1] + iVal4) = 0;
  cPtr3 = (char *)arg1[1];
  *arg1 = cPtr3;
  if (*cPtr3 == '\0') {
    return 1;
  }
  do {
    cVal2 = cPtr3[iVal1];
    if (cVal2 == '\"') {
      do {
        if (cVal2 == '\\') {
          iVal4 = iVal1 + 1;
          if (cPtr3[iVal1 + 1] == '\0') break;
        }
        else {
          iVal4 = iVal1;
          if (cVal2 == '\"') break;
        }
        cVal2 = cPtr3[iVal4 + 1];
        iVal1 = iVal4 + 1;
      } while (cVal2 != '\0');
    }
    if ((cPtr3[iVal1] == '/') && (cPtr3[iVal1 + 1] == '/')) {
label_004bf1a2:
      cPtr3[iVal1] = '\0';
      return 1;
    }
    iVal4 = iVal1 + 1;
    iVal1 = iVal1 + 1;
    if (cPtr3[iVal4] == '\0') {
      return 1;
    }
  } while( true );
label_004bf093:
  if (cVal2 == '\r') {
label_004bf09f:
    if (cVal2 == '\n') goto label_004bf0a3;
  }
  else {
    if (cVal2 != '\n') {
      if (cVal2 == '\0') goto label_004bf09f;
label_004bf0be:
      iVal1 = 0;
      arg1[5] = arg1[5] + iVal4;
      cPtr3 = (char *)arg1[1];
      *arg1 = cPtr3;
      if (*cPtr3 == '\0') {
        return 1;
      }
      do {
        cVal2 = cPtr3[iVal1];
        if (cVal2 == '\"') {
          do {
            if (cVal2 == '\\') {
              iVal4 = iVal1 + 1;
              if (cPtr3[iVal1 + 1] == '\0') break;
            }
            else {
              iVal4 = iVal1;
              if (cVal2 == '\"') break;
            }
            cVal2 = cPtr3[iVal4 + 1];
            iVal1 = iVal4 + 1;
          } while (cVal2 != '\0');
        }
        if ((cPtr3[iVal1] == '/') && (cPtr3[iVal1 + 1] == '/')) goto label_004bf1a2;
        iVal4 = iVal1 + 1;
        iVal1 = iVal1 + 1;
        if (cPtr3[iVal4] == '\0') {
          return 1;
        }
      } while( true );
    }
label_004bf0a3:
    arg1[2] = arg1[2] + 1;
  }
  iVal4 = iVal4 + 1;
  if ((int32_t)arg1[4] <= arg1[5] + iVal4) goto label_004bf0be;
  cVal2 = *(char *)(arg1[7] + arg1[5] + iVal4);
  goto label_004bf093;
}
