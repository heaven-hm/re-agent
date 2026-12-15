/*
 * Project I.G.I. (2000) - decompiled function 004D5FF0
 *
 * Name      : BoneObj_BlendTo
 * Module    : anim
 * Signature : void BoneObj_BlendTo(int32_t parameter1,int32_t parameter2,float parameter3,uint32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 0.625, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_BlendTo(int32_t parameter1,int32_t parameter2,float parameter3,uint32_t parameter4)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;

  pointerValue1 = *(int32_t **)(parameter1 + 0x80);
  if ((pointerValue1 != (int32_t *)0x0) || (*(int32_t *)(parameter1 + 0x74) != 0)) {
    if (1.0 <= parameter3) {
      integerValue2 = BoneObj_AllocFade();
      BoneObj_InitFade(integerValue2,parameter3,parameter4);
      if (pointerValue1 == (int32_t *)0x0) {
        pointerValue3 = (int32_t *)BoneObj_AllocBlendNode();
        pointerValue3[7] = 1;
        pointerValue3[9] = 0;
        pointerValue3[10] = parameter2;
        integerValue4 = BoneObj_AllocBlendSource();
        BoneObj_SetBlendSource(integerValue4,0,PhysicsRigid_Invoke8,0,0,parameter1);
        pointerValue3[8] = integerValue4;
      }
      else {
        AIGraph_LoadParameters(pointerValue1);
        pointerValue3 = pointerValue1;
        if (pointerValue1[9] != -1) {
          pointerValue3 = (int32_t *)BoneObj_AllocBlendNode();
          *pointerValue1 = (int32_t)pointerValue3;
          pointerValue3[8] = (int32_t)pointerValue1;
          pointerValue3[7] = 0;
        }
        pointerValue3[9] = 0;
        pointerValue3[10] = parameter2;
      }
      pointerValue3[1] = 0;
      pointerValue3[2] = 0;
      pointerValue3[3] = (int32_t)BoneObj_FadeWeightCB;
      pointerValue3[4] = (int32_t)BoneObj_FadeFreeCB;
      pointerValue3[5] = (int32_t)PhysicsRigid_Invoke10;
      pointerValue3[6] = integerValue2;
      *(int32_t **)(parameter1 + 0x80) = pointerValue3;
      *(uint32_t *)(parameter1 + 4) = *(uint32_t *)(parameter1 + 4) | 0x10000;
      return;
    }
    if (pointerValue1 != (int32_t *)0x0) {
      BoneObj_DeleteBlendNode(pointerValue1);
    }
  }
  unsignedValue5 = *(uint32_t *)(parameter1 + 4) & 0xfffafeff;
  *(int32_t *)(parameter1 + 0x80) = parameter2;
  *(uint32_t *)(parameter1 + 4) = unsignedValue5;
  *(uint32_t *)(parameter1 + 4) = unsignedValue5 | 0x10000;
  return;
}
