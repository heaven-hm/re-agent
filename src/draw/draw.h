/*
 * Project I.G.I. (2000) - draw module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_DRAW_DRAW_H
#define IGI_DRAW_DRAW_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Draw_Rect(float parameter1,float parameter2,float parameter3,float parameter4,float parameter5,float parameter6, float parameter7,uint32_t parameter8,uint32_t parameter9);
void Draw_RectA(float parameter1,float parameter2,float parameter3,float parameter4,float parameter5,float parameter6, float parameter7,uint32_t parameter8,uint32_t parameter9,uint32_t parameter10);
void Draw_RectAZ(float parameter1,float parameter2,float parameter3,float parameter4,float parameter5,float parameter6 ,float parameter7,uint32_t parameter8,uint32_t parameter9,uint32_t parameter10, uint32_t parameter11);
void Draw_RectGradient(float parameter1,float parameter2,float parameter3,float parameter4,float parameter5, float parameter6,float parameter7,float parameter8,float parameter9,float parameter10, float parameter11,float parameter12,float parameter13,float parameter14,float parameter15, float parameter16,uint32_t parameter17,uint32_t parameter18,uint32_t parameter19, uint32_t parameter20,uint32_t parameter21,uint32_t parameter22, uint32_t parameter23);
void Draw_RectZ(float parameter1,float parameter2,float parameter3,float parameter4,float parameter5,float parameter6, float parameter7,uint32_t parameter8,uint32_t parameter9,uint32_t parameter10);
void Draw_Sprite(uint32_t *parameter1,float parameter2,float parameter3,float parameter4,float parameter5, float parameter6,int32_t parameter7,uint32_t parameter8,uint32_t parameter9);
void Draw_SpriteZ(uint32_t *parameter1,float parameter2,float parameter3,float parameter4,float parameter5, float parameter6,int32_t parameter7,uint32_t parameter8,uint32_t parameter9,uint32_t parameter10 );

#ifdef __cplusplus
}
#endif

#endif
