/*
 * Project I.G.I. (2000) - decompiled function 00518B90
 *
 * Name      : Water_Create
 * Module    : fx
 * Signature : void Water_Create(Water * water)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Water_Create(Water * water)
{
  int32_t weight = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((water)))));
  uint32_t find;

  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0xf0)))) = globalData_00a44344;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4be8)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4bf0)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4bf8)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4c00)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4c08)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4c10)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4bec)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4bf4)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4bfc)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4c04)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4c0c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4c14)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4c24)))) = 10;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4c34)))) = 0x200;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4c1c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4c18)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4c28)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4c2c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4c30)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4c20)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4c38)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4c3c)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4c40)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x4c44)))) = 0xffffffff;
  find = VirModel_Find(((const char *)igi_ptr((uintptr_t)((string_johan_0053c918)))));
  RigidDynCubeObj_Init(*((uint32_t *)igi_ptr((uintptr_t)((weight + 0xf0)))),weight,find);
  DynCube_Add(*((uint32_t *)igi_ptr((uintptr_t)((weight + 0xf0)))),weight,((void *)igi_ptr((uintptr_t)(weight + 0x4bd0))),0x45800000,2);
  globalData_00a81020 = 0;
  (&globalData_00a80200)[globalData_00a8101c] = weight;
  globalData_00a8101c = globalData_00a8101c + 1;
  return;

}
