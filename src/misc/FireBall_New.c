/*
 * Project I.G.I. (2000) - decompiled function 00480060
 *
 * Name      : FireBall_New
 * Module    : misc
 * Signature : int32_t FireBall_New(uint32_t arg1, uint32_t arg2, double arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10)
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

int32_t FireBall_New(uint32_t arg1, uint32_t arg2, double arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10)
{
  float fVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  long double fVal5;

  uVal2 = Level_GetDynamic(globalData_005c1168,0);
  iVal3 = Task_New(uVal2);
  iVal4 = VirModel_Find(arg2);
  if (iVal4 == 0) {
    Error_Show(string_VirModel_is_null_0054033c);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  RigidDynCubeObj_SetModel(iVal3,iVal4);
  if (*(float *)(iVal3 + 0x9c) <= *(float *)(iVal3 + 0xa0)) {
    fVal1 = *(float *)(iVal3 + 0xa0);
  }
  else {
    fVal1 = *(float *)(iVal3 + 0x9c);
  }
  if (*(float *)(iVal3 + 0x98) <= fVal1) {
    if (*(float *)(iVal3 + 0x9c) <= *(float *)(iVal3 + 0xa0)) {
      fVal1 = *(float *)(iVal3 + 0xa0);
    }
    else {
      fVal1 = *(float *)(iVal3 + 0x9c);
    }
  }
  else {
    fVal1 = *(float *)(iVal3 + 0x98);
  }
  fVal5 = (long double)VirModel_GetRadius(*(uint32_t *)(iVal3 + 0x6c));
  uVal2 = Game_GetWorld(iVal3,arg1,(float)(fVal5 * (long double)fVal1));
  DynCube_Move(uVal2);
  *(uint32_t *)(iVal3 + 0x108) = arg8;
  *(uint32_t *)(iVal3 + 0x98) = 0x3a83126f;
  *(uint32_t *)(iVal3 + 0x9c) = 0x3a83126f;
  *(uint32_t *)(iVal3 + 0xa0) = 0x3a83126f;
  *(uint32_t *)(iVal3 + 0xf4) = arg4;
  *(uint32_t *)(iVal3 + 0xf8) = arg4;
  *(uint32_t *)(iVal3 + 0xfc) = arg7;
  *(uint32_t *)(iVal3 + 0x100) = arg5;
  *(uint32_t *)(iVal3 + 0x104) = arg5;
  *(float *)(iVal3 + 0x10c) = arg3 * 0.00048828125;
  *(uint32_t *)(iVal3 + 0x110) = arg9;
  *(uint32_t *)(iVal3 + 0x114) = arg10;
  Debug_Log(iVal3 + 0xc0,iVal4);
  return iVal3;
}
