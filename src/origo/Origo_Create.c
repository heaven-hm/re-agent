/*
 * Project I.G.I. (2000) - decompiled function 00520730
 *
 * Name      : Origo_Create
 * Module    : origo
 * Signature : void Origo_Create(Origo * origo)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "origo.h"

void Origo_Create(Origo * origo)
{
  int32_t object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((origo)))));
  uint32_t find;

  *((uint32_t *)igi_ptr((uintptr_t)((object + 0xf0)))) = globalData_00a44344;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0xf8)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x100)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x108)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0xfc)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x104)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x10c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x128)))) = 0;
  find = VirModel_Find(((const char *)igi_ptr((uintptr_t)((string_johan_0053c918)))));
  RigidDynCubeObj_Init(*((uint32_t *)igi_ptr((uintptr_t)((object + 0xf0)))),object,find);
  DynCube_Add(*((uint32_t *)igi_ptr((uintptr_t)((object + 0xf0)))),object,((uint32_t *)igi_ptr((uintptr_t)((object + 0xf8)))),0x45800000,1);
  return;

}
