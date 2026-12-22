/*
 * Project I.G.I. (2000) - decompiled function 0043FEA0
 *
 * Name      : Fence_ParamsChanged
 * Module    : world
 * Signature : void Fence_ParamsChanged(Fence * fence)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Fence_ParamsChanged(Fence * fence)
{
  int32_t filePtr = (int32_t)igi_guest_addr((const void *)(fence));
  float floatValue1;
  int32_t find;
  uint32_t world;
  long double radius;

  find = VirModel_Find((const char *)(uintptr_t)(filePtr + 0x10c));
  if (find != 0) {
    RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(filePtr), (void **)(uintptr_t)(find));
  }
  if (*(float *)(filePtr + 0x9c) <= *(float *)(filePtr + 0xa0)) {
    floatValue1 = *(float *)(filePtr + 0xa0);
  }
  else {
    floatValue1 = *(float *)(filePtr + 0x9c);
  }
  if (*(float *)(filePtr + 0x98) <= floatValue1) {
    if (*(float *)(filePtr + 0x9c) <= *(float *)(filePtr + 0xa0)) {
      floatValue1 = *(float *)(filePtr + 0xa0);
    }
    else {
      floatValue1 = *(float *)(filePtr + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(filePtr + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(filePtr + 0x6c));
  world = Game_GetWorld(filePtr,filePtr + 0xf0,(float)(radius * (long double)floatValue1));
  DynCube_Move(world);
  Matrix_SetRotZ((Matrix *)(uintptr_t)(filePtr + 0x70), (float)(*(uint32_t *)(filePtr + 0x108)));
  VarString_Bind((VarString *)(uintptr_t)(filePtr + 0x120), (Task *)(uintptr_t)(filePtr));
  return;

}
