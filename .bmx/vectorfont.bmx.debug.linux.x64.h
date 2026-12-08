#ifndef T3MP3ST_VECTORFONT_BMX_DEBUG_LINUX_X64_H
#define T3MP3ST_VECTORFONT_BMX_DEBUG_LINUX_X64_H

#include <brl.mod/blitz.mod/.bmx/blitz.bmx.debug.linux.x64.h>
#include <brl.mod/glmax2d.mod/.bmx/glmax2d.bmx.debug.linux.x64.h>
#include <brl.mod/retro.mod/.bmx/retro.bmx.debug.linux.x64.h>
int _bb_t3mp3st_vectorfont();
void _bb_t3mp3st_vectorfont_register();
struct _m_vectorfont_bbdigit_obj;
extern BBARRAY _m_vectorfont_letterlen;
void __m_vectorfont_bbdigit_New(struct _m_vectorfont_bbdigit_obj* o);
#ifndef DEF_BBClass__m_vectorfont_bbdigit_STRUCT
#define DEF_BBClass__m_vectorfont_bbdigit_STRUCT
struct BBClass__m_vectorfont_bbdigit {
	BBClass*  super;
	void      (*free)( BBObject *o );
	BBDebugScope* debug_scope;
	unsigned int instance_size;
	void      (*ctor)( BBOBJECT o );
	void      (*dtor)( BBOBJECT o );
	BBSTRING  (*ToString)( BBOBJECT x );
	int       (*Compare)( BBOBJECT x,BBOBJECT y );
	BBOBJECT  (*SendMessage)( BBOBJECT o,BBOBJECT m,BBOBJECT s );
	BBUINT  (*HashCode)( BBOBJECT o );
	BBINT   (*Equals)( BBOBJECT o, BBOBJECT y );
	BBINTERFACETABLE itable;
	void*     extra;
	unsigned int obj_size;
	unsigned int instance_count;
	unsigned int fields_offset;
};

struct _m_vectorfont_bbdigit_obj {
	struct BBClass__m_vectorfont_bbdigit* clas;
	BBFLOAT __m_vectorfont_bbdigit_x1;
	BBFLOAT __m_vectorfont_bbdigit_y1;
	BBFLOAT __m_vectorfont_bbdigit_x2;
	BBFLOAT __m_vectorfont_bbdigit_y2;
};
#endif

extern struct BBClass__m_vectorfont_bbdigit _m_vectorfont_bbdigit;
extern BBARRAY _m_vectorfont_letters;
BBINT _m_vectorfont_SetUpVectorFont();
BBINT _m_vectorfont_DrawString(BBSTRING bbt_st,BBINT bbt_xd,BBINT bbt_yd,BBFLOAT bbt_sc);
BBINT _m_vectorfont_Test();
BBINT _m_vectorfont_DrawDigit(BBINT bbt_d,BBINT bbt_xd,BBINT bbt_yd,BBFLOAT bbt_sc);

#endif
