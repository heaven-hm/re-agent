/*
 * Project I.G.I. (2000) - decompiled function 00471B60
 *
 * Name      : BinocularOverlay_TrackMovement
 * Module    : camera
 * Signature : void BinocularOverlay_TrackMovement(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void BinocularOverlay_TrackMovement(int32_t parameter1)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t *pointerValue3;
  float floatValue4;
  uint16_t extraOutputRegister;
  uint32_t *unsignedPointer5;
  int32_t integerValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  double *doublePointer9;
  long double floatValue10;
  long double floatValue11;
  long double floatValue12;
  float localValue_80;
  float localValue_7c;
  float localValue_78;
  int32_t *localValue_74;
  int32_t *localValue_70;
  float localValue_6c;
  float localValue_68;
  uint32_t localValue_64;
  uint32_t localValue_60;
  uint32_t localValue_5c;
  float localValue_58;
  float localValue_54;
  float localValue_50;
  float localValue_4c;
  float localValue_48;
  float localValue_44;
  uint8_t localValue_40 [4];
  int32_t localValue_3c;
  int32_t localValue_38;
  int32_t localValue_34;
  double localValue_30;
  double localValue_28;
  double localValue_20;
  uint8_t localValue_18 [24];

  *(uint32_t *)(parameter1 + 0x134) = 0;
  *(uint32_t *)(parameter1 + 0x130) = 0;
  unsignedValue2 = Human_GetType();
  characterValue1 = TaskType_IsDerivedFrom(*(uint16_t *)(parameter1 + 0x1c),unsignedValue2);
  integerValue8 = parameter1;
  while( true ) {
    if (characterValue1 != '\0') {
      pointerValue3 = (int32_t *)Human_GetList();
      unsignedPointer5 = (uint32_t *)(parameter1 + 0x2c54);
      integerValue7 = 10;
      do {
        *unsignedPointer5 = 0;
        unsignedPointer5 = unsignedPointer5 + 0xb;
        integerValue7 = integerValue7 + -1;
      } while (integerValue7 != 0);
      if (0 < *pointerValue3) {
        localValue_74 = pointerValue3 + 2;
        localValue_6c = (float)*pointerValue3;
        do {
          integerValue7 = *localValue_74;
          if ((((integerValue7 != 0) && (integerValue7 != integerValue8)) && (*(char *)(integerValue7 + 0xcf6) != '\0')) &&
             (*(char *)(integerValue7 + 0xcf5) == '\0')) {
            HumanView_GetEye(localValue_18,*(uint32_t *)(integerValue7 + 0x4ec));
            unsignedPointer5 = (uint32_t *)(integerValue7 + 0x20);
            doublePointer9 = &localValue_30;
            for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
              *(uint32_t *)doublePointer9 = *unsignedPointer5;
              unsignedPointer5 = unsignedPointer5 + 1;
              doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
            }
            floatValue10 = (long double)localValue_30 - (long double)_globalData_00bcab08;
            floatValue11 = (long double)localValue_28 - (long double)_globalData_00bcab10;
            floatValue12 = (long double)localValue_20 - (long double)_globalData_00bcab18;
            floatValue4 = *(float *)(integerValue7 + 0xa0);
            localValue_58 = (float)((long double)globalData_00bcaae0 * floatValue10 +
                              (long double)globalData_00bcaae4 * floatValue11 + (long double)_globalData_00bcaae8 * floatValue12);
            localValue_54 = (float)((long double)_globalData_00bcaaec * floatValue10 +
                              (long double)_globalData_00bcaaf0 * floatValue11 + (long double)_globalData_00bcaaf4 * floatValue12);
            localValue_50 = (float)((long double)globalData_00bcaaf8 * floatValue10 +
                              (long double)globalData_00bcaafc * floatValue11 + (long double)globalData_00bcab00 * floatValue12);
            localValue_68 = floatValue4;
            localValue_4c = localValue_58;
            localValue_48 = localValue_54;
            localValue_44 = localValue_50;
            integerValue6 = Render_DrawBoneMesh(&localValue_4c,floatValue4,0);
            if (integerValue6 == 0) {
              localValue_80 = 0.0;
              *(int32_t *)(parameter1 + 0x130) = *(int32_t *)(parameter1 + 0x130) + 1;
              localValue_3c = integerValue8;
              localValue_38 = integerValue8;
              localValue_34 = integerValue7;
              unsignedValue2 = AIDetection_GetEvent0(localValue_40,0xffffffff,0xffffffff,&localValue_80);
              unsignedValue2 = Game_GetWorld(&globalData_00bcab08,localValue_18,unsignedValue2);
              Coll_LineOfSight(unsignedValue2);
              Weapon_UpdateMuzzleFlash(&globalData_00bcaae0,&localValue_64,&localValue_7c,&localValue_30);
              if (0.0 < localValue_7c) {
                BinocularOverlay_AddTarget
                          (parameter1,integerValue7,localValue_7c,floatValue4,&localValue_64,localValue_80 == 0.0,
                           *(int32_t *)(integerValue7 + 0xfc) != 1,(int32_t)*(char *)(integerValue7 + 0xcf5));
              }
            }
          }
          localValue_74 = localValue_74 + 1;
          localValue_6c = (float)((int32_t)localValue_6c + -1);
        } while (localValue_6c != 0.0);
        localValue_6c = 0.0;
      }
      pointerValue3 = (int32_t *)(parameter1 + 0x2c50);
      integerValue8 = 10;
      do {
        integerValue7 = Timer_Now();
        if (pointerValue3[1] == 0) {
          if (3000 < integerValue7 - pointerValue3[4]) {
            pointerValue3[-3] = 0;
          }
        }
        else if (*pointerValue3 == 0) {
          *(int32_t *)(parameter1 + 0x134) = *(int32_t *)(parameter1 + 0x134) + 1;
          if (pointerValue3[-2] == 0) {
            if (pointerValue3[-1] == 0) {
              localValue_64 = 0x42800000;
              localValue_60 = 0;
            }
            else {
              localValue_64 = 0;
              localValue_60 = 0x43000000;
            }
            localValue_5c = 0;
          }
          else {
            localValue_64 = 0;
            localValue_60 = 0;
            localValue_5c = 0x43000000;
          }
          floatValue4 = (float)(integerValue7 - pointerValue3[5]);
          if ((int32_t)floatValue4 < 0) {
            localValue_80 = 0.0;
          }
          else {
            localValue_80 = 3.50325e-43;
            if ((int32_t)floatValue4 < 0xfb) {
              localValue_80 = floatValue4;
            }
          }
          localValue_74 = (int32_t *)pointerValue3[2];
          localValue_68 = (float)(int32_t)localValue_80 * 0.004 * 1.5707964;
          localValue_6c = (1.0 - (float)(int32_t)localValue_80 * 0.004) * 10.0 + 1.0;
          localValue_70 = localValue_74;
          Weapon_UpdateBarrel(&globalData_00bcaae0,&localValue_7c,&localValue_74,pointerValue3[3]);
          QVertex_DrawPolyline
                    (&globalData_005340b0,5,pointerValue3[6],pointerValue3[7],0x3f800000,localValue_64,localValue_60,localValue_5c,
                     0x3f000000,localValue_68,localValue_7c * localValue_6c,localValue_78 * localValue_6c,0,0);
        }
        pointerValue3 = pointerValue3 + 0xb;
        integerValue8 = integerValue8 + -1;
      } while (integerValue8 != 0);
      return;
    }
    integerValue8 = *(int32_t *)(integerValue8 + 0x14);
    if (integerValue8 == 0) break;
    unsignedValue2 = Human_GetType();
    characterValue1 = TaskType_IsDerivedFrom(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(*(uint16_t *)(integerValue8 + 0x1c)) & 0xFFFFULL))),unsignedValue2);
  }
  return;
}
