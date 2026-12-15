/*
 * Project I.G.I. (2000) - decompiled function 00491280
 *
 * Name      : Movie_AddSubtitle
 * Module    : movie
 * Signature : void Movie_AddSubtitle(int32_t parameter1,char *parameter2)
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

void Movie_AddSubtitle(int32_t parameter1,char *parameter2)
{
  uint32_t *unsignedPointer1;
  char characterValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  char *codePointer5;
  char *codePointer6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;
  uint32_t unsignedValue9;
  char *codePointer10;
  int32_t stackIntegerValue_8;

  codePointer5 = parameter2;
  integerValue3 = parameter1;
  integerValue4 = *(int32_t *)(parameter1 + 0x1148);
  *(int32_t *)(parameter1 + 0x1148) = integerValue4 + 1;
  stackIntegerValue_8 = (int32_t)(int64_t)ROUND(*(float *)(parameter2 + 0x24));
  unsignedPointer1 = (uint32_t *)(parameter1 + 0x1c8 + integerValue4 * 0x7c);
  unsignedPointer1[5] = stackIntegerValue_8 * 1000;
  stackIntegerValue_8 = (int32_t)(int64_t)ROUND(*(float *)(parameter2 + 0x28));
  unsignedPointer1[6] = stackIntegerValue_8 * 1000;
  unsignedPointer1[3] = *(uint32_t *)(parameter2 + 0x10);
  stackIntegerValue_8 = (int32_t)(int64_t)ROUND(*(float *)(parameter2 + 0x2c));
  unsignedPointer1[7] = stackIntegerValue_8 * 1000;
  unsignedPointer1[4] = *(uint32_t *)(parameter2 + 0x14);
  stackIntegerValue_8 = (int32_t)(int64_t)ROUND(*(float *)(parameter2 + 0x30));
  unsignedPointer1[8] = stackIntegerValue_8 * 1000;
  unsignedPointer1[10] = *(uint32_t *)(parameter2 + 0x18);
  unsignedPointer1[0xb] = *(uint32_t *)(parameter2 + 0x1c);
  unsignedPointer1[0xc] = *(uint32_t *)(parameter2 + 0x20);
  unsignedPointer1[1] = *(uint32_t *)(parameter2 + 8);
  unsignedPointer1[2] = *(uint32_t *)(parameter2 + 0xc);
  *unsignedPointer1 = *(uint32_t *)(parameter2 + 4);
  *(char *)(unsignedPointer1 + 0x1e) = parameter2[0x34];
  unsignedValue8 = 0xffffffff;
  codePointer6 = *(char **)parameter2;
  do {
    if (unsignedValue8 == 0) break;
    unsignedValue8 = unsignedValue8 - 1;
    characterValue2 = *codePointer6;
    codePointer6 = codePointer6 + 1;
  } while (characterValue2 != '\0');
  if (~unsignedValue8 - 1 < 0x80) {
    integerValue4 = Resource_Find(*(char **)parameter2);
    if (integerValue4 != 0) {
      parameter1 = 0;
      codePointer5 = (char *)Resource_Load(*(uint32_t *)codePointer5,&parameter1);
      parameter2 = codePointer5;
      if (codePointer5 != (char *)0x0) {
        codePointer6 = (char *)Mem_Alloc(parameter1,4);
        unsignedValue8 = 0xffffffff;
        unsignedPointer1[0xd] = codePointer6;
        do {
          codePointer10 = codePointer5;
          if (unsignedValue8 == 0) break;
          unsignedValue8 = unsignedValue8 - 1;
          codePointer10 = codePointer5 + 1;
          characterValue2 = *codePointer5;
          codePointer5 = codePointer10;
        } while (characterValue2 != '\0');
        unsignedValue8 = ~unsignedValue8;
        codePointer5 = codePointer10 + -unsignedValue8;
        for (unsignedValue9 = unsignedValue8 >> 2; unsignedValue9 != 0; unsignedValue9 = unsignedValue9 - 1) {
          *(uint32_t *)codePointer6 = *(uint32_t *)codePointer5;
          codePointer5 = codePointer5 + 4;
          codePointer6 = codePointer6 + 4;
        }
        for (unsignedValue8 = unsignedValue8 & 3; unsignedValue8 != 0; unsignedValue8 = unsignedValue8 - 1) {
          *codePointer6 = *codePointer5;
          codePointer5 = codePointer5 + 1;
          codePointer6 = codePointer6 + 1;
        }
        Resource_Flush(parameter2);
        Movie_LayoutSubtitle(integerValue3,unsignedPointer1);
        return;
      }
      goto label_00491403;
    }
  }
  unsignedValue8 = 0xffffffff;
  codePointer6 = *(char **)codePointer5;
  do {
    if (unsignedValue8 == 0) break;
    unsignedValue8 = unsignedValue8 - 1;
    characterValue2 = *codePointer6;
    codePointer6 = codePointer6 + 1;
  } while (characterValue2 != '\0');
  unsignedValue7 = Mem_Alloc(~unsignedValue8 + 4,4);
  unsignedPointer1[0xd] = unsignedValue7;
  Game_DataSymbolLoad(unsignedValue7,string_RM_s_00539ac8,*(uint32_t *)codePointer5);
label_00491403:
  Movie_LayoutSubtitle(integerValue3,unsignedPointer1);
  return;
}
