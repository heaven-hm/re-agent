/*
 * Project I.G.I. (2000) - decompiled function 005318D0
 *
 * Name      : BoneMagicObj_Create
 * Module    : anim
 * Signature : void BoneMagicObj_Create(BoneMagicObj * boneMagicObj, BoneMagicArgs * boneMagicArgs)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneMagicObj_Create(BoneMagicObj * boneMagicObj, BoneMagicArgs * boneMagicArgs)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(boneMagicObj));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(boneMagicArgs));
  uint16_t * uintPtr1;
  int32_t find;
  uint16_t extraOutVar;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;

  find = VirModel_Find((const char *)(uintptr_t)(*valueA));
  if (find == 0) {
    Error_Show((const char *)(uintptr_t)(string_VirModel_s_not_available_0053badc), *valueA);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  uintPtr1 = (uint16_t *)valueA[0x23];
  *(uint16_t **)(object + 0x11c) = uintPtr1;
  BoneDynCubeObj_Init_004D9620(valueA[1],object,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*uintPtr1) & 0xFFFFULL))),find);
  DynCube_Add(valueA[1],object,valueA + 2,*(uint32_t *)(object + 0xa0),2);
  Anim_PlayNow(object + 0x68,0,*(uint32_t *)(*(int32_t *)(object + 0x11c) + 4),1);
  uintPtr3 = valueA + 8;
  uintPtr4 = (uint32_t *)(object + 0xd8);
  for (find = 6; find != 0; find = find + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  uintPtr3 = valueA + 0x18;
  uintPtr4 = (uint32_t *)(object + 0xf0);
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  uintPtr3 = valueA + 0xe;
  uintPtr4 = (uint32_t *)(object + 0x78);
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  BoneObj_Update((const Matrix *)(uintptr_t)((uint32_t *)(object + 0x78)), (BoneObj *)(uintptr_t)(object + 0x68));
  *(uint32_t *)(object + 0x118) = valueA[0x22];
  *(uint32_t *)(object + 0x120) = 0;
  *(uint32_t *)(object + 0x124) = 0;
  *(uint32_t *)(object + 0x128) = 0;
  return;

}
