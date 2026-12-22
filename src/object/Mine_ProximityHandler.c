/*
 * Project I.G.I. (2000) - decompiled function 00475DF0
 *
 * Name      : Mine_ProximityHandler
 * Module    : object
 * Signature : void Mine_ProximityHandler(Mine * mine, MineProbe * mineProbe)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void Mine_ProximityHandler(Mine * mine, MineProbe * mineProbe)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(mine));
  int32_t param = (int32_t)igi_guest_addr((const void *)(mineProbe));
  float floatValue1;
  uint32_t dynamic;
  int32_t intValue3;
  double * doublePtr4;
  double * doublePtr5;
  long double floatValue6;
  double stackDouble_30;
  double stackDouble_28;
  double stackDouble_20;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  if (*(char *)(matrix + 0x249) == '\0') {
    stackDouble_30 = *(double *)(param + 8) - *(double *)(matrix + 0x20);
    stackDouble_28 = *(double *)(param + 0x10) - *(double *)(matrix + 0x28);
    stackDouble_20 = *(double *)(param + 0x18) - *(double *)(matrix + 0x30);
    floatValue6 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)(&stackDouble_30));
    if (floatValue6 - (long double)*(float *)(param + 0x20) <
        (long double)*(float *)(matrix + 0x244) * (long double)4096.0) {
      stackDouble_18 = (double)(*(float *)(matrix + 0x70) * (float)stackDouble_30 +
                          *(float *)(matrix + 0x7c) * (float)stackDouble_28 +
                          *(float *)(matrix + 0x88) * (float)stackDouble_20);
      floatValue1 = *(float *)(matrix + 0x74) * (float)stackDouble_30 +
              *(float *)(matrix + 0x80) * (float)stackDouble_28 +
              *(float *)(matrix + 0x8c) * (float)stackDouble_20;
      stackDouble_10 = (double)floatValue1;
      stackDouble_8 = (double)(*(float *)(matrix + 0x78) * (float)stackDouble_30 +
                         *(float *)(matrix + 0x84) * (float)stackDouble_28 +
                         *(float *)(matrix + 0x90) * (float)stackDouble_20);
      doublePtr4 = &stackDouble_18;
      doublePtr5 = &stackDouble_30;
      for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
        *(uint32_t *)doublePtr5 = *(uint32_t *)doublePtr4;
        doublePtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 4));
        doublePtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr5 + 4));
      }
      if (((0.0 < floatValue1) && (*(int32_t *)(matrix + 0x238) == 0)) &&
         (*(char *)(matrix + 0x248) == '\0')) {
        dynamic = Level_GetDynamic(string_proxy_arm_00540648);
        intValue3 = Sound_Play(dynamic);
        if (intValue3 != 0) {
          Sound_SetPos((Task *)(uintptr_t)(intValue3), (Vec3d *)(uintptr_t)((double *)(matrix + 0x20)));
        }
        *(uint8_t *)(matrix + 0x248) = 1;
      }
    }
  }
  return;

}
