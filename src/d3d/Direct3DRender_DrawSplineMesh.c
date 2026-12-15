/*
 * Project I.G.I. (2000) - decompiled function 0049C850
 *
 * Name      : Direct3DRender_DrawSplineMesh
 * Module    : d3d
 * Signature : uint32_t Direct3DRender_DrawSplineMesh(int32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 0.714, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3DRender_DrawSplineMesh(int32_t *arg1)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  int32_t unaffEBX;
  int32_t iVal6;
  int32_t unaffESI;
  uint32_t * uPtr7;
  uint32_t * uPtr8;
  uint8_t * uPtr9;
  uint8_t stackArr_8c [8];
  float stackF_84;
  float stackF_80;
  float stackF_7c;
  int32_t stackI_78;
  float afStack_74 [5];
  uint32_t stackU_60;
  uint32_t stackU_5c;
  uint32_t stackU_58;
  float stackF_54;
  float stackF_50;
  uint8_t stackArr_40 [64];

  iVal1 = *arg1;
  iVal6 = *(int32_t *)(iVal1 + 0x6c);
  if (iVal6 != 0) {
    iVal4 = Mesh3D_ExcludeSpline(iVal1,stackArr_8c);
    if (iVal4 == 0) {
      iVal4 = Render_DrawRigidMesh(iVal1);
      if (iVal4 != -1) {
        iVal6 = *(int32_t *)(*(int32_t *)(*(int32_t *)(iVal6 + iVal4 * 4) + 0xc) + 0xc);
        stackF_84 = globalData_00bcabec *
                    (float)((long double)*(double *)(iVal1 + 0x20) - (long double)_globalData_00bcab08);
        stackF_50 = 0.0;
        stackF_80 = globalData_00bcabec *
                    (float)((long double)*(double *)(iVal1 + 0x28) - (long double)_globalData_00bcab10);
        stackF_7c = (float)((long double)globalData_00bcabec *
                           ((long double)*(double *)(iVal1 + 0x30) - (long double)_globalData_00bcab18));
        afStack_74[0] = globalData_00bcabec;
        afStack_74[1] = 0.0;
        afStack_74[2] = 0.0;
        afStack_74[3] = 0.0;
        afStack_74[4] = globalData_00bcabec;
        stackU_60 = 0;
        stackU_5c = 0;
        stackU_58 = 0;
        stackF_54 = globalData_00bcabec;
        stackI_78 = iVal6;
        Direct3D_MakeMatrix(stackArr_40,afStack_74,&stackF_84);
        uPtr9 = stackArr_40;
        (**(CodePointer **)(*globalData_005ca114 + 0x2c))(globalData_005ca114,1,uPtr9);
        if (*(int32_t *)(iVal6 + 0x20) == 0) {
          uPtr2 = *(uint32_t **)(iVal6 + 0x24);
          iVal6 = uPtr2[5];
          Direct3DRender_FillSplineVB(uPtr2,iVal1);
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
          iVal4 = globalData_00bcade0;
          if (unaffEBX == 0) {
            iVal4 = globalData_00bcacec;
          }
          if (*(int32_t *)(globalData_00bcadc4 + 4) != iVal4) {
            iVal4 = globalData_00bcacec;
            if (unaffEBX != 0) {
              iVal4 = globalData_00bcade0;
            }
            *(int32_t *)(globalData_00bcadc4 + 4) = iVal4;
            iVal4 = globalData_00bcade0;
            if (unaffEBX == 0) {
              iVal4 = globalData_00bcacec;
            }
            (**(CodePointer **)(globalData_00bcadc4 + 0x14 + iVal4 * 4))(0);
          }
          while( true ) {
            if (*(int16_t *)(iVal6 + 0x16) == 0) {
              Direct3DRender_SetObjectFog(iVal1,stackF_84);
              if (*(uint16_t *)(iVal6 + 0x10) == 0xffff) {
                iVal4 = 1;
                (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,3);
                (**(CodePointer **)(*globalData_005ca114 + 0x8c))(globalData_005ca114,0,0);
                (**(CodePointer **)(*globalData_005ca114 + 0x80))
                          (globalData_005ca114,*uPtr2,globalData_00bcad90,(uint32_t)*(uint16_t *)(iVal6 + 0x12) + iVal4
                           ,*(uint16_t *)(iVal6 + 0x14),iVal6 + 0x1c,*(uint16_t *)(iVal6 + 0xc),
                           0);
                (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,4);
              }
              else {
                (**(CodePointer **)(*globalData_005ca114 + 0x8c))
                          (globalData_005ca114,0,
                           *(uint32_t *)
                            (*(int32_t *)(*(int32_t *)(unaffESI + 0x10) +
                                     (uint32_t)*(uint16_t *)(iVal6 + 0x10) * 4) + 0x20));
                (**(CodePointer **)(*globalData_005ca114 + 0x80))
                          (globalData_005ca114,*uPtr2,globalData_00bcad90,uPtr9 + *(uint16_t *)(iVal6 + 0x12),
                           *(uint16_t *)(iVal6 + 0x14),iVal6 + 0x1c,*(uint16_t *)(iVal6 + 0xc),0
                          );
              }
            }
            else {
              stackF_50 = (float)((long double)globalData_00bcaaf8 *
                                  ((long double)*(double *)(iVal1 + 0x20) - (long double)_globalData_00bcab08) +
                                 (long double)globalData_00bcaafc *
                                 ((long double)*(double *)(iVal1 + 0x28) - (long double)_globalData_00bcab10) +
                                 (long double)globalData_00bcab00 *
                                 ((long double)*(double *)(iVal1 + 0x30) - (long double)_globalData_00bcab18));
              uPtr5 = (uint32_t *)(uintptr_t)(int64_t)(SortRender_Add(Direct3DRender_DrawSortedFaceGroup_Spline,0x30,stackF_50));
              uPtr7 = (uint32_t *)(iVal1 + 0x20);
              uPtr8 = uPtr5;
              for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
                *uPtr8 = *uPtr7;
                uPtr7 = uPtr7 + 1;
                uPtr8 = uPtr8 + 1;
              }
              uVal3 = *(uint32_t *)(iVal1 + 0xd8);
              uPtr5[7] = unaffESI;
              uPtr5[6] = uVal3;
              uPtr5[8] = uPtr2;
              uPtr5[9] = iVal6;
              uPtr5[10] = iVal1;
            }
            if (*(uint16_t *)(iVal6 + 0xe) == 0xffff) break;
            iVal6 = iVal6 + 0x1c + (uint32_t)*(uint16_t *)(iVal6 + 0xe);
          }
        }
      }
    }
  }
  return;
}
