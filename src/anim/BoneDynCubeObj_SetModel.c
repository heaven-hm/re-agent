/*
 * Project I.G.I. (2000) - decompiled function 004D9700
 *
 * Name      : BoneDynCubeObj_SetModel
 * Module    : anim
 * Signature : void BoneDynCubeObj_SetModel(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneDynCubeObj_SetModel(int32_t parameter1,int32_t parameter2)
{
  long double floatValue1;

  if (parameter2 != 0) {
    *(int32_t *)(parameter1 + 0x74) = parameter2;
    floatValue1 = (long double)Render_ComputeNormals(parameter2);
    *(float *)(parameter1 + 0xa0) = (float)floatValue1;
    return;
  }
  Error_Show(string_VirModel_is_null_0054033c);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
