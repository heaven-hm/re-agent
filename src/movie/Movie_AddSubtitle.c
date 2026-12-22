/*
 * Project I.G.I. (2000) - decompiled function 00491280
 *
 * Name      : Movie_AddSubtitle
 * Module    : movie
 * Signature : void Movie_AddSubtitle(Movie * movie, MovieSubtitleDef * movieSubtitleDef)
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

void Movie_AddSubtitle(Movie * movie, MovieSubtitleDef * movieSubtitleDef)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(movie));
  char * def = (char *)igi_ptr((uintptr_t)(movieSubtitleDef));
  uint32_t * uintPtr1;
  char charValue2;
  int32_t intValue3;
  int32_t find;
  char * charPtr5;
  char * alloc;
  uint32_t alloc2;
  uint32_t uintValue8;
  uint32_t uintValue9;
  char * charPtr10;
  int32_t stackInt_8;

  charPtr5 = def;
  intValue3 = matrix;
  find = *(int32_t *)(matrix + 0x1148);
  *(int32_t *)(matrix + 0x1148) = find + 1;
  stackInt_8 = (int32_t)(int64_t)ROUND(*(float *)(def + 0x24));
  uintPtr1 = (uint32_t *)(matrix + 0x1c8 + find * 0x7c);
  uintPtr1[5] = stackInt_8 * 1000;
  stackInt_8 = (int32_t)(int64_t)ROUND(*(float *)(def + 0x28));
  uintPtr1[6] = stackInt_8 * 1000;
  uintPtr1[3] = *(uint32_t *)(def + 0x10);
  stackInt_8 = (int32_t)(int64_t)ROUND(*(float *)(def + 0x2c));
  uintPtr1[7] = stackInt_8 * 1000;
  uintPtr1[4] = *(uint32_t *)(def + 0x14);
  stackInt_8 = (int32_t)(int64_t)ROUND(*(float *)(def + 0x30));
  uintPtr1[8] = stackInt_8 * 1000;
  uintPtr1[10] = *(uint32_t *)(def + 0x18);
  uintPtr1[0xb] = *(uint32_t *)(def + 0x1c);
  uintPtr1[0xc] = *(uint32_t *)(def + 0x20);
  uintPtr1[1] = *(uint32_t *)(def + 8);
  uintPtr1[2] = *(uint32_t *)(def + 0xc);
  *uintPtr1 = *(uint32_t *)(def + 4);
  *(char *)(uintPtr1 + 0x1e) = def[0x34];
  uintValue8 = 0xffffffff;
  alloc = *(char **)def;
  do {
    if (uintValue8 == 0) break;
    uintValue8 = uintValue8 - 1;
    charValue2 = *alloc;
    alloc = alloc + 1;
  } while (charValue2 != '\0');
  if (~uintValue8 - 1 < 0x80) {
    find = Resource_Find(*(char **)def);
    if (find != 0) {
      matrix = 0;
      charPtr5 = (char *)Resource_Load(*(uint32_t *)charPtr5,&matrix);
      def = charPtr5;
      if (charPtr5 != (char *)0x0) {
        alloc = (char *)Mem_Alloc(matrix,4);
        uintValue8 = 0xffffffff;
        uintPtr1[0xd] = alloc;
        do {
          charPtr10 = charPtr5;
          if (uintValue8 == 0) break;
          uintValue8 = uintValue8 - 1;
          charPtr10 = charPtr5 + 1;
          charValue2 = *charPtr5;
          charPtr5 = charPtr10;
        } while (charValue2 != '\0');
        uintValue8 = ~uintValue8;
        charPtr5 = charPtr10 + -uintValue8;
        for (uintValue9 = uintValue8 >> 2; uintValue9 != 0; uintValue9 = uintValue9 - 1) {
          *(uint32_t *)alloc = *(uint32_t *)charPtr5;
          charPtr5 = charPtr5 + 4;
          alloc = alloc + 4;
        }
        for (uintValue8 = uintValue8 & 3; uintValue8 != 0; uintValue8 = uintValue8 - 1) {
          *alloc = *charPtr5;
          charPtr5 = charPtr5 + 1;
          alloc = alloc + 1;
        }
        Resource_Flush((void *)(uintptr_t)(def));
        Movie_LayoutSubtitle((Movie *)(uintptr_t)(intValue3), (MovieSubtitle *)(uintptr_t)(uintPtr1));
        return;
      }
      goto label_00491403;
    }
  }
  uintValue8 = 0xffffffff;
  alloc = *(char **)charPtr5;
  do {
    if (uintValue8 == 0) break;
    uintValue8 = uintValue8 - 1;
    charValue2 = *alloc;
    alloc = alloc + 1;
  } while (charValue2 != '\0');
  alloc2 = Mem_Alloc(~uintValue8 + 4,4);
  uintPtr1[0xd] = alloc2;
  Game_DataSymbolLoad(alloc2,string_RM_s_00539ac8,*(uint32_t *)charPtr5);
label_00491403:
  Movie_LayoutSubtitle((Movie *)(uintptr_t)(intValue3), (MovieSubtitle *)(uintptr_t)(uintPtr1));
  return;

}
