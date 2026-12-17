/*
 * Project I.G.I. (2000) - decompiled function 00520EC0
 *
 * Name      : Lensflare_Create
 * Module    : camera
 * Signature : void Lensflare_Create(Lensflare * l)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Lensflare_Create(Lensflare * l)
{
  rt_native_method_enter(0x00520EC0u, "Lensflare_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(l)));
  int32_t length = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((l)))));
  *((uint32_t *)igi_ptr((uintptr_t)((length + 0x68)))) = globalData_00a44344;
  *((uint32_t *)igi_ptr((uintptr_t)((length + 0x74)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((length + 0x78)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((length + 0x7c)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((length + 0x80)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((length + 0x84)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((length + 0x6c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((length + 0x70)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((length + 0x88)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((length + 0x8c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((length + 0x90)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((length + 0x94)))) = 0;
  DynCube_ListAdd(((Terrain *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((length + 0x68)))))))), ((DynCubeObj *)igi_ptr((uintptr_t)((length)))), (int)(0));
  return;

}
