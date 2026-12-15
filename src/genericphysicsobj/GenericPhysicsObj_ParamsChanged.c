/*
 * Project I.G.I. (2000) - decompiled function 0043EC80
 *
 * Name      : GenericPhysicsObj_ParamsChanged
 * Module    : genericphysicsobj
 * Signature : uint32_t GenericPhysicsObj_ParamsChanged(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericphysicsobj.h"

uint32_t GenericPhysicsObj_ParamsChanged(int32_t arg1)
{
  char * cPtr1;
  float fVal2;
  char cVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  uint32_t * uPtr8;
  char * cPtr9;
  uint32_t * uPtr10;
  char * cPtr11;
  long double fVal12;
  char acStack_100 [128];
  uint8_t stackArr_80 [128];

  cPtr1 = (char *)(arg1 + 0x154);
  uPtr8 = (uint32_t *)(arg1 + 0x18c);
  uPtr10 = (uint32_t *)(arg1 + 0x70);
  for (iVal5 = 10; iVal5 != 0; iVal5 = iVal5 + -1) {
    *uPtr10 = *uPtr8;
    uPtr8 = uPtr8 + 1;
    uPtr10 = uPtr10 + 1;
  }
  iVal5 = VirModel_Find(cPtr1);
  if (iVal5 == 0) {
    if ((*cPtr1 != '\0') && (*(char *)(arg1 + 0x155) != '*')) {
      Game_DataSymbolLoad(stackArr_80,string_Model_s_not_available_0053bcac,cPtr1);
      uVal6 = 0xffffffff;
      cPtr9 = cPtr1;
      do {
        cPtr11 = cPtr9;
        if (uVal6 == 0) break;
        uVal6 = uVal6 - 1;
        cPtr11 = cPtr9 + 1;
        cVal3 = *cPtr9;
        cPtr9 = cPtr11;
      } while (cVal3 != '\0');
      uVal6 = ~uVal6;
      cPtr9 = cPtr11 + -uVal6;
      cPtr11 = acStack_100;
      for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
        *(uint32_t *)cPtr11 = *(uint32_t *)cPtr9;
        cPtr9 = cPtr9 + 4;
        cPtr11 = cPtr11 + 4;
      }
      for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
        *cPtr11 = *cPtr9;
        cPtr9 = cPtr9 + 1;
        cPtr11 = cPtr11 + 1;
      }
      Game_DataSymbolLoad(cPtr1,string_s_0053bca0,acStack_100);
    }
  }
  else {
    RigidDynCubeObj_SetModel(arg1,iVal5);
    uVal4 = PhysicsObjType_Find(cPtr1);
    PhysicsObj_SetPhysType(arg1,uVal4);
  }
  *(uint32_t *)(arg1 + 0x108) = *(uint32_t *)(arg1 + 0x180);
  *(uint32_t *)(arg1 + 0x10c) = *(uint32_t *)(arg1 + 0x184);
  *(uint32_t *)(arg1 + 0x110) = *(uint32_t *)(arg1 + 0x188);
  Body_Update(arg1 + 0xf0);
  if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
    fVal2 = *(float *)(arg1 + 0xa0);
  }
  else {
    fVal2 = *(float *)(arg1 + 0x9c);
  }
  if (*(float *)(arg1 + 0x98) <= fVal2) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal2 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal2 = *(float *)(arg1 + 0x9c);
    }
  }
  else {
    fVal2 = *(float *)(arg1 + 0x98);
  }
  fVal12 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  uVal4 = Game_GetWorld(arg1,arg1 + 0x168,(float)(fVal12 * (long double)fVal2));
  DynCube_Move(uVal4);
  return;
}
