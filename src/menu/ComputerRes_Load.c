/*
 * Project I.G.I. (2000) - decompiled function 0046B070
 *
 * Name      : ComputerRes_Load
 * Module    : menu
 * Signature : uint32_t ComputerRes_Load(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerRes_Load(void)
{
  uint8_t * uPtr1;
  uint32_t * uPtr2;
  uint32_t uVal3;
  uint32_t * uPtr4;
  uint8_t ** uPtrPtr5;

  uPtr2 = (uint32_t *)ComputerRes_Get();
  uVal3 = Resource_Load(string_COMPUTER_computer_res_0053fd58,0);
  *uPtr2 = uVal3;
  uVal3 = Resource_Load(string_LANGUAGE_computer_res_0053fd40,0);
  uPtr2[1] = uVal3;
  uVal3 = Resource_Load(string_LANGUAGE_objectives_res_0053fd28,0);
  uPtr2[2] = uVal3;
  uVal3 = Sprite_New(string_LOCAL_computer_font1_fnt_00539588);
  uPtr2[3] = uVal3;
  uVal3 = Sprite_New(string_LOCAL_computer_font3_fnt_0053f524);
  uPtr2[4] = uVal3;
  uVal3 = Sprite_New(string_LOCAL_computer_font4_fnt_0053fd0c);
  uPtr2[5] = uVal3;
  Sprite_Load(uPtr2 + 6,string_COMPUTER_pointer_spr_0053fcf4);
  Sprite_Load(uPtr2 + 0xc,string_COMPUTER_arrow1_1_spr_0053fcdc);
  Sprite_Load(uPtr2 + 0x12,string_COMPUTER_arrow1_2_spr_0053fcc4);
  Sprite_Load(uPtr2 + 0x18,string_COMPUTER_arrow1_3_spr_0053fcac);
  Sprite_Load(uPtr2 + 0x1e,string_COMPUTER_arrow2_1_spr_0053fc94);
  Sprite_Load(uPtr2 + 0x24,string_COMPUTER_arrow2_2_spr_0053fc7c);
  Sprite_Load(uPtr2 + 0x2a,string_COMPUTER_arrow2_3_spr_0053fc64);
  Sprite_Load(uPtr2 + 0x30,string_COMPUTER_arrow3_1_spr_0053fc4c);
  Sprite_Load(uPtr2 + 0x36,string_COMPUTER_arrow3_2_spr_0053fc34);
  Sprite_Load(uPtr2 + 0x3c,string_COMPUTER_arrow3_3_spr_0053fc1c);
  Sprite_Load(uPtr2 + 0x42,string_COMPUTER_arrow4_1_spr_0053fc04);
  Sprite_Load(uPtr2 + 0x48,string_COMPUTER_arrow4_2_spr_0053fbec);
  Sprite_Load(uPtr2 + 0x4e,string_COMPUTER_arrow4_3_spr_0053fbd4);
  Sprite_Load(uPtr2 + 0x54,string_COMPUTER_arrowup_1_spr_0053fbbc);
  Sprite_Load(uPtr2 + 0x5a,string_COMPUTER_arrowup_2_spr_0053fba4);
  Sprite_Load(uPtr2 + 0x60,string_COMPUTER_arrowup_3_spr_0053fb8c);
  Sprite_Load(uPtr2 + 0x66,string_COMPUTER_arrowdown_1_spr_0053fb70);
  Sprite_Load(uPtr2 + 0x6c,string_COMPUTER_arrowdown_2_spr_0053fb54);
  Sprite_Load(uPtr2 + 0x72,string_COMPUTER_arrowdown_3_spr_0053fb38);
  Sprite_Load(uPtr2 + 0x78,string_COMPUTER_plus_1_spr_0053fb24);
  Sprite_Load(uPtr2 + 0x7e,string_COMPUTER_plus_2_spr_0053fb10);
  Sprite_Load(uPtr2 + 0x84,string_COMPUTER_plus_3_spr_0053fafc);
  Sprite_Load(uPtr2 + 0x8a,string_COMPUTER_minus_1_spr_0053fae4);
  Sprite_Load(uPtr2 + 0x90,string_COMPUTER_minus_2_spr_0053facc);
  Sprite_Load(uPtr2 + 0x96,string_COMPUTER_minus_3_spr_0053fab4);
  Sprite_Load(uPtr2 + 0x9c,string_COMPUTER_sphere_1_spr_0053fa9c);
  Sprite_Load(uPtr2 + 0xa2,string_COMPUTER_sphere_2_spr_0053fa84);
  Sprite_Load(uPtr2 + 0xa8,string_COMPUTER_sphere_3_spr_0053fa6c);
  Sprite_Load(uPtr2 + 0xae,string_COMPUTER_objective_1_spr_0053fa50);
  Sprite_Load(uPtr2 + 0xb4,string_COMPUTER_objective_2_spr_0053fa34);
  uPtr4 = uPtr2 + 300;
  uPtrPtr5 = &globalPointer_string_COMPUTER_h_player_spr_0053f800;
  uPtr2 = uPtr2 + 0xba;
  do {
    Sprite_Load(uPtr2,*uPtrPtr5);
    uPtr1 = *uPtrPtr5;
    uPtrPtr5 = uPtrPtr5 + 1;
    *uPtr4 = uPtr1;
    uPtr2 = uPtr2 + 6;
    uPtr4 = uPtr4 + 1;
  } while ((int32_t)uPtrPtr5 < 0x53f84c);
  return;
}
