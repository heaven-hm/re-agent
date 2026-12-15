/*
 * Project I.G.I. (2000) - decompiled function 004789C0
 *
 * Name      : Gun_ParamChangedHandler
 * Module    : weapon
 * Signature : void Gun_ParamChangedHandler(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_ParamChangedHandler(int32_t parameter1)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;

  *(uint8_t *)(parameter1 + 0xf4) = 0;
  *(int32_t *)(parameter1 + 0xf8) = (int32_t)*(int16_t *)(parameter1 + 0x124);
  Mem_PushMode(1);
  unsignedValue1 = Script_EvalExpr(parameter1 + 0x104);
  *(uint32_t *)(parameter1 + 0x100) = unsignedValue1;
  Mem_PopMode();
  integerValue2 = WeaponType_Find(*(uint32_t *)(parameter1 + 0x100));
  *(int32_t *)(parameter1 + 0x128) = integerValue2;
  if (integerValue2 == 0) {
    *(uint32_t *)(parameter1 + 300) = 0;
    return;
  }
  unsignedValue1 = AmmoType_FindByCaliber(*(uint32_t *)(integerValue2 + 0x63c));
  *(uint32_t *)(parameter1 + 300) = unsignedValue1;
  integerValue2 = VirModel_Find(integerValue2 + 0x61c);
  if (integerValue2 != 0) {
    RigidDynCubeObj_SetModel(parameter1,integerValue2);
  }
  if (*(int32_t *)(parameter1 + 0xe8) != 0) {
    Task_DeleteChildren(*(int32_t *)(parameter1 + 0xe8));
  }
  RigidDynCubeObj_CreateMagicObjs(*(uint32_t *)(parameter1 + 0xe8),parameter1,parameter1);
  return;
}
