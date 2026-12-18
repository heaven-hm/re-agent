/*
 * Project I.G.I. (2000) - decompiled function 0043F820
 *
 * Name      : Wire_GetMatrix
 * Module    : render
 * Signature : void Wire_GetMatrix(Matrix * matrix, Wire * wire)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Wire_GetMatrix(Matrix * matrix, Wire * wire)
{
  uint32_t out = (uint32_t)igi_guest_addr((const void *)(matrix));
  uint32_t weight = (uint32_t)igi_guest_addr((const void *)(wire));
  float localVar_54;
  float localVar_50;
  float localVar_4c;
  double localVar_48;
  double localVar_40;
  double localVar_38;
  double localVar_30;
  double localVar_28;
  double localVar_20;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  Model_GetPoint((int *)(uintptr_t)(&localVar_18), (ModelTask *)(uintptr_t)(weight), (int)(0));
  Model_GetPoint((int *)(uintptr_t)(&localVar_30), (ModelTask *)(uintptr_t)(weight), (int)(1));
  localVar_48 = localVar_30 - localVar_18;
  localVar_40 = localVar_28 - localVar_10;
  localVar_38 = localVar_20 - localVar_8;
  Vec3d_Normalize((Vec3d *)(uintptr_t)(&localVar_48));
  localVar_54 = (float)localVar_48;
  localVar_50 = (float)localVar_40;
  localVar_4c = (float)localVar_38;
  Matrix_SetYAxis((float *)(uintptr_t)(out), (const Vec3f *)(uintptr_t)(&localVar_54));
  return;

}
