/*
 * Project I.G.I. (2000) - decompiled function 0045FA80
 *
 * Name      : Human_CrushHandler
 * Module    : human
 * Signature : void Human_CrushHandler(Human * human2, void ** msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_CrushHandler(Human * human2, void ** msg)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  float floatValue1;
  int32_t intValue2;
  float * floatPtr3;
  char player;
  uint32_t * position;
  uint32_t type;
  int32_t intValue7;
  double * doublePtr8;
  long double radius;
  long double floatValue10;
  float stackFloat_e4;
  double * stackDoublePtr_dc;
  double * stackDoublePtr_d8;
  uint32_t stackUint_d4;
  uint8_t stackUint_d0;
  uint32_t stackUint_cc;
  uint32_t stackUint_c8;
  uint32_t stackUint_c4;
  uint32_t stackUint_c0;
  uint8_t * stackUintPtr_bc;
  double stackDouble_b8;
  double stackDouble_b0;
  double stackDouble_a8;
  double stackDouble_a0;
  double stackDouble_98;
  double stackDouble_90;
  double stackDouble_88;
  double stackDouble_80;
  double stackDouble_78;
  uint8_t stackBytes_70 [76];
  uint32_t stackUint_24;
  int32_t stackInt_20;
  int32_t stackInt_18;

  position = (uint32_t *)DynCubeObj_GetPosition(human);
  intValue2 = *message;
  player = *(char *)(human + 0xcf6);
  doublePtr8 = &stackDouble_a0;
  for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
    *(uint32_t *)doublePtr8 = *position;
    position = position + 1;
    doublePtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 4));
  }
  position = (uint32_t *)(intValue2 + 0x20);
  doublePtr8 = &stackDouble_b8;
  for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
    *(uint32_t *)doublePtr8 = *position;
    position = position + 1;
    doublePtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 4));
  }
  stackDouble_88 = stackDouble_b8 - stackDouble_a0;
  stackDouble_80 = stackDouble_b0 - stackDouble_98;
  stackDouble_78 = stackDouble_a8 - stackDouble_90;
  if (player != '\0') {
    if (*(float *)(intValue2 + 0x9c) <= *(float *)(intValue2 + 0xa0)) {
      floatValue1 = *(float *)(intValue2 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(intValue2 + 0x9c);
    }
    if (*(float *)(intValue2 + 0x98) <= floatValue1) {
      if (*(float *)(intValue2 + 0x9c) <= *(float *)(intValue2 + 0xa0)) {
        floatValue1 = *(float *)(intValue2 + 0xa0);
      }
      else {
        floatValue1 = *(float *)(intValue2 + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(intValue2 + 0x98);
    }
    radius = (long double)VirModel_GetRadius(*(uint32_t *)(intValue2 + 0x6c));
    floatValue10 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)(&stackDouble_88));
    if (floatValue10 <= (long double)(double)(radius * (long double)floatValue1)) {
      stackDoublePtr_dc = &stackDouble_a0;
      stackDoublePtr_d8 = &stackDouble_b8;
      stackUintPtr_bc = stackBytes_70;
      stackUint_d0 = 0xff;
      stackUint_cc = 0;
      stackUint_d4 = 1;
      stackUint_c8 = 0;
      stackUint_c4 = 0;
      stackUint_c0 = 0x41424344;
      stackInt_18 = 0;
      stackUint_24 = 0;
      stackInt_20 = 0;
      type = RigidDynCubeObj_GetType();
      (**(CodePointer **)(&globalData_00a9a0e0 + (type & 0xffff) * 4))(*message,&stackDoublePtr_dc);
      if ((stackInt_18 == 0) || (stackInt_20 != 0)) {
        floatPtr3 = (float *)message[1];
        stackFloat_e4 = 0.0;
        if (50.0 <= SQRT(*floatPtr3 * *floatPtr3 + floatPtr3[2] * floatPtr3[2] + floatPtr3[1] * floatPtr3[1])) {
          stackFloat_e4 = 10000.0;
        }
        *(uint32_t *)(uintptr_t)(int64_t)((human + 0x2e8)) = 0xd;
        player = Human_IsPlayer((Human *)(uintptr_t)(human));
        if ((player != '\0') && (player = PlayerXPHit(), player != '\0')) {
          return;
        }
        if ((*(int32_t *)(human + 0x800) == 0) ||
           (*(char *)(*(int32_t *)(human + 0x800) + 0x3abc) == '\0')) {
          *(float *)(human + 0x2c8) = stackFloat_e4 + *(float *)(human + 0x2c8);
          stackFloat_e4 = stackFloat_e4 + *(float *)(human + 0x254);
          *(float *)(human + 0x254) = stackFloat_e4;
          if (*(float *)(human + 600) <= stackFloat_e4) {
            *(uint8_t *)(human + 0xcf5) = 1;
            *(uint32_t *)(human + 0x2f4) = *(uint32_t *)(human + 0x2f4) | 0x20000;
          }
        }
      }
    }
  }
  return;

}
