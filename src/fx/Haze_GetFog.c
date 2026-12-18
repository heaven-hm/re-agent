/*
 * Project I.G.I. (2000) - decompiled function 004DA300
 *
 * Name      : Haze_GetFog
 * Module    : fx
 * Signature : void Haze_GetFog(float * floatPtr, float * floatPtr2, const Vec3d * vec3D, const Vec3d * vec3D2, HazeLayer ** hazeLayerPtr, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Haze_GetFog(float * floatPtr, float * floatPtr2, const Vec3d * vec3D, const Vec3d * vec3D2, HazeLayer ** hazeLayerPtr, int intValue)
{
  float * color = (float *)igi_ptr((uintptr_t)(floatPtr));
  float * density = (float *)igi_ptr((uintptr_t)(floatPtr2));
  double * from = (double *)igi_ptr((uintptr_t)(vec3D));
  double * targetOffset = (double *)igi_ptr((uintptr_t)(vec3D2));
  int32_t * layers = (int32_t *)igi_ptr((uintptr_t)(hazeLayerPtr));
  int32_t count = (int32_t)(intValue);
  float floatValue1;
  double doubleValue2;
  int32_t intValue3;
  long double floatValue4;
  long double floatValue5;
  float localVar_34;
  float localVar_30;
  int32_t * localVar_28;
  int32_t localVar_24;
  float localVar_14;
  float localVar_10;
  float localVar_c;

  localVar_14 = (float)((long double)*targetOffset - (long double)*from);
  localVar_10 = (float)((long double)targetOffset[1] - (long double)from[1]);
  localVar_c = (float)((long double)targetOffset[2] - (long double)from[2]);
  *color = 0.0;
  color[1] = 0.0;
  color[2] = 0.0;
  *density = 0.0;
  localVar_24 = 0;
  if (0 < count) {
    localVar_28 = layers;
    do {
      localVar_30 = 1.0;
      intValue3 = *localVar_28;
      floatValue1 = (float)((long double)1.0 /
                     (((long double)*(double *)(intValue3 + 0x78) - (long double)*(double *)(intValue3 + 0x70)) *
                     (long double)0.3));
      if ((0.0 < localVar_c) && (*(double *)(intValue3 + 0x78) < targetOffset[2])) {
        localVar_30 = (float)(((long double)*(double *)(intValue3 + 0x78) - (long double)from[2]) *
                          (long double)floatValue1);
        if (0.0 <= localVar_30) {
          if (1.0 < localVar_30) {
            localVar_30 = 1.0;
          }
        }
        else {
          localVar_30 = 0.0;
        }
      }
      if ((localVar_c < 0.0) && (targetOffset[2] < *(double *)(intValue3 + 0x70))) {
        localVar_30 = (float)(((long double)from[2] - (long double)*(double *)(intValue3 + 0x70)) *
                          (long double)floatValue1);
        if (0.0 <= localVar_30) {
          if (1.0 < localVar_30) {
            localVar_30 = 1.0;
          }
        }
        else {
          localVar_30 = 0.0;
        }
      }
      floatValue4 = (long double)Vec3_FastLength(&localVar_14);
      floatValue1 = (float)floatValue4;
      if ((((long double)0.0 < floatValue4) &&
          ((*(double *)(intValue3 + 0x70) < from[2] || (*(double *)(intValue3 + 0x70) < targetOffset[2])))) &&
         ((from[2] < *(double *)(intValue3 + 0x78) || (targetOffset[2] < *(double *)(intValue3 + 0x78))))) {
        if (((from[2] <= *(double *)(intValue3 + 0x70)) && (*(double *)(intValue3 + 0x78) <= targetOffset[2]))
           || ((*(double *)(intValue3 + 0x78) <= from[2] && (targetOffset[2] <= *(double *)(intValue3 + 0x70))
               ))) {
          floatValue4 = (long double)*(double *)(intValue3 + 0x78) - (long double)*(double *)(intValue3 + 0x70);
          if (floatValue4 < (long double)0.0) {
            floatValue4 = -floatValue4;
          }
          floatValue5 = (long double)localVar_c;
          if (localVar_c < 0.0) {
            floatValue5 = -floatValue5;
          }
          floatValue4 = (((long double)floatValue1 * floatValue4) / floatValue5) * (long double)*(float *)(intValue3 + 0x6c);
          *density = (float)(floatValue4 * (long double)localVar_30 + (long double)*density);
          if (floatValue4 != (long double)0.0) {
            floatValue5 = (long double)localVar_34 + floatValue4;
            goto label_004da70d;
          }
        }
        else {
          if ((((from[2] <= *(double *)(intValue3 + 0x70)) ||
               (*(double *)(intValue3 + 0x78) <= targetOffset[2])) ||
              (*(double *)(intValue3 + 0x78) <= from[2])) ||
             (targetOffset[2] <= *(double *)(intValue3 + 0x70))) {
            if (((from[2] <= *(double *)(intValue3 + 0x70)) ||
                (*(double *)(intValue3 + 0x78) <= from[2])) ||
               ((*(double *)(intValue3 + 0x70) < targetOffset[2] && (targetOffset[2] < *(double *)(intValue3 + 0x78)))
               )) {
              if (((targetOffset[2] <= *(double *)(intValue3 + 0x70)) ||
                  (*(double *)(intValue3 + 0x78) <= targetOffset[2])) ||
                 ((*(double *)(intValue3 + 0x70) < from[2] &&
                  (from[2] < *(double *)(intValue3 + 0x78))))) {
                Error_Show((const char *)(uintptr_t)(string_Fog_layer_logic_error_0054867c));
                do {
                    // WARNING: Do nothing block with infinite loop
                } while( true );
              }
              if (*(double *)(intValue3 + 0x70) < from[2]) {
                doubleValue2 = *(double *)(intValue3 + 0x78);
              }
              else {
                doubleValue2 = *(double *)(intValue3 + 0x70);
              }
              if (0.0 <= doubleValue2 - targetOffset[2]) {
                if (*(double *)(intValue3 + 0x70) < from[2]) {
                  doubleValue2 = *(double *)(intValue3 + 0x78);
                }
                else {
                  doubleValue2 = *(double *)(intValue3 + 0x70);
                }
                doubleValue2 = doubleValue2 - targetOffset[2];
              }
              else if (*(double *)(intValue3 + 0x70) < from[2]) {
                doubleValue2 = -(*(double *)(intValue3 + 0x78) - targetOffset[2]);
              }
              else {
                doubleValue2 = -(*(double *)(intValue3 + 0x70) - targetOffset[2]);
              }
              floatValue5 = (long double)localVar_c;
              if (localVar_c < 0.0) {
                floatValue5 = -floatValue5;
              }
              floatValue4 = (long double)floatValue1 * (long double)doubleValue2;
            }
            else {
              if (*(double *)(intValue3 + 0x70) < targetOffset[2]) {
                doubleValue2 = *(double *)(intValue3 + 0x78);
              }
              else {
                doubleValue2 = *(double *)(intValue3 + 0x70);
              }
              if (0.0 <= doubleValue2 - from[2]) {
                if (*(double *)(intValue3 + 0x70) < targetOffset[2]) {
                  doubleValue2 = *(double *)(intValue3 + 0x78);
                }
                else {
                  doubleValue2 = *(double *)(intValue3 + 0x70);
                }
                doubleValue2 = doubleValue2 - from[2];
              }
              else if (*(double *)(intValue3 + 0x70) < targetOffset[2]) {
                doubleValue2 = -(*(double *)(intValue3 + 0x78) - from[2]);
              }
              else {
                doubleValue2 = -(*(double *)(intValue3 + 0x70) - from[2]);
              }
              floatValue5 = (long double)localVar_c;
              if (localVar_c < 0.0) {
                floatValue5 = -floatValue5;
              }
              floatValue4 = (long double)floatValue1 * (long double)doubleValue2;
            }
            floatValue4 = floatValue4 / floatValue5;
          }
          else {
            floatValue4 = (long double)floatValue1;
          }
          floatValue4 = floatValue4 * (long double)*(float *)(intValue3 + 0x6c);
          *density = (float)(floatValue4 * (long double)localVar_30 + (long double)*density);
          if (floatValue4 != (long double)0.0) {
            floatValue5 = floatValue4 + (long double)localVar_34;
label_004da70d:
            *color = (float)(((long double)localVar_34 * (long double)*color +
                               floatValue4 * (long double)*(float *)(intValue3 + 0x80)) / floatValue5);
            color[1] = (float)(((long double)localVar_34 * (long double)color[1] +
                                 floatValue4 * (long double)*(float *)(intValue3 + 0x84)) / floatValue5);
            color[2] = (float)(((long double)localVar_34 * (long double)color[2] +
                                 floatValue4 * (long double)*(float *)(intValue3 + 0x88)) / floatValue5);
            localVar_34 = (float)floatValue5;
          }
        }
      }
      localVar_24 = localVar_24 + 1;
      localVar_28 = localVar_28 + 1;
    } while (localVar_24 < count);
  }
  return;

}
