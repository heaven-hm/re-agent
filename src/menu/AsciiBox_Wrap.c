/*
 * Project I.G.I. (2000) - decompiled function 0041CB40
 *
 * Name      : AsciiBox_Wrap
 * Module    : menu
 * Signature : int32_t AsciiBox_Wrap(uint32_t task, uint32_t font, char * text, int32_t width)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

int32_t AsciiBox_Wrap(uint32_t task, uint32_t font, char * text, int32_t width)
{
  char charValue1;
  char * charPtr2;
  int32_t width2;
  char * charPtr4;
  int32_t localVar_4;

  localVar_4 = 0;
  if (text == (char *)0x0) {
    return 0;
  }
  charValue1 = *text;
  charPtr4 = text;
  while (charPtr2 = charPtr4, charValue1 != '\0') {
    while ((((charValue1 != '\0' && (charValue1 != ' ')) && (charValue1 != '\t')) && (charValue1 != '\n'))) {
      charValue1 = charPtr2[1];
      charPtr2 = charPtr2 + 1;
    }
    charValue1 = *charPtr2;
    *charPtr2 = '\0';
    Text_SetString(task,text);
    *charPtr2 = charValue1;
    width2 = Text_GetWidth(task);
    if ((width < width2) && (charPtr4 != text)) {
      charPtr4[-1] = '\0';
      localVar_4 = localVar_4 + 1;
      text = charPtr4;
    }
    switch(*charPtr2) {
    case '\0':
      localVar_4 = localVar_4 + 1;
      charPtr4 = charPtr2;
      break;
    case '\t':
    case ' ':
      charPtr4 = charPtr2 + 1;
      break;
    case '\n':
      text = charPtr2 + 1;
      localVar_4 = localVar_4 + 1;
      *charPtr2 = '\0';
      charPtr4 = text;
    }
    charValue1 = *charPtr4;
  }
  return localVar_4;
}
