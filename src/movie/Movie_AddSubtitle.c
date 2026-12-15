/*
 * Project I.G.I. (2000) - decompiled function 00491280
 *
 * Name      : Movie_AddSubtitle
 * Module    : movie
 * Signature : uint32_t Movie_AddSubtitle(int32_t arg1, char *arg2)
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

uint32_t Movie_AddSubtitle(int32_t arg1, char *arg2)
{
  uint32_t * uPtr1;
  char cVal2;
  int32_t iVal3;
  int32_t iVal4;
  char * cPtr5;
  char * cPtr6;
  uint32_t uVal7;
  uint32_t uVal8;
  uint32_t uVal9;
  char * cPtr10;
  int32_t stackI_8;

  cPtr5 = arg2;
  iVal3 = arg1;
  iVal4 = *(int32_t *)(arg1 + 0x1148);
  *(int32_t *)(arg1 + 0x1148) = iVal4 + 1;
  stackI_8 = (int32_t)(int64_t)ROUND(*(float *)(arg2 + 0x24));
  uPtr1 = (uint32_t *)(arg1 + 0x1c8 + iVal4 * 0x7c);
  uPtr1[5] = stackI_8 * 1000;
  stackI_8 = (int32_t)(int64_t)ROUND(*(float *)(arg2 + 0x28));
  uPtr1[6] = stackI_8 * 1000;
  uPtr1[3] = *(uint32_t *)(arg2 + 0x10);
  stackI_8 = (int32_t)(int64_t)ROUND(*(float *)(arg2 + 0x2c));
  uPtr1[7] = stackI_8 * 1000;
  uPtr1[4] = *(uint32_t *)(arg2 + 0x14);
  stackI_8 = (int32_t)(int64_t)ROUND(*(float *)(arg2 + 0x30));
  uPtr1[8] = stackI_8 * 1000;
  uPtr1[10] = *(uint32_t *)(arg2 + 0x18);
  uPtr1[0xb] = *(uint32_t *)(arg2 + 0x1c);
  uPtr1[0xc] = *(uint32_t *)(arg2 + 0x20);
  uPtr1[1] = *(uint32_t *)(arg2 + 8);
  uPtr1[2] = *(uint32_t *)(arg2 + 0xc);
  *uPtr1 = *(uint32_t *)(arg2 + 4);
  *(char *)(uPtr1 + 0x1e) = arg2[0x34];
  uVal8 = 0xffffffff;
  cPtr6 = *(char **)arg2;
  do {
    if (uVal8 == 0) break;
    uVal8 = uVal8 - 1;
    cVal2 = *cPtr6;
    cPtr6 = cPtr6 + 1;
  } while (cVal2 != '\0');
  if (~uVal8 - 1 < 0x80) {
    iVal4 = Resource_Find(*(char **)arg2);
    if (iVal4 != 0) {
      arg1 = 0;
      cPtr5 = (char *)Resource_Load(*(uint32_t *)cPtr5,&arg1);
      arg2 = cPtr5;
      if (cPtr5 != (char *)0x0) {
        cPtr6 = (char *)Mem_Alloc(arg1,4);
        uVal8 = 0xffffffff;
        uPtr1[0xd] = cPtr6;
        do {
          cPtr10 = cPtr5;
          if (uVal8 == 0) break;
          uVal8 = uVal8 - 1;
          cPtr10 = cPtr5 + 1;
          cVal2 = *cPtr5;
          cPtr5 = cPtr10;
        } while (cVal2 != '\0');
        uVal8 = ~uVal8;
        cPtr5 = cPtr10 + -uVal8;
        for (uVal9 = uVal8 >> 2; uVal9 != 0; uVal9 = uVal9 - 1) {
          *(uint32_t *)cPtr6 = *(uint32_t *)cPtr5;
          cPtr5 = cPtr5 + 4;
          cPtr6 = cPtr6 + 4;
        }
        for (uVal8 = uVal8 & 3; uVal8 != 0; uVal8 = uVal8 - 1) {
          *cPtr6 = *cPtr5;
          cPtr5 = cPtr5 + 1;
          cPtr6 = cPtr6 + 1;
        }
        Resource_Flush(arg2);
        Movie_LayoutSubtitle(iVal3,uPtr1);
        return;
      }
      goto label_00491403;
    }
  }
  uVal8 = 0xffffffff;
  cPtr6 = *(char **)cPtr5;
  do {
    if (uVal8 == 0) break;
    uVal8 = uVal8 - 1;
    cVal2 = *cPtr6;
    cPtr6 = cPtr6 + 1;
  } while (cVal2 != '\0');
  uVal7 = Mem_Alloc(~uVal8 + 4,4);
  uPtr1[0xd] = uVal7;
  Game_DataSymbolLoad(uVal7,string_RM_s_00539ac8,*(uint32_t *)cPtr5);
label_00491403:
  Movie_LayoutSubtitle(iVal3,uPtr1);
  return;
}
