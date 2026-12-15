/*
 * Project I.G.I. (2000) - decompiled function 004AF9D0
 *
 * Name      : Regex_Compile
 * Module    : script
 * Signature : uint32_t Regex_Compile(int32_t *arg1, int32_t *arg2, uint32_t arg3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Regex_Compile(int32_t *arg1, int32_t *arg2, uint32_t arg3)
{
  char cVal1;
  char cVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t uVal7;
  int32_t * ptrVal8;
  int32_t iVal9;
  int32_t iVal10;
  int32_t * ptrVal11;
  int32_t * ptrVal12;
  char * cPtr13;
  uint32_t * uPtr14;
  int32_t * ptrVal15;
  bool bVal16;
  int32_t local_b30;
  int32_t local_b2c;
  uint32_t local_b28;
  int32_t * local_b24;
  int32_t local_b20;
  int32_t local_b1c;
  int32_t local_b14;
  int32_t * local_b10;
  int32_t local_b08;
  int32_t local_b04;
  int32_t local_b00 [2];
  uint8_t local_af7;
  uint8_t local_af6;
  uint8_t local_af3;
  char local_a00 [512];
  int32_t local_800 [256];
  int32_t local_400 [256];

  iVal3 = Regex_Expand(local_a00,arg3);
  if (iVal3 == 0) {
    return 0;
  }
  iVal3 = 0;
  local_b28 = 0;
  local_b30 = 0;
  local_b20 = 0;
  local_b04 = 0;
  local_b14 = -1;
  Regex_InitClasses(arg2,&local_b28);
  uVal5 = 0xffffffff;
  cPtr13 = local_a00;
  do {
    if (uVal5 == 0) break;
    uVal5 = uVal5 - 1;
    cVal1 = *cPtr13;
    cPtr13 = cPtr13 + 1;
  } while (cVal1 != '\0');
  iVal6 = ~uVal5 - 1;
  iVal9 = 0;
  local_b1c = 0;
  if (0 < iVal6) {
    local_b24 = local_800;
    local_b10 = local_400;
    iVal10 = 1;
    ptrVal8 = arg1;
    do {
      iVal3 = local_b14;
      switch(local_a00[iVal9]) {
      case '$':
        ptrVal8[2] = 0x4000;
        goto label_004afe0f;
      case '(':
        ptrVal8[2] = 0x8000;
        *local_b24 = local_b14;
        ptrVal8[4] = -1;
        ptrVal8[3] = iVal10;
        ptrVal8[1] = local_b04;
        local_b14 = local_b04;
        local_b04 = local_b04 + 1;
        *local_b10 = local_b1c;
        local_b30 = local_b30 + 1;
        local_b10 = local_b10 + 1;
        local_b24 = local_b24 + 1;
        *ptrVal8 = iVal3;
        break;
      case ')':
        if (local_b30 == 0) {
          return 0;
        }
        local_b10 = local_b10 + -1;
        local_b24 = local_b24 + -1;
        local_b08 = *local_b10;
        iVal3 = *local_b24;
        ptrVal8[1] = local_b14;
        *ptrVal8 = iVal3;
        ptrVal8[2] = 0x10000;
        ptrVal8[4] = -1;
        ptrVal8[3] = iVal10;
        arg1[local_b08 * 5 + 4] = iVal10;
        local_b30 = local_b30 + -1;
        local_b14 = iVal3;
        break;
      case '*':
        if (iVal10 == 1) {
          return 0;
        }
        uVal5 = ptrVal8[-3];
        local_b1c = local_b1c + -1;
        iVal10 = iVal10 + -1;
        if ((0xff < (int32_t)uVal5) && ((uVal5 & 0x11000) == 0)) {
          return 0;
        }
        if ((uVal5 & 0x10000) == 0) {
          ptrVal8[-2] = local_b1c;
          ptrVal8[-3] = ptrVal8[-3] | 0x200;
          ptrVal8[-1] = iVal10;
          ptrVal8 = ptrVal8 + -5;
        }
        else {
          ptrVal8[-2] = local_b08;
          arg1[local_b08 * 5 + 2] = arg1[local_b08 * 5 + 2] | 0x20000;
          ptrVal8[-3] = ptrVal8[-3] | 0x200;
          ptrVal8[-1] = iVal10;
          ptrVal8 = ptrVal8 + -5;
        }
        break;
      case '.':
        ptrVal8[2] = 0x1000;
        goto label_004afe0f;
      case '/':
        iVal9 = iVal9 + 1;
      default:
        uVal5 = (uint32_t)local_a00[iVal9];
        goto label_004afe0c;
      case '?':
        if (iVal10 == 1) {
          return 0;
        }
        local_b1c = local_b1c + -1;
        iVal10 = iVal10 + -1;
        if ((ptrVal8[-3] & 0x10000U) != 0) {
          arg1[local_b08 * 5 + 2] = arg1[local_b08 * 5 + 2] | 0x20000;
        }
        ptrVal8[-2] = iVal10;
        ptrVal8[-1] = iVal10;
        ptrVal8[-3] = ptrVal8[-3] | 0x40000;
        ptrVal8 = ptrVal8 + -5;
        break;
      case '[':
        local_b2c = iVal9 + 1;
        ptrVal12 = local_b00;
        for (iVal3 = 0x40; iVal3 != 0; iVal3 = iVal3 + -1) {
          *ptrVal12 = 0;
          ptrVal12 = ptrVal12 + 1;
        }
        cVal1 = local_a00[iVal9 + 1];
        if (cVal1 == '~') {
          local_b2c = iVal9 + 2;
        }
        cVal2 = local_a00[local_b2c];
        iVal9 = local_b2c;
        while (cVal2 != ']') {
          if (iVal6 <= iVal9) {
            return 0;
          }
          if (cVal2 == '\\') {
            iVal3 = iVal9 + 1;
            iVal9 = iVal9 + 1;
            switch(local_a00[iVal3]) {
            case '\0':
              goto switchTable_004afc77_caseD_0;
            default:
              *(uint8_t *)((int32_t)local_b00 + (int32_t)local_a00[iVal3]) = 1;
              break;
            case 'N':
            case 'n':
              local_af6 = 1;
              break;
            case 'R':
            case 'r':
              local_af3 = 1;
              break;
            case 'T':
            case 't':
              local_af7 = 1;
            }
          }
          else if (cVal2 == '/') {
            iVal3 = iVal9 + 1;
            iVal9 = iVal9 + 1;
            *(uint8_t *)((int32_t)local_b00 + (int32_t)local_a00[iVal3]) = 1;
          }
          else if (local_a00[iVal9 + 1] == '-') {
            iVal3 = iVal9 + 2;
            iVal9 = iVal9 + 2;
            iVal4 = (int32_t)cVal2;
            if (local_a00[iVal3] <= iVal4) {
              return 0;
            }
            uVal7 = (local_a00[iVal3] - iVal4) + 1;
            uPtr14 = (uint32_t *)((int32_t)local_b00 + iVal4);
            for (uVal5 = uVal7 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
              *uPtr14 = 0x1010101;
              uPtr14 = uPtr14 + 1;
            }
            for (uVal7 = uVal7 & 3; uVal7 != 0; uVal7 = uVal7 - 1) {
              *(uint8_t *)uPtr14 = 1;
              uPtr14 = (uint32_t *)((int32_t)uPtr14 + 1);
            }
          }
          else {
            *(uint8_t *)((int32_t)local_b00 + (int32_t)cVal2) = 1;
          }
          iVal3 = iVal9 + 1;
          iVal9 = iVal9 + 1;
          cVal2 = local_a00[iVal3];
        }
        if (cVal1 == '~') {
          iVal3 = 0;
          do {
            *(bool *)((int32_t)local_b00 + iVal3) = *(char *)((int32_t)local_b00 + iVal3) == '\0';
            iVal3 = iVal3 + 1;
          } while (iVal3 < 0x100);
        }
        uVal5 = 0;
        if (0 < (int32_t)local_b28) {
          ptrVal12 = arg2;
          do {
            iVal3 = 0x40;
            bVal16 = true;
            ptrVal11 = local_b00;
            ptrVal15 = ptrVal12;
            do {
              if (iVal3 == 0) break;
              iVal3 = iVal3 + -1;
              bVal16 = *ptrVal11 == *ptrVal15;
              ptrVal11 = ptrVal11 + 1;
              ptrVal15 = ptrVal15 + 1;
            } while (bVal16);
            if (bVal16) break;
            uVal5 = uVal5 + 1;
            ptrVal12 = ptrVal12 + 0x40;
          } while ((int32_t)uVal5 < (int32_t)local_b28);
          if (0x1f < (int32_t)uVal5) {
            return 0;
          }
        }
        if (uVal5 == local_b28) {
          ptrVal12 = local_b00;
          ptrVal11 = arg2 + local_b28 * 0x40;
          for (iVal3 = 0x40; iVal3 != 0; iVal3 = iVal3 + -1) {
            *ptrVal11 = *ptrVal12;
            ptrVal12 = ptrVal12 + 1;
            ptrVal11 = ptrVal11 + 1;
          }
          local_b28 = local_b28 + 1;
        }
        uVal5 = uVal5 | 0x1000;
label_004afe0c:
        ptrVal8[2] = uVal5;
        goto label_004afe0f;
      case '^':
        ptrVal8[2] = 0x2000;
label_004afe0f:
        ptrVal8[4] = -1;
        ptrVal8[3] = iVal10;
        break;
      case '{':
        if (local_b20 != 0) {
          return 0;
        }
        if (local_b30 != 0) {
          return 0;
        }
        ptrVal8[2] = 0x400;
        ptrVal8[4] = iVal10;
        ptrVal8[3] = iVal10;
        local_b20 = 1;
        break;
      case '}':
        if (local_b20 != 1) {
          return 0;
        }
        if (local_b30 != 0) {
          return 0;
        }
        ptrVal8[2] = 0x800;
        ptrVal8[4] = iVal10;
        ptrVal8[3] = iVal10;
        local_b20 = 0;
      }
      iVal9 = iVal9 + 1;
      iVal3 = local_b1c + 1;
      iVal10 = iVal10 + 1;
      ptrVal8 = ptrVal8 + 5;
      if (iVal6 <= iVal9) goto code_r0x004afe2f;
      local_b1c = iVal3;
    } while( true );
  }
label_004afe3f:
  arg1[iVal3 * 5 + 2] = 0x100;
  arg1[iVal3 * 5 + 4] = iVal3;
  arg1[iVal3 * 5 + 3] = iVal3;
  return 1;
code_r0x004afe2f:
  if ((local_b20 != 0) || (local_b30 != 0)) {
switchTable_004afc77_caseD_0:
    return 0;
  }
  goto label_004afe3f;
}
