/*
 * Project I.G.I. (2000) - decompiled function 0049F700
 *
 * Name      : Mesh_SkinBones
 * Module    : render
 * Signature : void Mesh_SkinBones(float *parameter1)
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

void Mesh_SkinBones(float *parameter1)
{
  float floatValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unaffectedRegister;
  int32_t unaffectedRegister;
  float floatValue5;
  int32_t unaffectedRegister;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  long double floatValue8;
  uint8_t stackArray_1d0 [4];
  int32_t stackIntegerValue_1cc;
  float stackFloatValue_1c8;
  float stackFloatValue_1c4;
  float stackFloatValue_1c0;
  float stackFloatValue_1bc;
  float afStack_1b8 [5];
  uint32_t stackUnsignedValue_1a4;
  uint32_t stackUnsignedValue_1a0;
  uint32_t stackUnsignedValue_19c;
  float stackFloatValue_198;
  uint32_t stackUnsignedValue_194;
  uint32_t stackArray_190 [16];
  float stackFloatValue_150;
  float stackFloatValue_14c;
  float stackFloatValue_148;
  float stackFloatValue_144;
  uint32_t stackUnsignedValue_130;
  uint8_t stackArray_e8 [52];
  uint8_t stackArray_b4 [12];
  uint32_t stackArray_a8 [42];

  floatValue5 = *parameter1;
  integerValue4 = *(int32_t *)((int32_t)floatValue5 + 0x74);
  if ((integerValue4 != 0) &&
     (stackIntegerValue_1cc = integerValue4, stackFloatValue_1bc = floatValue5, integerValue2 = Render_DrawLightmapMesh(floatValue5,stackArray_1d0),
     integerValue2 == 0)) {
    integerValue2 = Mesh3D_GetBoneMeshLOD(floatValue5);
    if (*(int32_t *)((int32_t)floatValue5 + 0xd4) == 0) {
      integerValue2 = 0;
    }
    else if (integerValue2 == -1) {
      return;
    }
    if (*(int32_t *)((int32_t)floatValue5 + 0xd4) == 0) {
      unsignedPointer6 = &globalData_00bcaae0;
      unsignedPointer7 = stackArray_a8;
      for (integerValue4 = 0x2a; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
        *unsignedPointer7 = *unsignedPointer6;
        unsignedPointer6 = unsignedPointer6 + 1;
        unsignedPointer7 = unsignedPointer7 + 1;
      }
      unsignedPointer6 = stackArray_a8;
      unsignedPointer7 = stackArray_190;
      for (integerValue4 = 0x2a; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
        *unsignedPointer7 = *unsignedPointer6;
        unsignedPointer6 = unsignedPointer6 + 1;
        unsignedPointer7 = unsignedPointer7 + 1;
      }
      stackFloatValue_150 = (float)(&globalData_00b81700)[*(int32_t *)((int32_t)floatValue5 + 0xd4)];
      floatValue1 = _globalData_00bcabc4 * (float)(&globalData_00b81700)[*(int32_t *)((int32_t)floatValue5 + 0xd4)];
      floatValue8 = (long double)Display_GetAspect();
      stackFloatValue_14c = (float)((long double)floatValue1 / (floatValue8 * (long double)_globalData_00bcabc0));
      stackFloatValue_148 = _globalData_00bcabc8 / stackFloatValue_150;
      floatValue8 = (long double)Display_GetAspect();
      stackUnsignedValue_130 = 0;
      stackFloatValue_144 = (float)(floatValue8 * (long double)stackFloatValue_148);
      Transcontext_SetActiveTransContext(stackArray_190);
      integerValue4 = stackIntegerValue_1cc;
    }
    integerValue4 = *(int32_t *)(*(int32_t *)(*(int32_t *)(integerValue4 + integerValue2 * 4) + 0xc) + 0xc);
    stackFloatValue_1c8 = globalData_00bcabec *
                 (float)((long double)*(double *)((int32_t)floatValue5 + 0x20) - (long double)_globalData_00bcab08);
    stackUnsignedValue_194 = 0;
    stackFloatValue_1c4 = globalData_00bcabec *
                 (float)((long double)*(double *)((int32_t)floatValue5 + 0x28) - (long double)_globalData_00bcab10);
    stackFloatValue_1c0 = (float)((long double)globalData_00bcabec *
                        ((long double)*(double *)((int32_t)floatValue5 + 0x30) - (long double)_globalData_00bcab18));
    afStack_1b8[0] = globalData_00bcabec;
    afStack_1b8[1] = 0.0;
    afStack_1b8[2] = 0.0;
    afStack_1b8[3] = 0.0;
    afStack_1b8[4] = globalData_00bcabec;
    stackUnsignedValue_1a4 = 0;
    stackUnsignedValue_1a0 = 0;
    stackUnsignedValue_19c = 0;
    stackFloatValue_198 = globalData_00bcabec;
    Direct3D_MakeMatrix(stackArray_e8,afStack_1b8,&stackFloatValue_1c8);
    (**(CodePointer **)(*globalData_005ca114 + 0x2c))(globalData_005ca114,1,stackArray_e8);
    Fog_SetRange((double *)((int32_t)floatValue5 + 0x20),*(uint32_t *)(integerValue4 + 0x3c));
    if (*(int32_t *)(integerValue4 + 0x20) == 1) {
      unsignedPointer6 = *(uint32_t **)(integerValue4 + 0x24);
      integerValue4 = unsignedPointer6[7];
      integerValue2 = Bone_PaletteSkinner(unsignedPointer6,unaffectedRegister,(int32_t)floatValue5 + 0x68,integerValue2);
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
      integerValue3 = globalData_00bcade0;
      if (unaffectedRegister == 0) {
        integerValue3 = globalData_00bcacec;
      }
      if (*(int32_t *)(globalData_00bcadc4 + 4) != integerValue3) {
        integerValue3 = globalData_00bcade0;
        if (unaffectedRegister == 0) {
          integerValue3 = globalData_00bcacec;
        }
        *(int32_t *)(globalData_00bcadc4 + 4) = integerValue3;
        integerValue3 = globalData_00bcade0;
        if (unaffectedRegister == 0) {
          integerValue3 = globalData_00bcacec;
        }
        (**(CodePointer **)(globalData_00bcadc4 + 0x14 + integerValue3 * 4))(0);
      }
      while( true ) {
        if (*(uint16_t *)(integerValue4 + 0x10) == 0xffff) {
          (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,3);
          (**(CodePointer **)(*globalData_005ca114 + 0x8c))(globalData_005ca114,0,0);
          (**(CodePointer **)(*globalData_005ca114 + 0x80))
                    (globalData_005ca114,*unsignedPointer6,globalData_00bcad90,(uint32_t)*(uint16_t *)(integerValue4 + 0x12) + integerValue2,
                     *(uint16_t *)(integerValue4 + 0x14),integerValue4 + 0x1c,*(uint16_t *)(integerValue4 + 0xc),0);
          (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,4);
        }
        else {
          (**(CodePointer **)(*globalData_005ca114 + 0x8c))
                    (globalData_005ca114,0,
                     *(uint32_t *)
                      (*(int32_t *)(*(int32_t *)(unaffectedRegister + 0x10) + (uint32_t)*(uint16_t *)(integerValue4 + 0x10) * 4) +
                      0x20));
          (**(CodePointer **)(*globalData_005ca114 + 0x80))
                    (globalData_005ca114,*unsignedPointer6,globalData_00bcad90,(uint32_t)*(uint16_t *)(integerValue4 + 0x12) + integerValue2,
                     *(uint16_t *)(integerValue4 + 0x14),integerValue4 + 0x1c,*(uint16_t *)(integerValue4 + 0xc),0);
          floatValue5 = stackFloatValue_1c8;
        }
        if (*(uint16_t *)(integerValue4 + 0xe) == 0xffff) break;
        integerValue4 = integerValue4 + 0x1c + (uint32_t)*(uint16_t *)(integerValue4 + 0xe);
      }
    }
    if (*(int32_t *)((int32_t)floatValue5 + 0xd4) == 0) {
      Transcontext_SetActiveTransContext(stackArray_b4);
    }
  }
  return;
}
