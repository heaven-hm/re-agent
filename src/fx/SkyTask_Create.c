/*
 * Project I.G.I. (2000) - decompiled function 0052C7C0
 *
 * Name      : SkyTask_Create
 * Module    : fx
 * Signature : void SkyTask_Create(SkyTask * skyTask)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void SkyTask_Create(SkyTask * skyTask)
{
  rt_native_method_enter(0x0052C7C0u, "SkyTask_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((skyTask))))));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((skyTask)))));
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x68)))) = globalData_00a44344;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x6c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x70)))) = 0;
  DynCube_ListAdd(((Terrain *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((task + 0x68)))))))), ((DynCubeObj *)igi_ptr((uintptr_t)((task)))), (int)(0));
  return;

}
