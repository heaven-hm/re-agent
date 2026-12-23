/*
 * Project I.G.I. (2000) - decompiled function 004C3010
 *
 * Name      : RigidDynCubeObj_CreateHandler
 * Module    : anim
 * Signature : void RigidDynCubeObj_CreateHandler(RigidDynCubeObj * rigidDynCubeObj, RigidCreateArg * rigidCreateArg)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void RigidDynCubeObj_CreateHandler(RigidDynCubeObj * rigidDynCubeObj, RigidCreateArg * rigidCreateArg)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(rigidDynCubeObj));
  uint32_t * arg = (uint32_t *)igi_ptr((uintptr_t)(rigidCreateArg));
  float floatValue1;
  int32_t find;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;
  long double radius;

  if (arg != (uint32_t *)0x0) {
    find = VirModel_Find((const char *)(uintptr_t)(*arg));
    if (find == 0) {
      Error_Show((const char *)(uintptr_t)(string_VirModel_s_not_available_0053badc), *arg);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    RigidDynCubeObj_Init(arg[1],object,find);
    if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
      floatValue1 = *(float *)(object + 0xa0);
    }
    else {
      floatValue1 = *(float *)(object + 0x9c);
    }
    if (*(float *)(object + 0x98) <= floatValue1) {
      if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
        floatValue1 = *(float *)(object + 0xa0);
      }
      else {
        floatValue1 = *(float *)(object + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(object + 0x98);
    }
    radius = (long double)VirModel_GetRadius
                               (*(uint32_t *)(object + 0x6c),*(uint32_t *)(object + 0xd4));
    DynCube_Add(arg[1],object,arg + 2,(float)(radius * (long double)floatValue1));
    uintPtr3 = arg + 0xe;
    uintPtr4 = (uint32_t *)(object + 0x70);
    for (find = 10; find != 0; find = find + -1) {
      *uintPtr4 = *uintPtr3;
      uintPtr3 = uintPtr3 + 1;
      uintPtr4 = uintPtr4 + 1;
    }
    RigidDynCubeObj_CreateMagicObjs(object,object,object);
    *(uint32_t *)(object + 0xc0) = 0;
    *(uint32_t *)(object + 0xc4) = 0;
    *(uint32_t *)(object + 200) = 0;
    *(uint32_t *)(object + 0xcc) = 0;
    *(uint32_t *)(object + 0xd0) = 0;
  }
  return;

}
