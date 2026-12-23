/*
 * Project I.G.I. (2000) - decompiled function 0049C850
 *
 * Name      : Direct3DRender_DrawSplineMesh
 * Module    : d3d
 * Signature : void Direct3DRender_DrawSplineMesh(ModelObj ** modelObjPtr)
 * Evidence  : CFG gate PASS, structural score 0.714, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3DRender_DrawSplineMesh(ModelObj ** modelObjPtr)
{
  int32_t * prim = (int32_t *)igi_ptr((uintptr_t)(modelObjPtr));
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint32_t uintValue3;
  int32_t splineMeshLOD;
  uint32_t * uintPtr5;
  int32_t unaffEBX;
  int32_t intValue6;
  int32_t unaffESI;
  uint32_t * uintPtr7;
  uint32_t * uintPtr8;
  uint8_t * uintPtr9;
  uint8_t stackBytes_8c [8];
  float stackFloat_84;
  float stackFloat_80;
  float stackFloat_7c;
  int32_t stackInt_78;
  float afStack_74 [5];
  uint32_t stackUint_60;
  uint32_t stackUint_5c;
  uint32_t stackUint_58;
  float stackFloat_54;
  float stackFloat_50;
  uint8_t stackBytes_40 [64];

  intValue1 = *prim;
  intValue6 = *(int32_t *)(intValue1 + 0x6c);
  if (intValue6 != 0) {
    splineMeshLOD = Mesh3D_ExcludeSpline((SplineMeshObj *)(uintptr_t)(intValue1), (void *)(uintptr_t)(stackBytes_8c));
    if (splineMeshLOD == 0) {
      splineMeshLOD = Mesh3D_GetSplineMeshLOD((SplineMeshObj *)(uintptr_t)(intValue1));
      if (splineMeshLOD != -1) {
        intValue6 = *(int32_t *)(*(int32_t *)(*(int32_t *)(intValue6 + splineMeshLOD * 4) + 0xc) + 0xc);
        stackFloat_84 = globalData_00bcabec *
                    (float)((long double)*(double *)(intValue1 + 0x20) - (long double)_globalData_00bcab08);
        stackFloat_50 = 0.0;
        stackFloat_80 = globalData_00bcabec *
                    (float)((long double)*(double *)(intValue1 + 0x28) - (long double)_globalData_00bcab10);
        stackFloat_7c = (float)((long double)globalData_00bcabec *
                           ((long double)*(double *)(intValue1 + 0x30) - (long double)_globalData_00bcab18));
        afStack_74[0] = globalData_00bcabec;
        afStack_74[1] = 0.0;
        afStack_74[2] = 0.0;
        afStack_74[3] = 0.0;
        afStack_74[4] = globalData_00bcabec;
        stackUint_60 = 0;
        stackUint_5c = 0;
        stackUint_58 = 0;
        stackFloat_54 = globalData_00bcabec;
        stackInt_78 = intValue6;
        Direct3D_MakeMatrix((D3DMATRIX *)(uintptr_t)(stackBytes_40), (const float *)(uintptr_t)(afStack_74), (const float *)(uintptr_t)(&stackFloat_84));
        uintPtr9 = stackBytes_40;
        (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x2c))(globalData_005ca114,1,uintPtr9);
        if (*(int32_t *)(intValue6 + 0x20) == 0) {
          uintPtr2 = *(uint32_t **)(intValue6 + 0x24);
          intValue6 = uintPtr2[5];
          Direct3DRender_FillSplineVB(uintPtr2,intValue1);
          if (*(int32_t *)(globalData_00bcade8 + 4) != globalData_007205b0) {
            *(int32_t *)(globalData_00bcade8 + 4) = globalData_007205b0;
            (**(CodePointer **)(globalData_00bcade8 + 0x14 + globalData_007205b0 * 4))(0);
          }
          if (*(int32_t *)(globalData_00bcad7c + 4) != globalData_007ac09c) {
            *(int32_t *)(globalData_00bcad7c + 4) = globalData_007ac09c;
            (**(CodePointer **)(globalData_00bcad7c + 0x14 + globalData_007ac09c * 4))(0);
          }
          if (*(int32_t *)(globalData_00bcadac + 4) != globalData_007234b8) {
            *(int32_t *)(globalData_00bcadac + 4) = globalData_007234b8;
            (**(CodePointer **)(globalData_00bcadac + 0x14 + globalData_007234b8 * 4))(0);
          }
          splineMeshLOD = globalData_00bcade0;
          if (unaffEBX == 0) {
            splineMeshLOD = globalData_00bcacec;
          }
          if (*(int32_t *)(globalData_00bcadc4 + 4) != splineMeshLOD) {
            splineMeshLOD = globalData_00bcacec;
            if (unaffEBX != 0) {
              splineMeshLOD = globalData_00bcade0;
            }
            *(int32_t *)(globalData_00bcadc4 + 4) = splineMeshLOD;
            splineMeshLOD = globalData_00bcade0;
            if (unaffEBX == 0) {
              splineMeshLOD = globalData_00bcacec;
            }
            (**(CodePointer **)(globalData_00bcadc4 + 0x14 + splineMeshLOD * 4))(0);
          }
          while( true ) {
            if (*(int16_t *)(intValue6 + 0x16) == 0) {
              Direct3DRender_SetObjectFog((ModelObj *)(uintptr_t)(intValue1), (MeshHeader *)(uintptr_t)(stackFloat_84));
              if (*(uint16_t *)(intValue6 + 0x10) == 0xffff) {
                splineMeshLOD = 1;
                (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))(globalData_005ca114,0,1,3);
                (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))(globalData_005ca114,0,0);
                (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x80))
                          (globalData_005ca114,*uintPtr2,globalData_00bcad90,(uint32_t)*(uint16_t *)(intValue6 + 0x12) + splineMeshLOD
                           ,*(uint16_t *)(intValue6 + 0x14),intValue6 + 0x1c,*(uint16_t *)(intValue6 + 0xc),
                           0);
                (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))(globalData_005ca114,0,1,4);
              }
              else {
                (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))
                          (globalData_005ca114,0,
                           *(uint32_t *)
                            (*(int32_t *)(*(int32_t *)(unaffESI + 0x10) +
                                     (uint32_t)*(uint16_t *)(intValue6 + 0x10) * 4) + 0x20));
                (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x80))
                          (globalData_005ca114,*uintPtr2,globalData_00bcad90,uintPtr9 + *(uint16_t *)(intValue6 + 0x12),
                           *(uint16_t *)(intValue6 + 0x14),intValue6 + 0x1c,*(uint16_t *)(intValue6 + 0xc),0
                          );
              }
            }
            else {
              stackFloat_50 = (float)((long double)globalData_00bcaaf8 *
                                  ((long double)*(double *)(intValue1 + 0x20) - (long double)_globalData_00bcab08) +
                                 (long double)globalData_00bcaafc *
                                 ((long double)*(double *)(intValue1 + 0x28) - (long double)_globalData_00bcab10) +
                                 (long double)globalData_00bcab00 *
                                 ((long double)*(double *)(intValue1 + 0x30) - (long double)_globalData_00bcab18));
              uintPtr5 = (uint32_t *)(uintptr_t)(int64_t)(SortRender_Add(Direct3DRender_DrawSortedFaceGroup_Spline,0x30,stackFloat_50));
              uintPtr7 = (uint32_t *)(intValue1 + 0x20);
              uintPtr8 = uintPtr5;
              for (splineMeshLOD = 6; splineMeshLOD != 0; splineMeshLOD = splineMeshLOD + -1) {
                *uintPtr8 = *uintPtr7;
                uintPtr7 = uintPtr7 + 1;
                uintPtr8 = uintPtr8 + 1;
              }
              uintValue3 = *(uint32_t *)(intValue1 + 0xd8);
              uintPtr5[7] = unaffESI;
              uintPtr5[6] = uintValue3;
              uintPtr5[8] = uintPtr2;
              uintPtr5[9] = intValue6;
              uintPtr5[10] = intValue1;
            }
            if (*(uint16_t *)(intValue6 + 0xe) == 0xffff) break;
            intValue6 = intValue6 + 0x1c + (uint32_t)*(uint16_t *)(intValue6 + 0xe);
          }
        }
      }
    }
  }
  return;

}
