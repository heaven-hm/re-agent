/*
 * Project I.G.I. (2000) - decompiled function 004D62B0
 *
 * Name      : Anim_FadeOut
 * Module    : anim
 * Signature : void Anim_FadeOut(int32_t parameter1,int32_t parameter2,float parameter3)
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

void Anim_FadeOut(int32_t parameter1,int32_t parameter2,float parameter3)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  float floatValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t *pointerValue6;

  floatValue3 = (parameter3 * 4800.0) / globalData_00a54658;
  pointerValue2 = *(int32_t **)(*(int32_t *)(parameter1 + 8) + 0x80 + parameter2 * 0x84);
  integerValue1 = *(int32_t *)(parameter1 + 8) + parameter2 * 0x84;
  if (1.0 <= floatValue3) {
    if (pointerValue2 != (int32_t *)0x0) {
      AIGraph_LoadParameters(pointerValue2);
      integerValue4 = BoneObj_AllocFade();
      BoneObj_InitFade(integerValue4,floatValue3,2);
      *(uint32_t *)(integerValue1 + 4) = *(uint32_t *)(integerValue1 + 4) | 0x10000;
      integerValue5 = BoneObj_AllocBlendSource();
      BoneObj_SetBlendSource(integerValue5,0,PhysicsRigid_Invoke8,0,0,integerValue1);
      pointerValue6 = pointerValue2;
      if (pointerValue2[9] != -1) {
        pointerValue6 = (int32_t *)BoneObj_AllocBlendNode();
        *pointerValue2 = (int32_t)pointerValue6;
        pointerValue6[8] = (int32_t)pointerValue2;
        pointerValue6[7] = 0;
      }
      pointerValue6[10] = integerValue5;
      pointerValue6[9] = 1;
      pointerValue6[3] = (int32_t)BoneObj_FadeWeightCB;
      pointerValue6[4] = (int32_t)BoneObj_FadeFreeCB;
      pointerValue6[5] = (int32_t)PhysicsRigid_Invoke10;
      pointerValue6[6] = integerValue4;
      *(int32_t **)(integerValue1 + 0x80) = pointerValue6;
    }
  }
  else if (pointerValue2 != (int32_t *)0x0) {
    BoneObj_DeleteBlendNode(pointerValue2);
    *(uint32_t *)(integerValue1 + 0x80) = 0;
    return;
  }
  return;
}
