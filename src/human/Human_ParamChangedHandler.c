/*
 * Project I.G.I. (2000) - decompiled function 0045F890
 *
 * Name      : Human_ParamChangedHandler
 * Module    : human
 * Signature : void Human_ParamChangedHandler(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_ParamChangedHandler(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;

  integerValue1 = DynObj_Missing(parameter1 + 0x100);
  if (integerValue1 != 0) {
    Render_VirmodelIsNull(parameter1,integerValue1);
    BoneObj_Update(parameter1 + 0x78,parameter1 + 0x68);
  }
  unsignedValue2 = Game_GetWorld(parameter1,parameter1 + 0xe0,*(uint32_t *)(parameter1 + 0xa0));
  WorldObject_CommitTransform(unsignedValue2);
  unsignedValue2 = *(uint32_t *)(parameter1 + 0xf8);
  *(uint32_t *)(parameter1 + 0x50c) = unsignedValue2;
  *(uint32_t *)(parameter1 + 0x508) = unsignedValue2;
  Mat33_RotateZ(parameter1 + 0x78,unsignedValue2);
  return;
}
