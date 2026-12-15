/*
 * Project I.G.I. (2000) - decompiled function 0049F700
 *
 * Name      : Mesh_SkinBones
 * Module    : render
 * Signature : uint32_t Mesh_SkinBones(float *arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Mesh_SkinBones(float *arg1)
{
  float fVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t unaffEBX;
  int32_t unaffEBP;
  float fVal5;
  int32_t unaffESI;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  long double fVal8;
  uint8_t stackArr_1d0 [4];
  int32_t stackI_1cc;
  float stackF_1c8;
  float stackF_1c4;
  float stackF_1c0;
  float stackF_1bc;
  float afStack_1b8 [5];
  uint32_t stackU_1a4;
  uint32_t stackU_1a0;
  uint32_t stackU_19c;
  float stackF_198;
  uint32_t stackU_194;
  uint32_t stackArr_190 [16];
  float stackF_150;
  float stackF_14c;
  float stackF_148;
  float stackF_144;
  uint32_t stackU_130;
  uint8_t stackArr_e8 [52];
  uint8_t stackArr_b4 [12];
  uint32_t stackArr_a8 [42];

  fVal5 = *arg1;
  iVal4 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)fVal5 + 0x74));
  if ((iVal4 != 0) &&
     (stackI_1cc = iVal4, stackF_1bc = fVal5, iVal2 = Mesh3D_ExcludeBone(fVal5,stackArr_1d0),
     iVal2 == 0)) {
    iVal2 = Mesh3D_GetBoneMeshLOD(fVal5);
    if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)fVal5 + 0xd4)) == 0) {
      iVal2 = 0;
    }
    else if (iVal2 == -1) {
      return;
    }
    if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)fVal5 + 0xd4)) == 0) {
      uPtr6 = &globalData_00bcaae0;
      uPtr7 = stackArr_a8;
      for (iVal4 = 0x2a; iVal4 != 0; iVal4 = iVal4 + -1) {
        *uPtr7 = *uPtr6;
        uPtr6 = uPtr6 + 1;
        uPtr7 = uPtr7 + 1;
      }
      uPtr6 = stackArr_a8;
      uPtr7 = stackArr_190;
      for (iVal4 = 0x2a; iVal4 != 0; iVal4 = iVal4 + -1) {
        *uPtr7 = *uPtr6;
        uPtr6 = uPtr6 + 1;
        uPtr7 = uPtr7 + 1;
      }
      stackF_150 = (float)(&globalData_00b81700)[*(int32_t *)(uintptr_t)(int64_t)(((int32_t)fVal5 + 0xd4))];
      fVal1 = _globalData_00bcabc4 * (float)(&globalData_00b81700)[*(int32_t *)(uintptr_t)(int64_t)(((int32_t)fVal5 + 0xd4))];
      fVal8 = (long double)Display_GetAspect();
      stackF_14c = (float)((long double)fVal1 / (fVal8 * (long double)_globalData_00bcabc0));
      stackF_148 = _globalData_00bcabc8 / stackF_150;
      fVal8 = (long double)Display_GetAspect();
      stackU_130 = 0;
      stackF_144 = (float)(fVal8 * (long double)stackF_148);
      TransContext_Select(stackArr_190);
      iVal4 = stackI_1cc;
    }
    iVal4 = *(int32_t *)(*(int32_t *)(*(int32_t *)(iVal4 + iVal2 * 4) + 0xc) + 0xc);
    stackF_1c8 = globalData_00bcabec *
                 (float)((long double)*(double *)(uintptr_t)(int64_t)(((int32_t)fVal5 + 0x20)) - (long double)_globalData_00bcab08);
    stackU_194 = 0;
    stackF_1c4 = globalData_00bcabec *
                 (float)((long double)*(double *)(uintptr_t)(int64_t)(((int32_t)fVal5 + 0x28)) - (long double)_globalData_00bcab10);
    stackF_1c0 = (float)((long double)globalData_00bcabec *
                        ((long double)*(double *)(uintptr_t)(int64_t)(((int32_t)fVal5 + 0x30)) - (long double)_globalData_00bcab18));
    afStack_1b8[0] = globalData_00bcabec;
    afStack_1b8[1] = 0.0;
    afStack_1b8[2] = 0.0;
    afStack_1b8[3] = 0.0;
    afStack_1b8[4] = globalData_00bcabec;
    stackU_1a4 = 0;
    stackU_1a0 = 0;
    stackU_19c = 0;
    stackF_198 = globalData_00bcabec;
    Direct3D_MakeMatrix(stackArr_e8,afStack_1b8,&stackF_1c8);
    (**(CodePointer **)(*globalData_005ca114 + 0x2c))(globalData_005ca114,1,stackArr_e8);
    Fog_SetRange((double *)(uintptr_t)(int64_t)(((int32_t)fVal5 + 0x20)),*(uint32_t *)(iVal4 + 0x3c));
    if (*(int32_t *)(iVal4 + 0x20) == 1) {
      uPtr6 = *(uint32_t **)(iVal4 + 0x24);
      iVal4 = uPtr6[7];
      iVal2 = BoneMesh_Skin(uPtr6,unaffEBX,(int32_t)fVal5 + 0x68,iVal2);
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
      iVal3 = globalData_00bcade0;
      if (unaffEBP == 0) {
        iVal3 = globalData_00bcacec;
      }
      if (*(int32_t *)(globalData_00bcadc4 + 4) != iVal3) {
        iVal3 = globalData_00bcade0;
        if (unaffEBP == 0) {
          iVal3 = globalData_00bcacec;
        }
        *(int32_t *)(globalData_00bcadc4 + 4) = iVal3;
        iVal3 = globalData_00bcade0;
        if (unaffEBP == 0) {
          iVal3 = globalData_00bcacec;
        }
        (**(CodePointer **)(globalData_00bcadc4 + 0x14 + iVal3 * 4))(0);
      }
      while( true ) {
        if (*(uint16_t *)(iVal4 + 0x10) == 0xffff) {
          (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,3);
          (**(CodePointer **)(*globalData_005ca114 + 0x8c))(globalData_005ca114,0,0);
          (**(CodePointer **)(*globalData_005ca114 + 0x80))
                    (globalData_005ca114,*uPtr6,globalData_00bcad90,(uint32_t)*(uint16_t *)(iVal4 + 0x12) + iVal2,
                     *(uint16_t *)(iVal4 + 0x14),iVal4 + 0x1c,*(uint16_t *)(iVal4 + 0xc),0);
          (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,4);
        }
        else {
          (**(CodePointer **)(*globalData_005ca114 + 0x8c))
                    (globalData_005ca114,0,
                     *(uint32_t *)
                      (*(int32_t *)(*(int32_t *)(unaffESI + 0x10) + (uint32_t)*(uint16_t *)(iVal4 + 0x10) * 4) +
                      0x20));
          (**(CodePointer **)(*globalData_005ca114 + 0x80))
                    (globalData_005ca114,*uPtr6,globalData_00bcad90,(uint32_t)*(uint16_t *)(iVal4 + 0x12) + iVal2,
                     *(uint16_t *)(iVal4 + 0x14),iVal4 + 0x1c,*(uint16_t *)(iVal4 + 0xc),0);
          fVal5 = stackF_1c8;
        }
        if (*(uint16_t *)(iVal4 + 0xe) == 0xffff) break;
        iVal4 = iVal4 + 0x1c + (uint32_t)*(uint16_t *)(iVal4 + 0xe);
      }
    }
    if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)fVal5 + 0xd4)) == 0) {
      TransContext_Select(stackArr_b4);
    }
  }
  return;
}
