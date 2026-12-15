/*
 * Project I.G.I. (2000) - decompiled function 00468690
 *
 * Name      : ComputerHilight_ParseIds
 * Module    : menu
 * Signature : int32_t ComputerHilight_ParseIds(int32_t parameter1)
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

int32_t ComputerHilight_ParseIds(int32_t parameter1)
{
  char characterValue1;
  bool byteValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  char *codePointer5;

  byteValue2 = false;
  codePointer5 = (char *)(parameter1 + 0x8c);
  *(uint32_t *)(parameter1 + 0x18c) = 0;
  do {
    characterValue1 = *codePointer5;
    if (characterValue1 == '\0') {
      return 0;
    }
    integerValue3 = characterValue1 + -0x20;
    switch(characterValue1) {
    case ' ':
      break;
    default:
      byteValue2 = false;
      break;
    case '-':
      byteValue2 = true;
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
      integerValue4 = Unresolved_004A5490(codePointer5);
      if ((byteValue2) && (*(int32_t *)(parameter1 + 0x18c) != 0)) {
        integerValue3 = *(int32_t *)(parameter1 + 0x18c + *(int32_t *)(parameter1 + 0x18c) * 4);
        while ((integerValue3 = integerValue3 + 1, integerValue3 < integerValue4 && (*(int32_t *)(parameter1 + 0x18c) < 0x40))) {
          *(int32_t *)(parameter1 + 400 + *(int32_t *)(parameter1 + 0x18c) * 4) = integerValue3;
          *(int32_t *)(parameter1 + 0x18c) = *(int32_t *)(parameter1 + 0x18c) + 1;
        }
        byteValue2 = false;
      }
      integerValue3 = *(int32_t *)(parameter1 + 0x18c);
      *(int32_t *)(parameter1 + 400 + integerValue3 * 4) = integerValue4;
      *(int32_t *)(parameter1 + 0x18c) = *(int32_t *)(parameter1 + 0x18c) + 1;
      for (; integerValue4 != 0; integerValue4 = integerValue4 / 10) {
        codePointer5 = codePointer5 + 1;
        integerValue3 = integerValue4 * 0x66666667;
      }
      goto label_00468756;
    }
    codePointer5 = codePointer5 + 1;
label_00468756:
    if (0x3f < *(int32_t *)(parameter1 + 0x18c)) {
      return integerValue3;
    }
  } while( true );
}
