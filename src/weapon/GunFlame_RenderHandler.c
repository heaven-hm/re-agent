/*
 * Project I.G.I. (2000) - decompiled function 004778E0
 *
 * Name      : GunFlame_RenderHandler
 * Module    : weapon
 * Signature : void GunFlame_RenderHandler(GunPart * gunPart, char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunFlame_RenderHandler(GunPart * gunPart, char * text)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(gunPart));
  int32_t frame = (int32_t)igi_guest_addr((const void *)(text));
  int32_t frame2;
  uint32_t random2;
  int32_t intValue3;
  uint32_t moveEvent;
  int32_t aiStack_18 [4];
  int32_t stackInt_8;
  int32_t stackInt_4;

  intValue3 = *(int32_t *)(*(int32_t *)(param + 0x14) + 0x20);
  frame2 = Screen_GetFrame();
  if (*(int32_t *)(intValue3 + 0x138) < frame2 + -1) {
    *(uint32_t *)(param + 0x13c) = 0xffffffff;
  }
  else {
    if (*(int32_t *)(param + 0x13c) == -1) {
      *(int32_t *)(param + 0x13c) = frame2;
    }
    if ((frame2 - *(int32_t *)(param + 0x13c) & 1U) == 0) {
      random2 = Game_GetRandom2();
      intValue3 = Random_Int(random2);
      aiStack_18[0] = 0;
      aiStack_18[1] = 4;
      aiStack_18[2] = 7;
      Matrix_RotateY((Matrix *)(uintptr_t)(param + 0x70), (const Matrix *)(uintptr_t)(param + 0x70), (float)((float)aiStack_18[intValue3] * 0.017453292));
      aiStack_18[3] = frame;
      stackInt_8 = frame + 0x18;
      stackInt_4 = param;
      moveEvent = MagicObj_GetMoveEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(param + 0x1c)] !=
          (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(param + 0x1c)])
                  (param,aiStack_18 + 3);
      }
      moveEvent = RigidDynCubeObj_GetType();
      (**(CodePointer **)(&globalData_00a982e0 + (moveEvent & 0xffff) * 4))(param,0);
      return;
    }
  }
  return;

}
