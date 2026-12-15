/*
 * Project I.G.I. (2000) - decompiled function 004CF9D0
 *
 * Name      : ModelFile_Free
 * Module    : modelfile
 * Signature : void ModelFile_Free(int32_t parameter1)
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

void ModelFile_Free(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;

  List_Remove(parameter1);
  integerValue2 = 0;
  if (0 < *(int32_t *)(parameter1 + 0x44)) {
    integerValue1 = 0;
    do {
      Palette_Free(integerValue1 + *(int32_t *)(parameter1 + 0x3c));
      integerValue2 = integerValue2 + 1;
      integerValue1 = integerValue1 + 0xc;
    } while (integerValue2 < *(int32_t *)(parameter1 + 0x44));
  }
  if (*(int32_t *)(parameter1 + 0x3c) != 0) {
    Mem_Free(*(int32_t *)(parameter1 + 0x3c));
    *(uint32_t *)(parameter1 + 0x3c) = 0;
  }
  integerValue2 = 0;
  if (0 < *(int32_t *)(parameter1 + 0x40)) {
    integerValue1 = 0;
    do {
      if (*(int32_t *)(integerValue1 + 4 + *(int32_t *)(parameter1 + 0x38)) != 0) {
        Palette_Free(integerValue1 + *(int32_t *)(parameter1 + 0x38));
      }
      integerValue2 = integerValue2 + 1;
      integerValue1 = integerValue1 + 0xc;
    } while (integerValue2 < *(int32_t *)(parameter1 + 0x40));
  }
  if (*(int32_t *)(parameter1 + 0x38) != 0) {
    Mem_Free(*(int32_t *)(parameter1 + 0x38));
    *(uint32_t *)(parameter1 + 0x38) = 0;
  }
  integerValue2 = *(int32_t *)(parameter1 + 0x40);
  if (-1 < integerValue2 + -1) {
    integerValue1 = (integerValue2 + -1) * 0x24;
    do {
      Struct_Clear36(integerValue1 + *(int32_t *)(parameter1 + 0x34));
      integerValue1 = integerValue1 + -0x24;
      integerValue2 = integerValue2 + -1;
    } while (integerValue2 != 0);
  }
  if (*(int32_t *)(parameter1 + 0x34) != 0) {
    Mem_Free(*(int32_t *)(parameter1 + 0x34));
    *(uint32_t *)(parameter1 + 0x34) = 0;
  }
  integerValue2 = *(int32_t *)(parameter1 + 0x24);
  for (integerValue1 = *(int32_t *)(*(int32_t *)(parameter1 + 0x24) + 4); integerValue1 != 0; integerValue1 = *(int32_t *)(integerValue1 + 4)) {
    CollMesh_Free(integerValue2);
    integerValue2 = integerValue1;
  }
  integerValue2 = *(int32_t *)(parameter1 + 0x18);
  for (integerValue1 = *(int32_t *)(*(int32_t *)(parameter1 + 0x18) + 4); integerValue1 != 0; integerValue1 = *(int32_t *)(integerValue1 + 4)) {
    Mesh_Free(integerValue2);
    integerValue2 = integerValue1;
  }
  integerValue2 = *(int32_t *)(parameter1 + 0x30);
  for (integerValue1 = *(int32_t *)(*(int32_t *)(parameter1 + 0x30) + 4); integerValue1 != 0; integerValue1 = *(int32_t *)(integerValue1 + 4)) {
    List_Remove(integerValue2);
    Mem_Free(integerValue2);
    integerValue2 = integerValue1;
  }
  Resource_Flush(*(uint32_t *)(parameter1 + 0xc));
  if (*(int32_t *)(parameter1 + 0x48) == 0) {
    Resource_Flush(*(uint32_t *)(parameter1 + 8));
  }
  Mem_Free(parameter1);
  VirModel_InitAllLods();
  return;
}
