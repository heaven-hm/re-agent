/*
 * Project I.G.I. (2000) - decompiled function 004109A0
 *
 * Name      : HumanPlayer_Update
 * Module    : human
 * Signature : uint32_t HumanPlayer_Update(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.882, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_Update(int32_t arg1)
{
  float * fPtr1;
  float fVal2;
  float fVal3;
  float fVal4;
  bool bVal5;
  int32_t iVal6;
  CodePointer * cPtr7;
  uint32_t uVal8;
  uint32_t * uPtr9;
  uint32_t * uPtr10;
  uint64_t uVal11;
  float stackF_6c;
  uint32_t stackArr_58 [4];
  uint32_t stackU_48;
  uint32_t stackU_44;
  uint32_t stackU_40;
  uint32_t stackU_3c;
  uint32_t stackU_38;
  uint32_t stackU_34;
  uint32_t stackArr_30 [11];

  HumanPlayer_CheckDeath();
  Human_UpdatePlatformMove(arg1);
  Human_UpdateUse();
  iVal6 = Computer_Get();
  if (iVal6 == 0) {
    HumanPlayer_SelectWeaponCategory();
    HumanPlayer_CycleWeapon();
  }
  StateMachine_Update(arg1 + 0x2ec,arg1);
  StateMachine_Update(arg1 + 0xcf8,arg1);
  if ((*(float *)(arg1 + 0x200) != 0.0) && (*(float *)(arg1 + 0x160) == 0.0)) {
    *(uint8_t *)(arg1 + 0xd45) = *(uint8_t *)(arg1 + 0xd45) ^ 1;
  }
  bVal5 = *(float *)(arg1 + 0x234) == 0.0;
  if (*(int32_t *)(arg1 + 0x2fc) == 0x30) {
    if ((bVal5) || (*(float *)(arg1 + 0x194) != 0.0)) goto label_00410ae3;
    *(uint32_t *)(arg1 + 0x664) = 0;
    *(uint32_t *)(arg1 + 0x668) = 0;
    *(uint32_t *)(arg1 + 0x66c) = 0;
    *(uint32_t *)(arg1 + 0x670) = 0;
    *(uint32_t *)(arg1 + 0x674) = 0;
    *(uint32_t *)(arg1 + 0x678) = 0;
    *(uint32_t *)(arg1 + 0x2f8) = *(uint32_t *)(arg1 + 0x2fc);
    *(uint32_t *)(arg1 + 0x2fc) = 0;
    cPtr7 = (CodePointer *)**(uint32_t **)(arg1 + 0x2f0);
  }
  else {
    if ((bVal5) || (*(float *)(arg1 + 0x194) != 0.0)) goto label_00410ae3;
    *(int32_t *)(arg1 + 0x2f8) = *(int32_t *)(arg1 + 0x2fc);
    *(uint32_t *)(arg1 + 0x2fc) = 0x30;
    cPtr7 = *(CodePointer **)(*(int32_t *)(arg1 + 0x2f0) + 0xc0);
  }
  *(CodePointer **)(arg1 + 0x300) = cPtr7;
  (*cPtr7)(arg1 + 0x2ec,arg1);
label_00410ae3:
  if ((*(char *)(arg1 + 0xd78) != '\0') || (*(char *)(arg1 + 0xd79) != '\0')) {
    HumanPlayer_UpdateLadder();
  }
  if ((*(char *)(arg1 + 0xd90) != '\0') || (*(char *)(arg1 + 0xd91) != '\0')) {
    HumanPlayer_UpdateFenceClimb();
  }
  if ((*(char *)(arg1 + 0xd93) != '\0') || (*(char *)(arg1 + 0xd94) != '\0')) {
    HumanPlayer_UpdateWire();
  }
  if ((*(char *)(arg1 + 0xda0) != '\0') || (*(char *)(arg1 + 0xda1) != '\0')) {
    HumanPlayer_WireSlide();
  }
  *(uint32_t *)(arg1 + 0x2f4) = *(uint32_t *)(arg1 + 0x2f4) & 0xfffeffff;
  iVal6 = arg1;
  Human_UpdateBody();
  uVal8 = *(uint32_t *)(arg1 + 0x4ec);
  uVal11 = ((uint64_t)(((uint64_t)(iVal6) << 32) | ((uint64_t)(arg1) & 0xFFFFFFFFULL)));
  HumanView_UpdateView();
  fPtr1 = (float *)(arg1 + 0x520);
  *(uint8_t *)(arg1 + 0xd8) = 1;
  BoneObj_GetRootMotion(arg1 + 0x514,fPtr1,arg1 + 0x68,uVal8,uVal11);
  if (*(char *)(arg1 + 0x52c) == '\0') {
    *fPtr1 = _globalData_0056e1e8 * *fPtr1;
    *(float *)(arg1 + 0x524) = _globalData_0056e1e8 * *(float *)(arg1 + 0x524);
    *(float *)(arg1 + 0x528) = _globalData_0056e1e8 * *(float *)(arg1 + 0x528);
  }
  fVal2 = *fPtr1;
  fVal3 = *(float *)(arg1 + 0x524);
  fVal4 = *fPtr1;
  *fPtr1 = *(float *)(arg1 + 0x78) * *fPtr1 +
            *(float *)(arg1 + 0x7c) * *(float *)(arg1 + 0x524) +
            *(float *)(arg1 + 0x80) * *(float *)(arg1 + 0x528);
  *(float *)(arg1 + 0x524) =
       *(float *)(arg1 + 0x84) * fVal2 +
       *(float *)(arg1 + 0x88) * *(float *)(arg1 + 0x524) +
       *(float *)(arg1 + 0x8c) * *(float *)(arg1 + 0x528);
  *(float *)(arg1 + 0x528) =
       *(float *)(arg1 + 0x90) * fVal4 +
       *(float *)(arg1 + 0x94) * fVal3 + *(float *)(arg1 + 0x98) * *(float *)(arg1 + 0x528)
  ;
  Human_FireAnimTrigger();
  if (*(int32_t *)(arg1 + 0x2fc) != 0x30) {
    if (*(int32_t *)(arg1 + 0x76c) == 0) {
      Human_UpdateMove();
    }
    else {
      Human_MoveOnPlatform();
    }
  }
  HumanView_UpdateBody(*(uint32_t *)(arg1 + 0x4ec),arg1);
  Human_UpdateWeapon();
  Human_SendPosition(arg1);
  HumanPlayer_SendPosition();
  Human_Footstep(arg1);
  HumanPlayer_UpdateEarRinging(arg1);
  HumanPlayer_FadeHitFlash(arg1);
  HumanPlayer_FadeFlash(arg1);
  HumanPlayer_UpdateFenceTimer(arg1);
  fVal2 = *(float *)(arg1 + 0x66c);
  if (*(float *)(arg1 + 0x66c) < 0.0) {
    fVal2 = -fVal2;
  }
  Human_printf(arg1,string_Speed_Z_m_s_2f_0053909c,(double)(fVal2 * 0.00024414062 * 30.0));
  uVal8 = Human_GetGround();
  Human_printf(arg1,string_Ground_task_x_00539088,uVal8);
  Human_printf(arg1,string_Attach_task_x_00539074,*(uint32_t *)(arg1 + 0x76c));
  Human_printf(arg1,string_Delta_move_pos_X_2f_0053905c,(double)*(float *)(arg1 + 0x728));
  Human_printf(arg1,string_Delta_move_pos_Y_2f_00539044,(double)*(float *)(arg1 + 0x72c));
  Human_printf(arg1,string_Delta_move_pos_Z_2f_0053902c,(double)*(float *)(arg1 + 0x730));
  Human_printf(arg1,string_Delta_move_Alpha_2f_00539014,(double)*(float *)(arg1 + 0x75c));
  Human_printf(arg1,string_Delta_move_Beta_2f_00538ffc,(double)*(float *)(arg1 + 0x760));
  Human_printf(arg1,string_Delta_move_Gamma_2f_00538fe4,(double)*(float *)(arg1 + 0x764));
  Human_printf(arg1,string_Distance_to_ground_from_feet_00538fbc,
                 *(double *)(arg1 + 0x710) * 0.000244140625);
  Human_printf(arg1,string_Ground_angle_3f_00538fa8,
                 (double)(*(float *)(arg1 + 0x718) * 57.295776));
  Human_printf(arg1,string_Delta_translation_X_2f_00538f8c,(double)*fPtr1);
  Human_printf(arg1,string_Delta_translation_Y_2f_00538f70,(double)*(float *)(arg1 + 0x524));
  Human_printf(arg1,string_Delta_translation_Z_2f_00538f54,(double)*(float *)(arg1 + 0x528));
  if ((*(uint8_t *)(arg1 + 0x2f4) & 4) != 0) {
    Human_printf(arg1,string_Ground_00538f48);
  }
  iVal6 = Game_CheatKeyPressed();
  if (iVal6 != 0) {
    globalData_0056df94 = globalData_0056df94 ^ 1;
  }
  if (globalData_0056df94 != 0) {
    Debug_printf(string_Player_position_2f_2f_2_00538f24,
                 *(double *)(arg1 + 0x20) * 0.000244140625,
                 *(double *)(arg1 + 0x28) * 0.000244140625,
                 *(double *)(arg1 + 0x30) * 0.000244140625);
    iVal6 = Game_Get();
    if (*(int32_t *)(iVal6 + 0x5c) != 0) {
      iVal6 = Game_Get();
      iVal6 = *(int32_t *)(iVal6 + 0x5c);
      stackArr_58[0] = *(uint32_t *)(iVal6 + 0x38);
      stackArr_58[1] = *(uint32_t *)(iVal6 + 0x44);
      stackArr_58[2] = *(uint32_t *)(iVal6 + 0x50);
      stackArr_58[3] = *(uint32_t *)(iVal6 + 0x3c);
      stackU_48 = *(uint32_t *)(iVal6 + 0x48);
      stackU_44 = *(uint32_t *)(iVal6 + 0x54);
      stackU_40 = *(uint32_t *)(iVal6 + 0x40);
      stackU_3c = *(uint32_t *)(iVal6 + 0x4c);
      stackU_38 = *(uint32_t *)(iVal6 + 0x58);
      stackU_34 = *(uint32_t *)(iVal6 + 0x5c);
      uPtr9 = stackArr_58;
      uPtr10 = stackArr_30;
      for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
        *uPtr10 = *uPtr9;
        uPtr9 = uPtr9 + 1;
        uPtr10 = uPtr10 + 1;
      }
      Vec3_ToAngles();
      for (; stackF_6c < 0.0; stackF_6c = stackF_6c + 6.2831855) {
      }
      Debug_printf();
    }
  }
  return;
}
