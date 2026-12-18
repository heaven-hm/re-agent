/*
 * Project I.G.I. (2000) - decompiled function 00471B60
 *
 * Name      : BinocularOverlay_TrackMovement
 * Module    : camera
 * Signature : void BinocularOverlay_TrackMovement(BinocularOverlay * binocularOverlay)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void BinocularOverlay_TrackMovement(BinocularOverlay * binocularOverlay)
{
  int32_t overlap = (int32_t)igi_guest_addr((const void *)(binocularOverlay));
  char charValue1;
  uint32_t type;
  int32_t * ptrVal3;
  float floatValue4;
  uint16_t extraOutVar;
  uint32_t * uintPtr5;
  int32_t intValue6;
  int32_t intValue7;
  int32_t intValue8;
  double * doublePtr9;
  long double floatValue10;
  long double floatValue11;
  long double floatValue12;
  float localVar_80;
  float localVar_7c;
  float localVar_78;
  int32_t * localVar_74;
  int32_t * localVar_70;
  float localVar_6c;
  float localVar_68;
  uint32_t localVar_64;
  uint32_t localVar_60;
  uint32_t localVar_5c;
  float localVar_58;
  float localVar_54;
  float localVar_50;
  float localVar_4c;
  float localVar_48;
  float localVar_44;
  uint8_t localVar_40 [4];
  int32_t localVar_3c;
  int32_t localVar_38;
  int32_t localVar_34;
  double localVar_30;
  double localVar_28;
  double localVar_20;
  uint8_t localVar_18 [24];

  *(uint32_t *)(overlap + 0x134) = 0;
  *(uint32_t *)(overlap + 0x130) = 0;
  type = Human_GetType();
  charValue1 = TaskType_IsA((uint16_t)(*(uint16_t *)(overlap + 0x1c)), (uint16_t)(type));
  intValue8 = overlap;
  while( true ) {
    if (charValue1 != '\0') {
      ptrVal3 = (int32_t *)Human_GetList();
      uintPtr5 = (uint32_t *)(overlap + 0x2c54);
      intValue7 = 10;
      do {
        *uintPtr5 = 0;
        uintPtr5 = uintPtr5 + 0xb;
        intValue7 = intValue7 + -1;
      } while (intValue7 != 0);
      if (0 < *ptrVal3) {
        localVar_74 = ptrVal3 + 2;
        localVar_6c = (float)*ptrVal3;
        do {
          intValue7 = *localVar_74;
          if ((((intValue7 != 0) && (intValue7 != intValue8)) && (*(char *)(intValue7 + 0xcf6) != '\0')) &&
             (*(char *)(intValue7 + 0xcf5) == '\0')) {
            HumanView_GetEye((double *)(uintptr_t)(localVar_18), (HumanView *)(uintptr_t)(*(uint32_t *)(intValue7 + 0x4ec)));
            uintPtr5 = (uint32_t *)(intValue7 + 0x20);
            doublePtr9 = &localVar_30;
            for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
              *(uint32_t *)doublePtr9 = *uintPtr5;
              uintPtr5 = uintPtr5 + 1;
              doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
            }
            floatValue10 = (long double)localVar_30 - (long double)_globalData_00bcab08;
            floatValue11 = (long double)localVar_28 - (long double)_globalData_00bcab10;
            floatValue12 = (long double)localVar_20 - (long double)_globalData_00bcab18;
            floatValue4 = *(float *)(intValue7 + 0xa0);
            localVar_58 = (float)((long double)globalData_00bcaae0 * floatValue10 +
                              (long double)globalData_00bcaae4 * floatValue11 + (long double)_globalData_00bcaae8 * floatValue12);
            localVar_54 = (float)((long double)_globalData_00bcaaec * floatValue10 +
                              (long double)_globalData_00bcaaf0 * floatValue11 + (long double)_globalData_00bcaaf4 * floatValue12);
            localVar_50 = (float)((long double)globalData_00bcaaf8 * floatValue10 +
                              (long double)globalData_00bcaafc * floatValue11 + (long double)globalData_00bcab00 * floatValue12);
            localVar_68 = floatValue4;
            localVar_4c = localVar_58;
            localVar_48 = localVar_54;
            localVar_44 = localVar_50;
            intValue6 = Mesh3D_Exclude((float *)(uintptr_t)(&localVar_4c), (float)(floatValue4), (void *)(uintptr_t)(0));
            if (intValue6 == 0) {
              localVar_80 = 0.0;
              *(int32_t *)(overlap + 0x130) = *(int32_t *)(overlap + 0x130) + 1;
              localVar_3c = intValue8;
              localVar_38 = intValue8;
              localVar_34 = intValue7;
              type = AIDetection_GetEvent0(localVar_40,0xffffffff,0xffffffff,&localVar_80);
              type = Game_GetWorld(&globalData_00bcab08,localVar_18,type);
              Coll_LineOfSight(type);
              View_Project((TransContext *)(uintptr_t)(&globalData_00bcaae0), (float *)(uintptr_t)(&localVar_64), (float *)(uintptr_t)(&localVar_7c), (const Vec3d *)(uintptr_t)(&localVar_30));
              if (0.0 < localVar_7c) {
                BinocularOverlay_AddTarget
                          ((BinocularOverlay *)(uintptr_t)(overlap), (char *)(uintptr_t)(intValue7), (float)(localVar_7c), (float)(floatValue4), (float *)(uintptr_t)(&localVar_64), (int)(localVar_80 == 0.0), (int)(*(int32_t *)(intValue7 + 0xfc) != 1), (int)((int32_t)*(char *)(intValue7 + 0xcf5)));
              }
            }
          }
          localVar_74 = localVar_74 + 1;
          localVar_6c = (float)((int32_t)localVar_6c + -1);
        } while (localVar_6c != 0.0);
        localVar_6c = 0.0;
      }
      ptrVal3 = (int32_t *)(overlap + 0x2c50);
      intValue8 = 10;
      do {
        intValue7 = Timer_GetMs();
        if (ptrVal3[1] == 0) {
          if (3000 < intValue7 - ptrVal3[4]) {
            ptrVal3[-3] = 0;
          }
        }
        else if (*ptrVal3 == 0) {
          *(int32_t *)(overlap + 0x134) = *(int32_t *)(overlap + 0x134) + 1;
          if (ptrVal3[-2] == 0) {
            if (ptrVal3[-1] == 0) {
              localVar_64 = 0x42800000;
              localVar_60 = 0;
            }
            else {
              localVar_64 = 0;
              localVar_60 = 0x43000000;
            }
            localVar_5c = 0;
          }
          else {
            localVar_64 = 0;
            localVar_60 = 0;
            localVar_5c = 0x43000000;
          }
          floatValue4 = (float)(intValue7 - ptrVal3[5]);
          if ((int32_t)floatValue4 < 0) {
            localVar_80 = 0.0;
          }
          else {
            localVar_80 = 3.50325e-43;
            if ((int32_t)floatValue4 < 0xfb) {
              localVar_80 = floatValue4;
            }
          }
          localVar_74 = (int32_t *)ptrVal3[2];
          localVar_68 = (float)(int32_t)localVar_80 * 0.004 * 1.5707964;
          localVar_6c = (1.0 - (float)(int32_t)localVar_80 * 0.004) * 10.0 + 1.0;
          localVar_70 = localVar_74;
          View_ScaleSize((TransContext *)(uintptr_t)(&globalData_00bcaae0), (float *)(uintptr_t)(&localVar_7c), (const float *)(uintptr_t)(&localVar_74), (float)(ptrVal3[3]));
          QVertex_DrawPolyline
                    ((const float *)(uintptr_t)(&globalData_005340b0), (int)(5), (float)(ptrVal3[6]), (float)(ptrVal3[7]), (float)(0x3f800000), (float)(localVar_64), (float)(localVar_60), (float)(localVar_5c), (float)(0x3f000000), (float)(localVar_68), (float)(localVar_7c * localVar_6c), (float)(localVar_78 * localVar_6c), (unsigned int)(0), (int)(0));
        }
        ptrVal3 = ptrVal3 + 0xb;
        intValue8 = intValue8 + -1;
      } while (intValue8 != 0);
      return;
    }
    intValue8 = *(int32_t *)(intValue8 + 0x14);
    if (intValue8 == 0) break;
    type = Human_GetType();
    charValue1 = TaskType_IsA((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(intValue8 + 0x1c)) & 0xFFFFULL)))), (uint16_t)(type));
  }
  return;

}
