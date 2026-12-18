/*
 * Project I.G.I. (2000) - decompiled function 004DE6B0
 *
 * Name      : Sector_Create
 * Module    : world
 * Signature : void Sector_Create(Sector * sector, MagicCreateArg * magicCreateArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Sector_Create(Sector * sector, MagicCreateArg * magicCreateArg)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(sector));
  uint32_t * arg = (uint32_t *)igi_ptr((uintptr_t)(magicCreateArg));
  uint32_t find;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;

  RigidDynCubeObj_Init(arg[1],text,0);
  uintPtr3 = arg + 2;
  uintPtr4 = ((uint32_t *)igi_ptr((uintptr_t)((text + 0x20))));
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  uintPtr3 = arg + 0xe;
  uintPtr4 = ((uint32_t *)igi_ptr((uintptr_t)((text + 0x70))));
  for (intValue2 = 10; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  find = VirModel_Find((const char *)(uintptr_t)(*arg));
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x6c)))) = find;
  find = MagicObjContainer_New((Task *)(uintptr_t)(0), (void *)(uintptr_t)(text));
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0xe8)))) = find;
  RigidDynCubeObj_CreateMagicObjs(find,text,text);
  uintPtr3 = arg + 8;
  uintPtr4 = ((uint32_t *)igi_ptr((uintptr_t)((text + 0xf0))));
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  uintPtr3 = arg + 0x18;
  uintPtr4 = ((uint32_t *)igi_ptr((uintptr_t)((text + 0x108))));
  for (intValue2 = 10; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  Pool_Init(text + 0x130,4,100,0);
  return;

}
