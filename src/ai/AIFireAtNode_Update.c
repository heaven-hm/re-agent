/*
 * Project I.G.I. (2000) - decompiled function 0048ECC0
 *
 * Name      : AIFireAtNode_Update
 * Module    : ai
 * Signature : uint32_t AIFireAtNode_Update(int32_t arg1, int32_t arg2)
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

uint32_t AIFireAtNode_Update(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  char cVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t aiStack_8 [2];

  iVal1 = *(int32_t *)(arg2 + 0x28);
  iVal4 = WeaponSlots_Get(*(int32_t *)(arg1 + 0x14) + 0x4c4,0);
  Debug_Log
            (arg1,0xffffffff,string_Fire_At_Node_d_d_00541cb4,*(uint32_t *)(iVal1 + 8),
             *(uint32_t *)(iVal1 + 0xc));
  iVal2 = *(int32_t *)(iVal1 + 0xc);
  *(int32_t *)(iVal1 + 0xc) = iVal2 + -1;
  if ((iVal2 < 0) || (iVal4 == 0)) {
    HumanAI_EndAction(arg1,arg2);
  }
  else {
    Weapon_GetAmmo(iVal4,aiStack_8);
    if (aiStack_8[0] == 0) {
      if (*(char *)(iVal1 + 0x18) != '\0') {
        *(uint32_t *)(arg1 + 0x3c94) = 0x3f800000;
        return;
      }
      Weapon_UseAmmo(iVal4,1);
      *(uint8_t *)(iVal1 + 0x19) = 0;
    }
    uVal5 = Graph_GetNode(*(uint32_t *)(arg1 + 0x3b6c),*(uint32_t *)(iVal1 + 8));
    Graph_GetNodePos(arg1 + 0x3e88,uVal5);
    if (*(char *)(iVal1 + 0x19) == '\0') {
      AICombat_StartBurst(arg1,0);
      *(uint8_t *)(iVal1 + 0x19) = 1;
      if (*(char *)(iVal1 + 0x19) == '\0') {
        return;
      }
    }
    if (-1 < *(int32_t *)(iVal1 + 0x14)) {
      *(int32_t *)(iVal1 + 0x14) = *(int32_t *)(iVal1 + 0x14) + -1;
      return;
    }
    cVal3 = AICombat_Fire(arg1);
    if (cVal3 != '\0') {
      *(uint8_t *)(iVal1 + 0x19) = 0;
      *(uint32_t *)(iVal1 + 0x14) = *(uint32_t *)(iVal1 + 0x10);
      return;
    }
  }
  return;
}
