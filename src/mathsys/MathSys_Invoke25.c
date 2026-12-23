/*
 * Project I.G.I. (2000) - decompiled function 004A722A
 *
 * Name      : MathSys_Invoke25
 * Module    : mathsys
 * Signature : uint32_t MathSys_Invoke25(char * param1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mathsys.h"

uint32_t MathSys_Invoke25(char * param1)
{
  char charValue1;
  char * charPtr3;
  char * charPtr2;

  charValue1 = *param1;
  while ((charValue1 != '\0' && (charValue1 != globalData_00544280))) {
    charPtr2 = param1 + 1;
    param1 = param1 + 1;
    charValue1 = *charPtr2;
  }
  if (*param1 != '\0') {
    do {
      param1 = param1 + 1;
      charValue1 = *param1;
      charPtr2 = param1;
      if ((charValue1 == '\0') || (charValue1 == 'e')) break;
    } while (charValue1 != 'E');
    do {
      charPtr3 = charPtr2;
      charPtr2 = charPtr3 + -1;
    } while (*charPtr2 == '0');
    if (*charPtr2 == globalData_00544280) {
      charPtr2 = charPtr3 + -2;
    }
    do {
      charValue1 = *param1;
      charPtr2 = charPtr2 + 1;
      param1 = param1 + 1;
      *charPtr2 = charValue1;
    } while (charValue1 != '\0');
  }
  return 0;
}
