/*
 * Project I.G.I. (2000) - decompiled function 004DA300
 *
 * Name      : Haze_GetFog
 * Module    : fx
 * Signature : void Haze_GetFog (float *parameter1,float *parameter2,double *parameter3,double *parameter4,int32_t *parameter5, int32_t parameter6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Haze_GetFog (float *parameter1,float *parameter2,double *parameter3,double *parameter4,int32_t *parameter5, int32_t parameter6)
{
  float floatValue1;
  double doubleValue2;
  int32_t integerValue3;
  long double floatValue4;
  long double floatValue5;
  float localValue_34;
  float localValue_30;
  int32_t *localValue_28;
  int32_t localValue_24;
  float localValue_14;
  float localValue_10;
  float localValue_c;

  localValue_14 = (float)((long double)*parameter4 - (long double)*parameter3);
  localValue_10 = (float)((long double)parameter4[1] - (long double)parameter3[1]);
  localValue_c = (float)((long double)parameter4[2] - (long double)parameter3[2]);
  *parameter1 = 0.0;
  parameter1[1] = 0.0;
  parameter1[2] = 0.0;
  *parameter2 = 0.0;
  localValue_24 = 0;
  if (0 < parameter6) {
    localValue_28 = parameter5;
    do {
      localValue_30 = 1.0;
      integerValue3 = *localValue_28;
      floatValue1 = (float)((long double)1.0 /
                     (((long double)*(double *)(integerValue3 + 0x78) - (long double)*(double *)(integerValue3 + 0x70)) *
                     (long double)0.3));
      if ((0.0 < localValue_c) && (*(double *)(integerValue3 + 0x78) < parameter4[2])) {
        localValue_30 = (float)(((long double)*(double *)(integerValue3 + 0x78) - (long double)parameter3[2]) *
                          (long double)floatValue1);
        if (0.0 <= localValue_30) {
          if (1.0 < localValue_30) {
            localValue_30 = 1.0;
          }
        }
        else {
          localValue_30 = 0.0;
        }
      }
      if ((localValue_c < 0.0) && (parameter4[2] < *(double *)(integerValue3 + 0x70))) {
        localValue_30 = (float)(((long double)parameter3[2] - (long double)*(double *)(integerValue3 + 0x70)) *
                          (long double)floatValue1);
        if (0.0 <= localValue_30) {
          if (1.0 < localValue_30) {
            localValue_30 = 1.0;
          }
        }
        else {
          localValue_30 = 0.0;
        }
      }
      floatValue4 = (long double)Vec3_FastLength(&localValue_14);
      floatValue1 = (float)floatValue4;
      if ((((long double)0.0 < floatValue4) &&
          ((*(double *)(integerValue3 + 0x70) < parameter3[2] || (*(double *)(integerValue3 + 0x70) < parameter4[2])))) &&
         ((parameter3[2] < *(double *)(integerValue3 + 0x78) || (parameter4[2] < *(double *)(integerValue3 + 0x78))))) {
        if (((parameter3[2] <= *(double *)(integerValue3 + 0x70)) && (*(double *)(integerValue3 + 0x78) <= parameter4[2]))
           || ((*(double *)(integerValue3 + 0x78) <= parameter3[2] && (parameter4[2] <= *(double *)(integerValue3 + 0x70))
               ))) {
          floatValue4 = (long double)*(double *)(integerValue3 + 0x78) - (long double)*(double *)(integerValue3 + 0x70);
          if (floatValue4 < (long double)0.0) {
            floatValue4 = -floatValue4;
          }
          floatValue5 = (long double)localValue_c;
          if (localValue_c < 0.0) {
            floatValue5 = -floatValue5;
          }
          floatValue4 = (((long double)floatValue1 * floatValue4) / floatValue5) * (long double)*(float *)(integerValue3 + 0x6c);
          *parameter2 = (float)(floatValue4 * (long double)localValue_30 + (long double)*parameter2);
          if (floatValue4 != (long double)0.0) {
            floatValue5 = (long double)localValue_34 + floatValue4;
            goto label_004da70d;
          }
        }
        else {
          if ((((parameter3[2] <= *(double *)(integerValue3 + 0x70)) ||
               (*(double *)(integerValue3 + 0x78) <= parameter4[2])) ||
              (*(double *)(integerValue3 + 0x78) <= parameter3[2])) ||
             (parameter4[2] <= *(double *)(integerValue3 + 0x70))) {
            if (((parameter3[2] <= *(double *)(integerValue3 + 0x70)) ||
                (*(double *)(integerValue3 + 0x78) <= parameter3[2])) ||
               ((*(double *)(integerValue3 + 0x70) < parameter4[2] && (parameter4[2] < *(double *)(integerValue3 + 0x78)))
               )) {
              if (((parameter4[2] <= *(double *)(integerValue3 + 0x70)) ||
                  (*(double *)(integerValue3 + 0x78) <= parameter4[2])) ||
                 ((*(double *)(integerValue3 + 0x70) < parameter3[2] &&
                  (parameter3[2] < *(double *)(integerValue3 + 0x78))))) {
                Error_Show(string_Fog_layer_logic_error_0054867c);
                do {
                    // WARNING: Do nothing block with infinite loop
                } while( true );
              }
              if (*(double *)(integerValue3 + 0x70) < parameter3[2]) {
                doubleValue2 = *(double *)(integerValue3 + 0x78);
              }
              else {
                doubleValue2 = *(double *)(integerValue3 + 0x70);
              }
              if (0.0 <= doubleValue2 - parameter4[2]) {
                if (*(double *)(integerValue3 + 0x70) < parameter3[2]) {
                  doubleValue2 = *(double *)(integerValue3 + 0x78);
                }
                else {
                  doubleValue2 = *(double *)(integerValue3 + 0x70);
                }
                doubleValue2 = doubleValue2 - parameter4[2];
              }
              else if (*(double *)(integerValue3 + 0x70) < parameter3[2]) {
                doubleValue2 = -(*(double *)(integerValue3 + 0x78) - parameter4[2]);
              }
              else {
                doubleValue2 = -(*(double *)(integerValue3 + 0x70) - parameter4[2]);
              }
              floatValue5 = (long double)localValue_c;
              if (localValue_c < 0.0) {
                floatValue5 = -floatValue5;
              }
              floatValue4 = (long double)floatValue1 * (long double)doubleValue2;
            }
            else {
              if (*(double *)(integerValue3 + 0x70) < parameter4[2]) {
                doubleValue2 = *(double *)(integerValue3 + 0x78);
              }
              else {
                doubleValue2 = *(double *)(integerValue3 + 0x70);
              }
              if (0.0 <= doubleValue2 - parameter3[2]) {
                if (*(double *)(integerValue3 + 0x70) < parameter4[2]) {
                  doubleValue2 = *(double *)(integerValue3 + 0x78);
                }
                else {
                  doubleValue2 = *(double *)(integerValue3 + 0x70);
                }
                doubleValue2 = doubleValue2 - parameter3[2];
              }
              else if (*(double *)(integerValue3 + 0x70) < parameter4[2]) {
                doubleValue2 = -(*(double *)(integerValue3 + 0x78) - parameter3[2]);
              }
              else {
                doubleValue2 = -(*(double *)(integerValue3 + 0x70) - parameter3[2]);
              }
              floatValue5 = (long double)localValue_c;
              if (localValue_c < 0.0) {
                floatValue5 = -floatValue5;
              }
              floatValue4 = (long double)floatValue1 * (long double)doubleValue2;
            }
            floatValue4 = floatValue4 / floatValue5;
          }
          else {
            floatValue4 = (long double)floatValue1;
          }
          floatValue4 = floatValue4 * (long double)*(float *)(integerValue3 + 0x6c);
          *parameter2 = (float)(floatValue4 * (long double)localValue_30 + (long double)*parameter2);
          if (floatValue4 != (long double)0.0) {
            floatValue5 = floatValue4 + (long double)localValue_34;
label_004da70d:
            *parameter1 = (float)(((long double)localValue_34 * (long double)*parameter1 +
                               floatValue4 * (long double)*(float *)(integerValue3 + 0x80)) / floatValue5);
            parameter1[1] = (float)(((long double)localValue_34 * (long double)parameter1[1] +
                                 floatValue4 * (long double)*(float *)(integerValue3 + 0x84)) / floatValue5);
            parameter1[2] = (float)(((long double)localValue_34 * (long double)parameter1[2] +
                                 floatValue4 * (long double)*(float *)(integerValue3 + 0x88)) / floatValue5);
            localValue_34 = (float)floatValue5;
          }
        }
      }
      localValue_24 = localValue_24 + 1;
      localValue_28 = localValue_28 + 1;
    } while (localValue_24 < parameter6);
  }
  return;
}
