/*
 * Project I.G.I. (2000) - decompiled function 00503B60
 *
 * Name      : SimpointObj_Create
 * Module    : simpointobj
 * Signature : void SimpointObj_Create(SimpointObj * simpointObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "simpointobj.h"

void SimpointObj_Create(SimpointObj * simpointObj)
{
  rt_native_method_enter(0x00503B60u, "SimpointObj_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((simpointObj))))));
  uint32_t object = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((simpointObj)))));
  RigidDynCubeObj_Init(globalData_00a44344,object,0);
  DynCube_ListAdd(((Terrain *)igi_ptr((uintptr_t)((globalData_00a44344)))), ((DynCubeObj *)igi_ptr((uintptr_t)((object)))), (int)(0));
  return;

}
