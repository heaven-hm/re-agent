/*
 * Project I.G.I. (2000) - decompiled function 004CEEB0
 *
 * Name      : Model_Init
 * Module    : model
 * Signature : void Model_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "model.h"

void Model_Init(void)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;

  unsignedPointer2 = &globalData_00a443a0;
  for (integerValue1 = 0x2a30; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 1;
  }
  globalData_00a4ec60 = &globalData_00a4ec64;
  globalData_00a4ec68 = &globalData_00a4ec60;
  _globalData_00a4ec64 = 0;
  igi_subpiece8((const void *)&(globalData_00a4ed6c), 0) = 0;
  globalData_00a4edec = 0;
  globalData_00a4edf0 = 0;
  globalData_00548200 = RenderMode_CreateMethod(string_InitModels_00548258);
  globalData_00548204 = RenderMode_CreateMethod(string_DeinitModels_00548248);
  globalData_00548208 = RenderMode_CreateMethod(string_LoadModel_0054823c);
  globalData_0054820c = RenderMode_CreateMethod(string_UnloadModel_00548230);
  return;
}
