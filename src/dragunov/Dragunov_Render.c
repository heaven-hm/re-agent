/*
 * Project I.G.I. (2000) - decompiled function 00473040
 *
 * Name      : Dragunov_Render
 * Module    : dragunov
 * Signature : void Dragunov_Render(ZoomGun * zoomGun, void * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "dragunov.h"

void Dragunov_Render(ZoomGun * zoomGun, void * msg)
{
  int32_t zoom_gun_object = (int32_t)igi_guest_addr((const void *)(zoomGun));
  uint32_t render_message = (uint32_t)igi_guest_addr((const void *)(msg));
  float screen_extent_x;
  float edge_offset;
  float screen_extent_y;
  float half_extent_y;
  float half_extent_x;
  float neg_edge_offset;
  float right_edge_x;
  int32_t screen_width_px;
  int32_t screen_height_px;
  uint32_t event_index;
  uint32_t gun_type;
  int32_t sprite_extent;

  screen_width_px = Display_GetMode();
  screen_width_px = *(int32_t *)(screen_width_px + 4);
  screen_height_px = Display_GetMode();
  screen_height_px = *(int32_t *)(screen_height_px + 8);
  if (*(int32_t *)(zoom_gun_object + 0x1b0) == 0) {
    event_index = StatusScreen_GetEvent();
    gun_type = Gun_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(event_index & 0xff) * 0x180 + (gun_type & 0xffff)])(zoom_gun_object,render_message);
    return;
  }
  screen_extent_x = (float)screen_width_px;
  sprite_extent = Sprite_Width((Sprite *)(uintptr_t)(globalData_005be360 + 0x18));
  edge_offset = screen_extent_x / (float)sprite_extent;
  screen_extent_y = (float)screen_height_px;
  half_extent_y = screen_extent_y * 0.5;
  half_extent_x = screen_extent_x * 0.5;
  neg_edge_offset = -edge_offset;
  QVertex_DrawQuad(globalData_005be360 + 0x18,neg_edge_offset,neg_edge_offset,half_extent_x,neg_edge_offset,neg_edge_offset,half_extent_y,half_extent_x,half_extent_y,0x43000000,
                   0x43000000,0x43000000,0,0x1000000,0);
  right_edge_x = screen_extent_x + edge_offset;
  QVertex_DrawQuad(globalData_005be360 + 0x18,right_edge_x,neg_edge_offset,half_extent_x,neg_edge_offset,right_edge_x,half_extent_y,half_extent_x,half_extent_y,0x43000000,
                   0x43000000,0x43000000,0,0x1000000,0);
  edge_offset = screen_extent_y + edge_offset;
  QVertex_DrawQuad(globalData_005be360 + 0x18,neg_edge_offset,edge_offset,half_extent_x,edge_offset,neg_edge_offset,half_extent_y,half_extent_x,half_extent_y,0x43000000,
                   0x43000000,0x43000000,0,0x1000000,0);
  QVertex_DrawQuad(globalData_005be360 + 0x18,right_edge_x,edge_offset,half_extent_x,edge_offset,right_edge_x,half_extent_y,half_extent_x,half_extent_y,0x43000000,
                   0x43000000,0x43000000,0,0x1000000,0);
  sprite_extent = Sprite_Height((Sprite *)(uintptr_t)(globalData_005be364 + 0x18));
  edge_offset = (float)(screen_height_px / 2 - sprite_extent / 2);
  QVertex_DrawQuad(globalData_005be364 + 0x18,0,edge_offset,screen_extent_x,edge_offset,0,(float)sprite_extent + edge_offset,screen_extent_x,
                   (float)sprite_extent + edge_offset,0x43000000,0x43000000,0x43000000,0,0x1000000,0);
  screen_height_px = Sprite_Width((Sprite *)(uintptr_t)(globalData_005be35c + 0x18));
  screen_extent_x = (float)(screen_width_px / 2 - screen_height_px / 2);
  QVertex_DrawQuad(globalData_005be35c + 0x18,screen_extent_x,0,(float)screen_height_px + screen_extent_x,0,screen_extent_x,screen_extent_y,
                   (float)screen_height_px + screen_extent_x,screen_extent_y,0x43000000,0x43000000,0x43000000,0,0x1000000,0);
  return;

}
