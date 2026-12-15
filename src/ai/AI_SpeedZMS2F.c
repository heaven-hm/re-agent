/*
 * Project I.G.I. (2000) - decompiled function 004550B0
 *
 * Name      : AI_SpeedZMS2F
 * Module    : ai
 * Signature : uint32_t AI_SpeedZMS2F(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AI_SpeedZMS2F(int32_t arg1)
{
  float * fPtr1;
  float fVal2;
  float fVal3;
  float fVal4;
  uint32_t uVal5;
  long double fVal6;

  Soldier_EnsureWeapon();
  Human_UpdatePlatformMove(arg1);
  StateMachine_Update(arg1 + 0x2ec,arg1);
  if (*(float *)(arg1 + 0x200) != 0.0) {
    *(uint8_t *)(arg1 + 0xd00) = *(uint8_t *)(arg1 + 0xd00) ^ 1;
  }
  *(uint32_t *)(arg1 + 0x2f4) = *(uint32_t *)(arg1 + 0x2f4) & 0xfffeffff;
  Human_UpdateBody();
  HumanView_UpdateView(*(uint32_t *)(arg1 + 0x4ec),arg1);
  fPtr1 = (float *)(arg1 + 0x520);
  *(uint8_t *)(arg1 + 0xd8) = 1;
  BoneObj_GetRootMotion(arg1 + 0x514,fPtr1,arg1 + 0x68);
  if (*(char *)(arg1 + 0x52c) == '\0') {
    fVal6 = (long double)1.0;
    if ((*(int32_t *)(arg1 + 0x800) != 0) && (*(int32_t *)(*(int32_t *)(arg1 + 0x800) + 0x3d38) == 4)) {
      fVal6 = (long double)HumanPlayer_GetMoveScale();
    }
    *fPtr1 = (float)(fVal6 * (long double)*fPtr1);
    *(float *)(arg1 + 0x524) = (float)(fVal6 * (long double)*(float *)(arg1 + 0x524));
    *(float *)(arg1 + 0x528) = (float)(fVal6 * (long double)*(float *)(arg1 + 0x528));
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
  if (*(int32_t *)(arg1 + 0x76c) == 0) {
    Human_UpdateMove();
  }
  else {
    Human_MoveOnPlatform();
  }
  HumanView_UpdateBody(*(uint32_t *)(arg1 + 0x4ec),arg1);
  Human_UpdateWeapon(arg1);
  Human_SendPosition(arg1);
  SoldierFemale_Footstep(arg1);
  fVal2 = *(float *)(arg1 + 0x66c);
  if (*(float *)(arg1 + 0x66c) < 0.0) {
    fVal2 = -fVal2;
  }
  Human_printf(arg1,string_Speed_Z_m_s_2f_0053909c,(double)(fVal2 * 0.00024414062 * 30.0));
  uVal5 = Human_GetGround(arg1);
  Human_printf(arg1,string_Ground_task_x_00539088,uVal5);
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
  return;
}
