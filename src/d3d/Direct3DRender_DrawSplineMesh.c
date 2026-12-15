/*
 * Project I.G.I. (2000) - decompiled function 0049C850
 *
 * Name      : Direct3DRender_DrawSplineMesh
 * Module    : d3d
 * Signature : void Direct3DRender_DrawSplineMesh(int32_t *parameter1)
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

void Direct3DRender_DrawSplineMesh(int32_t *parameter1)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  int32_t unaffectedRegister;
  int32_t integerValue6;
  int32_t unaffectedRegister;
  uint32_t *unsignedPointer7;
  uint32_t *unsignedPointer8;
  uint8_t *unsignedPointer9;
  uint8_t stackArray_8c [8];
  float stackFloatValue_84;
  float stackFloatValue_80;
  float stackFloatValue_7c;
  int32_t stackIntegerValue_78;
  float afStack_74 [5];
  uint32_t stackUnsignedValue_60;
  uint32_t stackUnsignedValue_5c;
  uint32_t stackUnsignedValue_58;
  float stackFloatValue_54;
  float stackFloatValue_50;
  uint8_t stackArray_40 [64];

  integerValue1 = *parameter1;
  integerValue6 = *(int32_t *)(integerValue1 + 0x6c);
  if (integerValue6 != 0) {
    integerValue4 = Mesh3D_ExcludeSpline(integerValue1,stackArray_8c);
    if (integerValue4 == 0) {
      integerValue4 = Render_DrawRigidMesh(integerValue1);
      if (integerValue4 != -1) {
        integerValue6 = *(int32_t *)(*(int32_t *)(*(int32_t *)(integerValue6 + integerValue4 * 4) + 0xc) + 0xc);
        stackFloatValue_84 = globalData_00bcabec *
                    (float)((long double)*(double *)(integerValue1 + 0x20) - (long double)_globalData_00bcab08);
        stackFloatValue_50 = 0.0;
        stackFloatValue_80 = globalData_00bcabec *
                    (float)((long double)*(double *)(integerValue1 + 0x28) - (long double)_globalData_00bcab10);
        stackFloatValue_7c = (float)((long double)globalData_00bcabec *
                           ((long double)*(double *)(integerValue1 + 0x30) - (long double)_globalData_00bcab18));
        afStack_74[0] = globalData_00bcabec;
        afStack_74[1] = 0.0;
        afStack_74[2] = 0.0;
        afStack_74[3] = 0.0;
        afStack_74[4] = globalData_00bcabec;
        stackUnsignedValue_60 = 0;
        stackUnsignedValue_5c = 0;
        stackUnsignedValue_58 = 0;
        stackFloatValue_54 = globalData_00bcabec;
        stackIntegerValue_78 = integerValue6;
        Direct3D_MakeMatrix(stackArray_40,afStack_74,&stackFloatValue_84);
        unsignedPointer9 = stackArray_40;
        (**(CodePointer **)(*globalData_005ca114 + 0x2c))(globalData_005ca114,1,unsignedPointer9);
        if (*(int32_t *)(integerValue6 + 0x20) == 0) {
          unsignedPointer2 = *(uint32_t **)(integerValue6 + 0x24);
          integerValue6 = unsignedPointer2[5];
          Direct3DRender_FillSplineVB(unsignedPointer2,integerValue1);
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
          integerValue4 = globalData_00bcade0;
          if (unaffectedRegister == 0) {
            integerValue4 = globalData_00bcacec;
          }
          if (*(int32_t *)(globalData_00bcadc4 + 4) != integerValue4) {
            integerValue4 = globalData_00bcacec;
            if (unaffectedRegister != 0) {
              integerValue4 = globalData_00bcade0;
            }
            *(int32_t *)(globalData_00bcadc4 + 4) = integerValue4;
            integerValue4 = globalData_00bcade0;
            if (unaffectedRegister == 0) {
              integerValue4 = globalData_00bcacec;
            }
            (**(CodePointer **)(globalData_00bcadc4 + 0x14 + integerValue4 * 4))(0);
          }
          while( true ) {
            if (*(int16_t *)(integerValue6 + 0x16) == 0) {
              Direct3DRender_SetObjectFog(integerValue1,stackFloatValue_84);
              if (*(uint16_t *)(integerValue6 + 0x10) == 0xffff) {
                integerValue4 = 1;
                (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,3);
                (**(CodePointer **)(*globalData_005ca114 + 0x8c))(globalData_005ca114,0,0);
                (**(CodePointer **)(*globalData_005ca114 + 0x80))
                          (globalData_005ca114,*unsignedPointer2,globalData_00bcad90,(uint32_t)*(uint16_t *)(integerValue6 + 0x12) + integerValue4
                           ,*(uint16_t *)(integerValue6 + 0x14),integerValue6 + 0x1c,*(uint16_t *)(integerValue6 + 0xc),
                           0);
                (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,4);
              }
              else {
                (**(CodePointer **)(*globalData_005ca114 + 0x8c))
                          (globalData_005ca114,0,
                           *(uint32_t *)
                            (*(int32_t *)(*(int32_t *)(unaffectedRegister + 0x10) +
                                     (uint32_t)*(uint16_t *)(integerValue6 + 0x10) * 4) + 0x20));
                (**(CodePointer **)(*globalData_005ca114 + 0x80))
                          (globalData_005ca114,*unsignedPointer2,globalData_00bcad90,unsignedPointer9 + *(uint16_t *)(integerValue6 + 0x12),
                           *(uint16_t *)(integerValue6 + 0x14),integerValue6 + 0x1c,*(uint16_t *)(integerValue6 + 0xc),0
                          );
              }
            }
            else {
              stackFloatValue_50 = (float)((long double)globalData_00bcaaf8 *
                                  ((long double)*(double *)(integerValue1 + 0x20) - (long double)_globalData_00bcab08) +
                                 (long double)globalData_00bcaafc *
                                 ((long double)*(double *)(integerValue1 + 0x28) - (long double)_globalData_00bcab10) +
                                 (long double)globalData_00bcab00 *
                                 ((long double)*(double *)(integerValue1 + 0x30) - (long double)_globalData_00bcab18));
              unsignedPointer5 = (uint32_t *)
                       SortRender_Add(Direct3DRender_DrawSortedFaceGroup_Spline,0x30,stackFloatValue_50);
              unsignedPointer7 = (uint32_t *)(integerValue1 + 0x20);
              unsignedPointer8 = unsignedPointer5;
              for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
                *unsignedPointer8 = *unsignedPointer7;
                unsignedPointer7 = unsignedPointer7 + 1;
                unsignedPointer8 = unsignedPointer8 + 1;
              }
              unsignedValue3 = *(uint32_t *)(integerValue1 + 0xd8);
              unsignedPointer5[7] = unaffectedRegister;
              unsignedPointer5[6] = unsignedValue3;
              unsignedPointer5[8] = unsignedPointer2;
              unsignedPointer5[9] = integerValue6;
              unsignedPointer5[10] = integerValue1;
            }
            if (*(uint16_t *)(integerValue6 + 0xe) == 0xffff) break;
            integerValue6 = integerValue6 + 0x1c + (uint32_t)*(uint16_t *)(integerValue6 + 0xe);
          }
        }
      }
    }
  }
  return;
}
