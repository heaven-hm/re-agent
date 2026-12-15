/*
 * Project I.G.I. (2000) - decompiled function 0048ECC0
 *
 * Name      : AIFireAtNode_Update
 * Module    : ai
 * Signature : void AIFireAtNode_Update(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.222, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIFireAtNode_Update(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  char characterValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t aiStack_8 [2];

  integerValue1 = *(int32_t *)(parameter2 + 0x28);
  integerValue4 = Table_GetAt(*(int32_t *)(parameter1 + 0x14) + 0x4c4,0);
  AnimSound_LoadParameters
            (parameter1,0xffffffff,string_Fire_At_Node_d_d_00541cb4,*(uint32_t *)(integerValue1 + 8),
             *(uint32_t *)(integerValue1 + 0xc));
  integerValue2 = *(int32_t *)(integerValue1 + 0xc);
  *(int32_t *)(integerValue1 + 0xc) = integerValue2 + -1;
  if ((integerValue2 < 0) || (integerValue4 == 0)) {
    HumanAI_EndAction(parameter1,parameter2);
  }
  else {
    Weapon_GetAmmo(integerValue4,aiStack_8);
    if (aiStack_8[0] == 0) {
      if (*(char *)(integerValue1 + 0x18) != '\0') {
        *(uint32_t *)(parameter1 + 0x3c94) = 0x3f800000;
        return;
      }
      Weapon_UseAmmo(integerValue4,1);
      *(uint8_t *)(integerValue1 + 0x19) = 0;
    }
    unsignedValue5 = Graph_GetNode(*(uint32_t *)(parameter1 + 0x3b6c),*(uint32_t *)(integerValue1 + 8));
    Graph_GetNodePos(parameter1 + 0x3e88,unsignedValue5);
    if (*(char *)(integerValue1 + 0x19) == '\0') {
      Combat_BeginBurst(parameter1,0);
      *(uint8_t *)(integerValue1 + 0x19) = 1;
      if (*(char *)(integerValue1 + 0x19) == '\0') {
        return;
      }
    }
    if (-1 < *(int32_t *)(integerValue1 + 0x14)) {
      *(int32_t *)(integerValue1 + 0x14) = *(int32_t *)(integerValue1 + 0x14) + -1;
      return;
    }
    characterValue3 = Combat_RunFire(parameter1);
    if (characterValue3 != '\0') {
      *(uint8_t *)(integerValue1 + 0x19) = 0;
      *(uint32_t *)(integerValue1 + 0x14) = *(uint32_t *)(integerValue1 + 0x10);
      return;
    }
  }
  return;
}
