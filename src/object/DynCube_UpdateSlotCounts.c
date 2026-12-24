/*
 * Project I.G.I. (2000) - decompiled function 004CE5C0
 *
 * Name      : DynCube_UpdateSlotCounts
 * Module    : object
 * Signature : void DynCube_UpdateSlotCounts(Terrain * terrain, int intValue)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void DynCube_UpdateSlotCounts(Terrain * terrain, int intValue)
{
  rt_native_method_enter(0x004CE5C0u, "DynCube_UpdateSlotCounts", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((terrain))))), (uint64_t)(uint32_t)(intValue));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((terrain)))));
  int32_t tree = (int32_t)(intValue);
  uint32_t root;
  int32_t intValue2;
  uint32_t * uintPtr3;

  if (*((int32_t *)igi_ptr((uintptr_t)((task + 0x100 + tree * 4)))) != globalData_00536148) {
    uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)((task + 0x118 + tree * 0x1fc))));
    for (intValue2 = 0x7f; intValue2 != 0; intValue2 = intValue2 + -1) {
      *uintPtr3 = 0;
      uintPtr3 = uintPtr3 + 1;
    }
    root = DynCube_GetRoot(((Terrain *)igi_ptr((uintptr_t)((task)))), (int)(tree));
    DynCube_CountSlots(((Terrain *)igi_ptr((uintptr_t)((task)))), ((DynCubeNode *)igi_ptr((uintptr_t)((root)))));
    *((int32_t *)igi_ptr((uintptr_t)((task + 0x100 + tree * 4)))) = globalData_00536148;
  }
  return;

}
