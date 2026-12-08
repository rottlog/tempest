import brl.blitz
import brl.glmax2d
import brl.retro
bbdigit^Object{ '@source "vectorfont.bmx",7,0
.x1#& '@source "vectorfont.bmx",8,0
.y1#& '@source "vectorfont.bmx",8,0
.x2#& '@source "vectorfont.bmx",8,0
.y2#& '@source "vectorfont.bmx",8,0
-New()="__m_vectorfont_bbdigit_New" '@source "vectorfont.bmx",7,0
}="_m_vectorfont_bbdigit"
SetUpVectorFont%()="_m_vectorfont_SetUpVectorFont" '@source "vectorfont.bmx",45,0
DrawString%(st$,xd%,yd%,sc#)="_m_vectorfont_DrawString" '@source "vectorfont.bmx",181,0
Test%()="_m_vectorfont_Test" '@source "vectorfont.bmx",18,0
DrawDigit%(d%,xd%,yd%,sc#)="_m_vectorfont_DrawDigit" '@source "vectorfont.bmx",168,0
letterlen%&[]&=mem:p("_m_vectorfont_letterlen") '@source "vectorfont.bmx",11,0
letters:bbdigit&[,]&=mem:p("_m_vectorfont_letters") '@source "vectorfont.bmx",12,0