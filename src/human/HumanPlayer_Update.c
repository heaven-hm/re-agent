/*
 * Project I.G.I. (2000) - decompiled function 004109A0
 *
 * Name      : HumanPlayer_Update
 * Module    : human
 * Signature : void HumanPlayer_Update(HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 0.882, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_Update(HumanPlayer * humanPlayer)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  float * floatPtr1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  bool byteValue5;
  int32_t get;
  CodePointer * charPtr7;
  uint32_t ground;
  uint32_t * uintPtr9;
  uint32_t * uintPtr10;
  uint64_t uintValue11;
  float stackFloat_6c;
  uint32_t stackBytes_58 [4];
  uint32_t stackUint_48;
  uint32_t stackUint_44;
  uint32_t stackUint_40;
  uint32_t stackUint_3c;
  uint32_t stackUint_38;
  uint32_t stackUint_34;
  uint32_t stackBytes_30 [11];

  HumanPlayer_CheckDeath((HumanPlayer *)(uintptr_t)((HumanPlayer *)0));
  Human_UpdatePlatformMove((Human *)(uintptr_t)(human));
  Human_UpdateUse((Human *)(uintptr_t)((Human *)0));
  get = Computer_Get();
  if (get == 0) {
    HumanPlayer_SelectWeaponCategory((HumanPlayer *)(uintptr_t)((HumanPlayer *)0));
    HumanPlayer_CycleWeapon((HumanPlayer *)(uintptr_t)((HumanPlayer *)0), (int)((int)0));
  }
  StateMachine_Update((StateMachine *)(uintptr_t)(human + 0x2ec), (void *)(uintptr_t)(human));
  StateMachine_Update((StateMachine *)(uintptr_t)(human + 0xcf8), (void *)(uintptr_t)(human));
  if ((*(float *)(human + 0x200) != 0.0) && (*(float *)(human + 0x160) == 0.0)) {
    *(uint8_t *)(human + 0xd45) = *(uint8_t *)(human + 0xd45) ^ 1;
  }
  byteValue5 = *(float *)(human + 0x234) == 0.0;
  if (*(int32_t *)(human + 0x2fc) == 0x30) {
    if ((byteValue5) || (*(float *)(human + 0x194) != 0.0)) goto label_00410ae3;
    *(uint32_t *)(human + 0x664) = 0;
    *(uint32_t *)(human + 0x668) = 0;
    *(uint32_t *)(human + 0x66c) = 0;
    *(uint32_t *)(human + 0x670) = 0;
    *(uint32_t *)(human + 0x674) = 0;
    *(uint32_t *)(human + 0x678) = 0;
    *(uint32_t *)(human + 0x2f8) = *(uint32_t *)(human + 0x2fc);
    *(uint32_t *)(human + 0x2fc) = 0;
    charPtr7 = (CodePointer *)**(uint32_t **)(human + 0x2f0);
  }
  else {
    if ((byteValue5) || (*(float *)(human + 0x194) != 0.0)) goto label_00410ae3;
    *(int32_t *)(human + 0x2f8) = *(int32_t *)(human + 0x2fc);
    *(uint32_t *)(human + 0x2fc) = 0x30;
    charPtr7 = *(CodePointer **)(*(int32_t *)(human + 0x2f0) + 0xc0);
  }
  *(CodePointer **)(human + 0x300) = charPtr7;
  (*charPtr7)(human + 0x2ec,human);
label_00410ae3:
  if ((*(char *)(human + 0xd78) != '\0') || (*(char *)(human + 0xd79) != '\0')) {
    HumanPlayer_UpdateLadder((HumanPlayer *)(uintptr_t)((HumanPlayer *)0));
  }
  if ((*(char *)(human + 0xd90) != '\0') || (*(char *)(human + 0xd91) != '\0')) {
    HumanPlayer_UpdateFenceClimb((HumanPlayer *)(uintptr_t)((HumanPlayer *)0));
  }
  if ((*(char *)(human + 0xd93) != '\0') || (*(char *)(human + 0xd94) != '\0')) {
    HumanPlayer_UpdateWire((HumanPlayer *)(uintptr_t)((HumanPlayer *)0));
  }
  if ((*(char *)(human + 0xda0) != '\0') || (*(char *)(human + 0xda1) != '\0')) {
    HumanPlayer_UpdateZipline((HumanPlayer *)(uintptr_t)((HumanPlayer *)0));
  }
  *(uint32_t *)(human + 0x2f4) = *(uint32_t *)(human + 0x2f4) & 0xfffeffff;
  get = human;
  Human_UpdateBody((Human *)(uintptr_t)((Human *)0));
  ground = *(uint32_t *)(human + 0x4ec);
  uintValue11 = ((uint64_t)(((uint64_t)(get) << 32) | ((uint64_t)(human) & 0xFFFFFFFFULL)));
  HumanView_UpdateView((HumanView *)(uintptr_t)((HumanView *)0), (Human *)(uintptr_t)((Human *)0));
  floatPtr1 = (float *)(human + 0x520);
  *(uint8_t *)(human + 0xd8) = 1;
  BoneObj_GetRootMotion((float *)(uintptr_t)((float *)(human + 0x514)), (float *)(uintptr_t)((float *)(floatPtr1)), (BoneObj *)(uintptr_t)((BoneObj *)(human + 0x68)));
  if (*(char *)(human + 0x52c) == '\0') {
    *floatPtr1 = _globalData_0056e1e8 * *floatPtr1;
    *(float *)(human + 0x524) = _globalData_0056e1e8 * *(float *)(human + 0x524);
    *(float *)(human + 0x528) = _globalData_0056e1e8 * *(float *)(human + 0x528);
  }
  floatValue2 = *floatPtr1;
  floatValue3 = *(float *)(human + 0x524);
  floatValue4 = *floatPtr1;
  *floatPtr1 = *(float *)(human + 0x78) * *floatPtr1 +
            *(float *)(human + 0x7c) * *(float *)(human + 0x524) +
            *(float *)(human + 0x80) * *(float *)(human + 0x528);
  *(float *)(human + 0x524) =
       *(float *)(human + 0x84) * floatValue2 +
       *(float *)(human + 0x88) * *(float *)(human + 0x524) +
       *(float *)(human + 0x8c) * *(float *)(human + 0x528);
  *(float *)(human + 0x528) =
       *(float *)(human + 0x90) * floatValue4 +
       *(float *)(human + 0x94) * floatValue3 + *(float *)(human + 0x98) * *(float *)(human + 0x528)
  ;
  Human_FireAnimTrigger((Human *)(uintptr_t)((Human *)0));
  if (*(int32_t *)(human + 0x2fc) != 0x30) {
    if (*(int32_t *)(human + 0x76c) == 0) {
      Human_UpdateMove((Human *)(uintptr_t)((Human *)0));
    }
    else {
      Human_MoveOnPlatform((Human *)(uintptr_t)((Human *)0));
    }
  }
  HumanView_UpdateBody((HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)), (Human *)(uintptr_t)(human));
  Human_UpdateWeapon((Human *)(uintptr_t)((Human *)0));
  Human_SendPosition((Human *)(uintptr_t)(human));
  HumanPlayer_SendPosition((HumanPlayer *)(uintptr_t)((HumanPlayer *)0));
  Human_Footstep((Human *)(uintptr_t)(human));
  HumanPlayer_UpdateEarRinging((HumanPlayer *)(uintptr_t)(human));
  HumanPlayer_FadeHitFlash((HumanPlayer *)(uintptr_t)(human));
  HumanPlayer_FadeFlash((HumanPlayer *)(uintptr_t)(human));
  HumanPlayer_UpdateFenceTimer((HumanPlayer *)(uintptr_t)(human));
  floatValue2 = *(float *)(human + 0x66c);
  if (*(float *)(human + 0x66c) < 0.0) {
    floatValue2 = -floatValue2;
  }
  Human_printf(human,string_Speed_Z_m_s_2f_0053909c,(double)(floatValue2 * 0.00024414062 * 30.0));
  ground = Human_GetGround();
  Human_printf(human,string_Ground_task_x_00539088,ground);
  Human_printf(human,string_Attach_task_x_00539074,*(uint32_t *)(human + 0x76c));
  Human_printf(human,string_Delta_move_pos_X_2f_0053905c,(double)*(float *)(human + 0x728));
  Human_printf(human,string_Delta_move_pos_Y_2f_00539044,(double)*(float *)(human + 0x72c));
  Human_printf(human,string_Delta_move_pos_Z_2f_0053902c,(double)*(float *)(human + 0x730));
  Human_printf(human,string_Delta_move_Alpha_2f_00539014,(double)*(float *)(human + 0x75c));
  Human_printf(human,string_Delta_move_Beta_2f_00538ffc,(double)*(float *)(human + 0x760));
  Human_printf(human,string_Delta_move_Gamma_2f_00538fe4,(double)*(float *)(human + 0x764));
  Human_printf(human,string_Distance_to_ground_from_feet_00538fbc,
                 *(double *)(human + 0x710) * 0.000244140625);
  Human_printf(human,string_Ground_angle_3f_00538fa8,
                 (double)(*(float *)(human + 0x718) * 57.295776));
  Human_printf(human,string_Delta_translation_X_2f_00538f8c,(double)*floatPtr1);
  Human_printf(human,string_Delta_translation_Y_2f_00538f70,(double)*(float *)(human + 0x524));
  Human_printf(human,string_Delta_translation_Z_2f_00538f54,(double)*(float *)(human + 0x528));
  if ((*(uint8_t *)(human + 0x2f4) & 4) != 0) {
    Human_printf(human,string_Ground_00538f48);
  }
  get = Game_CheatKeyPressed((int)((int)0));
  if (get != 0) {
    globalData_0056df94 = globalData_0056df94 ^ 1;
  }
  if (globalData_0056df94 != 0) {
    Debug_printf(string_Player_position_2f_2f_2_00538f24,
                 *(double *)(human + 0x20) * 0.000244140625,
                 *(double *)(human + 0x28) * 0.000244140625,
                 *(double *)(human + 0x30) * 0.000244140625);
    get = Game_Get();
    if (*(int32_t *)(get + 0x5c) != 0) {
      get = Game_Get();
      get = *(int32_t *)(get + 0x5c);
      stackBytes_58[0] = *(uint32_t *)(get + 0x38);
      stackBytes_58[1] = *(uint32_t *)(get + 0x44);
      stackBytes_58[2] = *(uint32_t *)(get + 0x50);
      stackBytes_58[3] = *(uint32_t *)(get + 0x3c);
      stackUint_48 = *(uint32_t *)(get + 0x48);
      stackUint_44 = *(uint32_t *)(get + 0x54);
      stackUint_40 = *(uint32_t *)(get + 0x40);
      stackUint_3c = *(uint32_t *)(get + 0x4c);
      stackUint_38 = *(uint32_t *)(get + 0x58);
      stackUint_34 = *(uint32_t *)(get + 0x5c);
      uintPtr9 = stackBytes_58;
      uintPtr10 = stackBytes_30;
      for (get = 10; get != 0; get = get + -1) {
        *uintPtr10 = *uintPtr9;
        uintPtr9 = uintPtr9 + 1;
        uintPtr10 = uintPtr10 + 1;
      }
      Vec3_ToAngles((const float *)(uintptr_t)((const float *)0), (float *)(uintptr_t)((float *)0), (float *)(uintptr_t)((float *)0));
      for (; stackFloat_6c < 0.0; stackFloat_6c = stackFloat_6c + 6.2831855) {
      }
      Debug_printf();
    }
  }
  return;

}
