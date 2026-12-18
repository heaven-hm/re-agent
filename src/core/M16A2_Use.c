/*
 * Project I.G.I. (2000) - decompiled function 00473510
 *
 * Name      : M16A2_Use
 * Module    : core
 * Signature : void M16A2_Use(Gun * gun, WeaponUseMsg * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void M16A2_Use(Gun * gun, WeaponUseMsg * msg)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(gun));
  int32_t message = (int32_t)igi_guest_addr((const void *)(msg));
  float * floatPtr1;
  float floatValue2;
  uint32_t event0;
  uint32_t type;
  uint32_t dynamic;
  int32_t intValue6;
  float stackFloat_34;
  float stackFloat_30;
  float stackFloat_2c;
  uint8_t stackBytes_28 [40];

  floatPtr1 = *(float **)(uintptr_t)(int64_t)((*(int32_t *)(group + 0x128) + 0x6e4));
  event0 = Human_GetEvent0();
  type = Gun_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(event0 & 0xff) * 0x180 + (type & 0xffff)])(group,message);
  if (*(int32_t *)(message + 0x18) != 0) {
    Matrix_SetYAxis((float *)(uintptr_t)(stackBytes_28), (const Vec3f *)(uintptr_t)((float *)(group + 0x168)));
    floatValue2 = *floatPtr1 * 4.096e+06;
    stackFloat_34 = floatValue2 * *(float *)(group + 0x168) * 9.259259e-06;
    stackFloat_30 = floatValue2 * *(float *)(group + 0x16c) * 9.259259e-06;
    stackFloat_2c = floatValue2 * *(float *)(group + 0x170) * 9.259259e-06;
    dynamic = Level_GetDynamic(string_m203_launch_1_00540454);
    intValue6 = Sound_Play(dynamic);
    if (intValue6 != 0) {
      Sound_SetPos((Task *)(uintptr_t)(intValue6), (Vec3d *)(uintptr_t)(group + 0x150));
    }
    dynamic = Level_GetDynamic(group,*(uint32_t *)(group + 0x14),group + 0x150,stackBytes_28,
                                &stackFloat_34,floatPtr1 + 3,floatPtr1[1],floatPtr1[2]);
    M203_New(dynamic);
  }
  return;

}
