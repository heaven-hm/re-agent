/*
 * Project I.G.I. (2000) - decompiled function 004CED50
 *
 * Name      : VirModel_InitLods
 * Module    : virmodel
 * Signature : void VirModel_InitLods(VirModel * virModel)
 * Evidence  : CFG gate FAIL, structural score 0.5, confidence 4/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "virmodel.h"

void VirModel_InitLods(VirModel * virModel)
{
  int32_t * matrix = (int32_t *)igi_ptr((uintptr_t)(virModel));
  char charValue1;
  int32_t find;
  uint32_t uintValue3;
  uint32_t uintValue4;
  int32_t * ptrVal5;
  uint16_t * uintPtr6;
  char * charPtr7;
  int32_t intValue8;
  int32_t * ptrVal9;
  char * charPtr10;
  char acStackY_bc [128];
  uint32_t localVar_24;
  char localVar_20 [32];

  uintValue3 = 0xffffffff;
  matrix[9] = 0;
  ptrVal5 = matrix + 5;
  do {
    ptrVal9 = ptrVal5;
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    ptrVal9 = (int32_t *)((int32_t)ptrVal5 + 1);
    intValue8 = *ptrVal5;
    ptrVal5 = ptrVal9;
  } while ((char)intValue8 != '\0');
  uintValue3 = ~uintValue3;
  charPtr7 = (char *)((int32_t)ptrVal9 - uintValue3);
  charPtr10 = localVar_20;
  for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *(uint32_t *)charPtr10 = *(uint32_t *)charPtr7;
    charPtr7 = charPtr7 + 4;
    charPtr10 = charPtr10 + 4;
  }
  for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *charPtr10 = *charPtr7;
    charPtr7 = charPtr7 + 1;
    charPtr10 = charPtr10 + 1;
  }
  Crt_StringSearch(localVar_20,string_johan_0053c918);
  localVar_24 = 0;
  intValue8 = 1;
  uintPtr6 = (uint16_t *)((int32_t)matrix + 0x3e);
  ptrVal5 = matrix;
  do {
    *uintPtr6 = (int16_t)(100 / (int64_t)(intValue8 * intValue8));
    find = ModelLod_Find((const char *)(uintptr_t)(localVar_20));
    *ptrVal5 = find;
    if (find == 0) {
      *(uint16_t *)(matrix + 0xf) = (uint16_t)localVar_24;
      return;
    }
    uintValue3 = 0xffffffff;
    uintPtr6 = uintPtr6 + 1;
    charPtr7 = localVar_20;
    do {
      if (uintValue3 == 0) break;
      uintValue3 = uintValue3 - 1;
      charValue1 = *charPtr7;
      charPtr7 = charPtr7 + 1;
    } while (charValue1 != '\0');
    ptrVal5 = ptrVal5 + 1;
    uintValue4 = 0xffffffff;
    charPtr7 = localVar_20;
    do {
      if (uintValue4 == 0) break;
      uintValue4 = uintValue4 - 1;
      charValue1 = *charPtr7;
      charPtr7 = charPtr7 + 1;
    } while (charValue1 != '\0');
    find = localVar_24 + 1;
    intValue8 = intValue8 + 1;
    localVar_24 = find;
    localVar_20[~uintValue4 - 2] = localVar_20[~uintValue3 - 2] + '\x01';
    if (5 < intValue8) {
      *(int16_t *)(matrix + 0xf) = (int16_t)find;
      return;
    }
  } while( true );

}
