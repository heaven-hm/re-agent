/*
 * Project I.G.I. (2000) - decompiled function 0049C7D0
 *
 * Name      : Direct3DRender_InitModels
 * Module    : d3d
 * Signature : void Direct3DRender_InitModels(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3DRender_InitModels(void)
{
  rt_native_method_enter(0x0049C7D0u, "Direct3DRender_InitModels", 0u);
  int32_t * ptrVal1;
  int32_t intValue2;

  intValue2 = 0;
  ptrVal1 = &globalData_00721564;
  do {
    if (*ptrVal1 != 0) {
      MeshBatch_Flush((int)(intValue2));
    }
    ptrVal1 = ptrVal1 + 0x3ea;
    intValue2 = intValue2 + 1;
  } while ((int32_t)ptrVal1 < 0x72445c);
  return;

}
