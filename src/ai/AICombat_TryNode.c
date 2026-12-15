/*
 * Project I.G.I. (2000) - decompiled function 0048B260
 *
 * Name      : AICombat_TryNode
 * Module    : ai
 * Signature : uint16_t AICombat_TryNode(int32_t parameter1,uint32_t *parameter2,char parameter3,char parameter4)
 * Evidence  : CFG gate PASS, structural score 0.556, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint16_t AICombat_TryNode(int32_t parameter1,uint32_t *parameter2,char parameter3,char parameter4)
{
  double *doublePointer1;
  float floatValue2;
  float floatValue3;
  char characterValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  double *doublePointer9;
  double *doublePointer10;
  uint32_t localValue_74;
  float localValue_70;
  int32_t localValue_6c;
  double localValue_68;
  double localValue_60;
  double localValue_58;
  double localValue_50;
  double localValue_48;
  double localValue_40;
  double localValue_38;
  float localValue_30;
  float localValue_2c;
  float localValue_24;
  float localValue_20;
  float localValue_18;
  float localValue_14;

  if (parameter3 != '\0') {
    integerValue5 = AIGraph_GetStep(parameter2[0x4d],*parameter2,globalData_005c8bb4);
    integerValue6 = AIGraph_GetStep(parameter2[0x4d],*parameter2,globalData_005c8bac);
    integerValue7 = AIGraph_GetStep(parameter2[0x4d],globalData_005c8bac,globalData_005c8bb4);
    if (integerValue5 == 0) {
      return 0;
    }
    if (integerValue7 == 0) {
      return 0;
    }
    if (integerValue6 == 0) {
      return 0;
    }
    if (*(float *)(integerValue7 + 4) < *(float *)(integerValue6 + 4) + *(float *)(integerValue5 + 4)) {
      return 0;
    }
  }
  integerValue5 = NodeGrid_Find(*(uint32_t *)(parameter1 + 0x3b68),*parameter2);
  if (integerValue5 == 0) {
    if ((parameter4 == '\0') || (characterValue4 = AICombat_CanSeeFrom(parameter2,parameter1), characterValue4 != '\0')) {
      NodeGrid_GetSize(&localValue_74,&localValue_6c,*(uint32_t *)(parameter1 + 0x3b6c),*parameter2);
      localValue_70 = (float)-((int32_t)localValue_74 / 2);
      localValue_68 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_68), 4)) << 32) | ((uint64_t)(-(localValue_6c / 2)) & 0xFFFFFFFFULL)));
      Graph_GetNodeMatrix(&localValue_30,parameter2,1);
      Graph_GetNodePos(&localValue_48,parameter2);
      doublePointer1 = (double *)(parameter1 + 0x3eb0);
      *(uint32_t *)(parameter1 + 0x3ec0) = 0;
      *(uint32_t *)(parameter1 + 0x3ec4) = 0;
      floatValue2 = (float)(int32_t)localValue_70 * 8192.0;
      *doublePointer1 = (double)floatValue2;
      floatValue3 = (float)igi_subpiece32((const void *)&(localValue_68), 0) * 8192.0;
      localValue_68 = (double)floatValue3;
      *(double *)(parameter1 + 0x3eb8) = (double)floatValue3;
      localValue_70 = (float)parameter2[9] * -4096.0;
      if ((floatValue2 < localValue_70) || (localValue_70 = (float)parameter2[9] * 4096.0, localValue_70 < floatValue2)) {
        *doublePointer1 = (double)localValue_70;
      }
      if ((float)parameter2[9] * -4096.0 <= floatValue3) {
        if ((float)parameter2[9] * 4096.0 < floatValue3) {
          *(double *)(parameter1 + 0x3eb8) = (double)((float)parameter2[9] * 4096.0);
        }
      }
      else {
        *(double *)(parameter1 + 0x3eb8) = (double)((float)parameter2[9] * -4096.0);
      }
      integerValue5 = *(int32_t *)(parameter1 + 0x3ea0);
      localValue_60 = (double)(localValue_30 * (float)*doublePointer1 +
                         localValue_2c * (float)*(double *)(parameter1 + 0x3eb8));
      localValue_58 = (double)(localValue_24 * (float)*doublePointer1 +
                         localValue_20 * (float)*(double *)(parameter1 + 0x3eb8));
      localValue_50 = (double)(localValue_18 * (float)*doublePointer1 +
                         localValue_14 * (float)*(double *)(parameter1 + 0x3eb8));
      doublePointer9 = &localValue_60;
      doublePointer10 = doublePointer1;
      for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *(uint32_t *)doublePointer10 = *(uint32_t *)doublePointer9;
        doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
        doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
      }
      *doublePointer1 = localValue_48 + *doublePointer1;
      *(double *)(parameter1 + 0x3eb8) = localValue_40 + *(double *)(parameter1 + 0x3eb8);
      *(double *)(parameter1 + 0x3ec0) = localValue_38 + *(double *)(parameter1 + 0x3ec0);
      if (integerValue5 != 0) {
        NodeGrid_Release(integerValue5,*(uint32_t *)(parameter1 + 0x3ea4),*(uint32_t *)(parameter1 + 0x3ea8));
        *(uint32_t *)(parameter1 + 0x3ea0) = 0;
      }
      unsignedValue8 = NodeGrid_Acquire(*(uint32_t *)(parameter1 + 0x3b6c),*parameter2,0,0);
      *(uint32_t *)(parameter1 + 0x3ea0) = unsignedValue8;
      *(uint32_t *)(parameter1 + 0x3ea4) = 0;
      *(uint32_t *)(parameter1 + 0x3ea8) = 0;
      return 1;
    }
  }
  else {
    if (integerValue5 == *(int32_t *)(parameter1 + 0x3ea0)) {
      return 1;
    }
    if ((*(int32_t *)(integerValue5 + 0x10) < *(int32_t *)(integerValue5 + 0x18) * *(int32_t *)(integerValue5 + 0x14)) &&
       ((parameter4 == '\0' || (characterValue4 = AICombat_CanSeeFrom(parameter2,parameter1), characterValue4 != '\0')))) {
      globalData_005c8bb8 = globalData_005c8bb8 + 1;
      switch(globalData_005c8bb8) {
      case 1:
        localValue_74 = 0;
        if (0 < *(int32_t *)(integerValue5 + 0x18)) {
          do {
            localValue_70 = *(float *)(integerValue5 + 0x14);
            while (localValue_70 = (float)((int32_t)localValue_70 + -1), -1 < (int32_t)localValue_70) {
              characterValue4 = AICombat_TryCell(parameter1,integerValue5,parameter2,localValue_70,localValue_74);
              if (characterValue4 != '\0') {
                return 1;
              }
            }
            localValue_74 = localValue_74 + 1;
          } while ((int32_t)localValue_74 < *(int32_t *)(integerValue5 + 0x18));
          return 0;
        }
        break;
      case 2:
        localValue_70 = 0.0;
        if (0 < *(int32_t *)(integerValue5 + 0x14)) {
          do {
            localValue_74 = *(uint32_t *)(integerValue5 + 0x18);
            while (localValue_74 = localValue_74 - 1, -1 < (int32_t)localValue_74) {
              characterValue4 = AICombat_TryCell(parameter1,integerValue5,parameter2,localValue_70,localValue_74);
              if (characterValue4 != '\0') {
                return 1;
              }
            }
            localValue_70 = (float)((int32_t)localValue_70 + 1);
          } while ((int32_t)localValue_70 < *(int32_t *)(integerValue5 + 0x14));
          return 0;
        }
        break;
      case 3:
        localValue_74 = *(int32_t *)(integerValue5 + 0x18) - 1;
        if (-1 < (int32_t)localValue_74) {
          do {
            localValue_70 = *(float *)(integerValue5 + 0x14);
            while (localValue_70 = (float)((int32_t)localValue_70 + -1), -1 < (int32_t)localValue_70) {
              characterValue4 = AICombat_TryCell(parameter1,integerValue5,parameter2,localValue_70,localValue_74);
              if (characterValue4 != '\0') {
                return 1;
              }
            }
            localValue_74 = localValue_74 - 1;
          } while (-1 < (int32_t)localValue_74);
          return 0;
        }
        break;
      default:
        globalData_005c8bb8 = 0;
      case 0:
        localValue_70 = 0.0;
        if (0 < *(int32_t *)(integerValue5 + 0x14)) {
          do {
            localValue_74 = 0;
            if (0 < *(int32_t *)(integerValue5 + 0x18)) {
              do {
                characterValue4 = AICombat_TryCell(parameter1,integerValue5,parameter2,localValue_70,localValue_74);
                if (characterValue4 != '\0') {
                  return 1;
                }
                localValue_74 = localValue_74 + 1;
              } while ((int32_t)localValue_74 < *(int32_t *)(integerValue5 + 0x18));
            }
            localValue_70 = (float)((int32_t)localValue_70 + 1);
          } while ((int32_t)localValue_70 < *(int32_t *)(integerValue5 + 0x14));
        }
      }
    }
  }
  return 0;
}
