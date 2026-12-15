/*
 * Project I.G.I. (2000) - decompiled function 0043AC40
 *
 * Name      : MineField_Explode
 * Module    : object
 * Signature : void MineField_Explode(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void MineField_Explode(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t stackUnsignedValue_60;
  uint8_t localValue_58 [80];
  uint32_t localValue_8;

  integerValue1 = Task_FindById(*(uint32_t *)(parameter1 + 0xc0));
  if ((integerValue1 != 0) &&
     (*(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c) * 4) != (CodePointer *)0x0)) {
    localValue_8 = 0;
    (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c) * 4))(integerValue1,localValue_58);
    if (*(char *)(parameter1 + 200) != '\0') {
      WeaponType_CycleWeapon(integerValue1,localValue_58);
    }
    stackUnsignedValue_60 = (uint32_t)(int64_t)ROUND(*(float *)(parameter1 + 0x94) * 30.0);
    FX_SmokeEmit(localValue_58,1,stackUnsignedValue_60,*(uint32_t *)(parameter1 + 0x90),
                 *(float *)(parameter1 + 0x88) * 4096.0,*(float *)(parameter1 + 0x8c) * 4096.0,0x45c00000,
                 *(uint32_t *)(parameter1 + 0x98),*(uint32_t *)(parameter1 + 0x9c),0,
                 string_1009_01_1_0053bc88,parameter1 + 0xa0,0xffffffff,0,0x47c80000,0);
  }
  return;
}
