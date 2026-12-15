/*
 * Project I.G.I. (2000) - decompiled function 004D9700
 *
 * Name      : BoneDynCubeObj_SetModel
 * Module    : anim
 * Signature : uint32_t BoneDynCubeObj_SetModel(int32_t object, int32_t model)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneDynCubeObj_SetModel(int32_t object, int32_t model)
{
  long double radius;

  if (model != 0) {
    *(int32_t *)(object + 0x74) = model;
    radius = (long double)VirModel_GetRadius(model);
    *(float *)(object + 0xa0) = (float)radius;
    return 0;
  }
  Error_Show(string_VirModel_is_null_0054033c);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
