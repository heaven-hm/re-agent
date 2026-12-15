/*
 * Project I.G.I. (2000) - decompiled function 00491420
 *
 * Name      : Movie_LayoutSubtitle
 * Module    : movie
 * Signature : uint32_t Movie_LayoutSubtitle(int32_t arg1, int32_t *arg2)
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

uint32_t Movie_LayoutSubtitle(int32_t arg1, int32_t *arg2)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  char cVal5;
  char * cPtr6;
  int32_t * ptrVal7;
  int32_t iVal8;
  char * cPtr9;
  char * stackCPtr_18;
  char * stackCPtr_14;
  float stackF_10;

  ptrVal1 = arg2;
  arg2 = (int32_t *)0x0;
  cPtr6 = (char *)ptrVal1[0xd];
  if ((char)ptrVal1[0x1e] == '\0') {
    iVal2 = ptrVal1[1];
  }
  else {
    iVal2 = *(int32_t *)(*(int32_t *)(arg1 + 0x154) + 4) / 2;
  }
  stackF_10 = (float)ptrVal1[2];
  if ((char)ptrVal1[0x1e] == '\0') {
    iVal8 = *(int32_t *)(*(int32_t *)(arg1 + 0x154) + 4) - ptrVal1[1];
  }
  else {
    iVal8 = *(int32_t *)(*(int32_t *)(arg1 + 0x154) + 4);
  }
  cVal5 = *cPtr6;
  iVal3 = 0;
  if (cVal5 != '\0') {
    ptrVal7 = ptrVal1 + 0xe;
    cPtr9 = cPtr6;
    stackCPtr_18 = cPtr6;
    stackCPtr_14 = cPtr6;
    do {
      stackCPtr_14 = stackCPtr_14 + 1;
      if (6 < (int32_t)arg2) break;
      if (cVal5 != '\r') {
        if (cVal5 == ' ') {
          *cPtr9 = '\0';
          iVal3 = Sprite_StringWidth(*(uint32_t *)(arg1 + 0x1b8 + *ptrVal1 * 4),cPtr6);
          if ((float)iVal3 <= (float)iVal8) {
            stackCPtr_18 = cPtr9;
          }
          else {
            *ptrVal7 = (int32_t)cPtr6;
            arg2 = (int32_t *)((int32_t)arg2 + 1);
            ptrVal7 = ptrVal7 + 1;
            *stackCPtr_18 = '\0';
            cPtr6 = stackCPtr_18 + 1;
            stackCPtr_18 = cPtr6;
          }
          *cPtr9 = ' ';
        }
        if (*cPtr9 == '\n') {
          *ptrVal7 = (int32_t)cPtr6;
          arg2 = (int32_t *)((int32_t)arg2 + 1);
          ptrVal7 = ptrVal7 + 1;
          *cPtr9 = '\0';
          cPtr6 = stackCPtr_14;
          stackCPtr_18 = stackCPtr_14;
        }
      }
      cVal5 = cPtr9[1];
      cPtr9 = cPtr9 + 1;
    } while (cVal5 != '\0');
    iVal3 = (int32_t)arg2;
  }
  ptrVal1[iVal3 + 0xe] = (int32_t)cPtr6;
  iVal3 = iVal3 + 1;
  if (iVal3 < 1) {
    ptrVal1[9] = iVal3;
    return;
  }
  ptrVal7 = ptrVal1 + 0x16;
  iVal8 = iVal3;
  do {
    iVal4 = Text_New(*(uint32_t *)(arg1 + 0x1b8 + *ptrVal1 * 4),(float)iVal2,stackF_10,
                     ptrVal7[-8]);
    *ptrVal7 = iVal4;
    if ((char)ptrVal1[0x1e] != '\0') {
      *(uint32_t *)(iVal4 + 0x24) = *(uint32_t *)(iVal4 + 0x24) | 0x80;
    }
    *(uint32_t *)(*ptrVal7 + 0x24) = *(uint32_t *)(*ptrVal7 + 0x24) | 8;
    *(float *)(*ptrVal7 + 0x14) = (float)ptrVal1[10] * 128.0;
    *(float *)(*ptrVal7 + 0x18) = (float)ptrVal1[0xb] * 128.0;
    *(float *)(*ptrVal7 + 0x1c) = (float)ptrVal1[0xc] * 128.0;
    iVal4 = Text_GetHeight(*ptrVal7);
    ptrVal7 = ptrVal7 + 1;
    iVal8 = iVal8 + -1;
    stackF_10 = (float)iVal4 + stackF_10;
  } while (iVal8 != 0);
  ptrVal1[9] = iVal3;
  return;
}
