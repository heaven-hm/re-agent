/*
 * Project I.G.I. (2000) - decompiled function 00444150
 *
 * Name      : Drawer_Create
 * Module    : misc
 * Signature : void Drawer_Create(Drawer * drawer, DrawerArg * drawerArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Drawer_Create(Drawer * drawer, DrawerArg * drawerArg)
{
  int32_t data = (int32_t)igi_guest_addr((const void *)(drawer));
  uint32_t * arg = (uint32_t *)igi_ptr((uintptr_t)(drawerArg));
  float floatValue1;
  int32_t find;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;
  long double radius;

  find = VirModel_Find((const char *)(uintptr_t)(*arg));
  if (find == 0) {
    Error_Show((const char *)(uintptr_t)(string_VirModel_s_not_available_0053badc), *arg);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  RigidDynCubeObj_Init(arg[1],data,find);
  if (*(float *)(data + 0x9c) <= *(float *)(data + 0xa0)) {
    floatValue1 = *(float *)(data + 0xa0);
  }
  else {
    floatValue1 = *(float *)(data + 0x9c);
  }
  if (*(float *)(data + 0x98) <= floatValue1) {
    if (*(float *)(data + 0x9c) <= *(float *)(data + 0xa0)) {
      floatValue1 = *(float *)(data + 0xa0);
    }
    else {
      floatValue1 = *(float *)(data + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(data + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(data + 0x6c),1);
  DynCube_Add(arg[1],data,arg + 2,(float)(radius * (long double)floatValue1));
  uintPtr3 = arg + 0xe;
  uintPtr4 = (uint32_t *)(data + 0x70);
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  *(uint32_t *)(data + 0x130) = arg[0x22];
  uintPtr3 = arg + 2;
  uintPtr4 = (uint32_t *)(data + 0x138);
  for (find = 6; find != 0; find = find + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  *(uint32_t *)(data + 0x150) = 0;
  *(uint32_t *)(data + 0x154) = 0;
  *(uint32_t *)(data + 0x158) = 0;
  return;

}
