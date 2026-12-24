/*
 * Project I.G.I. (2000) - decompiled function 0051EA10
 *
 * Name      : FlatSky_Create
 * Module    : flatsky
 * Signature : void FlatSky_Create(FlatSky * flatSky)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flatsky.h"

void FlatSky_Create(FlatSky * flatSky)
{
  rt_native_method_enter(0x0051EA10u, "FlatSky_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((flatSky))))));
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((flatSky)))));
  uint32_t uintValue1;

  uintValue1 = globalData_00a44344;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x68)))) = globalData_00a44344;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x74)))) = 0x3f000000;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x70)))) = 0x42c80000;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x6c)))) = 0x40a00000;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x78)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x7c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x80)))) = 0;
  DynCube_ListAdd(((Terrain *)igi_ptr((uintptr_t)((uintValue1)))), ((DynCubeObj *)igi_ptr((uintptr_t)((text)))), (int)(0xffffffff));
  uintValue1 = SkyDome_New();
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x84)))) = uintValue1;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x88)))) = 0x41700000;
  *((uint8_t *)igi_ptr((uintptr_t)((text + 200)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x8c)))) = 0x3e428f5c;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x90)))) = 0x3e99999a;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x94)))) = 0x3edc28f6;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0xa4)))) = 0x3e428f5c;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0xa8)))) = 0x3e99999a;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0xac)))) = 0x3edc28f6;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0xbc)))) = 0x3e428f5c;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0xc0)))) = 0x3e99999a;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0xc4)))) = 0x3edc28f6;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x98)))) = 0x3e428f5c;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x9c)))) = 0x3e99999a;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0xa0)))) = 0x3edc28f6;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0xb0)))) = 0x3e428f5c;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0xb4)))) = 0x3e99999a;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0xb8)))) = 0x3edc28f6;
  return;

}
