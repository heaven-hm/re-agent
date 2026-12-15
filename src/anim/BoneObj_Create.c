/*
 * Project I.G.I. (2000) - decompiled function 004D2D60
 *
 * Name      : BoneObj_Create
 * Module    : anim
 * Signature : uint32_t BoneObj_Create(int32_t *arg1, int32_t arg2)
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

uint32_t BoneObj_Create(int32_t *arg1, int32_t arg2)
{
  int32_t * ptrVal1;
  char cVal2;
  int32_t iVal3;
  uint32_t local_84 [30];
  int32_t local_c;
  uint32_t local_8;

  *arg1 = arg2;
  ptrVal1 = &globalData_00a542f0 + arg2 * 3;
  arg1[1] = 0;
  local_c = 0;
  local_8 = 0;
  local_84[0] = 0xffffffff;
  if (*ptrVal1 == 0) {
    arg1[2] = 0;
    Error_Show(string_Failed_to_create_boneobj_of_type_00548514,arg2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  cVal2 = Mem_GetMode();
  iVal3 = *ptrVal1;
  if (cVal2 == '\0') {
    Mem_SetDefaultMode();
  }
  iVal3 = Mem_Alloc(iVal3 * 0x84,4);
  arg1[2] = iVal3;
  if (cVal2 == '\0') {
    Mem_ClearMode();
  }
  globalData_00a5467c = arg1[2];
  globalData_00a54638 = ptrVal1;
  BoneObj_Build(local_84,0xffffffff);
  for (; local_c != 0; local_c = *(int32_t *)(local_c + 0x7c)) {
    *(uint32_t *)(local_c + 0x74) = 0;
  }
  return;
}
