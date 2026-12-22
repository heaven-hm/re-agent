/*
 * Project I.G.I. (2000) - decompiled function 004769B0
 *
 * Name      : Grenade_CreateHandler
 * Module    : weapon
 * Signature : void Grenade_CreateHandler(Grenade * grenade)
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

void Grenade_CreateHandler(Grenade * grenade)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(grenade));
  float floatValue1;
  uint32_t frames;
  long double radius;
  uint32_t stackUint_18;
  uint32_t stackUint_14;
  uint32_t stackUint_10;
  uint32_t stackUint_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  stackUint_18 = 0;
  stackUint_14 = 0;
  stackUint_10 = 0;
  stackUint_c = 0;
  stackUint_8 = 0;
  stackUint_4 = 0;
  *(uint8_t *)(group + 0x728) = 0;
  frames = Flow_GetFrames();
  *(uint32_t *)(group + 0x724) = frames;
  *(uint32_t *)(group + 0x72c) = 0;
  *(uint32_t *)(group + 0x730) = 0;
  frames = Game_GetWorld(group,0);
  RigidDynCubeObj_Init(frames);
  if (*(float *)(group + 0x9c) <= *(float *)(group + 0xa0)) {
    floatValue1 = *(float *)(group + 0xa0);
  }
  else {
    floatValue1 = *(float *)(group + 0x9c);
  }
  if (*(float *)(group + 0x98) <= floatValue1) {
    if (*(float *)(group + 0x9c) <= *(float *)(group + 0xa0)) {
      floatValue1 = *(float *)(group + 0xa0);
    }
    else {
      floatValue1 = *(float *)(group + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(group + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(group + 0x6c),2);
  frames = Game_GetWorld(group,&stackUint_18,(float)(radius * (long double)floatValue1));
  DynCube_Add(frames);
  frames = Game_GetCutsceneList();
  QTaskList_Add((QTaskList *)(uintptr_t)((QTaskList *)(frames)), (void *)(uintptr_t)((void *)0));
  return;

}
