/*
 * Project I.G.I. (2000) - decompiled function 00477600
 *
 * Name      : GunClip_LoadParameters
 * Module    : weapon
 * Signature : uint32_t GunClip_LoadParameters(int32_t param1, uint32_t * param2)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunClip_LoadParameters(int32_t param1, uint32_t * param2)
{
  uint32_t listeners;
  int32_t find;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;

  listeners = Camera_GetListeners();
  QTaskList_Add(((QTaskList *)igi_ptr((uintptr_t)((((QTaskList *)igi_ptr((uintptr_t)((listeners)))))))), ((void *)igi_ptr((uintptr_t)((param1)))));
  find = VirModel_Find(((const char *)igi_ptr((uintptr_t)((*param2)))));
  if (find == 0) {
    Error_Show(((const char *)igi_ptr((uintptr_t)((string_VirModel_s_not_available_0053badc)))), *param2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  uintPtr4 = param2 + 8;
  uintPtr5 = ((uint32_t *)igi_ptr((uintptr_t)((param1 + 0xf0))));
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  uintPtr4 = param2 + 0x18;
  uintPtr5 = ((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x108))));
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  RigidDynCubeObj_Init(param2[1],param1,find);
  uintPtr4 = param2 + 0xe;
  uintPtr5 = ((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x70))));
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x138)))) = param2[0x23];
  *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x130)))) = param2[0x22];
  *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x13c)))) = 0xffffffff;
  return 0;
}
