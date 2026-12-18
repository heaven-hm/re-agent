/*
 * Project I.G.I. (2000) - decompiled function 004606F0
 *
 * Name      : Human_GunshotHandler
 * Module    : human
 * Signature : void Human_GunshotHandler(Human * human2, GunshotMsg * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_GunshotHandler(Human * human2, GunshotMsg * msg)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  uint32_t * message = (uint32_t *)igi_ptr((uintptr_t)(msg));
  char player;
  uint32_t type;
  int32_t frames;
  uint32_t * uintPtr4;
  uint8_t * uintPtr5;
  int32_t intValue6;
  uint32_t * uintPtr7;
  int32_t near;
  uint32_t stackUint_334;
  uint32_t team;
  uint32_t stackUint_32c;
  uint32_t stackUint_328;
  uint8_t * stackUintPtr_324;
  uint32_t stackUint_320;
  int32_t stackInt_31c;
  uint32_t stackBytes_318 [6];
  uint8_t stackBytes_300 [768];

  if ((int32_t *)message[2] != (int32_t *)0x0) {
    frames = *(int32_t *)message[2];
    intValue6 = 1;
    if (frames == human) {
      return;
    }
    if (frames != 0) {
      type = Human_GetType();
      player = TaskType_IsA((uint16_t)(*(uint16_t *)(frames + 0x1c)), (uint16_t)(type));
      if (player != '\0') {
        intValue6 = *(int32_t *)(frames + 0xfc);
      }
    }
    if (*(int32_t *)(human + 0xfc) == intValue6) {
      return;
    }
  }
  type = *message;
  uintPtr4 = (uint32_t *)(human + 0x20);
  uintPtr7 = stackBytes_318;
  for (frames = 6; frames != 0; frames = frames + -1) {
    *uintPtr7 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  near = GunShot_FindNear(stackBytes_300,0x20,type,stackBytes_318);
  if (0 < near) {
    uintPtr5 = stackBytes_300;
    do {
      player = Human_IsPlayer((Human *)(uintptr_t)(human));
      if (player == '\0') {
        stackUint_320 = *message;
        stackUint_334 = 0x14;
        team = 1;
        stackUint_32c = 0x46;
        stackUint_328 = 0x46000000;
        stackUintPtr_324 = uintPtr5;
        if ((int32_t *)message[2] == (int32_t *)0x0) {
          stackInt_31c = 0;
        }
        else {
          stackInt_31c = *(int32_t *)message[2];
          if (stackInt_31c != 0) {
            team = Human_GetTeam((Human *)(uintptr_t)(stackInt_31c));
          }
        }
        HumanAI_Broadcast((AIMessage *)(uintptr_t)(&stackUint_334));
      }
      else {
        frames = Flow_GetFrames();
        if (*(int32_t *)(human + 0x848) < frames) {
          frames = Sound_Play(human,string_gunshotmiss_0053f420);
          if (frames != 0) {
            Sound_SetPos((Task *)(uintptr_t)(frames), (Vec3d *)(uintptr_t)(uintPtr5));
          }
          frames = Flow_GetFrames();
          *(int32_t *)(human + 0x848) = frames + 5;
        }
      }
      uintPtr5 = uintPtr5 + 0x18;
      near = near + -1;
    } while (near != 0);
  }
  return;

}
