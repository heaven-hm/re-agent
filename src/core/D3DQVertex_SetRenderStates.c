/*
 * Project I.G.I. (2000) - decompiled function 0050DCC0
 *
 * Name      : D3DQVertex_SetRenderStates
 * Module    : core
 * Signature : uint32_t D3DQVertex_SetRenderStates(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t D3DQVertex_SetRenderStates(void)
{
  uint32_t uRam00000001;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x2f,0);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x1c,0);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x1d,0);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x16,1);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x89,0);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x1a,1);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x8d);
  if ((uRam00000001 & 0x8000003c) == 0) {
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0xf,0);
  }
  else {
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0xf,1);
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x18,10);
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x19,5);
  }
  if ((uRam00000001 & 0x20000) != 0) {
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x17,4);
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,7,globalData_00bcad78);
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0xe,1);
    return 0;
  }
  if ((uRam00000001 & 0x40000) == 0) {
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,7,0);
    return 0;
  }
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x17,4);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,7,globalData_00bcad78);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0xe,0);
  return 0;
}
