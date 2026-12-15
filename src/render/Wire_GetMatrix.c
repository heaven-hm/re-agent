/*
 * Project I.G.I. (2000) - decompiled function 0043F820
 *
 * Name      : Wire_GetMatrix
 * Module    : render
 * Signature : void Wire_GetMatrix(uint32_t parameter1,uint32_t parameter2)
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

void Wire_GetMatrix(uint32_t parameter1,uint32_t parameter2)
{
  float localValue_54;
  float localValue_50;
  float localValue_4c;
  double localValue_48;
  double localValue_40;
  double localValue_38;
  double localValue_30;
  double localValue_28;
  double localValue_20;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  WeaponType_UpdateAnim(&localValue_18,parameter2,0);
  WeaponType_UpdateAnim(&localValue_30,parameter2,1);
  localValue_48 = localValue_30 - localValue_18;
  localValue_40 = localValue_28 - localValue_10;
  localValue_38 = localValue_20 - localValue_8;
  Vec3_Normalize(&localValue_48);
  localValue_54 = (float)localValue_48;
  localValue_50 = (float)localValue_40;
  localValue_4c = (float)localValue_38;
  WeaponType_SetCategory(parameter1,&localValue_54);
  return;
}
