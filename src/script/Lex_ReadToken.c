/*
 * Project I.G.I. (2000) - decompiled function 00517260
 *
 * Name      : Lex_ReadToken
 * Module    : script
 * Signature : uint32_t Lex_ReadToken(int32_t arg1, int32_t *arg2, uint8_t *arg3, int32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Lex_ReadToken(int32_t arg1, int32_t *arg2, uint8_t *arg3, int32_t arg4)
{
  bool bVal1;
  bool bVal2;
  bool bVal3;
  uint8_t bVal4;
  int32_t iVal5;
  int32_t iVal6;
  uint8_t bVal7;
  char cVal8;
  int32_t iVal9;
  int32_t iVal10;
  int32_t iVal11;
  uint32_t local_8;

  bVal3 = false;
  iVal5 = 0;
  iVal9 = 0;
  if (arg4 == 0) {
    return 0;
  }
  local_8 = 0;
  for (; (((cVal8 = *(char *)(iVal5 + arg1), cVal8 == ' ' || (cVal8 == '\t')) || (cVal8 == '\n'))
         || (cVal8 == '\r')); iVal5 = iVal5 + 1) {
  }
  cVal8 = *(char *)(iVal5 + arg1);
  if (cVal8 == '\"') {
    bVal4 = *(uint8_t *)(iVal5 + 1 + arg1);
    while (iVal6 = iVal5 + 1, bVal4 != 0x22) {
      if (bVal4 == 0) {
        return 0;
      }
      if (bVal4 != 0x5c) goto switchTable_005172d8_caseD_59;
      bVal4 = *(uint8_t *)(iVal5 + 2 + arg1);
      iVal6 = iVal5 + 2;
      switch(bVal4) {
      case 0x58:
      case 0x78:
        bVal4 = *(uint8_t *)(iVal5 + 3 + arg1);
        if ((char)bVal4 < ':') {
          bVal4 = bVal4 << 4;
        }
        else {
          bVal4 = ((bVal4 & 0xf) + 9) * '\x10';
        }
        bVal7 = *(uint8_t *)(iVal5 + 4 + arg1);
        iVal6 = iVal5 + 4;
        if ((char)bVal7 < ':') {
          bVal7 = bVal7 & 0xf;
        }
        else {
          bVal7 = (bVal7 & 0xf) + 9;
        }
        bVal4 = bVal4 | bVal7;
      default:
switchTable_005172d8_caseD_59:
        arg3[iVal9] = bVal4;
        break;
      case 0x62:
        arg3[iVal9] = 8;
        break;
      case 0x6e:
        arg3[iVal9] = 10;
        break;
      case 0x72:
        arg3[iVal9] = 0xd;
        break;
      case 0x74:
        arg3[iVal9] = 9;
      }
      iVal9 = iVal9 + 1;
      iVal5 = iVal6;
      bVal4 = *(uint8_t *)(iVal6 + 1 + arg1);
    }
    local_8 = 1;
    iVal5 = iVal5 + 2;
label_00517339:
    arg3[iVal9] = 0;
    if (arg2 != (int32_t *)0x0) {
      *arg2 = iVal5 + arg1;
    }
    return local_8;
  }
  bVal1 = false;
  bVal2 = false;
  if ((cVal8 < '0') || ('9' < cVal8)) {
    if (cVal8 == '$') {
      iVal9 = 1;
      iVal5 = iVal5 + 1;
      arg4 = arg4 + -1;
      bVal2 = true;
      bVal1 = true;
      *arg3 = 0x24;
      if (arg4 == 0) {
        return 0;
      }
    }
  }
  else {
    bVal2 = true;
    if ((cVal8 == '0') && ((cVal8 = *(char *)(iVal5 + 1 + arg1), cVal8 == 'x' || (cVal8 == 'X')))
       ) {
      iVal9 = iVal5 + 1;
      bVal1 = true;
      *arg3 = 0x30;
      if (arg4 == 1) {
        return 0;
      }
      iVal5 = iVal5 + 2;
      arg4 = arg4 + -2;
      arg3[1] = *(uint8_t *)(iVal9 + arg1);
      iVal9 = 2;
      if (arg4 == 0) {
        return 0;
      }
    }
    bVal3 = false;
  }
  do {
    if (bVal1) {
      cVal8 = *(char *)(iVal5 + arg1);
      if ((((cVal8 < '0') || ('9' < cVal8)) && ((cVal8 < 'a' || ('f' < cVal8)))) &&
         ((cVal8 < 'A' || ('F' < cVal8)))) goto label_00517339;
    }
    else {
      cVal8 = *(char *)(iVal5 + arg1);
      if (bVal2) {
        iVal6 = iVal5;
        iVal10 = iVal9;
        iVal11 = arg4;
        if (cVal8 == '.') {
          arg3[iVal9] = 0x2e;
          iVal10 = iVal9 + 1;
          iVal6 = iVal5 + 1;
          iVal11 = arg4 + -1;
          if (iVal11 == 0) {
            return 0;
          }
        }
        cVal8 = *(char *)(iVal6 + arg1);
        iVal5 = iVal6;
        iVal9 = iVal10;
        if ((cVal8 == 'e') || (arg4 = iVal11, cVal8 == 'E')) {
          if (bVal3) goto label_00517339;
          arg3[iVal10] = cVal8;
          iVal9 = iVal10 + 1;
          iVal5 = iVal6 + 1;
          arg4 = iVal11 + -1;
          if (arg4 == 0) {
            return 0;
          }
          cVal8 = *(char *)(iVal5 + arg1);
          if ((cVal8 == '+') || (cVal8 == '-')) {
            arg3[iVal9] = cVal8;
            iVal9 = iVal10 + 2;
            iVal5 = iVal6 + 2;
            arg4 = iVal11 + -2;
            if (arg4 == 0) {
              return 0;
            }
          }
          bVal3 = true;
        }
        cVal8 = *(char *)(iVal5 + arg1);
        if ((cVal8 < '0') || ('9' < cVal8)) goto label_00517339;
      }
      else if ((((cVal8 < '0') || ('9' < cVal8)) && ((cVal8 < 'a' || ('z' < cVal8)))) &&
              ((((cVal8 < 'A' || ('Z' < cVal8)) && (cVal8 != '_')) && (cVal8 != '.'))))
      goto label_00517339;
    }
    arg3[iVal9] = cVal8;
    iVal9 = iVal9 + 1;
    iVal5 = iVal5 + 1;
    arg4 = arg4 + -1;
    if (arg4 == 0) {
      return 0;
    }
    local_8 = 1;
  } while( true );
}
