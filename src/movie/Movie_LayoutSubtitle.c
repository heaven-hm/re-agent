/*
 * Project I.G.I. (2000) - decompiled function 00491420
 *
 * Name      : Movie_LayoutSubtitle
 * Module    : movie
 * Signature : void Movie_LayoutSubtitle(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "movie.h"

void Movie_LayoutSubtitle(int32_t parameter1,int32_t *parameter2)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  char characterValue5;
  char *codePointer6;
  int32_t *pointerValue7;
  int32_t integerValue8;
  char *codePointer9;
  char *stackCodePointer_18;
  char *stackCodePointer_14;
  float stackFloatValue_10;

  pointerValue1 = parameter2;
  parameter2 = (int32_t *)0x0;
  codePointer6 = (char *)pointerValue1[0xd];
  if ((char)pointerValue1[0x1e] == '\0') {
    integerValue2 = pointerValue1[1];
  }
  else {
    integerValue2 = *(int32_t *)(*(int32_t *)(parameter1 + 0x154) + 4) / 2;
  }
  stackFloatValue_10 = (float)pointerValue1[2];
  if ((char)pointerValue1[0x1e] == '\0') {
    integerValue8 = *(int32_t *)(*(int32_t *)(parameter1 + 0x154) + 4) - pointerValue1[1];
  }
  else {
    integerValue8 = *(int32_t *)(*(int32_t *)(parameter1 + 0x154) + 4);
  }
  characterValue5 = *codePointer6;
  integerValue3 = 0;
  if (characterValue5 != '\0') {
    pointerValue7 = pointerValue1 + 0xe;
    codePointer9 = codePointer6;
    stackCodePointer_18 = codePointer6;
    stackCodePointer_14 = codePointer6;
    do {
      stackCodePointer_14 = stackCodePointer_14 + 1;
      if (6 < (int32_t)parameter2) break;
      if (characterValue5 != '\r') {
        if (characterValue5 == ' ') {
          *codePointer9 = '\0';
          integerValue3 = Sprite_StringWidth(*(uint32_t *)(parameter1 + 0x1b8 + *pointerValue1 * 4),codePointer6);
          if ((float)integerValue3 <= (float)integerValue8) {
            stackCodePointer_18 = codePointer9;
          }
          else {
            *pointerValue7 = (int32_t)codePointer6;
            parameter2 = (int32_t *)((int32_t)parameter2 + 1);
            pointerValue7 = pointerValue7 + 1;
            *stackCodePointer_18 = '\0';
            codePointer6 = stackCodePointer_18 + 1;
            stackCodePointer_18 = codePointer6;
          }
          *codePointer9 = ' ';
        }
        if (*codePointer9 == '\n') {
          *pointerValue7 = (int32_t)codePointer6;
          parameter2 = (int32_t *)((int32_t)parameter2 + 1);
          pointerValue7 = pointerValue7 + 1;
          *codePointer9 = '\0';
          codePointer6 = stackCodePointer_14;
          stackCodePointer_18 = stackCodePointer_14;
        }
      }
      characterValue5 = codePointer9[1];
      codePointer9 = codePointer9 + 1;
    } while (characterValue5 != '\0');
    integerValue3 = (int32_t)parameter2;
  }
  pointerValue1[integerValue3 + 0xe] = (int32_t)codePointer6;
  integerValue3 = integerValue3 + 1;
  if (integerValue3 < 1) {
    pointerValue1[9] = integerValue3;
    return;
  }
  pointerValue7 = pointerValue1 + 0x16;
  integerValue8 = integerValue3;
  do {
    integerValue4 = Text_New(*(uint32_t *)(parameter1 + 0x1b8 + *pointerValue1 * 4),(float)integerValue2,stackFloatValue_10,
                     pointerValue7[-8]);
    *pointerValue7 = integerValue4;
    if ((char)pointerValue1[0x1e] != '\0') {
      *(uint32_t *)(integerValue4 + 0x24) = *(uint32_t *)(integerValue4 + 0x24) | 0x80;
    }
    *(uint32_t *)(*pointerValue7 + 0x24) = *(uint32_t *)(*pointerValue7 + 0x24) | 8;
    *(float *)(*pointerValue7 + 0x14) = (float)pointerValue1[10] * 128.0;
    *(float *)(*pointerValue7 + 0x18) = (float)pointerValue1[0xb] * 128.0;
    *(float *)(*pointerValue7 + 0x1c) = (float)pointerValue1[0xc] * 128.0;
    integerValue4 = Text_GetHeight(*pointerValue7);
    pointerValue7 = pointerValue7 + 1;
    integerValue8 = integerValue8 + -1;
    stackFloatValue_10 = (float)integerValue4 + stackFloatValue_10;
  } while (integerValue8 != 0);
  pointerValue1[9] = integerValue3;
  return;
}
