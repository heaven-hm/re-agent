/*
 * Project I.G.I. (2000) - decompiled function 0049DF60
 *
 * Name      : DisplayRender_Processmodelsnotconvert
 * Module    : displayrender
 * Signature : void DisplayRender_Processmodelsnotconvert(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "displayrender.h"

void DisplayRender_Processmodelsnotconvert(int32_t *parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  uint32_t *unsignedPointer8;
  int32_t integerValue9;
  int32_t unaffectedRegister;
  int32_t unaffectedRegister;
  float *floatPointer10;
  uint32_t *unsignedPointer11;
  uint32_t *unsignedPointer12;
  float *floatPointer13;
  uint32_t unsignedValue14;
  long double floatValue15;
  uint32_t unsignedValue16;
  uint8_t *unsignedPointer17;
  uint32_t unsignedValue18;
  int32_t stackIntegerValue_228;
  int32_t stackIntegerValue_21c;
  float *stackFloatPointer_218;
  uint8_t stackArray_208 [4];
  float stackFloatValue_204;
  float stackFloatValue_200;
  float stackFloatValue_1fc;
  float afStack_1f8 [4];
  float stackFloatValue_1e8;
  float stackFloatValue_1e4;
  float stackFloatValue_1e0;
  float stackFloatValue_1dc;
  float stackFloatValue_1d8;
  float stackFloatValue_1d4;
  float stackFloatValue_1b8;
  float stackFloatValue_1b4;
  float stackFloatValue_1b0;
  int32_t stackIntegerValue_1ac;
  float stackFloatValue_1a0;
  uint32_t stackArray_190 [16];
  float stackFloatValue_150;
  float stackFloatValue_14c;
  float stackFloatValue_148;
  float stackFloatValue_144;
  uint32_t stackUnsignedValue_130;
  uint8_t stackArray_e8 [52];
  uint8_t stackArray_b4 [12];
  uint32_t stackArray_a8 [42];

  integerValue1 = *parameter1;
  integerValue9 = *(int32_t *)(integerValue1 + 0x6c);
  if (integerValue9 == 0) {
    return;
  }
  if (*(int16_t *)(integerValue9 + 0x3c) == 0) {
    Error_Show(string_model_s_not_converted_00543d34,integerValue9 + 0x14);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  integerValue6 = Render_DrawSplineMesh(integerValue1,stackArray_208);
  if (integerValue6 != 0) {
    return;
  }
  stackIntegerValue_228 = ModelObj_GetLOD(integerValue1);
  if (*(int32_t *)(integerValue1 + 0xec) == 0) {
    stackIntegerValue_228 = 0;
  }
  else if (stackIntegerValue_228 == -1) {
    return;
  }
  integerValue9 = *(int32_t *)(integerValue9 + stackIntegerValue_228 * 4);
  if (*(int32_t *)(*(int32_t *)(*(int32_t *)(integerValue9 + 0xc) + 0xc) + 0x24) == 0) {
    return;
  }
  ModelLod_ApplyTexAnims(integerValue9);
  if (*(int32_t *)(integerValue1 + 0xec) == 0) {
    unsignedPointer11 = &globalData_00bcaae0;
    unsignedPointer12 = stackArray_a8;
    for (integerValue9 = 0x2a; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *unsignedPointer12 = *unsignedPointer11;
      unsignedPointer11 = unsignedPointer11 + 1;
      unsignedPointer12 = unsignedPointer12 + 1;
    }
    unsignedPointer11 = stackArray_a8;
    unsignedPointer12 = stackArray_190;
    for (integerValue9 = 0x2a; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *unsignedPointer12 = *unsignedPointer11;
      unsignedPointer11 = unsignedPointer11 + 1;
      unsignedPointer12 = unsignedPointer12 + 1;
    }
    stackFloatValue_150 = (float)(&globalData_00b81700)[*(int32_t *)(integerValue1 + 0xec)];
    floatValue3 = _globalData_00bcabc4 * (float)(&globalData_00b81700)[*(int32_t *)(integerValue1 + 0xec)];
    floatValue15 = (long double)Display_GetAspect();
    stackFloatValue_14c = (float)((long double)floatValue3 / (floatValue15 * (long double)_globalData_00bcabc0));
    stackFloatValue_148 = _globalData_00bcabc8 / stackFloatValue_150;
    floatValue15 = (long double)Display_GetAspect();
    stackUnsignedValue_130 = 0;
    stackFloatValue_144 = (float)(floatValue15 * (long double)stackFloatValue_148);
    Transcontext_SetActiveTransContext(stackArray_190);
  }
  stackFloatValue_204 = globalData_00bcabec * (float)((long double)*(double *)(integerValue1 + 0x20) - (long double)_globalData_00bcab08);
  stackFloatValue_200 = globalData_00bcabec * (float)((long double)*(double *)(integerValue1 + 0x28) - (long double)_globalData_00bcab10);
  stackFloatValue_1fc = (float)((long double)globalData_00bcabec *
                      ((long double)*(double *)(integerValue1 + 0x30) - (long double)_globalData_00bcab18));
  floatPointer10 = (float *)(integerValue1 + 0x70);
  floatPointer13 = afStack_1f8;
  for (integerValue9 = 10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *floatPointer13 = *floatPointer10;
    floatPointer10 = floatPointer10 + 1;
    floatPointer13 = floatPointer13 + 1;
  }
  floatValue3 = globalData_00bcabec * *(float *)(integerValue1 + 0x98);
  floatValue4 = globalData_00bcabec * *(float *)(integerValue1 + 0x9c);
  floatValue5 = globalData_00bcabec * *(float *)(integerValue1 + 0xa0);
  afStack_1f8[0] = afStack_1f8[0] * floatValue3;
  afStack_1f8[1] = afStack_1f8[1] * floatValue4;
  afStack_1f8[2] = afStack_1f8[2] * floatValue5;
  afStack_1f8[3] = afStack_1f8[3] * floatValue3;
  stackFloatValue_1e8 = stackFloatValue_1e8 * floatValue4;
  stackFloatValue_1e4 = stackFloatValue_1e4 * floatValue5;
  stackFloatValue_1e0 = stackFloatValue_1e0 * floatValue3;
  stackFloatValue_1dc = stackFloatValue_1dc * floatValue4;
  stackFloatValue_1d8 = stackFloatValue_1d8 * floatValue5;
  Direct3D_MakeMatrix(stackArray_e8,afStack_1f8,&stackFloatValue_204);
  unsignedPointer17 = stackArray_e8;
  unsignedValue16 = 1;
  (**(CodePointer **)(*globalData_005ca114 + 0x2c))(globalData_005ca114,1,unsignedPointer17);
  stackFloatValue_1b8 = globalData_00bcaaf8 * *(float *)(integerValue1 + 0x70) +
               globalData_00bcaafc * *(float *)(integerValue1 + 0x7c) + globalData_00bcab00 * *(float *)(integerValue1 + 0x88);
  stackIntegerValue_1ac = *(int32_t *)(integerValue1 + 0x94) + 1 + globalData_00bcab04;
  stackFloatValue_1b4 = globalData_00bcaaf8 * *(float *)(integerValue1 + 0x74) +
               globalData_00bcaafc * *(float *)(integerValue1 + 0x80) + globalData_00bcab00 * *(float *)(integerValue1 + 0x8c);
  stackFloatValue_1b0 = globalData_00bcaaf8 * *(float *)(integerValue1 + 0x78) +
               globalData_00bcaafc * *(float *)(integerValue1 + 0x84) + globalData_00bcab00 * *(float *)(integerValue1 + 0x90);
  stackFloatValue_1d4 = (float)(((long double)*(double *)(integerValue1 + 0x20) - (long double)_globalData_00bcab08) *
                       (long double)globalData_00bcaaf8 +
                      ((long double)*(double *)(integerValue1 + 0x28) - (long double)_globalData_00bcab10) *
                      (long double)globalData_00bcaafc +
                      ((long double)*(double *)(integerValue1 + 0x30) - (long double)_globalData_00bcab18) *
                      (long double)globalData_00bcab00);
  if (*(int32_t *)(stackIntegerValue_21c + 0x20) == 0) {
    unsignedPointer11 = *(uint32_t **)(stackIntegerValue_21c + 0x24);
    stackFloatPointer_218 = (float *)unsignedPointer11[5];
    unsignedPointer12 = unsignedPointer11;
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
    integerValue9 = globalData_00bcade0;
    if (floatValue5 == 0.0) {
      integerValue9 = globalData_00bcacec;
    }
    if (*(int32_t *)(globalData_00bcadc4 + 4) != integerValue9) {
      integerValue9 = globalData_00bcacec;
      if (floatValue5 != 0.0) {
        integerValue9 = globalData_00bcade0;
      }
      *(int32_t *)(globalData_00bcadc4 + 4) = integerValue9;
      integerValue9 = globalData_00bcade0;
      if (floatValue5 == 0.0) {
        integerValue9 = globalData_00bcacec;
      }
      (**(CodePointer **)(globalData_00bcadc4 + 0x14 + integerValue9 * 4))(0);
    }
    if (stackFloatPointer_218 != (float *)0x0) {
      while( true ) {
        if (*(int16_t *)((int32_t)stackFloatPointer_218 + 0x16) == 0) {
          Direct3DRender_SetObjectFog(integerValue1,stackIntegerValue_21c);
          if (*(uint16_t *)(stackFloatPointer_218 + 4) == 0xffff) {
            integerValue9 = 1;
            (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,3);
            (**(CodePointer **)(*globalData_005ca114 + 0x8c))(globalData_005ca114,0,0);
            (**(CodePointer **)(*globalData_005ca114 + 0x80))
                      (globalData_005ca114,*unsignedPointer11,*(uint32_t *)unsignedPointer11[10],
                       (uint32_t)*(uint16_t *)((int32_t)stackFloatPointer_218 + 0x12) + integerValue9,
                       *(uint16_t *)(stackFloatPointer_218 + 5),stackFloatPointer_218 + 7,
                       *(uint16_t *)(stackFloatPointer_218 + 3),0);
            (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,4);
          }
          else {
            (**(CodePointer **)(*globalData_005ca114 + 0x8c))
                      (globalData_005ca114,0,
                       *(uint32_t *)
                        (*(int32_t *)(*(int32_t *)(unaffectedRegister + 0x10) +
                                 (uint32_t)*(uint16_t *)(stackFloatPointer_218 + 4) * 4) + 0x20));
            (**(CodePointer **)(*globalData_005ca114 + 0x80))
                      (globalData_005ca114,*unsignedPointer11,*(uint32_t *)unsignedPointer11[10],
                       unsignedPointer17 + *(uint16_t *)((int32_t)stackFloatPointer_218 + 0x12),
                       *(uint16_t *)(stackFloatPointer_218 + 5),stackFloatPointer_218 + 7,
                       *(uint16_t *)(stackFloatPointer_218 + 3),0);
          }
        }
        else {
          stackFloatValue_1a0 = *stackFloatPointer_218 * stackFloatValue_1b8 +
                       stackFloatPointer_218[1] * stackFloatValue_1b4 + stackFloatPointer_218[2] * stackFloatValue_1b0;
          integerValue9 = ModelLod_GetTexAnimStateSize(unaffectedRegister);
          unsignedPointer7 = (uint32_t *)
                   SortRender_Add(Direct3DRender_DrawSortedFaceGroup_Rigid,integerValue9 + 0x68,
                                  stackFloatValue_1a0 + stackFloatValue_1d4);
          if (integerValue9 == 0) {
            unsignedPointer8 = (uint32_t *)0x0;
          }
          else {
            unsignedPointer8 = unsignedPointer7 + 0x1a;
          }
          unsignedPointer7[0x18] = unsignedPointer8;
          unsignedPointer11 = unsignedPointer12;
          ModelLod_SaveTexAnimState(unaffectedRegister,unsignedPointer8);
          unsignedPointer12 = (uint32_t *)(integerValue1 + 0x20);
          unsignedPointer8 = unsignedPointer7;
          for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
            *unsignedPointer8 = *unsignedPointer12;
            unsignedPointer12 = unsignedPointer12 + 1;
            unsignedPointer8 = unsignedPointer8 + 1;
          }
          unsignedPointer12 = (uint32_t *)(integerValue1 + 0x70);
          unsignedPointer8 = unsignedPointer7 + 6;
          for (integerValue9 = 10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
            *unsignedPointer8 = *unsignedPointer12;
            unsignedPointer12 = unsignedPointer12 + 1;
            unsignedPointer8 = unsignedPointer8 + 1;
          }
          unsignedPointer7[0x10] = *(uint32_t *)(integerValue1 + 0x98);
          unsignedPointer7[0x11] = *(uint32_t *)(integerValue1 + 0x9c);
          unsignedPointer7[0x12] = *(uint32_t *)(integerValue1 + 0xa0);
          unsignedPointer7[0x13] = *(uint32_t *)(integerValue1 + 0xd8);
          unsignedPointer7[0x14] = unaffectedRegister;
          unsignedPointer7[0x15] = unsignedPointer11;
          unsignedPointer7[0x16] = stackFloatPointer_218;
          unsignedPointer7[0x17] = *(uint32_t *)(integerValue1 + 0xec);
          unsignedPointer12 = unsignedPointer11;
        }
        if (*(uint16_t *)((int32_t)stackFloatPointer_218 + 0xe) == 0xffff) break;
        stackFloatPointer_218 = (float *)((int32_t)stackFloatPointer_218 + *(uint16_t *)((int32_t)stackFloatPointer_218 + 0xe) + 0x1c);
      }
    }
  }
  else if (*(int32_t *)(stackIntegerValue_21c + 0x20) == 3) {
    if (*(int32_t *)(integerValue1 + 0xdc) != 0) {
      integerValue9 = *(int32_t *)(unaffectedRegister * 0x24 + *(int32_t *)(integerValue1 + 0xdc));
      if (integerValue9 != 0) {
        unsignedPointer11 = *(uint32_t **)(stackIntegerValue_21c + 0x24);
        floatPointer10 = (float *)unsignedPointer11[7];
        unsignedValue16 = Mesh3D_GetEvent4();
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue16 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])
                  (integerValue1,0);
        Direct3DRender_UploadLightmapMesh(unsignedPointer11,unaffectedRegister * 0x24 + *(int32_t *)(integerValue1 + 0xdc));
        if (*(int32_t *)(globalData_00bcade8 + 4) != globalData_00723504) {
          *(int32_t *)(globalData_00bcade8 + 4) = globalData_00723504;
          (**(CodePointer **)(globalData_00bcade8 + 0x14 + globalData_00723504 * 4))(0);
        }
        if (*(int32_t *)(globalData_00bcad7c + 4) != globalData_007ac09c) {
          *(int32_t *)(globalData_00bcad7c + 4) = globalData_007ac09c;
          (**(CodePointer **)(globalData_00bcad7c + 0x14 + globalData_007ac09c * 4))(0);
        }
        if (*(int32_t *)(globalData_00bcadac + 4) != globalData_007addd4) {
          *(int32_t *)(globalData_00bcadac + 4) = globalData_007addd4;
          (**(CodePointer **)(globalData_00bcadac + 0x14 + globalData_007addd4 * 4))(0);
        }
        integerValue6 = globalData_00bcade0;
        if (floatValue5 == 0.0) {
          integerValue6 = globalData_00bcacec;
        }
        if (*(int32_t *)(globalData_00bcadc4 + 4) != integerValue6) {
          integerValue6 = globalData_00bcacec;
          if (floatValue5 != 0.0) {
            integerValue6 = globalData_00bcade0;
          }
          *(int32_t *)(globalData_00bcadc4 + 4) = integerValue6;
          integerValue6 = globalData_00bcade0;
          if (floatValue5 == 0.0) {
            integerValue6 = globalData_00bcacec;
          }
          (**(CodePointer **)(globalData_00bcadc4 + 0x14 + integerValue6 * 4))(0);
        }
        while( true ) {
          if (*(int16_t *)(floatPointer10 + 4) != -1) {
            if (*(int16_t *)(floatPointer10 + 6) == 0) {
              Direct3DRender_SetObjectFog(integerValue1,stackIntegerValue_21c);
              integerValue6 = integerValue9 + (uint32_t)*(uint16_t *)((int32_t)floatPointer10 + 0x12) * 0x2c;
              (**(CodePointer **)(*globalData_005ca114 + 0x8c))
                        (globalData_005ca114,0,
                         *(uint32_t *)
                          (*(int32_t *)(*(int32_t *)(unaffectedRegister + 0x10) + (uint32_t)*(uint16_t *)(floatPointer10 + 4) * 4)
                          + 0x20));
              (**(CodePointer **)(*globalData_005ca114 + 0x8c))(globalData_005ca114,1,*(uint32_t *)(integerValue6 + 0x5c));
              (**(CodePointer **)(*globalData_005ca114 + 0x80))
                        (globalData_005ca114,*unsignedPointer11,*(uint32_t *)unsignedPointer11[0xc],
                         (uint32_t)*(uint16_t *)(floatPointer10 + 5) + (int32_t)unsignedPointer11,
                         *(uint16_t *)((int32_t)floatPointer10 + 0x16),floatPointer10 + 8,
                         *(uint16_t *)(floatPointer10 + 3),0);
            }
            else {
              unsignedPointer8 = (uint32_t *)
                       SortRender_Add(Direct3DRender_DrawSortedFaceGroup_Lightmap,0x68,
                                      *floatPointer10 * stackFloatValue_1b8 +
                                      floatPointer10[1] * stackFloatValue_1b4 + floatPointer10[2] * stackFloatValue_1b0 + stackFloatValue_1d4
                                     );
              unsignedPointer12 = (uint32_t *)(integerValue1 + 0x20);
              unsignedPointer7 = unsignedPointer8;
              for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
                *unsignedPointer7 = *unsignedPointer12;
                unsignedPointer12 = unsignedPointer12 + 1;
                unsignedPointer7 = unsignedPointer7 + 1;
              }
              unsignedPointer12 = (uint32_t *)(integerValue1 + 0x70);
              unsignedPointer7 = unsignedPointer8 + 6;
              for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
                *unsignedPointer7 = *unsignedPointer12;
                unsignedPointer12 = unsignedPointer12 + 1;
                unsignedPointer7 = unsignedPointer7 + 1;
              }
              unsignedPointer8[0x10] = *(uint32_t *)(integerValue1 + 0x98);
              unsignedPointer8[0x11] = *(uint32_t *)(integerValue1 + 0x9c);
              unsignedPointer8[0x12] = *(uint32_t *)(integerValue1 + 0xa0);
              unsignedPointer8[0x13] = *(uint32_t *)(integerValue1 + 0xd8);
              unsignedPointer8[0x14] = unaffectedRegister;
              unsignedPointer8[0x15] = unsignedPointer11;
              unsignedPointer8[0x16] = floatPointer10;
              unsignedPointer8[0x17] = *(uint32_t *)(integerValue1 + 0xec);
              unsignedPointer8[0x18] = integerValue9;
            }
          }
          if (*(uint16_t *)((int32_t)floatPointer10 + 0xe) == 0xffff) break;
          floatPointer10 = (float *)(*(uint16_t *)((int32_t)floatPointer10 + 0xe) + 0x20 + (int32_t)floatPointer10);
        }
        goto label_0049eb17;
      }
    }
    unsignedPointer11 = *(uint32_t **)(stackIntegerValue_21c + 0x24);
    unsignedValue14 = (uint32_t)*(uint16_t *)(unsignedPointer11 + 0xb);
    floatPointer10 = (float *)unsignedPointer11[7];
    unsignedValue18 = unsignedValue14;
    Direct3DRender_UploadLightmapMesh(unsignedPointer11,0);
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
    integerValue9 = globalData_00bcade0;
    if (floatValue5 == 0.0) {
      integerValue9 = globalData_00bcacec;
    }
    if (*(int32_t *)(globalData_00bcadc4 + 4) != integerValue9) {
      integerValue9 = globalData_00bcade0;
      if (floatValue5 == 0.0) {
        integerValue9 = globalData_00bcacec;
      }
      *(int32_t *)(globalData_00bcadc4 + 4) = integerValue9;
      integerValue9 = globalData_00bcade0;
      if (floatValue5 == 0.0) {
        integerValue9 = globalData_00bcacec;
      }
      (**(CodePointer **)(globalData_00bcadc4 + 0x14 + integerValue9 * 4))(0);
    }
    if (floatPointer10 != (float *)0x0) {
      while( true ) {
        if (*(int16_t *)(floatPointer10 + 6) == 0) {
          Direct3DRender_SetObjectFog(integerValue1,stackIntegerValue_21c);
          if (*(uint16_t *)(floatPointer10 + 4) == 0xffff) {
            (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,3);
            (**(CodePointer **)(*globalData_005ca114 + 0x8c))(globalData_005ca114,0,0);
            (**(CodePointer **)(*globalData_005ca114 + 0x80))
                      (globalData_005ca114,*unsignedPointer11,*(uint32_t *)unsignedPointer11[0xc],
                       *(uint16_t *)(floatPointer10 + 5) + unsignedValue14,*(uint16_t *)((int32_t)floatPointer10 + 0x16),
                       floatPointer10 + 8,*(uint16_t *)(floatPointer10 + 3),0);
            (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,4);
          }
          else {
            unsignedValue14 = unsignedValue16;
            (**(CodePointer **)(*globalData_005ca114 + 0x8c))
                      (globalData_005ca114,0,
                       *(uint32_t *)
                        (*(int32_t *)(*(int32_t *)(unaffectedRegister + 0x10) + (uint32_t)*(uint16_t *)(floatPointer10 + 4) * 4) +
                        0x20));
            unsignedValue16 = unsignedValue14;
            (**(CodePointer **)(*globalData_005ca114 + 0x80))
                      (globalData_005ca114,*unsignedPointer11,*(uint32_t *)unsignedPointer11[0xc],
                       *(uint16_t *)(floatPointer10 + 5) + unsignedValue14,*(uint16_t *)((int32_t)floatPointer10 + 0x16),
                       floatPointer10 + 8,*(uint16_t *)(floatPointer10 + 3),0);
          }
        }
        else {
          unsignedValue14 = unsignedValue18;
          unsignedPointer8 = (uint32_t *)
                   SortRender_Add(Direct3DRender_DrawSortedFaceGroup_Lightmap,0x68,
                                  *floatPointer10 * stackFloatValue_1b8 +
                                  floatPointer10[1] * stackFloatValue_1b4 + floatPointer10[2] * stackFloatValue_1b0 + stackFloatValue_1d4);
          unsignedPointer12 = (uint32_t *)(integerValue1 + 0x20);
          unsignedPointer7 = unsignedPointer8;
          for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
            *unsignedPointer7 = *unsignedPointer12;
            unsignedPointer12 = unsignedPointer12 + 1;
            unsignedPointer7 = unsignedPointer7 + 1;
          }
          unsignedPointer12 = (uint32_t *)(integerValue1 + 0x70);
          unsignedPointer7 = unsignedPointer8 + 6;
          for (integerValue9 = 10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
            *unsignedPointer7 = *unsignedPointer12;
            unsignedPointer12 = unsignedPointer12 + 1;
            unsignedPointer7 = unsignedPointer7 + 1;
          }
          unsignedPointer8[0x10] = *(uint32_t *)(integerValue1 + 0x98);
          unsignedPointer8[0x11] = *(uint32_t *)(integerValue1 + 0x9c);
          unsignedPointer8[0x12] = *(uint32_t *)(integerValue1 + 0xa0);
          unsignedPointer8[0x13] = *(uint32_t *)(integerValue1 + 0xd8);
          unsignedPointer8[0x14] = unaffectedRegister;
          unsignedPointer8[0x15] = unsignedPointer11;
          unsignedPointer8[0x16] = floatPointer10;
          unsignedValue2 = *(uint32_t *)(integerValue1 + 0xec);
          unsignedPointer8[0x18] = 0;
          unsignedPointer8[0x17] = unsignedValue2;
          unsignedValue18 = unsignedValue14;
        }
        if (*(uint16_t *)((int32_t)floatPointer10 + 0xe) == 0xffff) break;
        floatPointer10 = (float *)(*(uint16_t *)((int32_t)floatPointer10 + 0xe) + 0x20 + (int32_t)floatPointer10);
      }
    }
  }
label_0049eb17:
  if (*(int32_t *)(integerValue1 + 0xec) == 0) {
    Transcontext_SetActiveTransContext(stackArray_b4);
  }
  ModelLod_RestoreTexAnims(unaffectedRegister);
  return;
}
