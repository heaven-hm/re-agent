/*
 * Project I.G.I. (2000) - decompiled function 004C5CE0
 *
 * Name      : World_Free
 * Module    : world
 * Signature : uint32_t World_Free(int32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t World_Free(int32_t *arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t iVal6;
  uint8_t * uPtr7;
  int32_t local_4;

  iVal3 = (int32_t)arg1;
  if (*(int32_t *)((int32_t)arg1 + 0xdc0) != 0) {
    Mem_Free(*(int32_t *)((int32_t)arg1 + 0xdc0));
    *(uint32_t *)((int32_t)arg1 + 0xdc0) = 0;
  }
  if (*(int32_t *)((int32_t)arg1 + 0xdc4) != 0) {
    Mem_Free(*(int32_t *)((int32_t)arg1 + 0xdc4));
    *(uint32_t *)((int32_t)arg1 + 0xdc4) = 0;
  }
  if (*(int32_t *)((int32_t)arg1 + 0xdbc) != 0) {
    TexSet_Free(*(int32_t *)((int32_t)arg1 + 0xdbc));
    *(uint32_t *)((int32_t)arg1 + 0xdbc) = 0;
  }
  if (*(int32_t *)((int32_t)arg1 + 0xdf4) != 0) {
    Palette_Free(*(int32_t *)((int32_t)arg1 + 0xdf4));
    Mem_Free(*(uint32_t *)((int32_t)arg1 + 0xdf4));
    *(uint32_t *)((int32_t)arg1 + 0xdf4) = 0;
  }
  if (*(int32_t *)((int32_t)arg1 + 0xdcc) != 0) {
    iVal5 = 0;
    iVal6 = 0;
    do {
      iVal1 = *(int32_t *)(iVal6 + *(int32_t *)((int32_t)arg1 + 0xdcc));
      if ((iVal1 != 0) && ((&globalData_00b81a20)[iVal5] == '\0')) {
        Mem_Free(iVal1);
        *(uint32_t *)(iVal6 + *(int32_t *)((int32_t)arg1 + 0xdcc)) = 0;
      }
      iVal6 = iVal6 + 0xc;
      iVal5 = iVal5 + 1;
    } while (iVal6 < 0xc00);
  }
  if (*(int32_t *)((int32_t)arg1 + 0xdd0) != 0) {
    iVal5 = 0;
    iVal6 = 0;
    do {
      iVal1 = *(int32_t *)(iVal6 + *(int32_t *)((int32_t)arg1 + 0xdd0));
      if ((iVal1 != 0) && ((&globalData_00b81920)[iVal5] == '\0')) {
        Mem_Free(iVal1);
        *(uint32_t *)(iVal6 + *(int32_t *)((int32_t)arg1 + 0xdd0)) = 0;
      }
      iVal6 = iVal6 + 0xc;
      iVal5 = iVal5 + 1;
    } while (iVal6 < 0xc00);
  }
  if (*(int32_t *)((int32_t)arg1 + 8) != 0) {
    Resource_Flush(*(int32_t *)((int32_t)arg1 + 8));
  }
  if (*(int32_t *)((int32_t)arg1 + 0xc) != 0) {
    Resource_Flush(*(int32_t *)((int32_t)arg1 + 0xc));
    QCube_Clear();
  }
  if (*(int32_t *)((int32_t)arg1 + 4) != 0) {
    Resource_Flush(*(int32_t *)((int32_t)arg1 + 4));
  }
  if (*(int32_t *)((int32_t)arg1 + 0xdcc) != 0) {
    Resource_Flush(*(int32_t *)((int32_t)arg1 + 0xdcc));
  }
  if (*(int32_t *)((int32_t)arg1 + 0xdd0) != 0) {
    Resource_Flush(*(int32_t *)((int32_t)arg1 + 0xdd0));
  }
  uPtr7 = &globalData_00b81b28;
  do {
    if (*(int32_t *)(uPtr7 + -4) != 0) {
      Texture_Free(uPtr7);
    }
    uPtr7 = uPtr7 + 0x2c;
  } while ((int32_t)uPtr7 < 0xb97b28);
  arg1 = (int32_t *)((int32_t)arg1 + 0x10);
  local_4 = 6;
  do {
    if (*(int32_t *)(*arg1 + 0x3c) != 0) {
      CellMask_Free(*(int32_t *)(*arg1 + 0x3c));
    }
    iVal5 = *(int32_t *)(*(int32_t *)(iVal3 + 0xd14) + *arg1);
    iVal6 = *(int32_t *)(iVal3 + 0xd08) + -1;
    *(int32_t *)(iVal3 + 0xd08) = iVal6;
    if (iVal5 != iVal6) {
      iVal1 = *(int32_t *)(iVal3 + 0xd04);
      uVal2 = *(uint32_t *)(iVal1 + iVal5 * 4);
      iVal4 = *(int32_t *)(iVal1 + iVal6 * 4) * *(int32_t *)(iVal3 + 0xd10) + *(int32_t *)(iVal3 + 0xd00);
      iVal6 = *(int32_t *)(*(int32_t *)(iVal3 + 0xd14) + iVal4);
      *(uint32_t *)(iVal1 + iVal5 * 4) = *(uint32_t *)(iVal1 + iVal6 * 4);
      *(uint32_t *)(*(int32_t *)(iVal3 + 0xd04) + iVal6 * 4) = uVal2;
      *(int32_t *)(*(int32_t *)(iVal3 + 0xd14) + iVal4) = iVal5;
    }
    arg1 = arg1 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  Pool_Free(iVal3 + 0xd00);
  Mem_Free(iVal3);
  return;
}
