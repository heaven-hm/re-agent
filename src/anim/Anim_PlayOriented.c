/*
 * Project I.G.I. (2000) - decompiled function 004D6130
 *
 * Name      : Anim_PlayOriented
 * Module    : anim
 * Signature : void Anim_PlayOriented(uint32_t *parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4, int32_t parameter5,uint32_t parameter6,float parameter7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void Anim_PlayOriented(uint32_t *parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4, int32_t parameter5,uint32_t parameter6,float parameter7)
{
  int32_t integerValue1;
  float floatValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;

  floatValue2 = (parameter7 * 4800.0) / globalData_00a54658;
  integerValue1 = parameter1[2] + parameter2 * 0x84;
  if (parameter5 < 0) {
    unsignedValue3 = BoneObj_NewParentSource(integerValue1);
  }
  else {
    unsignedValue3 = BoneObj_NewAnimSource(*parameter1,parameter2,parameter5,parameter6);
  }
  unsignedValue4 = BoneObj_NewOrientationSource(parameter2,parameter3,parameter4);
  unsignedValue3 = BoneObj_NewBlendNode(1,unsignedValue4,1,unsignedValue3,0,0,0,0,0,0);
  BoneObj_BlendTo(integerValue1,unsignedValue3,floatValue2,0);
  *(uint32_t *)(integerValue1 + 4) = *(uint32_t *)(integerValue1 + 4) | 0x20000;
  return;
}
