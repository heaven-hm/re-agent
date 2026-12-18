/*
 * Project I.G.I. (2000) - decompiled function 004CF630
 *
 * Name      : ModelFile_LoadCollMeshes
 * Module    : modelfile
 * Signature : void ModelFile_LoadCollMeshes(ModelFile * modelFile)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelfile.h"

void ModelFile_LoadCollMeshes(ModelFile * modelFile)
{
  int32_t filePtr = (int32_t)igi_guest_addr((const void *)(modelFile));
  int32_t intValue1;
  int32_t * ptrVal2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  int32_t intValue5;
  int32_t * ptrVal6;

  ptrVal2 = (int32_t *)Mtp_FindChunk((const void *)(uintptr_t)(*(uint32_t *)(filePtr + 8)), (unsigned int)(0x53564f4c), (unsigned int *)(uintptr_t)(0));
  if (ptrVal2 != (int32_t *)0x0) {
    intValue5 = *ptrVal2;
    ptrVal2 = ptrVal2 + 1;
    if (0 < intValue5) {
      do {
        uintValue3 = CollMesh_Load((const char *)(uintptr_t)(ptrVal2));
        List_AddTail((List *)(uintptr_t)(filePtr + 0x1c), (Node *)(uintptr_t)(uintValue3));
        uintValue4 = 0xffffffff;
        ptrVal6 = ptrVal2;
        do {
          if (uintValue4 == 0) break;
          uintValue4 = uintValue4 - 1;
          intValue1 = *ptrVal6;
          ptrVal6 = (int32_t *)((int32_t)ptrVal6 + 1);
        } while ((char)intValue1 != '\0');
        intValue5 = intValue5 + -1;
        ptrVal2 = (int32_t *)((int32_t)ptrVal2 + ~uintValue4);
      } while (intValue5 != 0);
    }
  }
  return;

}
