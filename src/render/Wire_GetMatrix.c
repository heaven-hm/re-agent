/*
 * Project I.G.I. (2000) - decompiled function 0043F820
 *
 * Name      : Wire_GetMatrix
 * Module    : render
 * Signature : uint32_t Wire_GetMatrix(uint32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Wire_GetMatrix(uint32_t arg1, uint32_t arg2)
{
  float local_54;
  float local_50;
  float local_4c;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;

  Model_GetPoint(&local_18,arg2,0);
  Model_GetPoint(&local_30,arg2,1);
  local_48 = local_30 - local_18;
  local_40 = local_28 - local_10;
  local_38 = local_20 - local_8;
  Vec3d_Normalize(&local_48);
  local_54 = (float)local_48;
  local_50 = (float)local_40;
  local_4c = (float)local_38;
  Matrix_SetYAxis(arg1,&local_54);
  return;
}
