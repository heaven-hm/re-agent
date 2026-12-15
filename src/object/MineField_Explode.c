/*
 * Project I.G.I. (2000) - decompiled function 0043AC40
 *
 * Name      : MineField_Explode
 * Module    : object
 * Signature : uint32_t MineField_Explode(int32_t arg1)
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

uint32_t MineField_Explode(int32_t arg1)
{
  int32_t iVal1;
  uint32_t stackU_60;
  uint8_t local_58 [80];
  uint32_t local_8;

  iVal1 = Task_FindById(*(uint32_t *)(arg1 + 0xc0));
  if ((iVal1 != 0) &&
     (*(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c) * 4) != (CodePointer *)0x0)) {
    local_8 = 0;
    (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c) * 4))(iVal1,local_58);
    if (*(char *)(arg1 + 200) != '\0') {
      Game_DropToGround(iVal1,local_58);
    }
    stackU_60 = (uint32_t)(int64_t)ROUND(*(float *)(arg1 + 0x94) * 30.0);
    Explosion_Spawn(local_58,1,stackU_60,*(uint32_t *)(arg1 + 0x90),
                 *(float *)(arg1 + 0x88) * 4096.0,*(float *)(arg1 + 0x8c) * 4096.0,0x45c00000,
                 *(uint32_t *)(arg1 + 0x98),*(uint32_t *)(arg1 + 0x9c),0,
                 string_1009_01_1_0053bc88,arg1 + 0xa0,0xffffffff,0,0x47c80000,0);
  }
  return;
}
