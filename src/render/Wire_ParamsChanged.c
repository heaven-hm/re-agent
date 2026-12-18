/*
 * Project I.G.I. (2000) - decompiled function 0043F3D0
 *
 * Name      : Wire_ParamsChanged
 * Module    : render
 * Signature : void Wire_ParamsChanged(Wire * wire)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Wire_ParamsChanged(Wire * wire)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(wire));
  float floatValue1;
  uint32_t find;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  long double radius;
  float stackFloat_64;
  float stackFloat_60;
  float stackFloat_5c;
  double stackDouble_58;
  double stackDouble_50;
  double stackDouble_48;
  double stackDouble_40;
  double stackDouble_38;
  double stackDouble_30;
  uint32_t stackBytes_28 [10];

  stackDouble_58 = *(double *)(weight + 0x108) - *(double *)(weight + 0xf0);
  stackDouble_50 = *(double *)(weight + 0x110) - *(double *)(weight + 0xf8);
  stackDouble_48 = *(double *)(weight + 0x118) - *(double *)(weight + 0x100);
  radius = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)(&stackDouble_58));
  Vec3d_Normalize((Vec3d *)(uintptr_t)(&stackDouble_58));
  stackFloat_64 = (float)stackDouble_58;
  stackFloat_60 = (float)stackDouble_50;
  stackFloat_5c = (float)stackDouble_48;
  Matrix_SetYAxis((float *)(uintptr_t)(stackBytes_28), (const Vec3f *)(uintptr_t)(&stackFloat_64));
  uintPtr4 = stackBytes_28;
  uintPtr5 = (uint32_t *)(weight + 0x70);
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  *(float *)(weight + 0x9c) = (float)((long double)(double)radius * (long double)0.000244140625);
  find = VirModel_Find((const char *)(uintptr_t)(weight + 0x120));
  RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(weight), (void **)(uintptr_t)(find));
  stackDouble_40 = (*(double *)(weight + 0x108) + *(double *)(weight + 0xf0)) * 0.5;
  stackDouble_38 = (*(double *)(weight + 0xf8) + *(double *)(weight + 0x110)) * 0.5;
  stackDouble_30 = (*(double *)(weight + 0x100) + *(double *)(weight + 0x118)) * 0.5;
  if (*(float *)(weight + 0x9c) <= *(float *)(weight + 0xa0)) {
    floatValue1 = *(float *)(weight + 0xa0);
  }
  else {
    floatValue1 = *(float *)(weight + 0x9c);
  }
  if (*(float *)(weight + 0x98) <= floatValue1) {
    if (*(float *)(weight + 0x9c) <= *(float *)(weight + 0xa0)) {
      floatValue1 = *(float *)(weight + 0xa0);
    }
    else {
      floatValue1 = *(float *)(weight + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(weight + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(weight + 0x6c));
  DynCube_Move
            (*(uint32_t *)(weight + 0x68),weight,&stackDouble_40,(float)(radius * (long double)floatValue1));
  return;

}
