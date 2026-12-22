/*
 * Project I.G.I. (2000) - decompiled function 0047B560
 *
 * Name      : GunShot_Create
 * Module    : weapon
 * Signature : void GunShot_Create(GunShot * gunShot)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShot_Create(GunShot * gunShot)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(gunShot));
  uint32_t * uintPtr1;
  uint32_t world;
  int32_t intValue3;
  uint32_t stackUint_28;
  uint32_t stackUint_24;
  uint32_t stackUint_20;
  uint32_t stackUint_1c;
  uint32_t stackUint_18;
  uint32_t stackUint_14;
  uint32_t stackUint_10;
  uint32_t stackUint_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  *(uint32_t *)(text + 0x78) = 0;
  *(uint32_t *)(text + 0x80) = 0;
  *(uint32_t *)(text + 0x88) = 0;
  *(uint32_t *)(text + 0x68) = 0;
  *(uint32_t *)(text + 0x6c) = 0;
  *(uint32_t *)(text + 0x70) = 0;
  *(uint32_t *)(text + 0x7c) = 0;
  *(uint32_t *)(text + 0x84) = 0;
  *(uint32_t *)(text + 0x8c) = 0;
  *(uint32_t *)(text + 0x90) = 0;
  *(uint32_t *)(text + 0x94) = 0;
  *(uint32_t *)(text + 0x98) = 10;
  *(uint32_t *)(text + 0xa0) = 0;
  uintPtr1 = (uint32_t *)(text + 0xa4);
  for (intValue3 = 0xf; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr1 = 0;
    uintPtr1 = uintPtr1 + 1;
  }
  uintPtr1 = (uint32_t *)(text + 0xe0);
  intValue3 = 0xf;
  do {
    *uintPtr1 = 0;
    uintPtr1 = uintPtr1 + 0x12;
    intValue3 = intValue3 + -1;
  } while (intValue3 != 0);
  *(uint32_t *)(text + 0x9c) = 0;
  uintPtr1 = (uint32_t *)(text + 0x54c);
  intValue3 = 5;
  do {
    uintPtr1[-1] = 0;
    *uintPtr1 = 0;
    uintPtr1[1] = 0;
    uintPtr1[2] = 0;
    uintPtr1 = uintPtr1 + 0x32;
    intValue3 = intValue3 + -1;
  } while (intValue3 != 0);
  *(uint32_t *)(text + 0x900) = 0;
  *(uint32_t *)(text + 0x904) = 0;
  *(uint32_t *)(text + 0x908) = 0;
  stackUint_28 = 0x3f800000;
  stackUint_18 = 0x3f800000;
  stackUint_8 = 0x3f800000;
  *(uint32_t *)(text + 0x90c) = 0;
  stackUint_4 = 0;
  stackUint_24 = 0;
  stackUint_20 = 0;
  *(uint32_t *)(text + 0x910) = 0;
  stackUint_1c = 0;
  stackUint_14 = 0;
  stackUint_10 = 0;
  stackUint_c = 0;
  world = Game_GetWorld(text,text + 0x20,&stackUint_28,text + 0x918,0,0,0,0,0,0);
  world = PolyList_New(world);
  *(uint32_t *)(text + 0x914) = world;
  world = Game_GetWorld(text,0);
  DynCube_ListAdd((Terrain *)(uintptr_t)((Terrain *)(world)), (DynCubeObj *)(uintptr_t)((DynCubeObj *)0), (int)((int)0));
  return;

}
