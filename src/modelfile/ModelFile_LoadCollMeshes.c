/*
 * Project I.G.I. (2000) - decompiled function 004CF630
 *
 * Name      : ModelFile_LoadCollMeshes
 * Module    : modelfile
 * Signature : uint32_t ModelFile_LoadCollMeshes(int32_t arg1)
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

uint32_t ModelFile_LoadCollMeshes(int32_t arg1)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  int32_t iVal5;
  int32_t * ptrVal6;

  ptrVal2 = (int32_t *)Mtp_FindChunk(*(uint32_t *)(arg1 + 8),0x53564f4c,0);
  if (ptrVal2 != (int32_t *)0x0) {
    iVal5 = *ptrVal2;
    ptrVal2 = ptrVal2 + 1;
    if (0 < iVal5) {
      do {
        uVal3 = CollMesh_Load(ptrVal2);
        List_AddTail(arg1 + 0x1c,uVal3);
        uVal4 = 0xffffffff;
        ptrVal6 = ptrVal2;
        do {
          if (uVal4 == 0) break;
          uVal4 = uVal4 - 1;
          iVal1 = *ptrVal6;
          ptrVal6 = (int32_t *)((int32_t)ptrVal6 + 1);
        } while ((char)iVal1 != '\0');
        iVal5 = iVal5 + -1;
        ptrVal2 = (int32_t *)((int32_t)ptrVal2 + ~uVal4);
      } while (iVal5 != 0);
    }
  }
  return;
}
