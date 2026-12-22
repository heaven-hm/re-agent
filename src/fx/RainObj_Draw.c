/*
 * Project I.G.I. (2000) - decompiled function 004F7630
 *
 * Name      : RainObj_Draw
 * Module    : fx
 * Signature : void RainObj_Draw(RainPrim * rainPrim)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainObj_Draw(RainPrim * rainPrim)
{
  int32_t prim = (int32_t)igi_guest_addr((const void *)(rainPrim));
  int32_t intValue1;
  float * floatPtr2;
  uint32_t * uintPtr3;
  double * doublePtr4;
  int32_t localVar_58;
  int32_t localVar_54;
  int32_t localVar_50;
  int32_t localVar_4c;
  float localVar_44;
  float localVar_40;
  float localVar_3c;
  double localVar_38;
  double localVar_30;
  double localVar_28;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  intValue1 = *(int32_t *)(prim + 0xc);
  localVar_4c = 7;
  localVar_44 = *(float *)(intValue1 + 0x2c60) * 0.007874016;
  doublePtr4 = (double *)(intValue1 + 0x70);
  localVar_40 = *(float *)(intValue1 + 0x2c64) * 0.007874016;
  localVar_3c = *(float *)(intValue1 + 0x2c68) * 0.007874016;
  do {
    localVar_50 = 7;
    do {
      localVar_54 = 7;
      do {
        if ((*(int32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 0x14)) != 0) && (localVar_58 = 0, 0 < *(int32_t *)(intValue1 + 0x2ca8))) {
          uintPtr3 = (uint32_t *)(intValue1 + 0x2b4c);
          do {
            floatPtr2 = (float *)*uintPtr3;
            localVar_20 = (double)(*floatPtr2 + (float)doublePtr4[-1]);
            localVar_18 = (double)floatPtr2[1] + *doublePtr4;
            localVar_10 = (double)(floatPtr2[2] + (float)doublePtr4[1]);
            localVar_38 = (double)((floatPtr2[6] + *floatPtr2 + (float)doublePtr4[-1]) -
                               *(float *)(intValue1 + 0x2c54));
            localVar_30 = (double)((floatPtr2[7] + (float)((double)floatPtr2[1] + *doublePtr4)) -
                               *(float *)(intValue1 + 0x2c58));
            localVar_28 = (double)((floatPtr2[8] + floatPtr2[2] + (float)doublePtr4[1]) -
                               *(float *)(intValue1 + 0x2c5c));
            Line3D_Draw2
                      ((const Vec3d *)(uintptr_t)(&localVar_20), (const Vec3d *)(uintptr_t)(&localVar_38), (const float *)(uintptr_t)(&localVar_44), (float)(0), (const float *)(uintptr_t)(&localVar_44), (float)(floatPtr2[9] * *(float *)(doublePtr4 + 2)))
            ;
            localVar_58 = localVar_58 + 1;
            uintPtr3 = uintPtr3 + 1;
          } while (localVar_58 < *(int32_t *)(intValue1 + 0x2ca8));
        }
        doublePtr4 = doublePtr4 + 4;
        localVar_54 = localVar_54 + -1;
      } while (localVar_54 != 0);
      localVar_50 = localVar_50 + -1;
    } while (localVar_50 != 0);
    localVar_4c = localVar_4c + -1;
  } while (localVar_4c != 0);
  return;

}
