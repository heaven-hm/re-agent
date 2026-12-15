/*
 * Project I.G.I. (2000) - decompiled function 0041CB40
 *
 * Name      : AsciiBox_Wrap
 * Module    : menu
 * Signature : int32_t AsciiBox_Wrap(uint32_t parameter1,uint32_t parameter2,char *parameter3,int32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

int32_t AsciiBox_Wrap(uint32_t parameter1,uint32_t parameter2,char *parameter3,int32_t parameter4)
{
  char characterValue1;
  char *codePointer2;
  int32_t integerValue3;
  char *codePointer4;
  int32_t localValue_4;

  localValue_4 = 0;
  if (parameter3 == (char *)0x0) {
    return 0;
  }
  characterValue1 = *parameter3;
  codePointer4 = parameter3;
  while (codePointer2 = codePointer4, characterValue1 != '\0') {
    while ((((characterValue1 != '\0' && (characterValue1 != ' ')) && (characterValue1 != '\t')) && (characterValue1 != '\n'))) {
      characterValue1 = codePointer2[1];
      codePointer2 = codePointer2 + 1;
    }
    characterValue1 = *codePointer2;
    *codePointer2 = '\0';
    Text_SetString(parameter1,parameter3);
    *codePointer2 = characterValue1;
    integerValue3 = Text_GetWidth(parameter1);
    if ((parameter4 < integerValue3) && (codePointer4 != parameter3)) {
      codePointer4[-1] = '\0';
      localValue_4 = localValue_4 + 1;
      parameter3 = codePointer4;
    }
    switch(*codePointer2) {
    case '\0':
      localValue_4 = localValue_4 + 1;
      codePointer4 = codePointer2;
      break;
    case '\t':
    case ' ':
      codePointer4 = codePointer2 + 1;
      break;
    case '\n':
      parameter3 = codePointer2 + 1;
      localValue_4 = localValue_4 + 1;
      *codePointer2 = '\0';
      codePointer4 = parameter3;
    }
    characterValue1 = *codePointer4;
  }
  return localValue_4;
}
