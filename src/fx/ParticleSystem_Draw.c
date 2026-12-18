/*
 * Project I.G.I. (2000) - decompiled function 00530CD0
 *
 * Name      : ParticleSystem_Draw
 * Module    : fx
 * Signature : void ParticleSystem_Draw(ParticleSystem * particleSystem2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void ParticleSystem_Draw(ParticleSystem * particleSystem2)
{
  int32_t particleSystem = (int32_t)igi_guest_addr((const void *)(particleSystem2));
  CodePointer * charPtr1;
  int32_t intValue2;
  uint32_t uintValue3;
  int32_t visible;
  int32_t intValue5;
  int32_t intValue6;
  uint32_t uintValue7;
  uint32_t * uintPtr8;
  uint32_t uintValue9;
  int32_t intValue10;
  uint32_t * uintPtr11;
  int32_t stackInt_84;
  int32_t stackInt_80;
  int32_t stackInt_68;
  int32_t stackInt_64;
  int32_t stackInt_60;
  uint32_t localVar_50;
  uint64_t stackUint_38;
  uint64_t stackUint_30;
  uint64_t stackUint_28;
  double stackDouble_20;
  double stackDouble_18;
  double stackDouble_10;

  if (*(char *)(particleSystem + 0xb4) != '\0') {
    uintPtr8 = &globalData_00bcab08;
    uintPtr11 = (uint32_t *)(particleSystem + 0x88);
    for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
      *uintPtr11 = *uintPtr8;
      uintPtr8 = uintPtr8 + 1;
      uintPtr11 = uintPtr11 + 1;
    }
    *(uint8_t *)(particleSystem + 0xb4) = 0;
  }
  *(float *)(particleSystem + 0xa0) =
       (float)((long double)_globalData_00bcab08 - (long double)*(double *)(particleSystem + 0x88));
  charPtr1 = *(CodePointer **)(particleSystem + 0xac);
  *(float *)(particleSystem + 0xa4) =
       (float)((long double)_globalData_00bcab10 - (long double)*(double *)(particleSystem + 0x90));
  *(float *)(particleSystem + 0xa8) =
       (float)((long double)_globalData_00bcab18 - (long double)*(double *)(particleSystem + 0x98));
  uintPtr8 = &globalData_00bcab08;
  uintPtr11 = (uint32_t *)(particleSystem + 0x88);
  for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
    *uintPtr11 = *uintPtr8;
    uintPtr8 = uintPtr8 + 1;
    uintPtr11 = uintPtr11 + 1;
  }
  if (charPtr1 != (CodePointer *)0x0) {
    (*charPtr1)(particleSystem);
  }
  localVar_50 = (uint32_t)(int64_t)ROUND(_globalData_00bcab08);
  uintValue3 = ~*(uint32_t *)(particleSystem + 0x70);
  uintValue7 = localVar_50 & uintValue3;
  localVar_50 = (uint32_t)(int64_t)ROUND(_globalData_00bcab10);
  uintValue9 = localVar_50 & uintValue3;
  localVar_50 = (uint32_t)(int64_t)ROUND(_globalData_00bcab18);
  intValue2 = *(int32_t *)(particleSystem + 0x78);
  intValue5 = *(int32_t *)(particleSystem + 0x6c) * 2 + -1;
  if (0 < intValue5) {
    intValue6 = *(int32_t *)(particleSystem + 0x6c) * intValue2;
    stackInt_80 = uintValue7 + intValue6;
    stackInt_60 = intValue5;
    do {
      stackInt_84 = intValue6 + uintValue9;
      stackInt_64 = intValue5;
      do {
        intValue10 = intValue2 / 2 + intValue6 + (localVar_50 & uintValue3);
        stackInt_68 = intValue5;
        do {
          stackDouble_10 = (double)intValue10;
          stackDouble_18 = (double)stackInt_84;
          stackDouble_20 = (double)stackInt_80;
          visible = ParticleSystem_IsVisible((const Vec3d *)(uintptr_t)(&stackDouble_20), (float)(*(uint32_t *)(particleSystem + 0x84)));
          if (visible != 0) {
            stackUint_28 = (double)intValue10;
            stackUint_30 = (double)stackInt_84;
            stackUint_38 = (double)stackInt_80;
            (**(CodePointer **)(particleSystem + 0xb0))(particleSystem,&stackUint_38);
          }
          intValue10 = intValue10 + -intValue2;
          stackInt_68 = stackInt_68 + -1;
        } while (stackInt_68 != 0);
        stackInt_84 = stackInt_84 + -intValue2;
        stackInt_64 = stackInt_64 + -1;
      } while (stackInt_64 != 0);
      stackInt_80 = stackInt_80 - intValue2;
      stackInt_60 = stackInt_60 + -1;
    } while (stackInt_60 != 0);
  }
  return;

}
