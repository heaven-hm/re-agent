/*
 * Project I.G.I. (2000) - decompiled function 004D61D0
 *
 * Name      : Anim_Play
 * Module    : anim
 * Signature : void Anim_Play(uint32_t *parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4, float parameter5)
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

void Anim_Play(uint32_t *parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4, float parameter5)
{
  int32_t integerValue1;
  int32_t integerValue2;
  float floatValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;

  floatValue3 = (parameter5 * 4800.0) / globalData_00a54658;
  integerValue1 = parameter1[2] + parameter2 * 0x84;
  integerValue2 = *(int32_t *)(integerValue1 + 0x80);
  unsignedValue4 = BoneObj_NewAnimSource(*parameter1,parameter2,parameter3,parameter4);
  if ((integerValue2 != 0) || (*(int32_t *)(integerValue1 + 0x74) != 0)) {
    if (1.0 <= floatValue3) {
      BoneObj_FadeIn(integerValue1,unsignedValue4,floatValue3,0);
      *(uint32_t *)(integerValue1 + 4) = *(uint32_t *)(integerValue1 + 4) | 0x20000;
      return;
    }
    if (integerValue2 != 0) {
      BoneObj_DeleteBlendNode(integerValue2);
    }
  }
  unsignedValue5 = BoneObj_AllocBlendNode();
  BoneObj_SetBlendNode(unsignedValue5,0,1,unsignedValue4,0xffffffff,0,0,0,0,0,0,0);
  unsignedValue6 = *(uint32_t *)(integerValue1 + 4) & 0xfffafeff;
  *(uint32_t *)(integerValue1 + 0x80) = unsignedValue5;
  *(uint32_t *)(integerValue1 + 4) = unsignedValue6;
  *(uint32_t *)(integerValue1 + 4) = unsignedValue6 | 0x20000;
  return;
}
