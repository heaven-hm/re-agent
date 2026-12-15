/*
 * Project I.G.I. (2000) - decompiled function 004CF9D0
 *
 * Name      : ModelFile_Free
 * Module    : modelfile
 * Signature : uint32_t ModelFile_Free(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelfile.h"

uint32_t ModelFile_Free(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;

  List_Remove(arg1);
  iVal2 = 0;
  if (0 < *(int32_t *)(arg1 + 0x44)) {
    iVal1 = 0;
    do {
      Palette_Free(iVal1 + *(int32_t *)(arg1 + 0x3c));
      iVal2 = iVal2 + 1;
      iVal1 = iVal1 + 0xc;
    } while (iVal2 < *(int32_t *)(arg1 + 0x44));
  }
  if (*(int32_t *)(arg1 + 0x3c) != 0) {
    Mem_Free(*(int32_t *)(arg1 + 0x3c));
    *(uint32_t *)(arg1 + 0x3c) = 0;
  }
  iVal2 = 0;
  if (0 < *(int32_t *)(arg1 + 0x40)) {
    iVal1 = 0;
    do {
      if (*(int32_t *)(iVal1 + 4 + *(int32_t *)(arg1 + 0x38)) != 0) {
        Palette_Free(iVal1 + *(int32_t *)(arg1 + 0x38));
      }
      iVal2 = iVal2 + 1;
      iVal1 = iVal1 + 0xc;
    } while (iVal2 < *(int32_t *)(arg1 + 0x40));
  }
  if (*(int32_t *)(arg1 + 0x38) != 0) {
    Mem_Free(*(int32_t *)(arg1 + 0x38));
    *(uint32_t *)(arg1 + 0x38) = 0;
  }
  iVal2 = *(int32_t *)(arg1 + 0x40);
  if (-1 < iVal2 + -1) {
    iVal1 = (iVal2 + -1) * 0x24;
    do {
      Texture_Free(iVal1 + *(int32_t *)(arg1 + 0x34));
      iVal1 = iVal1 + -0x24;
      iVal2 = iVal2 + -1;
    } while (iVal2 != 0);
  }
  if (*(int32_t *)(arg1 + 0x34) != 0) {
    Mem_Free(*(int32_t *)(arg1 + 0x34));
    *(uint32_t *)(arg1 + 0x34) = 0;
  }
  iVal2 = *(int32_t *)(arg1 + 0x24);
  for (iVal1 = *(int32_t *)(*(int32_t *)(arg1 + 0x24) + 4); iVal1 != 0; iVal1 = *(int32_t *)(iVal1 + 4)) {
    CollMesh_Free(iVal2);
    iVal2 = iVal1;
  }
  iVal2 = *(int32_t *)(arg1 + 0x18);
  for (iVal1 = *(int32_t *)(*(int32_t *)(arg1 + 0x18) + 4); iVal1 != 0; iVal1 = *(int32_t *)(iVal1 + 4)) {
    Mesh_Free(iVal2);
    iVal2 = iVal1;
  }
  iVal2 = *(int32_t *)(arg1 + 0x30);
  for (iVal1 = *(int32_t *)(*(int32_t *)(arg1 + 0x30) + 4); iVal1 != 0; iVal1 = *(int32_t *)(iVal1 + 4)) {
    List_Remove(iVal2);
    Mem_Free(iVal2);
    iVal2 = iVal1;
  }
  Resource_Flush(*(uint32_t *)(arg1 + 0xc));
  if (*(int32_t *)(arg1 + 0x48) == 0) {
    Resource_Flush(*(uint32_t *)(arg1 + 8));
  }
  Mem_Free(arg1);
  VirModel_InitAllLods();
  return;
}
