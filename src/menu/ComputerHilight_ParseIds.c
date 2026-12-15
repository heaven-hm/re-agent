/*
 * Project I.G.I. (2000) - decompiled function 00468690
 *
 * Name      : ComputerHilight_ParseIds
 * Module    : menu
 * Signature : int32_t ComputerHilight_ParseIds(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

int32_t ComputerHilight_ParseIds(int32_t arg1)
{
  char cVal1;
  bool bVal2;
  int32_t iVal3;
  int32_t iVal4;
  char * cPtr5;

  bVal2 = false;
  cPtr5 = (char *)(arg1 + 0x8c);
  *(uint32_t *)(arg1 + 0x18c) = 0;
  do {
    cVal1 = *cPtr5;
    if (cVal1 == '\0') {
      return 0;
    }
    iVal3 = cVal1 + -0x20;
    switch(cVal1) {
    case ' ':
      break;
    default:
      bVal2 = false;
      break;
    case '-':
      bVal2 = true;
      break;
    case '0':
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
      iVal4 = Unresolved_004A5490(cPtr5);
      if ((bVal2) && (*(int32_t *)(arg1 + 0x18c) != 0)) {
        iVal3 = *(int32_t *)(arg1 + 0x18c + *(int32_t *)(arg1 + 0x18c) * 4);
        while ((iVal3 = iVal3 + 1, iVal3 < iVal4 && (*(int32_t *)(arg1 + 0x18c) < 0x40))) {
          *(int32_t *)(arg1 + 400 + *(int32_t *)(arg1 + 0x18c) * 4) = iVal3;
          *(int32_t *)(arg1 + 0x18c) = *(int32_t *)(arg1 + 0x18c) + 1;
        }
        bVal2 = false;
      }
      iVal3 = *(int32_t *)(arg1 + 0x18c);
      *(int32_t *)(arg1 + 400 + iVal3 * 4) = iVal4;
      *(int32_t *)(arg1 + 0x18c) = *(int32_t *)(arg1 + 0x18c) + 1;
      for (; iVal4 != 0; iVal4 = iVal4 / 10) {
        cPtr5 = cPtr5 + 1;
        iVal3 = iVal4 * 0x66666667;
      }
      goto label_00468756;
    }
    cPtr5 = cPtr5 + 1;
label_00468756:
    if (0x3f < *(int32_t *)(arg1 + 0x18c)) {
      return iVal3;
    }
  } while( true );
}
