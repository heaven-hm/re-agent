/*
 * Project I.G.I. (2000) - decompiled function 004550B0
 *
 * Name      : SoldierFemale_Update
 * Module    : human
 * Signature : void SoldierFemale_Update(Soldier * soldier)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void SoldierFemale_Update(Soldier * soldier)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(soldier));
  float * floatPtr1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  uint32_t ground;
  long double moveScale;

  Soldier_EnsureWeapon((Human *)(uintptr_t)((Human *)0));
  Human_UpdatePlatformMove((Human *)(uintptr_t)(human));
  StateMachine_Update((StateMachine *)(uintptr_t)(human + 0x2ec), (void *)(uintptr_t)(human));
  if (*(float *)(human + 0x200) != 0.0) {
    *(uint8_t *)(human + 0xd00) = *(uint8_t *)(human + 0xd00) ^ 1;
  }
  *(uint32_t *)(human + 0x2f4) = *(uint32_t *)(human + 0x2f4) & 0xfffeffff;
  Human_UpdateBody((Human *)(uintptr_t)((Human *)0));
  HumanView_UpdateView((HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)), (Human *)(uintptr_t)(human));
  floatPtr1 = (float *)(human + 0x520);
  *(uint8_t *)(human + 0xd8) = 1;
  BoneObj_GetRootMotion((float *)(uintptr_t)(human + 0x514), (float *)(uintptr_t)(floatPtr1), (BoneObj *)(uintptr_t)(human + 0x68));
  if (*(char *)(human + 0x52c) == '\0') {
    moveScale = (long double)1.0;
    if ((*(int32_t *)(human + 0x800) != 0) && (*(int32_t *)(*(int32_t *)(human + 0x800) + 0x3d38) == 4)) {
      moveScale = (long double)HumanPlayer_GetMoveScale();
    }
    *floatPtr1 = (float)(moveScale * (long double)*floatPtr1);
    *(float *)(human + 0x524) = (float)(moveScale * (long double)*(float *)(human + 0x524));
    *(float *)(human + 0x528) = (float)(moveScale * (long double)*(float *)(human + 0x528));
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
  if (*(int32_t *)(human + 0x76c) == 0) {
    Human_UpdateMove((Human *)(uintptr_t)((Human *)0));
  }
  else {
    Human_MoveOnPlatform((Human *)(uintptr_t)((Human *)0));
  }
  HumanView_UpdateBody((HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)), (Human *)(uintptr_t)(human));
  Human_UpdateWeapon((Human *)(uintptr_t)(human));
  Human_SendPosition((Human *)(uintptr_t)(human));
  SoldierFemale_Footstep((Soldier *)(uintptr_t)(human));
  floatValue2 = *(float *)(human + 0x66c);
  if (*(float *)(human + 0x66c) < 0.0) {
    floatValue2 = -floatValue2;
  }
  Human_printf(human,string_Speed_Z_m_s_2f_0053909c,(double)(floatValue2 * 0.00024414062 * 30.0));
  ground = Human_GetGround(human);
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
  return;

}
