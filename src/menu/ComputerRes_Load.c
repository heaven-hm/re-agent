/*
 * Project I.G.I. (2000) - decompiled function 0046B070
 *
 * Name      : ComputerRes_Load
 * Module    : menu
 * Signature : void ComputerRes_Load(void)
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

void ComputerRes_Load(void)
{
  uint8_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  uint32_t unsignedValue3;
  uint32_t *unsignedPointer4;
  uint8_t **unsignedPointerPointer5;

  unsignedPointer2 = (uint32_t *)ComputerRes_Get();
  unsignedValue3 = Resource_Load(string_COMPUTER_computer_res_0053fd58,0);
  *unsignedPointer2 = unsignedValue3;
  unsignedValue3 = Resource_Load(string_LANGUAGE_computer_res_0053fd40,0);
  unsignedPointer2[1] = unsignedValue3;
  unsignedValue3 = Resource_Load(string_LANGUAGE_objectives_res_0053fd28,0);
  unsignedPointer2[2] = unsignedValue3;
  unsignedValue3 = Sprite_New(string_LOCAL_computer_font1_fnt_00539588);
  unsignedPointer2[3] = unsignedValue3;
  unsignedValue3 = Sprite_New(string_LOCAL_computer_font3_fnt_0053f524);
  unsignedPointer2[4] = unsignedValue3;
  unsignedValue3 = Sprite_New(string_LOCAL_computer_font4_fnt_0053fd0c);
  unsignedPointer2[5] = unsignedValue3;
  Sys_IlfFileCorruptS(unsignedPointer2 + 6,string_COMPUTER_pointer_spr_0053fcf4);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0xc,string_COMPUTER_arrow1_1_spr_0053fcdc);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x12,string_COMPUTER_arrow1_2_spr_0053fcc4);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x18,string_COMPUTER_arrow1_3_spr_0053fcac);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x1e,string_COMPUTER_arrow2_1_spr_0053fc94);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x24,string_COMPUTER_arrow2_2_spr_0053fc7c);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x2a,string_COMPUTER_arrow2_3_spr_0053fc64);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x30,string_COMPUTER_arrow3_1_spr_0053fc4c);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x36,string_COMPUTER_arrow3_2_spr_0053fc34);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x3c,string_COMPUTER_arrow3_3_spr_0053fc1c);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x42,string_COMPUTER_arrow4_1_spr_0053fc04);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x48,string_COMPUTER_arrow4_2_spr_0053fbec);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x4e,string_COMPUTER_arrow4_3_spr_0053fbd4);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x54,string_COMPUTER_arrowup_1_spr_0053fbbc);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x5a,string_COMPUTER_arrowup_2_spr_0053fba4);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x60,string_COMPUTER_arrowup_3_spr_0053fb8c);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x66,string_COMPUTER_arrowdown_1_spr_0053fb70);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x6c,string_COMPUTER_arrowdown_2_spr_0053fb54);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x72,string_COMPUTER_arrowdown_3_spr_0053fb38);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x78,string_COMPUTER_plus_1_spr_0053fb24);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x7e,string_COMPUTER_plus_2_spr_0053fb10);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x84,string_COMPUTER_plus_3_spr_0053fafc);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x8a,string_COMPUTER_minus_1_spr_0053fae4);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x90,string_COMPUTER_minus_2_spr_0053facc);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x96,string_COMPUTER_minus_3_spr_0053fab4);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0x9c,string_COMPUTER_sphere_1_spr_0053fa9c);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0xa2,string_COMPUTER_sphere_2_spr_0053fa84);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0xa8,string_COMPUTER_sphere_3_spr_0053fa6c);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0xae,string_COMPUTER_objective_1_spr_0053fa50);
  Sys_IlfFileCorruptS(unsignedPointer2 + 0xb4,string_COMPUTER_objective_2_spr_0053fa34);
  unsignedPointer4 = unsignedPointer2 + 300;
  unsignedPointerPointer5 = &globalPointer_string_COMPUTER_h_player_spr_0053f800;
  unsignedPointer2 = unsignedPointer2 + 0xba;
  do {
    Sys_IlfFileCorruptS(unsignedPointer2,*unsignedPointerPointer5);
    unsignedPointer1 = *unsignedPointerPointer5;
    unsignedPointerPointer5 = unsignedPointerPointer5 + 1;
    *unsignedPointer4 = unsignedPointer1;
    unsignedPointer2 = unsignedPointer2 + 6;
    unsignedPointer4 = unsignedPointer4 + 1;
  } while ((int32_t)unsignedPointerPointer5 < 0x53f84c);
  return;
}
