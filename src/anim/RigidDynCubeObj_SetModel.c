/*
 * Project I.G.I. (2000) - decompiled function 004C48D0
 *
 * Name      : RigidDynCubeObj_SetModel
 * Module    : anim
 * Signature : void RigidDynCubeObj_SetModel(RigidDynCubeObj * rigidDynCubeObj, void ** dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void RigidDynCubeObj_SetModel(RigidDynCubeObj * rigidDynCubeObj, void ** dataPtr)
{
  rt_native_method_enter(0x004C48D0u, "RigidDynCubeObj_SetModel", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(rigidDynCubeObj)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)));
  int32_t object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((rigidDynCubeObj)))));
  uint32_t model = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x6c)))) = model;
  return;

}
