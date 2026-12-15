/*
 * Project I.G.I. (2000) - decompiled function 004D3440
 *
 * Name      : Render_BoneobjDeleteblendno
 * Module    : render
 * Signature : void Render_BoneobjDeleteblendno(uint32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Render_BoneobjDeleteblendno(uint32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  int32_t *pointerValue2;

  pointerValue2 = (int32_t *)BoneObj_GetBlendBranch(parameter1,parameter2);
  integerValue1 = *pointerValue2;
  if (integerValue1 != -1) {
    if (integerValue1 != 0) {
      if (integerValue1 == 1) {
        BoneObj_DeleteBlendSource(pointerValue2[1]);
        *pointerValue2 = -1;
        return;
      }
      Error_Show(string_BoneObj_DeleteBlendNodeBranch_I_00548570);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    BoneObj_DeleteBlendNode(pointerValue2[1]);
  }
  *pointerValue2 = -1;
  return;
}
