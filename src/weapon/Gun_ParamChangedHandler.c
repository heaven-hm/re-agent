/*
 * Project I.G.I. (2000) - decompiled function 004789C0
 *
 * Name      : Gun_ParamChangedHandler
 * Module    : weapon
 * Signature : void Gun_ParamChangedHandler(Gun * gun)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_ParamChangedHandler(Gun * gun)
{
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gun)))));
  uint32_t byCaliber;
  int32_t find;

  *((uint8_t *)igi_ptr((uintptr_t)((group + 0xf4)))) = 0;
  *((int32_t *)igi_ptr((uintptr_t)((group + 0xf8)))) = (int32_t)*((int16_t *)igi_ptr((uintptr_t)((group + 0x124))));
  Mem_PushMode(1);
  byCaliber = Script_EvalExpr((const char *)(uintptr_t)(group + 0x104));
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x100)))) = byCaliber;
  Mem_PopMode();
  find = WeaponType_Find((int)(*((uint32_t *)igi_ptr((uintptr_t)((group + 0x100))))));
  *((int32_t *)igi_ptr((uintptr_t)((group + 0x128)))) = find;
  if (find == 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((group + 300)))) = 0;
    return;
  }
  byCaliber = AmmoType_FindByCaliber((int)(*((uint32_t *)igi_ptr((uintptr_t)((find + 0x63c))))));
  *((uint32_t *)igi_ptr((uintptr_t)((group + 300)))) = byCaliber;
  find = VirModel_Find((const char *)(uintptr_t)(find + 0x61c));
  if (find != 0) {
    RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(group), (void **)(uintptr_t)(find));
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((group + 0xe8)))) != 0) {
    Task_DeleteChildren((Task *)(uintptr_t)(*((int32_t *)igi_ptr((uintptr_t)((group + 0xe8))))));
  }
  RigidDynCubeObj_CreateMagicObjs(*((uint32_t *)igi_ptr((uintptr_t)((group + 0xe8)))),group,group);
  return;

}
