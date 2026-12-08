#ifndef T3MP3ST_TRANSFORMFUNCTIONS_BMX_DEBUG_LINUX_X64_H
#define T3MP3ST_TRANSFORMFUNCTIONS_BMX_DEBUG_LINUX_X64_H

#include <brl.mod/blitz.mod/.bmx/blitz.bmx.debug.linux.x64.h>
#include <brl.mod/glmax2d.mod/.bmx/glmax2d.bmx.debug.linux.x64.h>
int _bb_t3mp3st_transformfunctions();
void _bb_t3mp3st_transformfunctions_register();
extern BBFLOAT _m_transformfunctions_K;
extern BBFLOAT _m_transformfunctions_CCenterX;
extern BBFLOAT _m_transformfunctions_CCenterY;
extern BBINT _m_transformfunctions_YOFFSET;
extern BBINT _m_transformfunctions_XOFFSET;
extern BBINT _m_transformfunctions_ZOFFSET;
BBFLOAT _m_transformfunctions_DotProduct(BBFLOAT bbt_Ax,BBFLOAT bbt_Ay,BBFLOAT bbt_Bx,BBFLOAT bbt_By,BBFLOAT bbt_Cx,BBFLOAT bbt_Cy);
BBFLOAT _m_transformfunctions_CrossProductLength(BBFLOAT bbt_Ax,BBFLOAT bbt_Ay,BBFLOAT bbt_Bx,BBFLOAT bbt_By,BBFLOAT bbt_Cx,BBFLOAT bbt_Cy);
BBFLOAT _m_transformfunctions_MyATan2(BBFLOAT bbt_opp,BBFLOAT bbt_adj);
BBINT _m_transformfunctions_TFormR(BBFLOAT bbt_xc,BBFLOAT bbt_yc,BBFLOAT bbt_angle,BBFLOAT* bbt_xr,BBFLOAT* bbt_yr);
BBFLOAT _m_transformfunctions_GetAngle(BBFLOAT bbt_Ax,BBFLOAT bbt_Ay,BBFLOAT bbt_Bx,BBFLOAT bbt_By,BBFLOAT bbt_Cx,BBFLOAT bbt_Cy);
BBFLOAT _m_transformfunctions_TFormSZ(BBFLOAT bbt_x,BBFLOAT bbt_z);
BBINT _m_transformfunctions_TForm(BBFLOAT bbt_x,BBFLOAT bbt_y,BBFLOAT bbt_z,BBFLOAT* bbt_x2d,BBFLOAT* bbt_y2d);

#endif
