/*
 * Project I.G.I. (2000) - decompiled function 004DEEC0
 *
 * Name      : SectorObject_Update
 * Module    : object
 * Signature : void SectorObject_Update(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_Update(int32_t *parameter1)
{
  uint32_t *unsignedPointer1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  float floatValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  float *floatPointer7;
  float *floatPointer8;
  int32_t *pointerValue9;
  int32_t *localValue_7c;
  int32_t *localValue_78;
  int32_t *localValue_74;
  double localValue_68;
  double localValue_60;
  float localValue_58 [4];
  float localValue_48;
  float localValue_44;
  float localValue_40;
  float localValue_3c;
  float localValue_38;
  int32_t localValue_34;
  float localValue_30 [4];
  float localValue_20;
  float localValue_1c;
  float localValue_18;
  float localValue_14;
  float localValue_10;

  if (parameter1[0x1b] != 0) {
    if (parameter1[99] == 0) {
      if (parameter1[0x3a] != 0) {
        QTask_FindType(parameter1[0x3a]);
      }
      if (parameter1[0x52] != 0) {
        QTask_FindType(parameter1[0x52]);
      }
      integerValue6 = MagicObjContainer_New(0,parameter1);
      parameter1[0x3a] = integerValue6;
      integerValue6 = MagicObjContainer_New(0,parameter1);
      parameter1[0x52] = integerValue6;
      Sector_CreateMagicObjs(parameter1,parameter1);
      SectorObject_CalcBounds(parameter1,parameter1 + 100,parameter1 + 0x67);
      parameter1[99] = 1;
    }
    else {
      if ((parameter1[0x52] != 0) && (pointerValue9 = *(int32_t **)(parameter1[0x52] + 8), *pointerValue9 != 0)) {
        while (pointerValue9 != (int32_t *)0x0) {
          localValue_58[0] = (float)parameter1[0x1c] * (float)pointerValue9[0x42] +
                        (float)pointerValue9[0x44] * (float)parameter1[0x22] +
                        (float)parameter1[0x1f] * (float)pointerValue9[0x43];
          localValue_58[1] = (float)pointerValue9[0x42] * (float)parameter1[0x1d] +
                        (float)parameter1[0x23] * (float)pointerValue9[0x44] +
                        (float)parameter1[0x20] * (float)pointerValue9[0x43];
          localValue_58[2] = (float)parameter1[0x24] * (float)pointerValue9[0x44] +
                        (float)parameter1[0x1e] * (float)pointerValue9[0x42] +
                        (float)parameter1[0x21] * (float)pointerValue9[0x43];
          localValue_58[3] = (float)pointerValue9[0x45] * (float)parameter1[0x1c] +
                        (float)parameter1[0x1f] * (float)pointerValue9[0x46] +
                        (float)pointerValue9[0x47] * (float)parameter1[0x22];
          localValue_48 = (float)pointerValue9[0x47] * (float)parameter1[0x23] +
                     (float)pointerValue9[0x45] * (float)parameter1[0x1d] +
                     (float)parameter1[0x20] * (float)pointerValue9[0x46];
          localValue_44 = (float)pointerValue9[0x45] * (float)parameter1[0x1e] +
                     (float)pointerValue9[0x46] * (float)parameter1[0x21] +
                     (float)pointerValue9[0x47] * (float)parameter1[0x24];
          localValue_40 = (float)parameter1[0x1c] * (float)pointerValue9[0x48] +
                     (float)pointerValue9[0x4a] * (float)parameter1[0x22] +
                     (float)parameter1[0x1f] * (float)pointerValue9[0x49];
          localValue_3c = (float)pointerValue9[0x48] * (float)parameter1[0x1d] +
                     (float)parameter1[0x23] * (float)pointerValue9[0x4a] +
                     (float)parameter1[0x20] * (float)pointerValue9[0x49];
          localValue_34 = pointerValue9[0x4b] + 1 + parameter1[0x25];
          localValue_38 = (float)parameter1[0x24] * (float)pointerValue9[0x4a] +
                     (float)parameter1[0x1e] * (float)pointerValue9[0x48] +
                     (float)parameter1[0x21] * (float)pointerValue9[0x49];
          floatPointer7 = localValue_58;
          floatPointer8 = (float *)(pointerValue9 + 0x1c);
          for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
            *floatPointer8 = *floatPointer7;
            floatPointer7 = floatPointer7 + 1;
            floatPointer8 = floatPointer8 + 1;
          }
          if (1000 < localValue_34) {
            localValue_30[0] = localValue_58[0];
            localValue_30[2] = localValue_58[2];
            localValue_30[1] = localValue_58[1];
            if (((localValue_58[0] != 0.0) || (localValue_58[1] != 0.0)) || (localValue_58[2] != 0.0)) {
              floatValue4 = 1.0 / SQRT(localValue_58[2] * localValue_58[2] +
                                 localValue_58[1] * localValue_58[1] + localValue_58[0] * localValue_58[0]);
              localValue_30[0] = localValue_58[0] * floatValue4;
              localValue_30[1] = localValue_58[1] * floatValue4;
              localValue_30[2] = localValue_58[2] * floatValue4;
            }
            localValue_30[3] = localValue_3c * localValue_58[2] - localValue_38 * localValue_58[1];
            localValue_20 = -(localValue_40 * localValue_58[2] - localValue_38 * localValue_58[0]);
            localValue_1c = localValue_40 * localValue_58[1] - localValue_3c * localValue_58[0];
            localValue_18 = localValue_1c * localValue_30[1] - localValue_20 * localValue_30[2];
            localValue_14 = -(localValue_1c * localValue_30[0] - localValue_30[3] * localValue_30[2]);
            localValue_10 = localValue_20 * localValue_30[0] - localValue_30[3] * localValue_30[1];
            if (((localValue_30[3] != 0.0) || (localValue_20 != 0.0)) || (localValue_1c != 0.0)) {
              floatValue4 = 1.0 / SQRT(localValue_30[3] * localValue_30[3] +
                                 localValue_20 * localValue_20 + localValue_1c * localValue_1c);
              localValue_30[3] = localValue_30[3] * floatValue4;
              localValue_20 = localValue_20 * floatValue4;
              localValue_1c = localValue_1c * floatValue4;
            }
            if (((localValue_18 != 0.0) || (localValue_14 != 0.0)) || (localValue_10 != 0.0)) {
              floatValue4 = 1.0 / SQRT(localValue_10 * localValue_10 + localValue_14 * localValue_14 + localValue_18 * localValue_18);
              localValue_18 = localValue_18 * floatValue4;
              localValue_14 = localValue_14 * floatValue4;
              localValue_10 = localValue_10 * floatValue4;
            }
            floatPointer7 = localValue_30;
            floatPointer8 = localValue_58;
            for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
              *floatPointer8 = *floatPointer7;
              floatPointer7 = floatPointer7 + 1;
              floatPointer8 = floatPointer8 + 1;
            }
            localValue_34 = 0;
          }
          localValue_68 = (double)((float)parameter1[0x21] * (float)*(double *)(pointerValue9 + 0x40) +
                             (float)parameter1[0x1f] * (float)*(double *)(pointerValue9 + 0x3c) +
                             (float)parameter1[0x20] * (float)*(double *)(pointerValue9 + 0x3e));
          localValue_60 = (double)((float)parameter1[0x24] * (float)*(double *)(pointerValue9 + 0x40) +
                             (float)parameter1[0x22] * (float)*(double *)(pointerValue9 + 0x3c) +
                             (float)parameter1[0x23] * (float)*(double *)(pointerValue9 + 0x3e));
          *(double *)(pointerValue9 + 8) =
               (double)((float)parameter1[0x1d] * (float)*(double *)(pointerValue9 + 0x3e) +
                        (float)parameter1[0x1c] * (float)*(double *)(pointerValue9 + 0x3c) +
                        (float)parameter1[0x1e] * (float)*(double *)(pointerValue9 + 0x40) +
                       (float)*(double *)(parameter1 + 8));
          *(double *)(pointerValue9 + 10) = localValue_68 + *(double *)(parameter1 + 10);
          *(double *)(pointerValue9 + 0xc) = localValue_60 + *(double *)(parameter1 + 0xc);
          pointerValue9 = (int32_t *)*pointerValue9;
          if ((pointerValue9 == (int32_t *)0x0) || (*pointerValue9 == 0)) break;
        }
      }
      if (parameter1 != (int32_t *)0x0) {
        integerValue6 = globalData_00afa7e0;
        pointerValue9 = parameter1;
        while( true ) {
          localValue_7c = pointerValue9 + 8;
          localValue_78 = pointerValue9 + 0x1c;
          unsignedPointer1 = *(uint32_t **)(pointerValue9[0x3a] + 8);
          localValue_74 = pointerValue9;
          if (*unsignedPointer1 != 0) {
            while (unsignedPointer1 != (uint32_t *)0x0) {
              pointerValue2 = (int32_t *)*unsignedPointer1;
              if (pointerValue2 == (int32_t *)0x0) {
                unsignedValue5 = 0;
              }
              else {
                unsignedValue5 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
              }
              (&globalData_00afa6e0)[integerValue6] = unsignedValue5;
              globalData_00afa7e0 = integerValue6 + 1;
              unsignedValue5 = MagicObj_GetMoveEvent();
              if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer1[7]] !=
                  (CodePointer *)0x0) {
                (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer1[7]])
                          (unsignedPointer1,&localValue_7c);
              }
              integerValue6 = globalData_00afa7e0 + -1;
              globalData_00afa7e0 = integerValue6;
              unsignedPointer1 = (uint32_t *)(&globalData_00afa6e0)[integerValue6];
            }
          }
          if (pointerValue9 == parameter1) {
            if (pointerValue9[0x52] == 0) {
              return;
            }
            pointerValue9 = *(int32_t **)(pointerValue9[0x52] + 8);
            integerValue3 = *pointerValue9;
          }
          else {
            pointerValue9 = (int32_t *)*pointerValue9;
            if (pointerValue9 == (int32_t *)0x0) {
              return;
            }
            integerValue3 = *pointerValue9;
          }
          if (integerValue3 == 0) break;
          if (pointerValue9 == (int32_t *)0x0) {
            return;
          }
        }
        return;
      }
    }
  }
  return;
}
