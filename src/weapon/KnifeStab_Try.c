/*
 * Project I.G.I. (2000) - decompiled function 0046DFB0
 *
 * Name      : KnifeStab_Try
 * Module    : weapon
 * Signature : uint32_t KnifeStab_Try(uint32_t *parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t KnifeStab_Try(uint32_t *parameter1,uint32_t parameter2)
{
  float floatValue1;
  char characterValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint16_t extraOutputRegister;
  uint32_t *unsignedPointer6;
  double *doublePointer7;
  int32_t **pointerpointerValue8;
  int32_t *localValue_108 [2];
  uint64_t localValue_100;
  double localValue_f8;
  int32_t localValue_f0;
  uint32_t localValue_ec;
  uint32_t localValue_e8;
  uint32_t localValue_e4;
  uint32_t localValue_e0;
  uint32_t localValue_dc;
  uint32_t localValue_d8;
  float localValue_d4;
  float localValue_d0;
  float localValue_cc;
  double localValue_c8;
  double localValue_c0;
  double localValue_b8;
  uint8_t localValue_b0 [4];
  float localValue_ac;
  float localValue_a0;
  float localValue_94;
  double localValue_88;
  double localValue_80;
  double localValue_78;
  int32_t localValue_70 [22];
  int32_t localValue_18;

  localValue_e8 = 0;
  localValue_e4 = 0;
  localValue_e0 = 0;
  localValue_dc = 0;
  localValue_d8 = 0;
  Mat33_PostRotateZ(localValue_b0,parameter1[5],parameter2);
  localValue_d4 = localValue_ac;
  localValue_100 = (double)localValue_a0 * 8192.0;
  unsignedPointer6 = (uint32_t *)parameter1[2];
  doublePointer7 = &localValue_c8;
  for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *(uint32_t *)doublePointer7 = *unsignedPointer6;
    unsignedPointer6 = unsignedPointer6 + 1;
    doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
  }
  localValue_f8 = (double)localValue_94 * 8192.0;
  localValue_e0 = parameter1[1];
  localValue_cc = localValue_94;
  localValue_88 = (double)((float)localValue_c8 + localValue_ac * 8192.0);
  localValue_d0 = localValue_a0;
  localValue_dc = *parameter1;
  localValue_80 = localValue_c0 + localValue_100;
  localValue_e4 = 0;
  localValue_78 = localValue_b8 + localValue_f8;
  localValue_d8 = 0x3f800000;
  unsignedValue3 = Game_GetEvent7(&localValue_e8,0xffffffff);
  unsignedValue3 = Game_GetWorld(localValue_70,&localValue_c8,&localValue_88,1,unsignedValue3);
  Coll_Lines(unsignedValue3);
  floatValue1 = localValue_d4;
  if (localValue_18 != 0) {
    pointerpointerValue8 = localValue_108;
    for (integerValue5 = 8; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
      *pointerpointerValue8 = (int32_t *)0x0;
      pointerpointerValue8 = pointerpointerValue8 + 1;
    }
    localValue_108[0] = localValue_70;
    localValue_f0 = parameter1[8];
    localValue_100 = (double)((uint64_t)(((uint64_t)(localValue_d0) << 32) | ((uint64_t)(floatValue1) & 0xFFFFFFFFULL)));
    localValue_f8 = (double)(uint64_t)(uint32_t)localValue_cc;
    localValue_108[1] = *(int32_t **)(localValue_f0 + 0x654);
    localValue_ec = parameter1[9];
    if (localValue_70[0] != 0) {
      unsignedValue4 = Game_GetEvent9();
      if ((&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(localValue_70[0] + 0x1c)] != 0) {
        unsignedValue3 = Human_GetType();
        characterValue2 = TaskType_IsDerivedFrom
                          (((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(*(uint16_t *)(localValue_70[0] + 0x1c)) & 0xFFFFULL))),unsignedValue3);
        if ((characterValue2 != '\0') && (*(int32_t *)(localValue_70[0] + 0x800) != 0)) {
          integerValue5 = AI_HasTarget(*(int32_t *)(localValue_70[0] + 0x800));
          if (integerValue5 == 0) {
            localValue_108[1] = (int32_t *)0x447a0000;
          }
        }
        unsignedValue4 = Game_GetEvent9();
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(localValue_70[0] + 0x1c)])
                  (localValue_70[0],localValue_108);
        return 1;
      }
    }
  }
  return 0;
}
