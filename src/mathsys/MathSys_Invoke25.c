/*
 * Project I.G.I. (2000) - decompiled function 004A722A
 *
 * Name      : MathSys_Invoke25
 * Module    : mathsys
 * Signature : void MathSys_Invoke25(char *parameter1)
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

void MathSys_Invoke25(char *parameter1)
{
  char characterValue1;
  char *codePointer3;
  char *codePointer2;

  characterValue1 = *parameter1;
  while ((characterValue1 != '\0' && (characterValue1 != globalData_00544280))) {
    codePointer2 = parameter1 + 1;
    parameter1 = parameter1 + 1;
    characterValue1 = *codePointer2;
  }
  if (*parameter1 != '\0') {
    do {
      parameter1 = parameter1 + 1;
      characterValue1 = *parameter1;
      codePointer2 = parameter1;
      if ((characterValue1 == '\0') || (characterValue1 == 'e')) break;
    } while (characterValue1 != 'E');
    do {
      codePointer3 = codePointer2;
      codePointer2 = codePointer3 + -1;
    } while (*codePointer2 == '0');
    if (*codePointer2 == globalData_00544280) {
      codePointer2 = codePointer3 + -2;
    }
    do {
      characterValue1 = *parameter1;
      codePointer2 = codePointer2 + 1;
      parameter1 = parameter1 + 1;
      *codePointer2 = characterValue1;
    } while (characterValue1 != '\0');
  }
  return;
}
