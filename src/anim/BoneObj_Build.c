/*
 * Project I.G.I. (2000) - decompiled function 004D2EC0
 *
 * Name      : BoneObj_Build
 * Module    : anim
 * Signature : void BoneObj_Build(Bone * bone, int intValue)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_Build(Bone * bone, int intValue)
{
  uint32_t parent = (uint32_t)igi_guest_addr((const void *)(bone));
  int32_t index = (int32_t)(intValue);
  float floatValue1;
  int32_t * ptrVal2;
  float * floatPtr3;
  int32_t intValue4;
  int32_t intValue5;
  int32_t localVar_4;

  intValue4 = 0;
  intValue5 = 0;
  if (0 < (*(uint32_t *)igi_ptr((uintptr_t)globalData_00a54638))) {
    localVar_4 = 0;
    ptrVal2 = globalData_00a54638;
    do {
      if (*(int32_t *)(ptrVal2[1] + intValue5 * 4) == index) {
        ptrVal2 = (int32_t *)(intValue4 + globalData_00a5467c);
        Bone_Init((Bone *)(uintptr_t)(ptrVal2), (Bone *)(uintptr_t)(parent));
        *ptrVal2 = intValue5;
        floatPtr3 = (float *)(((uint32_t *)igi_ptr((uintptr_t)globalData_00a54638))[2] + localVar_4);
        ptrVal2[2] = (int32_t)*floatPtr3;
        ptrVal2[3] = (int32_t)floatPtr3[1];
        ptrVal2[4] = (int32_t)floatPtr3[2];
        floatValue1 = (float)ptrVal2[2];
        ptrVal2[5] = (int32_t)SQRT((float)ptrVal2[4] * (float)ptrVal2[4] +
                              (float)ptrVal2[3] * (float)ptrVal2[3] + floatValue1 * floatValue1);
        ((uint32_t (*)())BoneObj_Build)(ptrVal2,intValue5);
        ptrVal2 = globalData_00a54638;
      }
      intValue5 = intValue5 + 1;
      intValue4 = intValue4 + 0x84;
      localVar_4 = localVar_4 + 0xc;
    } while (intValue5 < *ptrVal2);
  }
  return;

}
