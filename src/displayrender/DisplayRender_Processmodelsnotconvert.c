/*
 * Project I.G.I. (2000) - decompiled function 0049DF60
 *
 * Name      : DisplayRender_Processmodelsnotconvert
 * Module    : displayrender
 * Signature : uint32_t DisplayRender_Processmodelsnotconvert(int32_t *arg1)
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

uint32_t DisplayRender_Processmodelsnotconvert(int32_t *arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  uint32_t * uPtr8;
  int32_t iVal9;
  int32_t unaffEBX;
  int32_t unaffEBP;
  float * fPtr10;
  uint32_t * uPtr11;
  uint32_t * uPtr12;
  float * fPtr13;
  uint32_t uVal14;
  long double fVal15;
  uint32_t uVal16;
  uint8_t * uPtr17;
  uint32_t uVal18;
  int32_t stackI_228;
  int32_t stackI_21c;
  float * stackFPtr_218;
  uint8_t stackArr_208 [4];
  float stackF_204;
  float stackF_200;
  float stackF_1fc;
  float afStack_1f8 [4];
  float stackF_1e8;
  float stackF_1e4;
  float stackF_1e0;
  float stackF_1dc;
  float stackF_1d8;
  float stackF_1d4;
  float stackF_1b8;
  float stackF_1b4;
  float stackF_1b0;
  int32_t stackI_1ac;
  float stackF_1a0;
  uint32_t stackArr_190 [16];
  float stackF_150;
  float stackF_14c;
  float stackF_148;
  float stackF_144;
  uint32_t stackU_130;
  uint8_t stackArr_e8 [52];
  uint8_t stackArr_b4 [12];
  uint32_t stackArr_a8 [42];

  iVal1 = *arg1;
  iVal9 = *(int32_t *)(iVal1 + 0x6c);
  if (iVal9 == 0) {
    return;
  }
  if (*(int16_t *)(iVal9 + 0x3c) == 0) {
    Error_Show(string_model_s_not_converted_00543d34,iVal9 + 0x14);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  iVal6 = Mesh3D_ExcludeRigid(iVal1,stackArr_208);
  if (iVal6 != 0) {
    return;
  }
  stackI_228 = ModelObj_GetLOD(iVal1);
  if (*(int32_t *)(iVal1 + 0xec) == 0) {
    stackI_228 = 0;
  }
  else if (stackI_228 == -1) {
    return;
  }
  iVal9 = *(int32_t *)(iVal9 + stackI_228 * 4);
  if (*(int32_t *)(*(int32_t *)(*(int32_t *)(iVal9 + 0xc) + 0xc) + 0x24) == 0) {
    return;
  }
  ModelLod_ApplyTexAnims(iVal9);
  if (*(int32_t *)(iVal1 + 0xec) == 0) {
    uPtr11 = &globalData_00bcaae0;
    uPtr12 = stackArr_a8;
    for (iVal9 = 0x2a; iVal9 != 0; iVal9 = iVal9 + -1) {
      *uPtr12 = *uPtr11;
      uPtr11 = uPtr11 + 1;
      uPtr12 = uPtr12 + 1;
    }
    uPtr11 = stackArr_a8;
    uPtr12 = stackArr_190;
    for (iVal9 = 0x2a; iVal9 != 0; iVal9 = iVal9 + -1) {
      *uPtr12 = *uPtr11;
      uPtr11 = uPtr11 + 1;
      uPtr12 = uPtr12 + 1;
    }
    stackF_150 = (float)(&globalData_00b81700)[*(int32_t *)(iVal1 + 0xec)];
    fVal3 = _globalData_00bcabc4 * (float)(&globalData_00b81700)[*(int32_t *)(iVal1 + 0xec)];
    fVal15 = (long double)Display_GetAspect();
    stackF_14c = (float)((long double)fVal3 / (fVal15 * (long double)_globalData_00bcabc0));
    stackF_148 = _globalData_00bcabc8 / stackF_150;
    fVal15 = (long double)Display_GetAspect();
    stackU_130 = 0;
    stackF_144 = (float)(fVal15 * (long double)stackF_148);
    TransContext_Select(stackArr_190);
  }
  stackF_204 = globalData_00bcabec * (float)((long double)*(double *)(iVal1 + 0x20) - (long double)_globalData_00bcab08);
  stackF_200 = globalData_00bcabec * (float)((long double)*(double *)(iVal1 + 0x28) - (long double)_globalData_00bcab10);
  stackF_1fc = (float)((long double)globalData_00bcabec *
                      ((long double)*(double *)(iVal1 + 0x30) - (long double)_globalData_00bcab18));
  fPtr10 = (float *)(iVal1 + 0x70);
  fPtr13 = afStack_1f8;
  for (iVal9 = 10; iVal9 != 0; iVal9 = iVal9 + -1) {
    *fPtr13 = *fPtr10;
    fPtr10 = fPtr10 + 1;
    fPtr13 = fPtr13 + 1;
  }
  fVal3 = globalData_00bcabec * *(float *)(iVal1 + 0x98);
  fVal4 = globalData_00bcabec * *(float *)(iVal1 + 0x9c);
  fVal5 = globalData_00bcabec * *(float *)(iVal1 + 0xa0);
  afStack_1f8[0] = afStack_1f8[0] * fVal3;
  afStack_1f8[1] = afStack_1f8[1] * fVal4;
  afStack_1f8[2] = afStack_1f8[2] * fVal5;
  afStack_1f8[3] = afStack_1f8[3] * fVal3;
  stackF_1e8 = stackF_1e8 * fVal4;
  stackF_1e4 = stackF_1e4 * fVal5;
  stackF_1e0 = stackF_1e0 * fVal3;
  stackF_1dc = stackF_1dc * fVal4;
  stackF_1d8 = stackF_1d8 * fVal5;
  Direct3D_MakeMatrix(stackArr_e8,afStack_1f8,&stackF_204);
  uPtr17 = stackArr_e8;
  uVal16 = 1;
  (**(CodePointer **)(*globalData_005ca114 + 0x2c))(globalData_005ca114,1,uPtr17);
  stackF_1b8 = globalData_00bcaaf8 * *(float *)(iVal1 + 0x70) +
               globalData_00bcaafc * *(float *)(iVal1 + 0x7c) + globalData_00bcab00 * *(float *)(iVal1 + 0x88);
  stackI_1ac = *(int32_t *)(iVal1 + 0x94) + 1 + globalData_00bcab04;
  stackF_1b4 = globalData_00bcaaf8 * *(float *)(iVal1 + 0x74) +
               globalData_00bcaafc * *(float *)(iVal1 + 0x80) + globalData_00bcab00 * *(float *)(iVal1 + 0x8c);
  stackF_1b0 = globalData_00bcaaf8 * *(float *)(iVal1 + 0x78) +
               globalData_00bcaafc * *(float *)(iVal1 + 0x84) + globalData_00bcab00 * *(float *)(iVal1 + 0x90);
  stackF_1d4 = (float)(((long double)*(double *)(iVal1 + 0x20) - (long double)_globalData_00bcab08) *
                       (long double)globalData_00bcaaf8 +
                      ((long double)*(double *)(iVal1 + 0x28) - (long double)_globalData_00bcab10) *
                      (long double)globalData_00bcaafc +
                      ((long double)*(double *)(iVal1 + 0x30) - (long double)_globalData_00bcab18) *
                      (long double)globalData_00bcab00);
  if (*(int32_t *)(stackI_21c + 0x20) == 0) {
    uPtr11 = *(uint32_t **)(stackI_21c + 0x24);
    stackFPtr_218 = (float *)uPtr11[5];
    uPtr12 = uPtr11;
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
    iVal9 = globalData_00bcade0;
    if (fVal5 == 0.0) {
      iVal9 = globalData_00bcacec;
    }
    if (*(int32_t *)(globalData_00bcadc4 + 4) != iVal9) {
      iVal9 = globalData_00bcacec;
      if (fVal5 != 0.0) {
        iVal9 = globalData_00bcade0;
      }
      *(int32_t *)(globalData_00bcadc4 + 4) = iVal9;
      iVal9 = globalData_00bcade0;
      if (fVal5 == 0.0) {
        iVal9 = globalData_00bcacec;
      }
      (**(CodePointer **)(globalData_00bcadc4 + 0x14 + iVal9 * 4))(0);
    }
    if (stackFPtr_218 != (float *)0x0) {
      while( true ) {
        if (*(int16_t *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_218 + 0x16)) == 0) {
          Direct3DRender_SetObjectFog(iVal1,stackI_21c);
          if (*(uint16_t *)(stackFPtr_218 + 4) == 0xffff) {
            iVal9 = 1;
            (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,3);
            (**(CodePointer **)(*globalData_005ca114 + 0x8c))(globalData_005ca114,0,0);
            (**(CodePointer **)(*globalData_005ca114 + 0x80))
                      (globalData_005ca114,*uPtr11,*(uint32_t *)uPtr11[10],
                       (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_218 + 0x12)) + iVal9,
                       *(uint16_t *)(stackFPtr_218 + 5),stackFPtr_218 + 7,
                       *(uint16_t *)(stackFPtr_218 + 3),0);
            (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,4);
          }
          else {
            (**(CodePointer **)(*globalData_005ca114 + 0x8c))
                      (globalData_005ca114,0,
                       *(uint32_t *)(uintptr_t)(int64_t)((*(int32_t *)(*(int32_t *)(unaffEBX + 0x10) +
                                 (uint32_t)*(uint16_t *)(stackFPtr_218 + 4) * 4) + 0x20)));
            (**(CodePointer **)(*globalData_005ca114 + 0x80))
                      (globalData_005ca114,*uPtr11,*(uint32_t *)uPtr11[10],
                       uPtr17 + *(uint16_t *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_218 + 0x12)),
                       *(uint16_t *)(stackFPtr_218 + 5),stackFPtr_218 + 7,
                       *(uint16_t *)(stackFPtr_218 + 3),0);
          }
        }
        else {
          stackF_1a0 = *stackFPtr_218 * stackF_1b8 +
                       stackFPtr_218[1] * stackF_1b4 + stackFPtr_218[2] * stackF_1b0;
          iVal9 = ModelLod_GetTexAnimStateSize(unaffEBX);
          uPtr7 = (uint32_t *)(uintptr_t)(int64_t)(SortRender_Add(Direct3DRender_DrawSortedFaceGroup_Rigid,iVal9 + 0x68,
                                  stackF_1a0 + stackF_1d4));
          if (iVal9 == 0) {
            uPtr8 = (uint32_t *)0x0;
          }
          else {
            uPtr8 = uPtr7 + 0x1a;
          }
          uPtr7[0x18] = uPtr8;
          uPtr11 = uPtr12;
          ModelLod_SaveTexAnimState(unaffEBX,uPtr8);
          uPtr12 = (uint32_t *)(iVal1 + 0x20);
          uPtr8 = uPtr7;
          for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
            *uPtr8 = *uPtr12;
            uPtr12 = uPtr12 + 1;
            uPtr8 = uPtr8 + 1;
          }
          uPtr12 = (uint32_t *)(iVal1 + 0x70);
          uPtr8 = uPtr7 + 6;
          for (iVal9 = 10; iVal9 != 0; iVal9 = iVal9 + -1) {
            *uPtr8 = *uPtr12;
            uPtr12 = uPtr12 + 1;
            uPtr8 = uPtr8 + 1;
          }
          uPtr7[0x10] = *(uint32_t *)(iVal1 + 0x98);
          uPtr7[0x11] = *(uint32_t *)(iVal1 + 0x9c);
          uPtr7[0x12] = *(uint32_t *)(iVal1 + 0xa0);
          uPtr7[0x13] = *(uint32_t *)(iVal1 + 0xd8);
          uPtr7[0x14] = unaffEBX;
          uPtr7[0x15] = uPtr11;
          uPtr7[0x16] = stackFPtr_218;
          uPtr7[0x17] = *(uint32_t *)(iVal1 + 0xec);
          uPtr12 = uPtr11;
        }
        if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_218 + 0xe)) == 0xffff) break;
        stackFPtr_218 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_218 + *(uint16_t *)((int32_t)stackFPtr_218 + 0xe) + 0x1c));
      }
    }
  }
  else if (*(int32_t *)(stackI_21c + 0x20) == 3) {
    if (*(int32_t *)(iVal1 + 0xdc) != 0) {
      iVal9 = *(int32_t *)(unaffEBP * 0x24 + *(int32_t *)(iVal1 + 0xdc));
      if (iVal9 != 0) {
        uPtr11 = *(uint32_t **)(stackI_21c + 0x24);
        fPtr10 = (float *)uPtr11[7];
        uVal16 = Mesh3D_GetEvent4();
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal16 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)])
                  (iVal1,0);
        Direct3DRender_UploadLightmapMesh(uPtr11,unaffEBP * 0x24 + *(int32_t *)(iVal1 + 0xdc));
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
        iVal6 = globalData_00bcade0;
        if (fVal5 == 0.0) {
          iVal6 = globalData_00bcacec;
        }
        if (*(int32_t *)(globalData_00bcadc4 + 4) != iVal6) {
          iVal6 = globalData_00bcacec;
          if (fVal5 != 0.0) {
            iVal6 = globalData_00bcade0;
          }
          *(int32_t *)(globalData_00bcadc4 + 4) = iVal6;
          iVal6 = globalData_00bcade0;
          if (fVal5 == 0.0) {
            iVal6 = globalData_00bcacec;
          }
          (**(CodePointer **)(globalData_00bcadc4 + 0x14 + iVal6 * 4))(0);
        }
        while( true ) {
          if (*(int16_t *)(fPtr10 + 4) != -1) {
            if (*(int16_t *)(fPtr10 + 6) == 0) {
              Direct3DRender_SetObjectFog(iVal1,stackI_21c);
              iVal6 = iVal9 + (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr10 + 0x12)) * 0x2c;
              (**(CodePointer **)(*globalData_005ca114 + 0x8c))
                        (globalData_005ca114,0,
                         *(uint32_t *)(uintptr_t)(int64_t)((*(int32_t *)(*(int32_t *)(unaffEBX + 0x10) + (uint32_t)*(uint16_t *)(fPtr10 + 4) * 4)
                          + 0x20)));
              (**(CodePointer **)(*globalData_005ca114 + 0x8c))(globalData_005ca114,1,*(uint32_t *)(iVal6 + 0x5c));
              (**(CodePointer **)(*globalData_005ca114 + 0x80))
                        (globalData_005ca114,*uPtr11,*(uint32_t *)uPtr11[0xc],
                         (uint32_t)*(uint16_t *)(fPtr10 + 5) + (int32_t)uPtr11,
                         *(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr10 + 0x16)),fPtr10 + 8,
                         *(uint16_t *)(fPtr10 + 3),0);
            }
            else {
              uPtr8 = (uint32_t *)(uintptr_t)(int64_t)(SortRender_Add(Direct3DRender_DrawSortedFaceGroup_Lightmap,0x68,
                                      *fPtr10 * stackF_1b8 +
                                      fPtr10[1] * stackF_1b4 + fPtr10[2] * stackF_1b0 + stackF_1d4
                                     ));
              uPtr12 = (uint32_t *)(iVal1 + 0x20);
              uPtr7 = uPtr8;
              for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
                *uPtr7 = *uPtr12;
                uPtr12 = uPtr12 + 1;
                uPtr7 = uPtr7 + 1;
              }
              uPtr12 = (uint32_t *)(iVal1 + 0x70);
              uPtr7 = uPtr8 + 6;
              for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
                *uPtr7 = *uPtr12;
                uPtr12 = uPtr12 + 1;
                uPtr7 = uPtr7 + 1;
              }
              uPtr8[0x10] = *(uint32_t *)(iVal1 + 0x98);
              uPtr8[0x11] = *(uint32_t *)(iVal1 + 0x9c);
              uPtr8[0x12] = *(uint32_t *)(iVal1 + 0xa0);
              uPtr8[0x13] = *(uint32_t *)(iVal1 + 0xd8);
              uPtr8[0x14] = unaffEBX;
              uPtr8[0x15] = uPtr11;
              uPtr8[0x16] = fPtr10;
              uPtr8[0x17] = *(uint32_t *)(iVal1 + 0xec);
              uPtr8[0x18] = iVal9;
            }
          }
          if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr10 + 0xe)) == 0xffff) break;
          fPtr10 = (float *)(uintptr_t)(int64_t)((*(uint16_t *)((int32_t)fPtr10 + 0xe) + 0x20 + (int32_t)fPtr10));
        }
        goto label_0049eb17;
      }
    }
    uPtr11 = *(uint32_t **)(stackI_21c + 0x24);
    uVal14 = (uint32_t)*(uint16_t *)(uPtr11 + 0xb);
    fPtr10 = (float *)uPtr11[7];
    uVal18 = uVal14;
    Direct3DRender_UploadLightmapMesh(uPtr11,0);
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
    iVal9 = globalData_00bcade0;
    if (fVal5 == 0.0) {
      iVal9 = globalData_00bcacec;
    }
    if (*(int32_t *)(globalData_00bcadc4 + 4) != iVal9) {
      iVal9 = globalData_00bcade0;
      if (fVal5 == 0.0) {
        iVal9 = globalData_00bcacec;
      }
      *(int32_t *)(globalData_00bcadc4 + 4) = iVal9;
      iVal9 = globalData_00bcade0;
      if (fVal5 == 0.0) {
        iVal9 = globalData_00bcacec;
      }
      (**(CodePointer **)(globalData_00bcadc4 + 0x14 + iVal9 * 4))(0);
    }
    if (fPtr10 != (float *)0x0) {
      while( true ) {
        if (*(int16_t *)(fPtr10 + 6) == 0) {
          Direct3DRender_SetObjectFog(iVal1,stackI_21c);
          if (*(uint16_t *)(fPtr10 + 4) == 0xffff) {
            (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,3);
            (**(CodePointer **)(*globalData_005ca114 + 0x8c))(globalData_005ca114,0,0);
            (**(CodePointer **)(*globalData_005ca114 + 0x80))
                      (globalData_005ca114,*uPtr11,*(uint32_t *)uPtr11[0xc],
                       *(uint16_t *)(fPtr10 + 5) + uVal14,*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr10 + 0x16)),
                       fPtr10 + 8,*(uint16_t *)(fPtr10 + 3),0);
            (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,4);
          }
          else {
            uVal14 = uVal16;
            (**(CodePointer **)(*globalData_005ca114 + 0x8c))
                      (globalData_005ca114,0,
                       *(uint32_t *)(uintptr_t)(int64_t)((*(int32_t *)(*(int32_t *)(unaffEBX + 0x10) + (uint32_t)*(uint16_t *)(fPtr10 + 4) * 4) +
                        0x20)));
            uVal16 = uVal14;
            (**(CodePointer **)(*globalData_005ca114 + 0x80))
                      (globalData_005ca114,*uPtr11,*(uint32_t *)uPtr11[0xc],
                       *(uint16_t *)(fPtr10 + 5) + uVal14,*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr10 + 0x16)),
                       fPtr10 + 8,*(uint16_t *)(fPtr10 + 3),0);
          }
        }
        else {
          uVal14 = uVal18;
          uPtr8 = (uint32_t *)(uintptr_t)(int64_t)(SortRender_Add(Direct3DRender_DrawSortedFaceGroup_Lightmap,0x68,
                                  *fPtr10 * stackF_1b8 +
                                  fPtr10[1] * stackF_1b4 + fPtr10[2] * stackF_1b0 + stackF_1d4));
          uPtr12 = (uint32_t *)(iVal1 + 0x20);
          uPtr7 = uPtr8;
          for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
            *uPtr7 = *uPtr12;
            uPtr12 = uPtr12 + 1;
            uPtr7 = uPtr7 + 1;
          }
          uPtr12 = (uint32_t *)(iVal1 + 0x70);
          uPtr7 = uPtr8 + 6;
          for (iVal9 = 10; iVal9 != 0; iVal9 = iVal9 + -1) {
            *uPtr7 = *uPtr12;
            uPtr12 = uPtr12 + 1;
            uPtr7 = uPtr7 + 1;
          }
          uPtr8[0x10] = *(uint32_t *)(iVal1 + 0x98);
          uPtr8[0x11] = *(uint32_t *)(iVal1 + 0x9c);
          uPtr8[0x12] = *(uint32_t *)(iVal1 + 0xa0);
          uPtr8[0x13] = *(uint32_t *)(iVal1 + 0xd8);
          uPtr8[0x14] = unaffEBX;
          uPtr8[0x15] = uPtr11;
          uPtr8[0x16] = fPtr10;
          uVal2 = *(uint32_t *)(iVal1 + 0xec);
          uPtr8[0x18] = 0;
          uPtr8[0x17] = uVal2;
          uVal18 = uVal14;
        }
        if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr10 + 0xe)) == 0xffff) break;
        fPtr10 = (float *)(uintptr_t)(int64_t)((*(uint16_t *)((int32_t)fPtr10 + 0xe) + 0x20 + (int32_t)fPtr10));
      }
    }
  }
label_0049eb17:
  if (*(int32_t *)(iVal1 + 0xec) == 0) {
    TransContext_Select(stackArr_b4);
  }
  ModelLod_RestoreTexAnims(unaffEBX);
  return;
}
