/*
 * Project I.G.I. (2000) - decompiled function 005318D0
 *
 * Name      : BoneMagicObj_Create
 * Module    : anim
 * Signature : uint32_t BoneMagicObj_Create(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneMagicObj_Create(int32_t arg1, uint32_t *arg2)
{
  uint16_t * uPtr1;
  int32_t iVal2;
  uint16_t extraOutVar;
  uint32_t * uPtr3;
  uint32_t * uPtr4;

  iVal2 = VirModel_Find(*arg2);
  if (iVal2 == 0) {
    Error_Show(string_VirModel_s_not_available_0053badc,*arg2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  uPtr1 = (uint16_t *)arg2[0x23];
  *(uint16_t **)(arg1 + 0x11c) = uPtr1;
  BoneDynCubeObj_Init_004D9620(arg2[1],arg1,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*uPtr1) & 0xFFFFULL))),iVal2);
  DynCube_Add(arg2[1],arg1,arg2 + 2,*(uint32_t *)(arg1 + 0xa0),2);
  Anim_PlayNow(arg1 + 0x68,0,*(uint32_t *)(*(int32_t *)(arg1 + 0x11c) + 4),1);
  uPtr3 = arg2 + 8;
  uPtr4 = (uint32_t *)(arg1 + 0xd8);
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  uPtr3 = arg2 + 0x18;
  uPtr4 = (uint32_t *)(arg1 + 0xf0);
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  uPtr3 = arg2 + 0xe;
  uPtr4 = (uint32_t *)(arg1 + 0x78);
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  BoneObj_Update((uint32_t *)(arg1 + 0x78),arg1 + 0x68);
  *(uint32_t *)(arg1 + 0x118) = arg2[0x22];
  *(uint32_t *)(arg1 + 0x120) = 0;
  *(uint32_t *)(arg1 + 0x124) = 0;
  *(uint32_t *)(arg1 + 0x128) = 0;
  return;
}
