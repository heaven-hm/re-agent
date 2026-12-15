/*
 * Project I.G.I. (2000) - decompiled function 004CEF40
 *
 * Name      : Model_Shutdown
 * Module    : model
 * Signature : void Model_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "model.h"

void Model_Shutdown(void)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;

  RenderMode_DeleteMethod(globalData_0054820c);
  RenderMode_DeleteMethod(globalData_00548208);
  RenderMode_DeleteMethod(globalData_00548204);
  RenderMode_DeleteMethod(globalData_00548200);
  integerValue3 = *(int32_t *)(globalData_00a4ec68 + 4);
  integerValue2 = globalData_00a4ec68;
  while (integerValue1 = integerValue3, integerValue1 != 0) {
    ModelFile_Free(integerValue2);
    integerValue2 = integerValue1;
    integerValue3 = *(int32_t *)(integerValue1 + 4);
  }
  return;
}
