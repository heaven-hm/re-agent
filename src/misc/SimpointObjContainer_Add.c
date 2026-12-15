/*
 * Project I.G.I. (2000) - decompiled function 00503CC0
 *
 * Name      : SimpointObjContainer_Add
 * Module    : misc
 * Signature : int32_t SimpointObjContainer_Add(int32_t arg1, uint32_t arg2, uint32_t *arg3, uint32_t *arg4, uint32_t *arg5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t SimpointObjContainer_Add(int32_t arg1, uint32_t arg2, uint32_t *arg3, uint32_t *arg4, uint32_t *arg5)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t * uPtr3;

  iVal1 = Task_New(arg1,arg2,0);
  iVal2 = VirModel_Find(arg1 + 0x24);
  if (iVal2 == 0) {
    Error_Show(string_VirModel_is_null_0054033c);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  RigidDynCubeObj_SetModel(iVal1,iVal2);
  uPtr3 = (uint32_t *)(iVal1 + 0x20);
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr3 = *arg3;
    arg3 = arg3 + 1;
    uPtr3 = uPtr3 + 1;
  }
  uPtr3 = (uint32_t *)(iVal1 + 0x70);
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr3 = *arg4;
    arg4 = arg4 + 1;
    uPtr3 = uPtr3 + 1;
  }
  *(uint32_t *)(iVal1 + 0xf0) = *arg5;
  *(uint32_t *)(iVal1 + 0xf4) = arg5[1];
  *(uint32_t *)(iVal1 + 0xf8) = arg5[2];
  *(uint32_t *)(iVal1 + 0xfc) = *(uint32_t *)(arg1 + 0x20);
  return iVal1;
}
