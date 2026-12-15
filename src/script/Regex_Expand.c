/*
 * Project I.G.I. (2000) - decompiled function 004AFFB0
 *
 * Name      : Regex_Expand
 * Module    : script
 * Signature : uint32_t Regex_Expand(uint8_t *arg1, char *arg2)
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

uint32_t Regex_Expand(uint8_t *arg1, char *arg2)
{
  char * cPtr1;
  bool bVal2;
  bool bVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t iVal7;
  char cVal8;
  uint8_t * uPtr9;
  uint8_t * local_414;
  int32_t local_410;
  int32_t local_408;
  int32_t local_404;
  int32_t aiStack_400 [256];

  iVal7 = 0;
  local_410 = 0;
  bVal2 = true;
  bVal3 = false;
  iVal4 = 0;
  if (*arg2 == '\0') {
    *arg1 = 0;
    return 1;
  }
  do {
    cVal8 = arg2[iVal7];
    switch(cVal8) {
    case '(':
      aiStack_400[local_410] = iVal4;
      local_410 = local_410 + 1;
    default:
      break;
    case ')':
      if (local_410 == 0) {
        return 0;
      }
      local_410 = local_410 + -1;
      break;
    case '*':
      goto joined_r0x004b017e;
    case '+':
      if (bVal2) {
        return 0;
      }
      if (local_414 != (uint8_t *)0x0) {
        iVal5 = iVal4 - local_404;
        if (0 < iVal5) {
          uPtr9 = arg1 + local_404;
          iVal6 = iVal5;
          do {
            uPtr9[iVal5] = *uPtr9;
            uPtr9 = uPtr9 + 1;
            iVal6 = iVal6 + -1;
          } while (iVal6 != 0);
        }
        bVal2 = true;
        local_414 = (uint8_t *)0x0;
        arg1[iVal4 + iVal5] = 0x2a;
        iVal6 = iVal4 + iVal5 + 1;
        iVal7 = iVal7 + 1;
        goto label_004b008e;
      }
      bVal2 = true;
      if (arg2[iVal7 + -1] == ')') {
        iVal5 = iVal4 - aiStack_400[local_410];
        if (0 < iVal5) {
          local_414 = arg1 + aiStack_400[local_410];
          uPtr9 = arg1 + iVal4;
          local_408 = iVal5;
          do {
            *uPtr9 = *local_414;
            local_414 = local_414 + 1;
            uPtr9 = uPtr9 + 1;
            local_408 = local_408 + -1;
          } while (local_408 != 0);
        }
        local_414 = (uint8_t *)0x0;
        arg1[iVal4 + iVal5] = 0x2a;
        iVal6 = iVal4 + iVal5 + 1;
        iVal7 = iVal7 + 1;
        goto label_004b008e;
      }
      goto label_004b0185;
    case '/':
    case '\\':
      arg1[iVal4] = cVal8;
      iVal4 = iVal4 + 1;
      iVal7 = iVal7 + 1;
      cVal8 = arg2[iVal7];
      break;
    case '?':
joined_r0x004b017e:
      if (bVal2) {
        return 0;
      }
label_004b0185:
      bVal2 = true;
      arg1[iVal4] = cVal8;
      iVal6 = iVal4 + 1;
      iVal7 = iVal7 + 1;
      local_414 = (uint8_t *)0x0;
      goto label_004b008e;
    case '[':
      iVal5 = iVal4;
      while (cVal8 != ']') {
        if (cVal8 == '\0') {
          return 0;
        }
        if ((cVal8 == '/') || (cVal8 == '\\')) {
          arg1[iVal5] = cVal8;
          iVal5 = iVal5 + 1;
          iVal7 = iVal7 + 1;
        }
        cPtr1 = arg2 + iVal7;
        iVal7 = iVal7 + 1;
        arg1[iVal5] = *cPtr1;
        iVal5 = iVal5 + 1;
        cVal8 = arg2[iVal7];
      }
      iVal6 = iVal5 + 1;
      local_414 = (uint8_t *)0x1;
      cPtr1 = arg2 + iVal7;
      iVal7 = iVal7 + 1;
      arg1[iVal5] = *cPtr1;
      bVal2 = false;
      local_404 = iVal4;
      goto label_004b008e;
    case '{':
      if (local_410 != 0) {
        return 0;
      }
      if (bVal3) {
        return 0;
      }
      bVal3 = true;
      break;
    case '}':
      if (!bVal3) {
        return 0;
      }
      bVal3 = false;
    }
    local_414 = (uint8_t *)0x0;
    bVal2 = false;
    arg1[iVal4] = cVal8;
    iVal6 = iVal4 + 1;
    iVal7 = iVal7 + 1;
label_004b008e:
    iVal4 = iVal6;
    if (arg2[iVal7] == '\0') {
      arg1[iVal6] = 0;
      return 1;
    }
  } while( true );
}
