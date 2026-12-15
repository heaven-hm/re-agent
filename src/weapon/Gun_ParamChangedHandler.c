/*
 * Project I.G.I. (2000) - decompiled function 004789C0
 *
 * Name      : Gun_ParamChangedHandler
 * Module    : weapon
 * Signature : uint32_t Gun_ParamChangedHandler(int32_t arg1)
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

uint32_t Gun_ParamChangedHandler(int32_t arg1)
{
  uint32_t uVal1;
  int32_t iVal2;

  *(uint8_t *)(arg1 + 0xf4) = 0;
  *(int32_t *)(arg1 + 0xf8) = (int32_t)*(int16_t *)(arg1 + 0x124);
  Mem_PushMode(1);
  uVal1 = Script_EvalExpr(arg1 + 0x104);
  *(uint32_t *)(arg1 + 0x100) = uVal1;
  Mem_PopMode();
  iVal2 = WeaponType_Find(*(uint32_t *)(arg1 + 0x100));
  *(int32_t *)(arg1 + 0x128) = iVal2;
  if (iVal2 == 0) {
    *(uint32_t *)(arg1 + 300) = 0;
    return;
  }
  uVal1 = AmmoType_FindByCaliber(*(uint32_t *)(iVal2 + 0x63c));
  *(uint32_t *)(arg1 + 300) = uVal1;
  iVal2 = VirModel_Find(iVal2 + 0x61c);
  if (iVal2 != 0) {
    RigidDynCubeObj_SetModel(arg1,iVal2);
  }
  if (*(int32_t *)(arg1 + 0xe8) != 0) {
    Task_DeleteChildren(*(int32_t *)(arg1 + 0xe8));
  }
  RigidDynCubeObj_CreateMagicObjs(*(uint32_t *)(arg1 + 0xe8),arg1,arg1);
  return;
}
