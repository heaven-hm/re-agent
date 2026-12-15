/*
 * Project I.G.I. (2000) - decompiled function 0045E3E0
 *
 * Name      : Human_CollFilterHandler
 * Module    : human
 * Signature : uint32_t Human_CollFilterHandler(int32_t human, uint8_t * quat)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_CollFilterHandler(int32_t human, uint8_t * quat)
{
  char player;
  uint32_t random;
  int32_t team;
  int32_t team2;
  long double floatValue5;

  if (((human != *(int32_t *)(quat + 4)) && (human != *(int32_t *)(quat + 8))) &&
     (human != *(int32_t *)(quat + 0xc))) {
    player = Human_IsPlayer(human);
    if (player == '\0') {
      if (*(int32_t *)(quat + 0xc) != 0) {
        team = Human_GetTeam(*(int32_t *)(quat + 0xc));
        team2 = Human_GetTeam(human);
        if (team == team2) goto label_0045e448;
      }
      *quat = 1;
      return 0;
    }
    random = Game_GetRandom();
    floatValue5 = (long double)Random_Float(random);
    if (floatValue5 <= (long double)*(float *)(quat + 0x10)) {
      *quat = 1;
      return 0;
    }
  }
label_0045e448:
  *quat = 0;
  return 0;
}
