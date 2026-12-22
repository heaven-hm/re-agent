/*
 * Project I.G.I. (2000) - decompiled function 004DEEC0
 *
 * Name      : SectorObject_Update
 * Module    : object
 * Signature : void SectorObject_Update(SectorObject * sectorObject)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_Update(SectorObject * sectorObject)
{
  int32_t * sectorObj = (int32_t *)igi_ptr((uintptr_t)(sectorObject));
  uint32_t * uintPtr1;
  int32_t * ptrVal2;
  int32_t intValue3;
  float floatValue4;
  uint32_t moveEvent;
  int32_t intValue6;
  float * floatPtr7;
  float * floatPtr8;
  int32_t * ptrVal9;
  int32_t * localVar_7c;
  int32_t * localVar_78;
  int32_t * localVar_74;
  double localVar_68;
  double localVar_60;
  float localVar_58 [4];
  float localVar_48;
  float localVar_44;
  float localVar_40;
  float localVar_3c;
  float localVar_38;
  int32_t localVar_34;
  float localVar_30 [4];
  float localVar_20;
  float localVar_1c;
  float localVar_18;
  float localVar_14;
  float localVar_10;

  if (sectorObj[0x1b] != 0) {
    if (sectorObj[99] == 0) {
      if (sectorObj[0x3a] != 0) {
        Task_Delete((Task *)(uintptr_t)(sectorObj[0x3a]));
      }
      if (sectorObj[0x52] != 0) {
        Task_Delete((Task *)(uintptr_t)(sectorObj[0x52]));
      }
      intValue6 = MagicObjContainer_New((Task *)(uintptr_t)(0), (void *)(uintptr_t)(sectorObj));
      sectorObj[0x3a] = intValue6;
      intValue6 = MagicObjContainer_New((Task *)(uintptr_t)(0), (void *)(uintptr_t)(sectorObj));
      sectorObj[0x52] = intValue6;
      Sector_CreateMagicObjs((Sector *)(uintptr_t)(sectorObj), (void *)(uintptr_t)(sectorObj));
      SectorObject_CalcBounds((SectorObject *)(uintptr_t)(sectorObj), (float *)(uintptr_t)(sectorObj + 100), (float *)(uintptr_t)(sectorObj + 0x67));
      sectorObj[99] = 1;
    }
    else {
      if ((sectorObj[0x52] != 0) && (ptrVal9 = *(int32_t **)(sectorObj[0x52] + 8), *ptrVal9 != 0)) {
        while (ptrVal9 != (int32_t *)0x0) {
          localVar_58[0] = (float)sectorObj[0x1c] * (float)ptrVal9[0x42] +
                        (float)ptrVal9[0x44] * (float)sectorObj[0x22] +
                        (float)sectorObj[0x1f] * (float)ptrVal9[0x43];
          localVar_58[1] = (float)ptrVal9[0x42] * (float)sectorObj[0x1d] +
                        (float)sectorObj[0x23] * (float)ptrVal9[0x44] +
                        (float)sectorObj[0x20] * (float)ptrVal9[0x43];
          localVar_58[2] = (float)sectorObj[0x24] * (float)ptrVal9[0x44] +
                        (float)sectorObj[0x1e] * (float)ptrVal9[0x42] +
                        (float)sectorObj[0x21] * (float)ptrVal9[0x43];
          localVar_58[3] = (float)ptrVal9[0x45] * (float)sectorObj[0x1c] +
                        (float)sectorObj[0x1f] * (float)ptrVal9[0x46] +
                        (float)ptrVal9[0x47] * (float)sectorObj[0x22];
          localVar_48 = (float)ptrVal9[0x47] * (float)sectorObj[0x23] +
                     (float)ptrVal9[0x45] * (float)sectorObj[0x1d] +
                     (float)sectorObj[0x20] * (float)ptrVal9[0x46];
          localVar_44 = (float)ptrVal9[0x45] * (float)sectorObj[0x1e] +
                     (float)ptrVal9[0x46] * (float)sectorObj[0x21] +
                     (float)ptrVal9[0x47] * (float)sectorObj[0x24];
          localVar_40 = (float)sectorObj[0x1c] * (float)ptrVal9[0x48] +
                     (float)ptrVal9[0x4a] * (float)sectorObj[0x22] +
                     (float)sectorObj[0x1f] * (float)ptrVal9[0x49];
          localVar_3c = (float)ptrVal9[0x48] * (float)sectorObj[0x1d] +
                     (float)sectorObj[0x23] * (float)ptrVal9[0x4a] +
                     (float)sectorObj[0x20] * (float)ptrVal9[0x49];
          localVar_34 = ptrVal9[0x4b] + 1 + sectorObj[0x25];
          localVar_38 = (float)sectorObj[0x24] * (float)ptrVal9[0x4a] +
                     (float)sectorObj[0x1e] * (float)ptrVal9[0x48] +
                     (float)sectorObj[0x21] * (float)ptrVal9[0x49];
          floatPtr7 = localVar_58;
          floatPtr8 = (float *)(ptrVal9 + 0x1c);
          for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
            *floatPtr8 = *floatPtr7;
            floatPtr7 = floatPtr7 + 1;
            floatPtr8 = floatPtr8 + 1;
          }
          if (1000 < localVar_34) {
            localVar_30[0] = localVar_58[0];
            localVar_30[2] = localVar_58[2];
            localVar_30[1] = localVar_58[1];
            if (((localVar_58[0] != 0.0) || (localVar_58[1] != 0.0)) || (localVar_58[2] != 0.0)) {
              floatValue4 = 1.0 / SQRT(localVar_58[2] * localVar_58[2] +
                                 localVar_58[1] * localVar_58[1] + localVar_58[0] * localVar_58[0]);
              localVar_30[0] = localVar_58[0] * floatValue4;
              localVar_30[1] = localVar_58[1] * floatValue4;
              localVar_30[2] = localVar_58[2] * floatValue4;
            }
            localVar_30[3] = localVar_3c * localVar_58[2] - localVar_38 * localVar_58[1];
            localVar_20 = -(localVar_40 * localVar_58[2] - localVar_38 * localVar_58[0]);
            localVar_1c = localVar_40 * localVar_58[1] - localVar_3c * localVar_58[0];
            localVar_18 = localVar_1c * localVar_30[1] - localVar_20 * localVar_30[2];
            localVar_14 = -(localVar_1c * localVar_30[0] - localVar_30[3] * localVar_30[2]);
            localVar_10 = localVar_20 * localVar_30[0] - localVar_30[3] * localVar_30[1];
            if (((localVar_30[3] != 0.0) || (localVar_20 != 0.0)) || (localVar_1c != 0.0)) {
              floatValue4 = 1.0 / SQRT(localVar_30[3] * localVar_30[3] +
                                 localVar_20 * localVar_20 + localVar_1c * localVar_1c);
              localVar_30[3] = localVar_30[3] * floatValue4;
              localVar_20 = localVar_20 * floatValue4;
              localVar_1c = localVar_1c * floatValue4;
            }
            if (((localVar_18 != 0.0) || (localVar_14 != 0.0)) || (localVar_10 != 0.0)) {
              floatValue4 = 1.0 / SQRT(localVar_10 * localVar_10 + localVar_14 * localVar_14 + localVar_18 * localVar_18);
              localVar_18 = localVar_18 * floatValue4;
              localVar_14 = localVar_14 * floatValue4;
              localVar_10 = localVar_10 * floatValue4;
            }
            floatPtr7 = localVar_30;
            floatPtr8 = localVar_58;
            for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
              *floatPtr8 = *floatPtr7;
              floatPtr7 = floatPtr7 + 1;
              floatPtr8 = floatPtr8 + 1;
            }
            localVar_34 = 0;
          }
          localVar_68 = (double)((float)sectorObj[0x21] * (float)*(double *)(ptrVal9 + 0x40) +
                             (float)sectorObj[0x1f] * (float)*(double *)(ptrVal9 + 0x3c) +
                             (float)sectorObj[0x20] * (float)*(double *)(ptrVal9 + 0x3e));
          localVar_60 = (double)((float)sectorObj[0x24] * (float)*(double *)(ptrVal9 + 0x40) +
                             (float)sectorObj[0x22] * (float)*(double *)(ptrVal9 + 0x3c) +
                             (float)sectorObj[0x23] * (float)*(double *)(ptrVal9 + 0x3e));
          *(double *)(ptrVal9 + 8) =
               (double)((float)sectorObj[0x1d] * (float)*(double *)(ptrVal9 + 0x3e) +
                        (float)sectorObj[0x1c] * (float)*(double *)(ptrVal9 + 0x3c) +
                        (float)sectorObj[0x1e] * (float)*(double *)(ptrVal9 + 0x40) +
                       (float)*(double *)(sectorObj + 8));
          *(double *)(ptrVal9 + 10) = localVar_68 + *(double *)(sectorObj + 10);
          *(double *)(ptrVal9 + 0xc) = localVar_60 + *(double *)(sectorObj + 0xc);
          ptrVal9 = (int32_t *)*ptrVal9;
          if ((ptrVal9 == (int32_t *)0x0) || (*ptrVal9 == 0)) break;
        }
      }
      if (sectorObj != (int32_t *)0x0) {
        intValue6 = globalData_00afa7e0;
        ptrVal9 = sectorObj;
        while( true ) {
          localVar_7c = ptrVal9 + 8;
          localVar_78 = ptrVal9 + 0x1c;
          uintPtr1 = *(uint32_t **)(ptrVal9[0x3a] + 8);
          localVar_74 = ptrVal9;
          if (*uintPtr1 != 0) {
            while (uintPtr1 != (uint32_t *)0x0) {
              ptrVal2 = (int32_t *)*uintPtr1;
              if (ptrVal2 == (int32_t *)0x0) {
                moveEvent = 0;
              }
              else {
                moveEvent = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
              }
              (&globalData_00afa6e0)[intValue6] = moveEvent;
              globalData_00afa7e0 = intValue6 + 1;
              moveEvent = MagicObj_GetMoveEvent();
              if ((CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr1[7]] !=
                  (CodePointer *)0x0) {
                (*(CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr1[7]])
                          (uintPtr1,&localVar_7c);
              }
              intValue6 = globalData_00afa7e0 + -1;
              globalData_00afa7e0 = intValue6;
              uintPtr1 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[intValue6]);
            }
          }
          if (ptrVal9 == sectorObj) {
            if (ptrVal9[0x52] == 0) {
              return;
            }
            ptrVal9 = *(int32_t **)(ptrVal9[0x52] + 8);
            intValue3 = *ptrVal9;
          }
          else {
            ptrVal9 = (int32_t *)*ptrVal9;
            if (ptrVal9 == (int32_t *)0x0) {
              return;
            }
            intValue3 = *ptrVal9;
          }
          if (intValue3 == 0) break;
          if (ptrVal9 == (int32_t *)0x0) {
            return;
          }
        }
        return;
      }
    }
  }
  return;

}
