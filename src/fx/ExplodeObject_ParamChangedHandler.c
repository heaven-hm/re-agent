/*
 * Project I.G.I. (2000) - decompiled function 00481C40
 *
 * Name      : ExplodeObject_ParamChangedHandler
 * Module    : fx
 * Signature : uint32_t ExplodeObject_ParamChangedHandler(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t ExplodeObject_ParamChangedHandler(int32_t arg1)
{
  float fVal1;
  char cVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  char * cPtr8;
  char * cPtr9;
  uint32_t * uPtr10;
  char * cPtr11;
  uint32_t * uPtr12;
  long double fVal13;
  char acStack_100 [128];
  uint8_t stackArr_80 [128];

  cPtr9 = (char *)(arg1 + 0x170);
  iVal3 = VirModel_Find(cPtr9);
  iVal4 = VirModel_Find(arg1 + 0x180);
  if (((iVal3 == 0) && (*cPtr9 != '\0')) && (*(char *)(arg1 + 0x171) != '*')) {
    Game_DataSymbolLoad(stackArr_80,string_Model_s_not_available_0053bcac,cPtr9);
    uVal6 = 0xffffffff;
    cPtr8 = cPtr9;
    do {
      cPtr11 = cPtr8;
      if (uVal6 == 0) break;
      uVal6 = uVal6 - 1;
      cPtr11 = cPtr8 + 1;
      cVal2 = *cPtr8;
      cPtr8 = cPtr11;
    } while (cVal2 != '\0');
    uVal6 = ~uVal6;
    cPtr8 = cPtr11 + -uVal6;
    cPtr11 = acStack_100;
    for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
      *(uint32_t *)cPtr11 = *(uint32_t *)cPtr8;
      cPtr8 = cPtr8 + 4;
      cPtr11 = cPtr11 + 4;
    }
    for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
      *cPtr11 = *cPtr8;
      cPtr8 = cPtr8 + 1;
      cPtr11 = cPtr11 + 1;
    }
    Game_DataSymbolLoad(cPtr9,string_s_0053bca0,acStack_100);
  }
  if (((iVal4 == 0) && (*(char *)(arg1 + 0x180) != '\0')) && (*(char *)(arg1 + 0x181) != '*'))
  {
    Game_DataSymbolLoad(stackArr_80,string_Model_s_not_available_0053bcac,(char *)(arg1 + 0x180));
    uVal6 = 0xffffffff;
    cPtr9 = (char *)(arg1 + 0x180);
    do {
      cPtr8 = cPtr9;
      if (uVal6 == 0) break;
      uVal6 = uVal6 - 1;
      cPtr8 = cPtr9 + 1;
      cVal2 = *cPtr9;
      cPtr9 = cPtr8;
    } while (cVal2 != '\0');
    uVal6 = ~uVal6;
    cPtr9 = cPtr8 + -uVal6;
    cPtr8 = acStack_100;
    for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
      *(uint32_t *)cPtr8 = *(uint32_t *)cPtr9;
      cPtr9 = cPtr9 + 4;
      cPtr8 = cPtr8 + 4;
    }
    for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
      *cPtr8 = *cPtr9;
      cPtr9 = cPtr9 + 1;
      cPtr8 = cPtr8 + 1;
    }
    Game_DataSymbolLoad(arg1 + 0x180,string_s_0053bca0,acStack_100);
  }
  RigidDynCubeObj_SetModel(arg1,iVal3);
  if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
    fVal1 = *(float *)(arg1 + 0xa0);
  }
  else {
    fVal1 = *(float *)(arg1 + 0x9c);
  }
  if (*(float *)(arg1 + 0x98) <= fVal1) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
  }
  else {
    fVal1 = *(float *)(arg1 + 0x98);
  }
  fVal13 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  DynCube_Move
            (*(uint32_t *)(arg1 + 0x68),arg1,arg1 + 0xf0,(float)(fVal13 * (long double)fVal1)
            );
  uVal5 = DynCubeObj_GetPosition(arg1);
  Sector_MoveObject(*(uint32_t *)(arg1 + 0x68),arg1,uVal5);
  uVal5 = *(uint32_t *)(arg1 + 0x204);
  uPtr10 = (uint32_t *)(arg1 + 0x108);
  uPtr12 = (uint32_t *)(arg1 + 0x70);
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr12 = *uPtr10;
    uPtr10 = uPtr10 + 1;
    uPtr12 = uPtr12 + 1;
  }
  *(uint8_t *)(uintptr_t)(int64_t)((arg1 + 0x1e4)) = 0;
  *(uint8_t *)(arg1 + 400) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x1e8)) = 0;
  *(uint32_t *)(arg1 + 500) = 0xffffffff;
  *(uint32_t *)(arg1 + 0x1ec) = *(uint32_t *)(arg1 + 0x1f0);
  *(uint32_t *)(arg1 + 0x200) = uVal5;
  VarString_Bind(arg1 + 0x194,arg1);
  Switch_UpdateLocal(arg1);
  return;
}
