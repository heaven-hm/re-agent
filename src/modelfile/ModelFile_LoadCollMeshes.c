/*
 * Project I.G.I. (2000) - decompiled function 004CF630
 *
 * Name      : ModelFile_LoadCollMeshes
 * Module    : modelfile
 * Signature : void ModelFile_LoadCollMeshes(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelfile.h"

void ModelFile_LoadCollMeshes(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  int32_t *pointerValue6;

  pointerValue2 = (int32_t *)Mtp_FindChunk(*(uint32_t *)(parameter1 + 8),0x53564f4c,0);
  if (pointerValue2 != (int32_t *)0x0) {
    integerValue5 = *pointerValue2;
    pointerValue2 = pointerValue2 + 1;
    if (0 < integerValue5) {
      do {
        unsignedValue3 = CollMesh_Load(pointerValue2);
        List_AddTail(parameter1 + 0x1c,unsignedValue3);
        unsignedValue4 = 0xffffffff;
        pointerValue6 = pointerValue2;
        do {
          if (unsignedValue4 == 0) break;
          unsignedValue4 = unsignedValue4 - 1;
          integerValue1 = *pointerValue6;
          pointerValue6 = (int32_t *)((int32_t)pointerValue6 + 1);
        } while ((char)integerValue1 != '\0');
        integerValue5 = integerValue5 + -1;
        pointerValue2 = (int32_t *)((int32_t)pointerValue2 + ~unsignedValue4);
      } while (integerValue5 != 0);
    }
  }
  return;
}
