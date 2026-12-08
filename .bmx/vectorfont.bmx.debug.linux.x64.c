#include "vectorfont.bmx.debug.linux.x64.h"
struct BBString_16{BBClass_String* clas;BBUINT hash;int length;BBChar buf[16];};
struct BBString_15{BBClass_String* clas;BBUINT hash;int length;BBChar buf[15];};
static struct BBString_16 _s9={
	&bbStringClass,
	0,
	16,
	{32,33,30,35,36,37,38,39,40,41,42,43,44,45,46,47}
};
static struct BBString_16 _s2={
	&bbStringClass,
	0,
	16,
	{48,49,50,51,52,53,54,55,56,57,58,59,60,61,62,63}
};
static struct BBString_16 _s3={
	&bbStringClass,
	0,
	16,
	{64,65,66,67,68,69,70,71,72,73,74,75,76,77,78,79}
};
static struct BBString_16 _s4={
	&bbStringClass,
	0,
	16,
	{80,81,82,83,84,85,86,87,88,89,90,91,92,93,94,95}
};
static struct BBString_16 _s5={
	&bbStringClass,
	0,
	16,
	{96,97,98,99,100,101,102,103,104,105,106,107,108,109,110,111}
};
static struct BBString_15 _s6={
	&bbStringClass,
	0,
	15,
	{112,113,114,115,116,117,118,119,120,121,122,123,124,125,126}
};
struct BBDebugScope_2{int kind; const char *name; BBDebugDecl decls[3]; };
struct BBDebugScope_5{int kind; const char *name; BBDebugDecl decls[6]; };
struct BBDebugScope_8{int kind; const char *name; BBDebugDecl decls[9]; };
static void bb_init_strings() {
	bbStringHash((BBString*)&_s9);
	bbStringHash((BBString*)&_s2);
	bbStringHash((BBString*)&_s3);
	bbStringHash((BBString*)&_s4);
	bbStringHash((BBString*)&_s5);
	bbStringHash((BBString*)&_s6);
}
BBARRAY _m_vectorfont_letterlen=(&bbEmptyArray);
void __m_vectorfont_bbdigit_New(struct _m_vectorfont_bbdigit_obj* volatile o) {
	bbObjectCtor((BBOBJECT)o);
	o->clas = &_m_vectorfont_bbdigit;
	((struct _m_vectorfont_bbdigit_obj*)bbNullObjectTest((BBObject*)o))->__m_vectorfont_bbdigit_x1 = .00000000f;
	((struct _m_vectorfont_bbdigit_obj*)bbNullObjectTest((BBObject*)o))->__m_vectorfont_bbdigit_y1 = .00000000f;
	((struct _m_vectorfont_bbdigit_obj*)bbNullObjectTest((BBObject*)o))->__m_vectorfont_bbdigit_x2 = .00000000f;
	((struct _m_vectorfont_bbdigit_obj*)bbNullObjectTest((BBObject*)o))->__m_vectorfont_bbdigit_y2 = .00000000f;
}
void __m_vectorfont_bbdigit_New_ReflectionWrapper(void** buf){
	__m_vectorfont_bbdigit_New(
		*(struct _m_vectorfont_bbdigit_obj**)(buf)
	);
}
struct BBDebugScope_5 _m_vectorfont_bbdigit_scope ={
	BBDEBUGSCOPE_USERTYPE,
	"bbdigit",
	{
		{
			BBDEBUGDECL_FIELD,
			"x1",
			"f",
			.field_offset=offsetof(struct _m_vectorfont_bbdigit_obj,__m_vectorfont_bbdigit_x1),
			(void (*)(void**))0
		},
		{
			BBDEBUGDECL_FIELD,
			"y1",
			"f",
			.field_offset=offsetof(struct _m_vectorfont_bbdigit_obj,__m_vectorfont_bbdigit_y1),
			(void (*)(void**))0
		},
		{
			BBDEBUGDECL_FIELD,
			"x2",
			"f",
			.field_offset=offsetof(struct _m_vectorfont_bbdigit_obj,__m_vectorfont_bbdigit_x2),
			(void (*)(void**))0
		},
		{
			BBDEBUGDECL_FIELD,
			"y2",
			"f",
			.field_offset=offsetof(struct _m_vectorfont_bbdigit_obj,__m_vectorfont_bbdigit_y2),
			(void (*)(void**))0
		},
		{
			BBDEBUGDECL_TYPEMETHOD,
			"New",
			"()i",
			.func_ptr=(BBFuncPtr)&__m_vectorfont_bbdigit_New,
			&__m_vectorfont_bbdigit_New_ReflectionWrapper
		},
		{
			BBDEBUGDECL_END,
			(char*)0,
			(char*)0,
			.var_address=(void*)0,
			(void (*)(void**))0
		}
	}
};
struct BBClass__m_vectorfont_bbdigit _m_vectorfont_bbdigit={
	&bbObjectClass,
	bbObjectFree,
	(BBDebugScope*)&_m_vectorfont_bbdigit_scope,
	sizeof(struct _m_vectorfont_bbdigit_obj),
	(void (*)(BBOBJECT))__m_vectorfont_bbdigit_New,
	bbObjectDtor,
	bbObjectToString,
	bbObjectCompare,
	bbObjectSendMessage,
	bbObjectHashCode,
	bbObjectEquals,
	0,
	0,
	offsetof(struct _m_vectorfont_bbdigit_obj,__m_vectorfont_bbdigit_y2) - offsetof(struct _m_vectorfont_bbdigit_obj,__m_vectorfont_bbdigit_x1) + sizeof(BBFLOAT)
	,0
	,offsetof(struct _m_vectorfont_bbdigit_obj,__m_vectorfont_bbdigit_x1)
};

