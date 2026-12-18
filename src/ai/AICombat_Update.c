/*
 * Project I.G.I. (2000) - decompiled function 0048A920
 *
 * Name      : AICombat_Update
 * Module    : ai
 * Signature : void AICombat_Update(HumanAI * humanAI, CombatData * combatData)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AICombat_Update(HumanAI * humanAI, CombatData * combatData)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  int32_t cdDrive = (int32_t)igi_guest_addr((const void *)(combatData));
  int16_t shortValue1;
  int32_t intValue2;
  int32_t dead;
  uint32_t random;
  int32_t * ptrVal5;
  uint32_t position;
  long double floatValue7;

  position = *(uint32_t *)(aiState + 0x14);
  *(uint32_t *)(aiState + 0x3de4) = 0;
  if (*(int32_t *)(aiState + 0x3aa8) == 0) {
    return;
  }
  intValue2 = HumanAI_CanSeeTarget((HumanAI *)(uintptr_t)(aiState));
  if (intValue2 == 0) {
    return;
  }
  if (**(int32_t **)(intValue2 + 8) == 0) {
    return;
  }
  dead = Human_IsDead(**(int32_t **)(intValue2 + 8));
  if ((char)dead != '\0') {
    (void)(dead); return;
  }
  if (*(char *)(intValue2 + 0x29) == '\0') {
    if (((((((*(int32_t *)(aiState + 0x890) != 0) || (*(int32_t *)(aiState + 0x8a4) != 0)) ||
           (*(int32_t *)(aiState + 0x8a8) != 0)) ||
          ((*(int32_t *)(aiState + 0x8ac) != 0 || (*(int32_t *)(aiState + 0x8b0) != 0)))) ||
         ((*(int32_t *)(aiState + 0x8b4) != 0 ||
          ((*(int32_t *)(aiState + 0x8bc) != 0 || (*(int32_t *)(aiState + 0x8c4) != 0)))))) ||
        (*(int32_t *)(aiState + 0x8cc) != 0)) || (*(int32_t *)(aiState + 0x8b8) != 0)) {
      HumanAI_GetTargetPos((Vec3d *)(uintptr_t)(*(int32_t *)(aiState + 0x3aa8) + 0x110), (HumanAI *)(uintptr_t)(aiState));
    }
  }
  else {
    HumanAI_GetTargetPos((Vec3d *)(uintptr_t)(*(int32_t *)(aiState + 0x3aa8) + 0x110), (HumanAI *)(uintptr_t)(aiState));
    if ((*(char *)(cdDrive + 0x21) == '\0') &&
       (shortValue1 = HumanPlayer_GetType(), *(int16_t *)(**(int32_t **)(intValue2 + 8) + 0x1c) == shortValue1)) {
      if ((globalData_005416cc == -1) || (dead = Flow_GetFrames(), 0x5a < dead - globalData_005416cc))
      {
        random = Game_GetRandom();
        dead = Random_Int(random);
        Sound_Play(position,(&globalPointer_string_detected_01_005416d0)[dead]);
        globalData_005416cc = Flow_GetFrames();
      }
      *(uint8_t *)(cdDrive + 0x21) = 1;
    }
  }
  ptrVal5 = (int32_t *)HumanMonitor_FindTargetNode((HumanAI *)(uintptr_t)(aiState));
  if (ptrVal5 == (int32_t *)0x0) {
    *(uint32_t *)(aiState + 0x3dec) = 0xffffffff;
  }
  else {
    dead = *ptrVal5;
    if (*(int32_t *)(aiState + 0x3dec) == -1) {
      *(int32_t *)(aiState + 0x3dec) = dead;
    }
    else if (*(int32_t *)(aiState + 0x3dec) != dead) {
      *(int32_t *)(aiState + 0x3dec) = dead;
      *(uint8_t *)(aiState + 0x3df0) = 1;
    }
  }
  *(int32_t *)(aiState + 0x3de4) = intValue2;
  position = DynCubeObj_GetPosition(position,*(int32_t *)(aiState + 0x3aa8) + 0x110);
  floatValue7 = (long double)Vec3d_Distance((const Vec3d *)(uintptr_t)((const Vec3d *)(position)), (const Vec3d *)(uintptr_t)((const Vec3d *)0));
  *(double *)(cdDrive + 8) = (double)floatValue7;
  if (*(int32_t *)(cdDrive + 0x1c) == 0) {
    AICombat_AlertOthers((HumanAI *)(uintptr_t)(aiState));
  }
  intValue2 = *(int32_t *)(cdDrive + 0x1c) + 1;
  *(int32_t *)(cdDrive + 0x1c) = intValue2 % 0x14;
  (void)(intValue2 / 0x14); return;

}
