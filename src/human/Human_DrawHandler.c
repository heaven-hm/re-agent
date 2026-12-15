/*
 * Project I.G.I. (2000) - decompiled function 0045F280
 *
 * Name      : Human_DrawHandler
 * Module    : human
 * Signature : void Human_DrawHandler(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_DrawHandler(int32_t parameter1,uint32_t parameter2)
{
  char characterValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  uint32_t *unsignedPointer7;
  int32_t *pointerValue8;
  uint32_t *unsignedPointer9;
  uint8_t *unsignedPointer10;
  float afStack_80 [2];
  int64_t lStack_78;
  int64_t lStack_70;
  float stackFloatValue_68;
  float stackFloatValue_64;
  uint32_t stackArray_60 [4];
  double stackDoubleValue_50;
  uint32_t stackArray_48 [2];
  uint8_t stackArray_40 [24];
  uint8_t stackArray_28 [40];

  integerValue2 = Game_Get();
  integerValue2 = *(int32_t *)(integerValue2 + 0x5c);
  integerValue3 = Viewport_GetCurrentCamera();
  afStack_80[1] = 0.0;
  if (*(int32_t *)(parameter1 + 0x74) != 0) {
    integerValue4 = Render_DrawLightmapMesh(parameter1,afStack_80 + 1);
    if (integerValue4 == 0) {
      unsignedValue5 = Frames_GetTaskCounter();
      *(uint32_t *)(parameter1 + 0x7c4) = unsignedValue5;
    }
  }
  if (((*(int32_t *)(integerValue3 + 0x54) != integerValue2) || (**(int32_t **)(integerValue2 + 0x68) != parameter1)) ||
     (*(int32_t *)(integerValue2 + 0xe8) != 1)) {
    Human_WakeIfVisible(parameter1);
    unsignedValue6 = BoneDynCubeObj_GetType();
    (**(CodePointer **)(&globalData_00a982e0 + (unsignedValue6 & 0xffff) * 4))(parameter1,parameter2);
    integerValue2 = Table_GetAt(parameter1 + 0x4c4,0);
    if (integerValue2 != 0) {
      stackArray_48[0] = 0;
      unsignedValue6 = Gun_GetEvent2();
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])
                (parameter1,stackArray_48);
      Weapon_Move(integerValue2,stackArray_40,stackArray_28);
      unsignedValue6 = RigidDynCubeObj_GetType();
      (**(CodePointer **)(&globalData_00a982e0 + (unsignedValue6 & 0xffff) * 4))(integerValue2,0);
    }
    unsignedPointer7 = (uint32_t *)(parameter1 + 0x20);
    unsignedPointer9 = stackArray_60;
    for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *unsignedPointer9 = *unsignedPointer7;
      unsignedPointer7 = unsignedPointer7 + 1;
      unsignedPointer9 = unsignedPointer9 + 1;
    }
    stackDoubleValue_50 = stackDoubleValue_50 + 4096.0;
    TransContext_Project(&stackFloatValue_68,afStack_80,stackArray_60);
    if ((0.0 < afStack_80[0]) && (afStack_80[0] < 184320.0)) {
      pointerValue8 = (int32_t *)(parameter1 + 0x854);
      if (*(int32_t *)(parameter1 + 0x854) != 0) {
        integerValue2 = Text_GetHeight(*(int32_t *)(parameter1 + 0x854));
        integerValue2 = (integerValue2 * 0x20) / 2;
        stackFloatValue_68 = stackFloatValue_68 - (float)integerValue2;
        igi_subpiece32((const void *)&(lStack_78), 0) = integerValue2;
        integerValue2 = Text_GetHeight(*pointerValue8);
        integerValue2 = (integerValue2 * 0x20) / 2;
        lStack_78 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(lStack_78), 4)) << 32) | ((uint64_t)(integerValue2) & 0xFFFFFFFFULL)));
        stackFloatValue_64 = stackFloatValue_64 - (float)integerValue2;
      }
      unsignedPointer10 = (uint8_t *)(parameter1 + 0x8d4);
      integerValue2 = 0x20;
      do {
        if (*pointerValue8 == 0) {
          integerValue3 = DebugText_GetFont();
          if (integerValue3 != 0) {
            characterValue1 = QHash_ValueGet();
            if (characterValue1 == '\0') {
              QHash_ValueSet();
            }
            unsignedValue5 = DebugText_GetFont(0,0,&globalData_00567c74);
            integerValue3 = Text_New(unsignedValue5);
            *pointerValue8 = integerValue3;
            if (characterValue1 == '\0') {
              Mem_ClearMode();
            }
          }
        }
        else {
          Text_SetString(*pointerValue8,unsignedPointer10);
          lStack_70 = (int64_t)ROUND(stackFloatValue_64);
          *unsignedPointer10 = 0;
          lStack_78 = (int64_t)ROUND(stackFloatValue_68);
          *(float *)(*pointerValue8 + 4) = (float)(int32_t)lStack_78;
          *(float *)(*pointerValue8 + 8) = (float)(int32_t)lStack_70;
          *(uint32_t *)(*pointerValue8 + 0x24) = *(uint32_t *)(*pointerValue8 + 0x24) | 0x40000;
          *(uint32_t *)(*pointerValue8 + 0xc) = 0x45800000;
          Text_DrawAlt(*pointerValue8);
          integerValue3 = Text_GetHeight(*pointerValue8);
          lStack_70 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(lStack_70), 4)) << 32) | ((uint64_t)(integerValue3) & 0xFFFFFFFFULL)));
          stackFloatValue_64 = (float)integerValue3 + stackFloatValue_64;
        }
        pointerValue8 = pointerValue8 + 1;
        unsignedPointer10 = unsignedPointer10 + 0x21;
        integerValue2 = integerValue2 + -1;
      } while (integerValue2 != 0);
    }
  }
  return;
}
