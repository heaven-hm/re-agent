/*
 * Project I.G.I. (2000) - decompiled function 004C5CE0
 *
 * Name      : World_Free
 * Module    : world
 * Signature : void World_Free(Terrain * terrain)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void World_Free(Terrain * terrain)
{
  int32_t * weight = (int32_t *)igi_ptr((uintptr_t)(terrain));
  int32_t intValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t intValue5;
  int32_t intValue6;
  uint8_t * uintPtr7;
  int32_t localVar_4;

  intValue3 = (int32_t)weight;
  if (*(int32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 0xdc0)) != 0) {
    Mem_Free((void *)(uintptr_t)(*(int32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 0xdc0))));
    *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 0xdc0)) = 0;
  }
  if (*(int32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 0xdc4)) != 0) {
    Mem_Free((void *)(uintptr_t)(*(int32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 0xdc4))));
    *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 0xdc4)) = 0;
  }
  if (*(int32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 0xdbc)) != 0) {
    TexSet_Free((TexSet *)(uintptr_t)(*(int32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 0xdbc))));
    *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 0xdbc)) = 0;
  }
  if (*(int32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 0xdf4)) != 0) {
    Palette_Free((Palette *)(uintptr_t)(*(int32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 0xdf4))));
    Mem_Free((void *)(uintptr_t)(*(uint32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 0xdf4))));
    *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 0xdf4)) = 0;
  }
  if (*(int32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 0xdcc)) != 0) {
    intValue5 = 0;
    intValue6 = 0;
    do {
      intValue1 = *(int32_t *)igi_ptr((uintptr_t)(intValue6 + *(int32_t *)((intptr_t)weight + 0xdcc)));
      if ((intValue1 != 0) && ((&globalData_00b81a20)[intValue5] == '\0')) {
        Mem_Free((void *)(uintptr_t)(intValue1));
        *(uint32_t *)igi_ptr((uintptr_t)(intValue6 + *(int32_t *)((intptr_t)weight + 0xdcc))) = 0;
      }
      intValue6 = intValue6 + 0xc;
      intValue5 = intValue5 + 1;
    } while (intValue6 < 0xc00);
  }
  if (*(int32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 0xdd0)) != 0) {
    intValue5 = 0;
    intValue6 = 0;
    do {
      intValue1 = *(int32_t *)igi_ptr((uintptr_t)(intValue6 + *(int32_t *)((intptr_t)weight + 0xdd0)));
      if ((intValue1 != 0) && ((&globalData_00b81920)[intValue5] == '\0')) {
        Mem_Free((void *)(uintptr_t)(intValue1));
        *(uint32_t *)igi_ptr((uintptr_t)(intValue6 + *(int32_t *)((intptr_t)weight + 0xdd0))) = 0;
      }
      intValue6 = intValue6 + 0xc;
      intValue5 = intValue5 + 1;
    } while (intValue6 < 0xc00);
  }
  if (*(int32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 8)) != 0) {
    Resource_Flush((void *)(uintptr_t)(*(int32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 8))));
  }
  if (*(int32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 0xc)) != 0) {
    Resource_Flush((void *)(uintptr_t)(*(int32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 0xc))));
    QCube_Clear();
  }
  if (*(int32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 4)) != 0) {
    Resource_Flush((void *)(uintptr_t)(*(int32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 4))));
  }
  if (*(int32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 0xdcc)) != 0) {
    Resource_Flush((void *)(uintptr_t)(*(int32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 0xdcc))));
  }
  if (*(int32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 0xdd0)) != 0) {
    Resource_Flush((void *)(uintptr_t)(*(int32_t *)igi_ptr((uintptr_t)((intptr_t)weight + 0xdd0))));
  }
  uintPtr7 = &globalData_00b81b28;
  do {
    if (*(int32_t *)(uintPtr7 + -4) != 0) {
      Texture_Free((Texture *)(uintptr_t)(uintPtr7));
    }
    uintPtr7 = uintPtr7 + 0x2c;
  } while ((int32_t)uintPtr7 < 0xb97b28);
  weight = (int32_t *)((int32_t)weight + 0x10);
  localVar_4 = 6;
  do {
    if (*(int32_t *)(*weight + 0x3c) != 0) {
      CellMask_Free((CellMask *)(uintptr_t)(*(int32_t *)(*weight + 0x3c)));
    }
    intValue5 = *(int32_t *)(*(int32_t *)(intValue3 + 0xd14) + *weight);
    intValue6 = *(int32_t *)(intValue3 + 0xd08) + -1;
    *(int32_t *)(intValue3 + 0xd08) = intValue6;
    if (intValue5 != intValue6) {
      intValue1 = *(int32_t *)(intValue3 + 0xd04);
      uintValue2 = *(uint32_t *)(intValue1 + intValue5 * 4);
      intValue4 = *(int32_t *)(intValue1 + intValue6 * 4) * *(int32_t *)(intValue3 + 0xd10) + *(int32_t *)(intValue3 + 0xd00);
      intValue6 = *(int32_t *)(*(int32_t *)(intValue3 + 0xd14) + intValue4);
      *(uint32_t *)(intValue1 + intValue5 * 4) = *(uint32_t *)(intValue1 + intValue6 * 4);
      *(uint32_t *)(*(int32_t *)(intValue3 + 0xd04) + intValue6 * 4) = uintValue2;
      *(int32_t *)(*(int32_t *)(intValue3 + 0xd14) + intValue4) = intValue5;
    }
    weight = weight + 1;
    localVar_4 = localVar_4 + -1;
  } while (localVar_4 != 0);
  Pool_Free((Pool *)(uintptr_t)(intValue3 + 0xd00));
  Mem_Free((void *)(uintptr_t)(intValue3));
  return;

}
