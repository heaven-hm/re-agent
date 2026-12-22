/*
 * Project I.G.I. (2000) - decompiled function 004DDF60
 *
 * Name      : SectorObject_Create
 * Module    : object
 * Signature : void SectorObject_Create(SectorObject * sectorObject)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_Create(SectorObject * sectorObject)
{
  rt_native_method_enter(0x004DDF60u, "SectorObject_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(sectorObject)));
  int32_t sectorObj = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((sectorObject)))));
  int32_t intValue1;
  uint32_t * uintPtr2;

  RigidDynCubeObj_Init(globalData_00a44344,sectorObj,0);
  *((uint32_t *)igi_ptr((uintptr_t)((sectorObj + 0x70)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((sectorObj + 0x80)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((sectorObj + 0x90)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((sectorObj + 0x74)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((sectorObj + 0x78)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((sectorObj + 0x7c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((sectorObj + 0x84)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((sectorObj + 0x88)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((sectorObj + 0x8c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((sectorObj + 0x94)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((sectorObj + 0x148)))) = 0;
  uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)((sectorObj + 0x14c))));
  for (intValue1 = 0x10; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = 0x1010101;
    uintPtr2 = uintPtr2 + 1;
  }
  *((uint32_t *)igi_ptr((uintptr_t)((sectorObj + 0x18c)))) = 1;
  Pool_Init((int32_t *)igi_ptr((uintptr_t)(sectorObj + 0x130)),4,100,0);
  return;

}
