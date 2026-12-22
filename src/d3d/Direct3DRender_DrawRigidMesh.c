/*
 * Project I.G.I. (2000) - decompiled function 0049DF60
 *
 * Name      : Direct3DRender_DrawRigidMesh
 * Module    : d3d
 * Signature : void Direct3DRender_DrawRigidMesh(ModelObj ** modelObjPtr)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3DRender_DrawRigidMesh(ModelObj ** modelObjPtr)
{
  int32_t * prim = (int32_t *)igi_ptr((uintptr_t)(modelObjPtr));
  int32_t intValue1;
  uint32_t uintValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  int32_t entryOffset;
  uint32_t * uintPtr7;
  uint32_t * uintPtr8;
  int32_t texAnimStateSize;
  int32_t unaffEBX;
  int32_t unaffEBP;
  float * floatPtr10;
  uint32_t * uintPtr11;
  uint32_t * uintPtr12;
  float * floatPtr13;
  uint32_t uintValue14;
  long double aspect;
  uint32_t event4;
  uint8_t * uintPtr17;
  uint32_t uintValue18;
  int32_t lOD;
  int32_t stackInt_21c;
  float * stackFloatPtr_218;
  uint8_t stackBytes_208 [4];
  float stackFloat_204;
  float stackFloat_200;
  float stackFloat_1fc;
  float afStack_1f8 [4];
  float stackFloat_1e8;
  float stackFloat_1e4;
  float stackFloat_1e0;
  float stackFloat_1dc;
  float stackFloat_1d8;
  float stackFloat_1d4;
  float stackFloat_1b8;
  float stackFloat_1b4;
  float stackFloat_1b0;
  int32_t stackInt_1ac;
  float stackFloat_1a0;
  uint32_t stackBytes_190 [16];
  float stackFloat_150;
  float stackFloat_14c;
  float stackFloat_148;
  float stackFloat_144;
  uint32_t stackUint_130;
  uint8_t stackBytes_e8 [52];
  uint8_t stackBytes_b4 [12];
  uint32_t stackBytes_a8 [42];

  intValue1 = *prim;
  texAnimStateSize = *(int32_t *)(intValue1 + 0x6c);
  if (texAnimStateSize == 0) {
    return;
  }
  if (*(int16_t *)(texAnimStateSize + 0x3c) == 0) {
    Error_Show((const char *)(uintptr_t)(string_model_s_not_converted_00543d34), texAnimStateSize + 0x14);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  entryOffset = Mesh3D_ExcludeRigid((RigidMeshObj *)(uintptr_t)(intValue1), (void *)(uintptr_t)(stackBytes_208));
  if (entryOffset != 0) {
    return;
  }
  lOD = ModelObj_GetLOD((RigidMeshObj *)(uintptr_t)(intValue1));
  if (*(int32_t *)(intValue1 + 0xec) == 0) {
    lOD = 0;
  }
  else if (lOD == -1) {
    return;
  }
  texAnimStateSize = *(int32_t *)(texAnimStateSize + lOD * 4);
  if (*(int32_t *)(*(int32_t *)(*(int32_t *)(texAnimStateSize + 0xc) + 0xc) + 0x24) == 0) {
    return;
  }
  ModelLod_ApplyTexAnims((ModelLod *)(uintptr_t)(texAnimStateSize));
  if (*(int32_t *)(intValue1 + 0xec) == 0) {
    uintPtr11 = &globalData_00bcaae0;
    uintPtr12 = stackBytes_a8;
    for (texAnimStateSize = 0x2a; texAnimStateSize != 0; texAnimStateSize = texAnimStateSize + -1) {
      *uintPtr12 = *uintPtr11;
      uintPtr11 = uintPtr11 + 1;
      uintPtr12 = uintPtr12 + 1;
    }
    uintPtr11 = stackBytes_a8;
    uintPtr12 = stackBytes_190;
    for (texAnimStateSize = 0x2a; texAnimStateSize != 0; texAnimStateSize = texAnimStateSize + -1) {
      *uintPtr12 = *uintPtr11;
      uintPtr11 = uintPtr11 + 1;
      uintPtr12 = uintPtr12 + 1;
    }
    stackFloat_150 = (float)(&globalData_00b81700)[*(int32_t *)(intValue1 + 0xec)];
    floatValue3 = _globalData_00bcabc4 * (float)(&globalData_00b81700)[*(int32_t *)(intValue1 + 0xec)];
    aspect = (long double)Display_GetAspect();
    stackFloat_14c = (float)((long double)floatValue3 / (aspect * (long double)_globalData_00bcabc0));
    stackFloat_148 = _globalData_00bcabc8 / stackFloat_150;
    aspect = (long double)Display_GetAspect();
    stackUint_130 = 0;
    stackFloat_144 = (float)(aspect * (long double)stackFloat_148);
    TransContext_Select((TransContext *)(uintptr_t)(stackBytes_190));
  }
  stackFloat_204 = globalData_00bcabec * (float)((long double)*(double *)(intValue1 + 0x20) - (long double)_globalData_00bcab08);
  stackFloat_200 = globalData_00bcabec * (float)((long double)*(double *)(intValue1 + 0x28) - (long double)_globalData_00bcab10);
  stackFloat_1fc = (float)((long double)globalData_00bcabec *
                      ((long double)*(double *)(intValue1 + 0x30) - (long double)_globalData_00bcab18));
  floatPtr10 = (float *)(intValue1 + 0x70);
  floatPtr13 = afStack_1f8;
  for (texAnimStateSize = 10; texAnimStateSize != 0; texAnimStateSize = texAnimStateSize + -1) {
    *floatPtr13 = *floatPtr10;
    floatPtr10 = floatPtr10 + 1;
    floatPtr13 = floatPtr13 + 1;
  }
  floatValue3 = globalData_00bcabec * *(float *)(intValue1 + 0x98);
  floatValue4 = globalData_00bcabec * *(float *)(intValue1 + 0x9c);
  floatValue5 = globalData_00bcabec * *(float *)(intValue1 + 0xa0);
  afStack_1f8[0] = afStack_1f8[0] * floatValue3;
  afStack_1f8[1] = afStack_1f8[1] * floatValue4;
  afStack_1f8[2] = afStack_1f8[2] * floatValue5;
  afStack_1f8[3] = afStack_1f8[3] * floatValue3;
  stackFloat_1e8 = stackFloat_1e8 * floatValue4;
  stackFloat_1e4 = stackFloat_1e4 * floatValue5;
  stackFloat_1e0 = stackFloat_1e0 * floatValue3;
  stackFloat_1dc = stackFloat_1dc * floatValue4;
  stackFloat_1d8 = stackFloat_1d8 * floatValue5;
  Direct3D_MakeMatrix((D3DMATRIX *)(uintptr_t)(stackBytes_e8), (const float *)(uintptr_t)(afStack_1f8), (const float *)(uintptr_t)(&stackFloat_204));
  uintPtr17 = stackBytes_e8;
  event4 = 1;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x2c))(globalData_005ca114,1,uintPtr17);
  stackFloat_1b8 = globalData_00bcaaf8 * *(float *)(intValue1 + 0x70) +
               globalData_00bcaafc * *(float *)(intValue1 + 0x7c) + globalData_00bcab00 * *(float *)(intValue1 + 0x88);
  stackInt_1ac = *(int32_t *)(intValue1 + 0x94) + 1 + globalData_00bcab04;
  stackFloat_1b4 = globalData_00bcaaf8 * *(float *)(intValue1 + 0x74) +
               globalData_00bcaafc * *(float *)(intValue1 + 0x80) + globalData_00bcab00 * *(float *)(intValue1 + 0x8c);
  stackFloat_1b0 = globalData_00bcaaf8 * *(float *)(intValue1 + 0x78) +
               globalData_00bcaafc * *(float *)(intValue1 + 0x84) + globalData_00bcab00 * *(float *)(intValue1 + 0x90);
  stackFloat_1d4 = (float)(((long double)*(double *)(intValue1 + 0x20) - (long double)_globalData_00bcab08) *
                       (long double)globalData_00bcaaf8 +
                      ((long double)*(double *)(intValue1 + 0x28) - (long double)_globalData_00bcab10) *
                      (long double)globalData_00bcaafc +
                      ((long double)*(double *)(intValue1 + 0x30) - (long double)_globalData_00bcab18) *
                      (long double)globalData_00bcab00);
  if (*(int32_t *)(stackInt_21c + 0x20) == 0) {
    uintPtr11 = *(uint32_t **)(stackInt_21c + 0x24);
    stackFloatPtr_218 = (float *)uintPtr11[5];
    uintPtr12 = uintPtr11;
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
    texAnimStateSize = globalData_00bcade0;
    if (floatValue5 == 0.0) {
      texAnimStateSize = globalData_00bcacec;
    }
    if (*(int32_t *)(globalData_00bcadc4 + 4) != texAnimStateSize) {
      texAnimStateSize = globalData_00bcacec;
      if (floatValue5 != 0.0) {
        texAnimStateSize = globalData_00bcade0;
      }
      *(int32_t *)(globalData_00bcadc4 + 4) = texAnimStateSize;
      texAnimStateSize = globalData_00bcade0;
      if (floatValue5 == 0.0) {
        texAnimStateSize = globalData_00bcacec;
      }
      (**(CodePointer **)(globalData_00bcadc4 + 0x14 + texAnimStateSize * 4))(0);
    }
    if (stackFloatPtr_218 != (float *)0x0) {
      while( true ) {
        if (*(int16_t *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_218 + 0x16)) == 0) {
          Direct3DRender_SetObjectFog((ModelObj *)(uintptr_t)(intValue1), (MeshHeader *)(uintptr_t)(stackInt_21c));
          if (*(uint16_t *)(stackFloatPtr_218 + 4) == 0xffff) {
            texAnimStateSize = 1;
            (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))(globalData_005ca114,0,1,3);
            (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))(globalData_005ca114,0,0);
            (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x80))
                      (globalData_005ca114,*uintPtr11,*(uint32_t *)uintPtr11[10],
                       (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_218 + 0x12)) + texAnimStateSize,
                       *(uint16_t *)(stackFloatPtr_218 + 5),stackFloatPtr_218 + 7,
                       *(uint16_t *)(stackFloatPtr_218 + 3),0);
            (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))(globalData_005ca114,0,1,4);
          }
          else {
            (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))
                      (globalData_005ca114,0,
                       *(uint32_t *)(uintptr_t)(int64_t)((*(int32_t *)(*(int32_t *)(unaffEBX + 0x10) +
                                 (uint32_t)*(uint16_t *)(stackFloatPtr_218 + 4) * 4) + 0x20)));
            (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x80))
                      (globalData_005ca114,*uintPtr11,*(uint32_t *)uintPtr11[10],
                       uintPtr17 + *(uint16_t *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_218 + 0x12)),
                       *(uint16_t *)(stackFloatPtr_218 + 5),stackFloatPtr_218 + 7,
                       *(uint16_t *)(stackFloatPtr_218 + 3),0);
          }
        }
        else {
          stackFloat_1a0 = *stackFloatPtr_218 * stackFloat_1b8 +
                       stackFloatPtr_218[1] * stackFloat_1b4 + stackFloatPtr_218[2] * stackFloat_1b0;
          texAnimStateSize = ModelLod_GetTexAnimStateSize((ModelLod *)(uintptr_t)(unaffEBX));
          uintPtr7 = (uint32_t *)(uintptr_t)(int64_t)(SortRender_Add(Direct3DRender_DrawSortedFaceGroup_Rigid,texAnimStateSize + 0x68,
                                  stackFloat_1a0 + stackFloat_1d4));
          if (texAnimStateSize == 0) {
            uintPtr8 = (uint32_t *)0x0;
          }
          else {
            uintPtr8 = uintPtr7 + 0x1a;
          }
          uintPtr7[0x18] = uintPtr8;
          uintPtr11 = uintPtr12;
          ModelLod_SaveTexAnimState((ModelLod *)(uintptr_t)(unaffEBX), (int *)(uintptr_t)(uintPtr8));
          uintPtr12 = (uint32_t *)(intValue1 + 0x20);
          uintPtr8 = uintPtr7;
          for (texAnimStateSize = 6; texAnimStateSize != 0; texAnimStateSize = texAnimStateSize + -1) {
            *uintPtr8 = *uintPtr12;
            uintPtr12 = uintPtr12 + 1;
            uintPtr8 = uintPtr8 + 1;
          }
          uintPtr12 = (uint32_t *)(intValue1 + 0x70);
          uintPtr8 = uintPtr7 + 6;
          for (texAnimStateSize = 10; texAnimStateSize != 0; texAnimStateSize = texAnimStateSize + -1) {
            *uintPtr8 = *uintPtr12;
            uintPtr12 = uintPtr12 + 1;
            uintPtr8 = uintPtr8 + 1;
          }
          uintPtr7[0x10] = *(uint32_t *)(intValue1 + 0x98);
          uintPtr7[0x11] = *(uint32_t *)(intValue1 + 0x9c);
          uintPtr7[0x12] = *(uint32_t *)(intValue1 + 0xa0);
          uintPtr7[0x13] = *(uint32_t *)(intValue1 + 0xd8);
          uintPtr7[0x14] = unaffEBX;
          uintPtr7[0x15] = uintPtr11;
          uintPtr7[0x16] = stackFloatPtr_218;
          uintPtr7[0x17] = *(uint32_t *)(intValue1 + 0xec);
          uintPtr12 = uintPtr11;
        }
        if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_218 + 0xe)) == 0xffff) break;
        stackFloatPtr_218 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_218 + *(uint16_t *)igi_ptr((uintptr_t)((intptr_t)stackFloatPtr_218 + 0xe)) + 0x1c));
      }
    }
  }
  else if (*(int32_t *)(stackInt_21c + 0x20) == 3) {
    if (*(int32_t *)(intValue1 + 0xdc) != 0) {
      texAnimStateSize = *(int32_t *)(unaffEBP * 0x24 + *(int32_t *)(intValue1 + 0xdc));
      if (texAnimStateSize != 0) {
        uintPtr11 = *(uint32_t **)(stackInt_21c + 0x24);
        floatPtr10 = (float *)uintPtr11[7];
        event4 = Mesh3D_GetEvent4();
        (*(CodePointer *)(&globalData_00a96ae0)[(event4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)])
                  (intValue1,0);
        Direct3DRender_UploadLightmapMesh(uintPtr11,unaffEBP * 0x24 + *(int32_t *)(intValue1 + 0xdc));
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
        entryOffset = globalData_00bcade0;
        if (floatValue5 == 0.0) {
          entryOffset = globalData_00bcacec;
        }
        if (*(int32_t *)(globalData_00bcadc4 + 4) != entryOffset) {
          entryOffset = globalData_00bcacec;
          if (floatValue5 != 0.0) {
            entryOffset = globalData_00bcade0;
          }
          *(int32_t *)(globalData_00bcadc4 + 4) = entryOffset;
          entryOffset = globalData_00bcade0;
          if (floatValue5 == 0.0) {
            entryOffset = globalData_00bcacec;
          }
          (**(CodePointer **)(globalData_00bcadc4 + 0x14 + entryOffset * 4))(0);
        }
        while( true ) {
          if (*(int16_t *)(floatPtr10 + 4) != -1) {
            if (*(int16_t *)(floatPtr10 + 6) == 0) {
              Direct3DRender_SetObjectFog((ModelObj *)(uintptr_t)(intValue1), (MeshHeader *)(uintptr_t)(stackInt_21c));
              entryOffset = texAnimStateSize + (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr10 + 0x12)) * 0x2c;
              (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))
                        (globalData_005ca114,0,
                         *(uint32_t *)(uintptr_t)(int64_t)((*(int32_t *)(*(int32_t *)(unaffEBX + 0x10) + (uint32_t)*(uint16_t *)(floatPtr10 + 4) * 4)
                          + 0x20)));
              (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))(globalData_005ca114,1,*(uint32_t *)(entryOffset + 0x5c));
              (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x80))
                        (globalData_005ca114,*uintPtr11,*(uint32_t *)uintPtr11[0xc],
                         (uint32_t)*(uint16_t *)(floatPtr10 + 5) + (int32_t)uintPtr11,
                         *(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr10 + 0x16)),floatPtr10 + 8,
                         *(uint16_t *)(floatPtr10 + 3),0);
            }
            else {
              uintPtr8 = (uint32_t *)(uintptr_t)(int64_t)(SortRender_Add(Direct3DRender_DrawSortedFaceGroup_Lightmap,0x68,
                                      *floatPtr10 * stackFloat_1b8 +
                                      floatPtr10[1] * stackFloat_1b4 + floatPtr10[2] * stackFloat_1b0 + stackFloat_1d4
                                     ));
              uintPtr12 = (uint32_t *)(intValue1 + 0x20);
              uintPtr7 = uintPtr8;
              for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
                *uintPtr7 = *uintPtr12;
                uintPtr12 = uintPtr12 + 1;
                uintPtr7 = uintPtr7 + 1;
              }
              uintPtr12 = (uint32_t *)(intValue1 + 0x70);
              uintPtr7 = uintPtr8 + 6;
              for (entryOffset = 10; entryOffset != 0; entryOffset = entryOffset + -1) {
                *uintPtr7 = *uintPtr12;
                uintPtr12 = uintPtr12 + 1;
                uintPtr7 = uintPtr7 + 1;
              }
              uintPtr8[0x10] = *(uint32_t *)(intValue1 + 0x98);
              uintPtr8[0x11] = *(uint32_t *)(intValue1 + 0x9c);
              uintPtr8[0x12] = *(uint32_t *)(intValue1 + 0xa0);
              uintPtr8[0x13] = *(uint32_t *)(intValue1 + 0xd8);
              uintPtr8[0x14] = unaffEBX;
              uintPtr8[0x15] = uintPtr11;
              uintPtr8[0x16] = floatPtr10;
              uintPtr8[0x17] = *(uint32_t *)(intValue1 + 0xec);
              uintPtr8[0x18] = texAnimStateSize;
            }
          }
          if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr10 + 0xe)) == 0xffff) break;
          floatPtr10 = (float *)(uintptr_t)(int64_t)((*(uint16_t *)igi_ptr((uintptr_t)((intptr_t)floatPtr10 + 0xe)) + 0x20 + (int32_t)floatPtr10));
        }
        goto label_0049eb17;
      }
    }
    uintPtr11 = *(uint32_t **)(stackInt_21c + 0x24);
    uintValue14 = (uint32_t)*(uint16_t *)(uintPtr11 + 0xb);
    floatPtr10 = (float *)uintPtr11[7];
    uintValue18 = uintValue14;
    Direct3DRender_UploadLightmapMesh(uintPtr11,0);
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
    texAnimStateSize = globalData_00bcade0;
    if (floatValue5 == 0.0) {
      texAnimStateSize = globalData_00bcacec;
    }
    if (*(int32_t *)(globalData_00bcadc4 + 4) != texAnimStateSize) {
      texAnimStateSize = globalData_00bcade0;
      if (floatValue5 == 0.0) {
        texAnimStateSize = globalData_00bcacec;
      }
      *(int32_t *)(globalData_00bcadc4 + 4) = texAnimStateSize;
      texAnimStateSize = globalData_00bcade0;
      if (floatValue5 == 0.0) {
        texAnimStateSize = globalData_00bcacec;
      }
      (**(CodePointer **)(globalData_00bcadc4 + 0x14 + texAnimStateSize * 4))(0);
    }
    if (floatPtr10 != (float *)0x0) {
      while( true ) {
        if (*(int16_t *)(floatPtr10 + 6) == 0) {
          Direct3DRender_SetObjectFog((ModelObj *)(uintptr_t)(intValue1), (MeshHeader *)(uintptr_t)(stackInt_21c));
          if (*(uint16_t *)(floatPtr10 + 4) == 0xffff) {
            (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))(globalData_005ca114,0,1,3);
            (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))(globalData_005ca114,0,0);
            (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x80))
                      (globalData_005ca114,*uintPtr11,*(uint32_t *)uintPtr11[0xc],
                       *(uint16_t *)(floatPtr10 + 5) + uintValue14,*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr10 + 0x16)),
                       floatPtr10 + 8,*(uint16_t *)(floatPtr10 + 3),0);
            (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))(globalData_005ca114,0,1,4);
          }
          else {
            uintValue14 = event4;
            (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))
                      (globalData_005ca114,0,
                       *(uint32_t *)(uintptr_t)(int64_t)((*(int32_t *)(*(int32_t *)(unaffEBX + 0x10) + (uint32_t)*(uint16_t *)(floatPtr10 + 4) * 4) +
                        0x20)));
            event4 = uintValue14;
            (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x80))
                      (globalData_005ca114,*uintPtr11,*(uint32_t *)uintPtr11[0xc],
                       *(uint16_t *)(floatPtr10 + 5) + uintValue14,*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr10 + 0x16)),
                       floatPtr10 + 8,*(uint16_t *)(floatPtr10 + 3),0);
          }
        }
        else {
          uintValue14 = uintValue18;
          uintPtr8 = (uint32_t *)(uintptr_t)(int64_t)(SortRender_Add(Direct3DRender_DrawSortedFaceGroup_Lightmap,0x68,
                                  *floatPtr10 * stackFloat_1b8 +
                                  floatPtr10[1] * stackFloat_1b4 + floatPtr10[2] * stackFloat_1b0 + stackFloat_1d4));
          uintPtr12 = (uint32_t *)(intValue1 + 0x20);
          uintPtr7 = uintPtr8;
          for (texAnimStateSize = 6; texAnimStateSize != 0; texAnimStateSize = texAnimStateSize + -1) {
            *uintPtr7 = *uintPtr12;
            uintPtr12 = uintPtr12 + 1;
            uintPtr7 = uintPtr7 + 1;
          }
          uintPtr12 = (uint32_t *)(intValue1 + 0x70);
          uintPtr7 = uintPtr8 + 6;
          for (texAnimStateSize = 10; texAnimStateSize != 0; texAnimStateSize = texAnimStateSize + -1) {
            *uintPtr7 = *uintPtr12;
            uintPtr12 = uintPtr12 + 1;
            uintPtr7 = uintPtr7 + 1;
          }
          uintPtr8[0x10] = *(uint32_t *)(intValue1 + 0x98);
          uintPtr8[0x11] = *(uint32_t *)(intValue1 + 0x9c);
          uintPtr8[0x12] = *(uint32_t *)(intValue1 + 0xa0);
          uintPtr8[0x13] = *(uint32_t *)(intValue1 + 0xd8);
          uintPtr8[0x14] = unaffEBX;
          uintPtr8[0x15] = uintPtr11;
          uintPtr8[0x16] = floatPtr10;
          uintValue2 = *(uint32_t *)(intValue1 + 0xec);
          uintPtr8[0x18] = 0;
          uintPtr8[0x17] = uintValue2;
          uintValue18 = uintValue14;
        }
        if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr10 + 0xe)) == 0xffff) break;
        floatPtr10 = (float *)(uintptr_t)(int64_t)((*(uint16_t *)igi_ptr((uintptr_t)((intptr_t)floatPtr10 + 0xe)) + 0x20 + (int32_t)floatPtr10));
      }
    }
  }
label_0049eb17:
  if (*(int32_t *)(intValue1 + 0xec) == 0) {
    TransContext_Select((TransContext *)(uintptr_t)(stackBytes_b4));
  }
  ModelLod_RestoreTexAnims((ModelLod *)(uintptr_t)(unaffEBX));
  return;

}
