/*
 * Project I.G.I. (2000) - decompiled function 00491420
 *
 * Name      : Movie_LayoutSubtitle
 * Module    : movie
 * Signature : void Movie_LayoutSubtitle(Movie * movie, MovieSubtitle * movieSubtitle)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "movie.h"

void Movie_LayoutSubtitle(Movie * movie, MovieSubtitle * movieSubtitle)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(movie));
  int32_t * sub = (int32_t *)igi_ptr((uintptr_t)(movieSubtitle));
  int32_t * ptrVal1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t height;
  char charValue5;
  char * charPtr6;
  int32_t * ptrVal7;
  int32_t intValue8;
  char * charPtr9;
  char * stackCharPtr_18;
  char * stackCharPtr_14;
  float stackFloat_10;

  ptrVal1 = sub;
  sub = (int32_t *)0x0;
  charPtr6 = (char *)ptrVal1[0xd];
  if ((char)ptrVal1[0x1e] == '\0') {
    intValue2 = ptrVal1[1];
  }
  else {
    intValue2 = *(int32_t *)(*(int32_t *)(matrix + 0x154) + 4) / 2;
  }
  stackFloat_10 = (float)ptrVal1[2];
  if ((char)ptrVal1[0x1e] == '\0') {
    intValue8 = *(int32_t *)(*(int32_t *)(matrix + 0x154) + 4) - ptrVal1[1];
  }
  else {
    intValue8 = *(int32_t *)(*(int32_t *)(matrix + 0x154) + 4);
  }
  charValue5 = *charPtr6;
  intValue3 = 0;
  if (charValue5 != '\0') {
    ptrVal7 = ptrVal1 + 0xe;
    charPtr9 = charPtr6;
    stackCharPtr_18 = charPtr6;
    stackCharPtr_14 = charPtr6;
    do {
      stackCharPtr_14 = stackCharPtr_14 + 1;
      if (6 < (int32_t)sub) break;
      if (charValue5 != '\r') {
        if (charValue5 == ' ') {
          *charPtr9 = '\0';
          intValue3 = Sprite_StringWidth((Sprite *)(uintptr_t)(*(uint32_t *)(matrix + 0x1b8 + *ptrVal1 * 4)), (const char *)(uintptr_t)(charPtr6));
          if ((float)intValue3 <= (float)intValue8) {
            stackCharPtr_18 = charPtr9;
          }
          else {
            *ptrVal7 = (int32_t)charPtr6;
            sub = (int32_t *)((int32_t)sub + 1);
            ptrVal7 = ptrVal7 + 1;
            *stackCharPtr_18 = '\0';
            charPtr6 = stackCharPtr_18 + 1;
            stackCharPtr_18 = charPtr6;
          }
          *charPtr9 = ' ';
        }
        if (*charPtr9 == '\n') {
          *ptrVal7 = (int32_t)charPtr6;
          sub = (int32_t *)((int32_t)sub + 1);
          ptrVal7 = ptrVal7 + 1;
          *charPtr9 = '\0';
          charPtr6 = stackCharPtr_14;
          stackCharPtr_18 = stackCharPtr_14;
        }
      }
      charValue5 = charPtr9[1];
      charPtr9 = charPtr9 + 1;
    } while (charValue5 != '\0');
    intValue3 = (int32_t)sub;
  }
  ptrVal1[intValue3 + 0xe] = (int32_t)charPtr6;
  intValue3 = intValue3 + 1;
  if (intValue3 < 1) {
    ptrVal1[9] = intValue3;
    return;
  }
  ptrVal7 = ptrVal1 + 0x16;
  intValue8 = intValue3;
  do {
    height = Text_New((Sprite *)(uintptr_t)(*(uint32_t *)(matrix + 0x1b8 + *ptrVal1 * 4)), (float)((float)intValue2), (float)(stackFloat_10), (const char *)(uintptr_t)(ptrVal7[-8]));
    *ptrVal7 = height;
    if ((char)ptrVal1[0x1e] != '\0') {
      *(uint32_t *)(height + 0x24) = *(uint32_t *)(height + 0x24) | 0x80;
    }
    *(uint32_t *)(*ptrVal7 + 0x24) = *(uint32_t *)(*ptrVal7 + 0x24) | 8;
    *(float *)(*ptrVal7 + 0x14) = (float)ptrVal1[10] * 128.0;
    *(float *)(*ptrVal7 + 0x18) = (float)ptrVal1[0xb] * 128.0;
    *(float *)(*ptrVal7 + 0x1c) = (float)ptrVal1[0xc] * 128.0;
    height = Text_GetHeight((Text *)(uintptr_t)(*ptrVal7));
    ptrVal7 = ptrVal7 + 1;
    intValue8 = intValue8 + -1;
    stackFloat_10 = (float)height + stackFloat_10;
  } while (intValue8 != 0);
  ptrVal1[9] = intValue3;
  return;

}