BBARRAY _m_vectorfont_letters=(&bbEmptyArray);
BBINT _m_vectorfont_SetUpVectorFont(){
	BBARRAY bbt_letterdata=(&bbEmptyArray);
	BBINT bbt_np=0;
	BBINT bbt_t=0;
	BBINT bbt_s=0;
	BBINT bbt_i=0;
	struct BBDebugScope_5 __scope = {
		BBDEBUGSCOPE_FUNCTION,
		"SetUpVectorFont",
		{
			{
				BBDEBUGDECL_LOCAL,
				"letterdata",
				"[]i",
				.var_address=&bbt_letterdata,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"np",
				"i",
				.var_address=&bbt_np,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"t",
				"i",
				.var_address=&bbt_t,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"s",
				"i",
				.var_address=&bbt_s,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"i",
				"i",
				.var_address=&bbt_i,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_END,
				(char*)0,
				(char*)0,
				.var_address=(void*)0,
				(void (*)(void**))0
			}
		}
	};
	bbOnDebugEnterScope((BBDebugScope *)&__scope);
	struct BBDebugStm __stmt_0 = {0x5497f454a2c22690, 145, 0};
	bbOnDebugEnterStm(&__stmt_0);
	BBINT bbt_[]={0,2,2,0,2,4,2,5,2,6,2,1,1,1,3,3,1,3,3,4,1,0,1,6,3,0,3,6,0,2,4,2,0,4,4,4,6,0,1,0,3,0,3,4,3,4,3,4,5,4,5,0,5,0,1,4,1,2,0,2,6,3,3,0,1,6,1,1,1,2,3,4,3,5,6,0,1,4,5,0,1,1,0,1,0,2,1,2,1,0,4,0,4,2,6,2,6,4,4,1,3,1,2,2,3,3,0,1,2,1,2,1,4,1,4,3,6,3,1,0,3,2,3,2,3,4,3,4,1,6,3,1,1,3,5,1,5,3,1,0,3,4,3,2,2,2,2,4,1,3,3,3,1,2,5,2,6,1,1,3,3,3,1,2,5,2,5,1,4,0,0,6,4,0,0,0,6,0,6,4,6,4,6,4,0,4,0,0,0,1,2,0,2,6,5,0,0,4,0,4,0,4,3,4,3,0,3,0,3,0,6,0,6,4,6,4,0,0,4,0,4,0,4,6,4,6,0,6,2,3,4,3,3,0,0,0,3,0,3,4,3,4,0,4,6,5,0,0,4,0,0,0,0,3,0,3,4,3,4,3,4,6,0,6,4,6,4,0,0,0,6,0,3,4,3,4,3,4,6,0,6,4,6,2,0,0,4,0,4,0,4,6,5,0,0,0,6,0,6,4,6,4,6,4,0,4,0,0,0,0,3,4,3,4,0,0,4,0,4,0,4,6,0,0,0,3,0,3,4,3,2,2,1,2,1,2,5,2,5,2,2,1,2,1,2,5,2,6,2,4,0,1,3,1,3,4,6,2,1,2,3,2,1,4,3,4,2,0,0,3,3,3,3,0,6,6,1,1,1,0,1,0,3,0,3,0,3,2,3,2,2,3,2,3,2,4,2,5,2,6,6,2,2,2,4,2,4,4,4,4,4,4,0,4,0,0,0,0,0,0,6,0,6,4,6,5,2,0,0,2,2,0,4,2,0,2,0,6,4,2,4,6,0,3,4,3,6,0,0,0,6,0,6,4,6,4,6,4,3,4,3,0,3,0,0,3,0,3,0,3,3,3,0,0,0,6,0,6,4,6,0,0,4,0,6,0,0,0,6,0,6,2,6,2,6,4,4,4,4,4,2,4,2,2,0,2,0,0,0,4,0,0,0,6,0,6,4,6,0,0,4,0,0,3,2,3,3,0,0,0,6,0,0,4,0,0,3,2,3,5,0,0,0,6,0,6,4,6,0,0,4,0,4,6,4,3,4,3,2,3,3,0,0,0,6,0,3,4,3,4,0,4,6,3,0,0,4,0,0,6,4,6,2,0,2,6,4,3,0,4,0,4,0,4,6,4,6,2,6,2,6,1,4,4,0,0,0,6,0,3,2,3,2,3,4,0,2,3,4,6,2,0,0,0,6,0,6,4,6,4,0,0,0,6,0,0,2,3,2,3,4,0,4,0,4,6,3,0,0,0,6,0,0,4,6,4,6,4,0,4,0,0,0,6,0,6,4,6,4,6,4,0,4,0,0,0,4,0,0,0,6,0,0,4,0,0,3,4,3,4,3,4,0,6,0,0,0,6,0,6,2,6,2,6,4,4,4,4,4,0,4,0,0,0,4,6,2,4,5,0,0,0,6,0,0,4,0,0,3,4,3,4,0,4,3,2,3,4,6,5,0,0,0,3,0,3,4,3,4,3,4,6,4,6,0,6,0,0,4,0,2,0,0,4,0,2,0,2,6,3,0,0,0,6,0,6,4,6,4,6,4,0,4,0,0,0,3,0,3,2,6,2,6,4,3,4,3,4,0,4,0,0,1,6,1,6,2,4,2,4,3,6,3,6,4,0,2,0,0,4,6,0,6,4,0,3,0,0,2,3,2,3,4,0,2,3,2,6,3,0,0,4,0,4,0,0,6,0,6,4,6,3,3,0,1,0,1,0,1,6,1,6,3,6,1,0,0,4,6,3,1,0,3,0,3,0,3,6,3,6,1,6,2,1,2,2,0,2,0,3,2,1,0,7,4,7,1,1,1,2,2,5,0,2,4,2,4,2,4,6,4,6,0,6,0,6,0,3,0,3,4,3,4,0,0,0,6,0,6,4,6,4,6,4,2,4,2,0,2,3,0,2,0,6,0,6,4,6,0,2,4,2,4,4,0,4,6,4,6,0,6,0,6,0,2,0,2,4,2,5,4,6,0,6,0,6,0,2,0,2,4,2,4,2,4,3,4,3,1,3,3,4,0,2,0,2,0,2,6,1,2,3,2,5,0,7,4,7,4,7,4,2,4,2,0,2,0,2,0,6,0,6,4,6,3,0,0,0,6,0,2,4,2,4,2,4,6,2,2,2,2,6,2,1,2,1,4,3,1,3,1,3,2,3,7,3,7,0,7,0,7,0,5,3,0,0,0,6,0,4,3,2,0,4,3,6,1,2,0,2,6,4,0,6,0,2,0,2,4,2,2,2,2,4,4,2,4,6,4,0,2,0,6,0,3,1,2,1,2,4,2,4,2,4,6,4,0,2,0,6,0,6,4,6,4,6,4,2,4,2,0,2,4,0,2,0,7,0,2,4,2,0,6,4,6,4,2,4,6,4,0,2,0,6,0,6,4,6,4,2,4,7,0,2,4,2,3,0,2,0,6,0,3,1,2,1,2,4,2,5,4,2,0,2,0,2,0,4,0,4,4,4,4,4,4,6,4,6,0,6,2,0,2,4,2,2,0,2,6,3,0,2,0,6,0,6,4,6,4,6,4,2,2,0,2,2,6,2,6,4,2,4,0,2,1,6,1,6,2,4,2,4,3,6,3,6,4,2,2,0,2,4,6,0,6,4,2,2,0,2,2,5,4,2,1,7,3,0,2,4,2,4,2,0,6,0,6,4,6,4,3,0,2,0,2,0,2,6,2,6,3,6,1,3,2,3,1,2,0,2,6,4,1,0,2,0,2,0,2,6,2,6,1,6,2,3,3,3,5,0,3,0,1,0,1,2,1,2,1,2,3,2,3,4,3,4,3,4,1,3,3,1,0,3,0,3,3,5,0,3,4,3,2,0,4,2,6,2,6,4,0,3,1,1,4,3,4,3,1,5,0,3,4,3};
	BBARRAY bbt_2 = bbArrayFromData("i",1374,bbt_);
	bbt_letterdata=bbt_2;
	struct BBDebugStm __stmt_1 = {0x5497f454a2c22690, 148, 0};
	bbOnDebugEnterStm(&__stmt_1);
	bbt_np=0;
	struct BBDebugStm __stmt_2 = {0x5497f454a2c22690, 148, 0};
	bbOnDebugEnterStm(&__stmt_2);
	bbt_t=0;
	struct BBDebugStm __stmt_3 = {0x5497f454a2c22690, 148, 0};
	bbOnDebugEnterStm(&__stmt_3);
	bbt_s=0;
	struct BBDebugStm __stmt_4 = {0x5497f454a2c22690, 148, 0};
	bbOnDebugEnterStm(&__stmt_4);
	bbt_i=0;
	struct BBDebugStm __stmt_5 = {0x5497f454a2c22690, 150, 0};
	bbOnDebugEnterStm(&__stmt_5);
	for(bbt_t=0;(bbt_t<=127);bbt_t=(bbt_t+1)){
		struct BBDebugScope __scope = {
			BBDEBUGSCOPE_LOCALBLOCK,
			(char*)0,
			{
				{
					BBDEBUGDECL_END,
					(char*)0,
					(char*)0,
					.var_address=(void*)0,
					(void (*)(void**))0
				}
			}
		};
		bbOnDebugEnterScope((BBDebugScope *)&__scope);
		struct BBDebugStm __stmt_0 = {0x5497f454a2c22690, 151, 0};
		bbOnDebugEnterStm(&__stmt_0);
		((BBINT*)BBARRAYDATAINDEX((_m_vectorfont_letterlen),(_m_vectorfont_letterlen)->dims,((BBUINT)bbt_t)))[((BBUINT)bbt_t)]=-1;
		bbOnDebugLeaveScope();
	}
	struct BBDebugStm __stmt_6 = {0x5497f454a2c22690, 154, 0};
	bbOnDebugEnterStm(&__stmt_6);
	for(bbt_t=32;(bbt_t<=127);bbt_t=(bbt_t+1)){
		struct BBDebugScope __scope = {
			BBDEBUGSCOPE_LOCALBLOCK,
			(char*)0,
			{
				{
					BBDEBUGDECL_END,
					(char*)0,
					(char*)0,
					.var_address=(void*)0,
					(void (*)(void**))0
				}
			}
		};
		bbOnDebugEnterScope((BBDebugScope *)&__scope);
		struct BBDebugStm __stmt_0 = {0x5497f454a2c22690, 155, 0};
		bbOnDebugEnterStm(&__stmt_0);
		bbt_np=((BBINT*)BBARRAYDATAINDEX((bbt_letterdata),(bbt_letterdata)->dims,((BBUINT)bbt_i)))[((BBUINT)bbt_i)];
		struct BBDebugStm __stmt_1 = {0x5497f454a2c22690, 155, 0};
		bbOnDebugEnterStm(&__stmt_1);
		bbt_i+=1;
		struct BBDebugStm __stmt_2 = {0x5497f454a2c22690, 156, 0};
		bbOnDebugEnterStm(&__stmt_2);
		((BBINT*)BBARRAYDATAINDEX((_m_vectorfont_letterlen),(_m_vectorfont_letterlen)->dims,((BBUINT)bbt_t)))[((BBUINT)bbt_t)]=(bbt_np-1);
		struct BBDebugStm __stmt_3 = {0x5497f454a2c22690, 157, 0};
		bbOnDebugEnterStm(&__stmt_3);
		BBINT bbt_3=((BBINT*)BBARRAYDATAINDEX((_m_vectorfont_letterlen),(_m_vectorfont_letterlen)->dims,((BBUINT)bbt_t)))[((BBUINT)bbt_t)];
		for(bbt_s=0;(bbt_s<=bbt_3);bbt_s=(bbt_s+1)){
			struct BBDebugScope __scope = {
				BBDEBUGSCOPE_LOCALBLOCK,
				(char*)0,
				{
					{
						BBDEBUGDECL_END,
						(char*)0,
						(char*)0,
						.var_address=(void*)0,
						(void (*)(void**))0
					}
				}
			};
			bbOnDebugEnterScope((BBDebugScope *)&__scope);
			struct BBDebugStm __stmt_0 = {0x5497f454a2c22690, 158, 0};
			bbOnDebugEnterStm(&__stmt_0);
			BBUINT* bbt_4=(BBUINT*)((BBARRAY)_m_vectorfont_letters)->scales + 1;
			((struct _m_vectorfont_bbdigit_obj**)BBARRAYDATAINDEX((_m_vectorfont_letters),(_m_vectorfont_letters)->dims,(*(bbt_4)) * ((BBUINT)bbt_t) + ((BBUINT)bbt_s)))[(*(bbt_4)) * ((BBUINT)bbt_t) + ((BBUINT)bbt_s)]=(struct _m_vectorfont_bbdigit_obj*)(struct _m_vectorfont_bbdigit_obj*)bbObjectAtomicNew((BBClass *)&_m_vectorfont_bbdigit);
			struct BBDebugStm __stmt_1 = {0x5497f454a2c22690, 159, 0};
			bbOnDebugEnterStm(&__stmt_1);
			BBUINT* bbt_5=(BBUINT*)((BBARRAY)_m_vectorfont_letters)->scales + 1;
			((struct _m_vectorfont_bbdigit_obj*)bbNullObjectTest((BBObject*)((struct _m_vectorfont_bbdigit_obj**)BBARRAYDATAINDEX((_m_vectorfont_letters),(_m_vectorfont_letters)->dims,(*(bbt_5)) * ((BBUINT)bbt_t) + ((BBUINT)bbt_s)))[(*(bbt_5)) * ((BBUINT)bbt_t) + ((BBUINT)bbt_s)]))->__m_vectorfont_bbdigit_x1 =((BBFLOAT)((BBINT*)BBARRAYDATAINDEX((bbt_letterdata),(bbt_letterdata)->dims,((BBUINT)bbt_i)))[((BBUINT)bbt_i)]);
			struct BBDebugStm __stmt_2 = {0x5497f454a2c22690, 159, 0};
			bbOnDebugEnterStm(&__stmt_2);
			bbt_i+=1;
			struct BBDebugStm __stmt_3 = {0x5497f454a2c22690, 160, 0};
			bbOnDebugEnterStm(&__stmt_3);
			BBUINT* bbt_6=(BBUINT*)((BBARRAY)_m_vectorfont_letters)->scales + 1;
			((struct _m_vectorfont_bbdigit_obj*)bbNullObjectTest((BBObject*)((struct _m_vectorfont_bbdigit_obj**)BBARRAYDATAINDEX((_m_vectorfont_letters),(_m_vectorfont_letters)->dims,(*(bbt_6)) * ((BBUINT)bbt_t) + ((BBUINT)bbt_s)))[(*(bbt_6)) * ((BBUINT)bbt_t) + ((BBUINT)bbt_s)]))->__m_vectorfont_bbdigit_y1 =((BBFLOAT)((BBINT*)BBARRAYDATAINDEX((bbt_letterdata),(bbt_letterdata)->dims,((BBUINT)bbt_i)))[((BBUINT)bbt_i)]);
			struct BBDebugStm __stmt_4 = {0x5497f454a2c22690, 160, 0};
			bbOnDebugEnterStm(&__stmt_4);
			bbt_i+=1;
			struct BBDebugStm __stmt_5 = {0x5497f454a2c22690, 161, 0};
			bbOnDebugEnterStm(&__stmt_5);
			BBUINT* bbt_7=(BBUINT*)((BBARRAY)_m_vectorfont_letters)->scales + 1;
			((struct _m_vectorfont_bbdigit_obj*)bbNullObjectTest((BBObject*)((struct _m_vectorfont_bbdigit_obj**)BBARRAYDATAINDEX((_m_vectorfont_letters),(_m_vectorfont_letters)->dims,(*(bbt_7)) * ((BBUINT)bbt_t) + ((BBUINT)bbt_s)))[(*(bbt_7)) * ((BBUINT)bbt_t) + ((BBUINT)bbt_s)]))->__m_vectorfont_bbdigit_x2 =((BBFLOAT)((BBINT*)BBARRAYDATAINDEX((bbt_letterdata),(bbt_letterdata)->dims,((BBUINT)bbt_i)))[((BBUINT)bbt_i)]);
			struct BBDebugStm __stmt_6 = {0x5497f454a2c22690, 161, 0};
			bbOnDebugEnterStm(&__stmt_6);
			bbt_i+=1;
			struct BBDebugStm __stmt_7 = {0x5497f454a2c22690, 162, 0};
			bbOnDebugEnterStm(&__stmt_7);
			BBUINT* bbt_8=(BBUINT*)((BBARRAY)_m_vectorfont_letters)->scales + 1;
			((struct _m_vectorfont_bbdigit_obj*)bbNullObjectTest((BBObject*)((struct _m_vectorfont_bbdigit_obj**)BBARRAYDATAINDEX((_m_vectorfont_letters),(_m_vectorfont_letters)->dims,(*(bbt_8)) * ((BBUINT)bbt_t) + ((BBUINT)bbt_s)))[(*(bbt_8)) * ((BBUINT)bbt_t) + ((BBUINT)bbt_s)]))->__m_vectorfont_bbdigit_y2 =((BBFLOAT)((BBINT*)BBARRAYDATAINDEX((bbt_letterdata),(bbt_letterdata)->dims,((BBUINT)bbt_i)))[((BBUINT)bbt_i)]);
			struct BBDebugStm __stmt_8 = {0x5497f454a2c22690, 162, 0};
			bbOnDebugEnterStm(&__stmt_8);
			bbt_i+=1;
			bbOnDebugLeaveScope();
		}
		bbOnDebugLeaveScope();
	}
	bbOnDebugLeaveScope();
	return 0;
}
void _m_vectorfont_SetUpVectorFont_ReflectionWrapper(void** buf){
	*(BBINT*)(buf) = _m_vectorfont_SetUpVectorFont(
	);
}
BBINT _m_vectorfont_DrawString(BBSTRING bbt_st,BBINT bbt_xd,BBINT bbt_yd,BBFLOAT bbt_sc){
	BBINT bbt_s=0;
	BBINT bbt_d=0;
	BBINT bbt_ln=0;
	BBINT bbt_t=0;
	struct BBDebugScope_8 __scope = {
		BBDEBUGSCOPE_FUNCTION,
		"DrawString",
		{
			{
				BBDEBUGDECL_LOCAL,
				"st",
				"$",
				.var_address=&bbt_st,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"xd",
				"i",
				.var_address=&bbt_xd,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"yd",
				"i",
				.var_address=&bbt_yd,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"sc",
				"f",
				.var_address=&bbt_sc,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"s",
				"i",
				.var_address=&bbt_s,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"d",
				"i",
				.var_address=&bbt_d,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"ln",
				"i",
				.var_address=&bbt_ln,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"t",
				"i",
				.var_address=&bbt_t,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_END,
				(char*)0,
				(char*)0,
				.var_address=(void*)0,
				(void (*)(void**))0
			}
		}
	};
	bbOnDebugEnterScope((BBDebugScope *)&__scope);
	struct BBDebugStm __stmt_0 = {0x5497f454a2c22690, 182, 0};
	bbOnDebugEnterStm(&__stmt_0);
	bbt_s=0;
	struct BBDebugStm __stmt_1 = {0x5497f454a2c22690, 182, 0};
	bbOnDebugEnterStm(&__stmt_1);
	bbt_d=0;
	struct BBDebugStm __stmt_2 = {0x5497f454a2c22690, 182, 0};
	bbOnDebugEnterStm(&__stmt_2);
	bbt_ln=0;
	struct BBDebugStm __stmt_3 = {0x5497f454a2c22690, 182, 0};
	bbOnDebugEnterStm(&__stmt_3);
	bbt_t=0;
	struct BBDebugStm __stmt_4 = {0x5497f454a2c22690, 184, 0};
	bbOnDebugEnterStm(&__stmt_4);
	bbt_ln=(bbt_st)->length;
	struct BBDebugStm __stmt_5 = {0x5497f454a2c22690, 185, 0};
	bbOnDebugEnterStm(&__stmt_5);
	BBINT bbt_=(bbt_ln-1);
	for(bbt_s=0;(bbt_s<=bbt_);bbt_s=(bbt_s+1)){
		struct BBDebugScope __scope = {
			BBDEBUGSCOPE_LOCALBLOCK,
			(char*)0,
			{
				{
					BBDEBUGDECL_END,
					(char*)0,
					(char*)0,
					.var_address=(void*)0,
					(void (*)(void**))0
				}
			}
		};
		bbOnDebugEnterScope((BBDebugScope *)&__scope);
		struct BBDebugStm __stmt_0 = {0x5497f454a2c22690, 187, 0};
		bbOnDebugEnterStm(&__stmt_0);
		bbt_d=((unsigned int)((bbt_st)->buf[((BBUINT)bbt_s)])&(unsigned int)(127));
		struct BBDebugStm __stmt_1 = {0x5497f454a2c22690, 190, 0};
		bbOnDebugEnterStm(&__stmt_1);
		BBINT bbt_2=((BBINT*)BBARRAYDATAINDEX((_m_vectorfont_letterlen),(_m_vectorfont_letterlen)->dims,((BBUINT)bbt_d)))[((BBUINT)bbt_d)];
		for(bbt_t=0;(bbt_t<=bbt_2);bbt_t=(bbt_t+1)){
			struct BBDebugScope __scope = {
				BBDEBUGSCOPE_LOCALBLOCK,
				(char*)0,
				{
					{
						BBDEBUGDECL_END,
						(char*)0,
						(char*)0,
						.var_address=(void*)0,
						(void (*)(void**))0
					}
				}
			};
			bbOnDebugEnterScope((BBDebugScope *)&__scope);
			struct BBDebugStm __stmt_0 = {0x5497f454a2c22690, 191, 0};
			bbOnDebugEnterStm(&__stmt_0);
			BBUINT* bbt_3=(BBUINT*)((BBARRAY)_m_vectorfont_letters)->scales + 1;
			BBUINT* bbt_4=(BBUINT*)((BBARRAY)_m_vectorfont_letters)->scales + 1;
			BBUINT* bbt_5=(BBUINT*)((BBARRAY)_m_vectorfont_letters)->scales + 1;
			BBUINT* bbt_6=(BBUINT*)((BBARRAY)_m_vectorfont_letters)->scales + 1;
			brl_max2d_DrawLine((((((struct _m_vectorfont_bbdigit_obj*)bbNullObjectTest((BBObject*)((struct _m_vectorfont_bbdigit_obj**)BBARRAYDATAINDEX((_m_vectorfont_letters),(_m_vectorfont_letters)->dims,(*(bbt_3)) * ((BBUINT)bbt_d) + ((BBUINT)bbt_t)))[(*(bbt_3)) * ((BBUINT)bbt_d) + ((BBUINT)bbt_t)]))->__m_vectorfont_bbdigit_x1 *bbt_sc)+((BBFLOAT)bbt_xd))+((bbt_sc*5.0f)*((BBFLOAT)bbt_s))),((((struct _m_vectorfont_bbdigit_obj*)bbNullObjectTest((BBObject*)((struct _m_vectorfont_bbdigit_obj**)BBARRAYDATAINDEX((_m_vectorfont_letters),(_m_vectorfont_letters)->dims,(*(bbt_4)) * ((BBUINT)bbt_d) + ((BBUINT)bbt_t)))[(*(bbt_4)) * ((BBUINT)bbt_d) + ((BBUINT)bbt_t)]))->__m_vectorfont_bbdigit_y1 *bbt_sc)+((BBFLOAT)bbt_yd)),(((((struct _m_vectorfont_bbdigit_obj*)bbNullObjectTest((BBObject*)((struct _m_vectorfont_bbdigit_obj**)BBARRAYDATAINDEX((_m_vectorfont_letters),(_m_vectorfont_letters)->dims,(*(bbt_5)) * ((BBUINT)bbt_d) + ((BBUINT)bbt_t)))[(*(bbt_5)) * ((BBUINT)bbt_d) + ((BBUINT)bbt_t)]))->__m_vectorfont_bbdigit_x2 *bbt_sc)+((BBFLOAT)bbt_xd))+((bbt_sc*5.0f)*((BBFLOAT)bbt_s))),((((struct _m_vectorfont_bbdigit_obj*)bbNullObjectTest((BBObject*)((struct _m_vectorfont_bbdigit_obj**)BBARRAYDATAINDEX((_m_vectorfont_letters),(_m_vectorfont_letters)->dims,(*(bbt_6)) * ((BBUINT)bbt_d) + ((BBUINT)bbt_t)))[(*(bbt_6)) * ((BBUINT)bbt_d) + ((BBUINT)bbt_t)]))->__m_vectorfont_bbdigit_y2 *bbt_sc)+((BBFLOAT)bbt_yd)),1);
			bbOnDebugLeaveScope();
		}
		bbOnDebugLeaveScope();
	}
	bbOnDebugLeaveScope();
	return 0;
}
void _m_vectorfont_DrawString_ReflectionWrapper(void** buf){
	*(BBINT*)(buf) = _m_vectorfont_DrawString(
		*(BBSTRING*)(buf + ((((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1))),
		*(BBINT*)(buf + ((((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBSTRING) - 1) * (sizeof(BBSTRING) != 0)) / sizeof(void*) + 1))),
		*(BBINT*)(buf + ((((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBSTRING) - 1) * (sizeof(BBSTRING) != 0)) / sizeof(void*) + 1) + (((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT*)(buf + ((((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBSTRING) - 1) * (sizeof(BBSTRING) != 0)) / sizeof(void*) + 1) + (((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1)))
	);
}
BBINT _m_vectorfont_Test(){
	BBFLOAT bbt_sc=0;
	BBINT bbt_dir=0;
	struct BBDebugScope_2 __scope = {
		BBDEBUGSCOPE_FUNCTION,
		"Test",
		{
			{
				BBDEBUGDECL_LOCAL,
				"sc",
				"f",
				.var_address=&bbt_sc,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"dir",
				"i",
				.var_address=&bbt_dir,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_END,
				(char*)0,
				(char*)0,
				.var_address=(void*)0,
				(void (*)(void**))0
			}
		}
	};
	bbOnDebugEnterScope((BBDebugScope *)&__scope);
	struct BBDebugStm __stmt_0 = {0x5497f454a2c22690, 20, 0};
	bbOnDebugEnterStm(&__stmt_0);
	brl_graphics_Graphics(800,600,0,60,0LL,-1,-1);
	struct BBDebugStm __stmt_1 = {0x5497f454a2c22690, 22, 0};
	bbOnDebugEnterStm(&__stmt_1);
	bbt_sc=3.0f;
	struct BBDebugStm __stmt_2 = {0x5497f454a2c22690, 23, 0};
	bbOnDebugEnterStm(&__stmt_2);
	bbt_dir=1;
	struct BBDebugStm __stmt_3 = {0x5497f454a2c22690, 25, 0};
	bbOnDebugEnterStm(&__stmt_3);
	while(!(brl_polledinput_KeyHit(27)!=0)){
		struct BBDebugScope __scope = {
			BBDEBUGSCOPE_LOCALBLOCK,
			(char*)0,
			{
				{
					BBDEBUGDECL_END,
					(char*)0,
					(char*)0,
					.var_address=(void*)0,
					(void (*)(void**))0
				}
			}
		};
		bbOnDebugEnterScope((BBDebugScope *)&__scope);
		struct BBDebugStm __stmt_0 = {0x5497f454a2c22690, 27, 0};
		bbOnDebugEnterStm(&__stmt_0);
		brl_max2d_Cls();
		struct BBDebugStm __stmt_1 = {0x5497f454a2c22690, 28, 0};
		bbOnDebugEnterStm(&__stmt_1);
		bbt_sc=(bbt_sc+(.1f*((BBFLOAT)bbt_dir)));
		struct BBDebugStm __stmt_2 = {0x5497f454a2c22690, 29, 0};
		bbOnDebugEnterStm(&__stmt_2);
		if((bbt_sc>10.0f) || (bbt_sc<1.0f)){
			struct BBDebugScope __scope = {
				BBDEBUGSCOPE_LOCALBLOCK,
				(char*)0,
				{
					{
						BBDEBUGDECL_END,
						(char*)0,
						(char*)0,
						.var_address=(void*)0,
						(void (*)(void**))0
					}
				}
			};
			bbOnDebugEnterScope((BBDebugScope *)&__scope);
			struct BBDebugStm __stmt_0 = {0x5497f454a2c22690, 29, 0};
			bbOnDebugEnterStm(&__stmt_0);
			bbt_dir=-bbt_dir;
			bbOnDebugLeaveScope();
		}
		struct BBDebugStm __stmt_3 = {0x5497f454a2c22690, 30, 0};
		bbOnDebugEnterStm(&__stmt_3);
		_m_vectorfont_DrawString(((BBString*)&_s9),((BBINT)(400.0f-(bbt_sc*40.0f))),((BBINT)(200.0f-(bbt_sc*15.0f))),bbt_sc);
		struct BBDebugStm __stmt_4 = {0x5497f454a2c22690, 31, 0};
		bbOnDebugEnterStm(&__stmt_4);
		_m_vectorfont_DrawString(((BBString*)&_s2),((BBINT)(400.0f-(bbt_sc*40.0f))),((BBINT)(225.0f-(bbt_sc*10.0f))),bbt_sc);
		struct BBDebugStm __stmt_5 = {0x5497f454a2c22690, 32, 0};
		bbOnDebugEnterStm(&__stmt_5);
		_m_vectorfont_DrawString(((BBString*)&_s3),((BBINT)(400.0f-(bbt_sc*40.0f))),((BBINT)(250.0f-(bbt_sc*5.0f))),bbt_sc);
		struct BBDebugStm __stmt_6 = {0x5497f454a2c22690, 33, 0};
		bbOnDebugEnterStm(&__stmt_6);
		_m_vectorfont_DrawString(((BBString*)&_s4),((BBINT)(400.0f-(bbt_sc*40.0f))),((BBINT)(275.0f+(bbt_sc*5.0f))),bbt_sc);
		struct BBDebugStm __stmt_7 = {0x5497f454a2c22690, 34, 0};
		bbOnDebugEnterStm(&__stmt_7);
		_m_vectorfont_DrawString(((BBString*)&_s5),((BBINT)(400.0f-(bbt_sc*40.0f))),((BBINT)(300.0f+(bbt_sc*10.0f))),bbt_sc);
		struct BBDebugStm __stmt_8 = {0x5497f454a2c22690, 35, 0};
		bbOnDebugEnterStm(&__stmt_8);
		_m_vectorfont_DrawString(((BBString*)&_s6),((BBINT)(400.0f-(bbt_sc*40.0f))),((BBINT)(325.0f+(bbt_sc*15.0f))),bbt_sc);
		struct BBDebugStm __stmt_9 = {0x5497f454a2c22690, 36, 0};
		bbOnDebugEnterStm(&__stmt_9);
		brl_graphics_Flip(-1);
		struct BBDebugStm __stmt_10 = {0x5497f454a2c22690, 38, 0};
		bbOnDebugEnterStm(&__stmt_10);
		bbDelay((BBINT)(16.0f+(bbt_sc*5.0f)));
		bbOnDebugLeaveScope();
	}
	bbOnDebugLeaveScope();
	return 0;
}
void _m_vectorfont_Test_ReflectionWrapper(void** buf){
	*(BBINT*)(buf) = _m_vectorfont_Test(
	);
}
BBINT _m_vectorfont_DrawDigit(BBINT bbt_d,BBINT bbt_xd,BBINT bbt_yd,BBFLOAT bbt_sc){
	BBINT bbt_t=0;
	struct BBDebugScope_5 __scope = {
		BBDEBUGSCOPE_FUNCTION,
		"DrawDigit",
		{
			{
				BBDEBUGDECL_LOCAL,
				"d",
				"i",
				.var_address=&bbt_d,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"xd",
				"i",
				.var_address=&bbt_xd,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"yd",
				"i",
				.var_address=&bbt_yd,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"sc",
				"f",
				.var_address=&bbt_sc,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"t",
				"i",
				.var_address=&bbt_t,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_END,
				(char*)0,
				(char*)0,
				.var_address=(void*)0,
				(void (*)(void**))0
			}
		}
	};
	bbOnDebugEnterScope((BBDebugScope *)&__scope);
	struct BBDebugStm __stmt_0 = {0x5497f454a2c22690, 169, 0};
	bbOnDebugEnterStm(&__stmt_0);
	bbt_t=0;
	struct BBDebugStm __stmt_1 = {0x5497f454a2c22690, 170, 0};
	bbOnDebugEnterStm(&__stmt_1);
	bbt_d=((unsigned int)(bbt_d)&(unsigned int)(127));
	struct BBDebugStm __stmt_2 = {0x5497f454a2c22690, 173, 0};
	bbOnDebugEnterStm(&__stmt_2);
	BBINT bbt_=((BBINT*)BBARRAYDATAINDEX((_m_vectorfont_letterlen),(_m_vectorfont_letterlen)->dims,((BBUINT)bbt_d)))[((BBUINT)bbt_d)];
	for(bbt_t=0;(bbt_t<=bbt_);bbt_t=(bbt_t+1)){
		struct BBDebugScope __scope = {
			BBDEBUGSCOPE_LOCALBLOCK,
			(char*)0,
			{
				{
					BBDEBUGDECL_END,
					(char*)0,
					(char*)0,
					.var_address=(void*)0,
					(void (*)(void**))0
				}
			}
		};
		bbOnDebugEnterScope((BBDebugScope *)&__scope);
		struct BBDebugStm __stmt_0 = {0x5497f454a2c22690, 174, 0};
		bbOnDebugEnterStm(&__stmt_0);
		BBUINT* bbt_2=(BBUINT*)((BBARRAY)_m_vectorfont_letters)->scales + 1;
		BBUINT* bbt_3=(BBUINT*)((BBARRAY)_m_vectorfont_letters)->scales + 1;
		BBUINT* bbt_4=(BBUINT*)((BBARRAY)_m_vectorfont_letters)->scales + 1;
		BBUINT* bbt_5=(BBUINT*)((BBARRAY)_m_vectorfont_letters)->scales + 1;
		brl_max2d_DrawLine(((((struct _m_vectorfont_bbdigit_obj*)bbNullObjectTest((BBObject*)((struct _m_vectorfont_bbdigit_obj**)BBARRAYDATAINDEX((_m_vectorfont_letters),(_m_vectorfont_letters)->dims,(*(bbt_2)) * ((BBUINT)bbt_d) + ((BBUINT)bbt_t)))[(*(bbt_2)) * ((BBUINT)bbt_d) + ((BBUINT)bbt_t)]))->__m_vectorfont_bbdigit_x1 *bbt_sc)+((BBFLOAT)bbt_xd)),((((struct _m_vectorfont_bbdigit_obj*)bbNullObjectTest((BBObject*)((struct _m_vectorfont_bbdigit_obj**)BBARRAYDATAINDEX((_m_vectorfont_letters),(_m_vectorfont_letters)->dims,(*(bbt_3)) * ((BBUINT)bbt_d) + ((BBUINT)bbt_t)))[(*(bbt_3)) * ((BBUINT)bbt_d) + ((BBUINT)bbt_t)]))->__m_vectorfont_bbdigit_y1 *bbt_sc)+((BBFLOAT)bbt_yd)),((((struct _m_vectorfont_bbdigit_obj*)bbNullObjectTest((BBObject*)((struct _m_vectorfont_bbdigit_obj**)BBARRAYDATAINDEX((_m_vectorfont_letters),(_m_vectorfont_letters)->dims,(*(bbt_4)) * ((BBUINT)bbt_d) + ((BBUINT)bbt_t)))[(*(bbt_4)) * ((BBUINT)bbt_d) + ((BBUINT)bbt_t)]))->__m_vectorfont_bbdigit_x2 *bbt_sc)+((BBFLOAT)bbt_xd)),((((struct _m_vectorfont_bbdigit_obj*)bbNullObjectTest((BBObject*)((struct _m_vectorfont_bbdigit_obj**)BBARRAYDATAINDEX((_m_vectorfont_letters),(_m_vectorfont_letters)->dims,(*(bbt_5)) * ((BBUINT)bbt_d) + ((BBUINT)bbt_t)))[(*(bbt_5)) * ((BBUINT)bbt_d) + ((BBUINT)bbt_t)]))->__m_vectorfont_bbdigit_y2 *bbt_sc)+((BBFLOAT)bbt_yd)),1);
		bbOnDebugLeaveScope();
	}
	bbOnDebugLeaveScope();
	return 0;
}
void _m_vectorfont_DrawDigit_ReflectionWrapper(void** buf){
	*(BBINT*)(buf) = _m_vectorfont_DrawDigit(
		*(BBINT*)(buf + ((((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1))),
		*(BBINT*)(buf + ((((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1))),
		*(BBINT*)(buf + ((((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT*)(buf + ((((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1)))
	);
}
static int _bb_t3mp3st_vectorfont_reg_inited = 0;
void _bb_t3mp3st_vectorfont_register(){
	if (!_bb_t3mp3st_vectorfont_reg_inited) {
		_bb_t3mp3st_vectorfont_reg_inited = 1;
		__bb_brl_blitz_blitz_register();
		__bb_brl_glmax2d_glmax2d_register();
		__bb_brl_retro_retro_register();
		bbObjectRegisterType((BBCLASS)&_m_vectorfont_bbdigit);
		bbRegisterSource(0x5497f454a2c22690, "/home/rottlog/Downloads/T3MP3ST/vectorfont.bmx");
	}
}
static int _bb_t3mp3st_vectorfont_inited = 0;
int _bb_t3mp3st_vectorfont(){
	if (!_bb_t3mp3st_vectorfont_inited) {
		_bb_t3mp3st_vectorfont_inited = 1;
		bb_init_strings();
		GC_add_roots(&_m_vectorfont_letterlen, &_m_vectorfont_letters + 1);
		__bb_brl_blitz_blitz();
		__bb_brl_glmax2d_glmax2d();
		__bb_brl_retro_retro();
		struct BBDebugScope_2 __scope = {
			BBDEBUGSCOPE_FUNCTION,
			"vectorfont",
			{
				{
					BBDEBUGDECL_GLOBAL,
					"letterlen",
					"[]i",
					.var_address=(void*)&_m_vectorfont_letterlen,
					(void (*)(void**))0
				},
				{
					BBDEBUGDECL_GLOBAL,
					"letters",
					"[,]:bbdigit",
					.var_address=(void*)&_m_vectorfont_letters,
					(void (*)(void**))0
				},
				{
					BBDEBUGDECL_END,
					(char*)0,
					(char*)0,
					.var_address=(void*)0,
					(void (*)(void**))0
				}
			}
		};
		bbOnDebugEnterScope((BBDebugScope *)&__scope);
		struct BBDebugStm __stmt_0 = {0x5497f454a2c22690, 11, 0};
		bbOnDebugEnterStm(&__stmt_0);
		_m_vectorfont_letterlen=bbArrayNew1D("i", 128);
		struct BBDebugStm __stmt_1 = {0x5497f454a2c22690, 12, 0};
		bbOnDebugEnterStm(&__stmt_1);
		_m_vectorfont_letters=bbArrayNew(":bbdigit", 2, 128, 8);
		struct BBDebugStm __stmt_2 = {0x5497f454a2c22690, 13, 0};
		bbOnDebugEnterStm(&__stmt_2);
		_m_vectorfont_SetUpVectorFont();
		bbOnDebugLeaveScope();
		return 0;
	}
	return 0;
}