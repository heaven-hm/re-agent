/*
 * Project I.G.I. (2000) - decompiled function 004A722A
 *
 * Name      : MathSys_Invoke25
 * Module    : mathsys
 * Signature : uint32_t MathSys_Invoke25(char *arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mathsys.h"

uint32_t MathSys_Invoke25(char *arg1)
{
  char cVal1;
  char * cPtr3;
  char * cPtr2;

  cVal1 = *arg1;
  while ((cVal1 != '\0' && (cVal1 != globalData_00544280))) {
    cPtr2 = arg1 + 1;
    arg1 = arg1 + 1;
    cVal1 = *cPtr2;
  }
  if (*arg1 != '\0') {
    do {
      arg1 = arg1 + 1;
      cVal1 = *arg1;
      cPtr2 = arg1;
      if ((cVal1 == '\0') || (cVal1 == 'e')) break;
    } while (cVal1 != 'E');
    do {
      cPtr3 = cPtr2;
      cPtr2 = cPtr3 + -1;
    } while (*cPtr2 == '0');
    if (*cPtr2 == globalData_00544280) {
      cPtr2 = cPtr3 + -2;
    }
    do {
      cVal1 = *arg1;
      cPtr2 = cPtr2 + 1;
      arg1 = arg1 + 1;
      *cPtr2 = cVal1;
    } while (cVal1 != '\0');
  }
  return;
}
