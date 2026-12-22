/*
 * Project I.G.I. (2000) - decompiled function 0046DDC0
 *
 * Name      : Gunx2_Create
 * Module    : weapon
 * Signature : void Gunx2_Create(Gunx2 * gunx2, MagicCreateArg * magicCreateArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gunx2_Create(Gunx2 * gunx2, MagicCreateArg * magicCreateArg)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(gunx2));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(magicCreateArg));
  int32_t find;
  uint32_t uintValue2;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;

  find = VirModel_Find((const char *)(uintptr_t)(*valueA));
  if (find == 0) {
    Warning_Show((const char *)(uintptr_t)(string_VirModel_s_not_available_0053badc), *valueA);
  }
  uintPtr4 = valueA + 8;
  uintPtr5 = ((uint32_t *)igi_ptr((uintptr_t)((task + 0xf0))));
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  uintPtr4 = valueA + 0x18;
  uintPtr5 = ((uint32_t *)igi_ptr((uintptr_t)((task + 0x108))));
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  RigidDynCubeObj_Init(valueA[1],task,find);
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0xec)))) = 0;
  uintPtr4 = valueA + 0xe;
  uintPtr5 = ((uint32_t *)igi_ptr((uintptr_t)((task + 0x70))));
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  uintValue2 = valueA[0x22];
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x130)))) = uintValue2;
  uintValue2 = MagicObjContainer_New((Task *)(uintptr_t)(0), (void *)(uintptr_t)(uintValue2));
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0xe8)))) = uintValue2;
  RigidDynCubeObj_CreateMagicObjs(uintValue2,task,*((uint32_t *)igi_ptr((uintptr_t)((task + 0x130)))));
  return;

}
