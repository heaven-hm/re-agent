/*
 * Project I.G.I. (2000) - decompiled function 0043AC40
 *
 * Name      : MineField_Explode
 * Module    : object
 * Signature : void MineField_Explode(MineField * mineField)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void MineField_Explode(MineField * mineField)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(mineField));
  int32_t byId;
  uint32_t stackUint_60;
  uint8_t localVar_58 [80];
  uint32_t localVar_8;

  byId = Task_FindById((int)(*(uint32_t *)(matrix + 0xc0)));
  if ((byId != 0) &&
     (*(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(byId + 0x1c) * 4) != (CodePointer *)0x0)) {
    localVar_8 = 0;
    (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(byId + 0x1c) * 4))(byId,localVar_58);
    if (*(char *)(matrix + 200) != '\0') {
      Game_DropToGround((void *)(uintptr_t)(byId), (Vec3d *)(uintptr_t)(localVar_58));
    }
    stackUint_60 = (uint32_t)(int64_t)ROUND(*(float *)(matrix + 0x94) * 30.0);
    Explosion_Spawn(localVar_58,1,stackUint_60,*(uint32_t *)(matrix + 0x90),
                 *(float *)(matrix + 0x88) * 4096.0,*(float *)(matrix + 0x8c) * 4096.0,0x45c00000,
                 *(uint32_t *)(matrix + 0x98),*(uint32_t *)(matrix + 0x9c),0,
                 string_1009_01_1_0053bc88,matrix + 0xa0,0xffffffff,0,0x47c80000,0);
  }
  return;

}
