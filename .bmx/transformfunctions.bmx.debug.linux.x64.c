#include "transformfunctions.bmx.debug.linux.x64.h"
struct BBString_5{BBClass_String* clas;BBUINT hash;int length;BBChar buf[5];};
static struct BBString_5 _s1={
	&bbStringClass,
	0,
	5,
	{54,48,48,46,48}
};
static struct BBString_5 _s0={
	&bbStringClass,
	0,
	5,
	{56,48,48,46,48}
};
struct BBDebugScope_10{int kind; const char *name; BBDebugDecl decls[11]; };
struct BBDebugScope_2{int kind; const char *name; BBDebugDecl decls[3]; };
struct BBDebugScope_3{int kind; const char *name; BBDebugDecl decls[4]; };
struct BBDebugScope_4{int kind; const char *name; BBDebugDecl decls[5]; };
struct BBDebugScope_5{int kind; const char *name; BBDebugDecl decls[6]; };
struct BBDebugScope_7{int kind; const char *name; BBDebugDecl decls[8]; };
struct BBDebugScope_8{int kind; const char *name; BBDebugDecl decls[9]; };
struct BBDebugScope_9{int kind; const char *name; BBDebugDecl decls[10]; };
static void bb_init_strings() {
	bbStringHash((BBString*)&_s1);
	bbStringHash((BBString*)&_s0);
}
BBFLOAT _m_transformfunctions_K=65.0f;
BBFLOAT _m_transformfunctions_CCenterX=400.0f;
BBFLOAT _m_transformfunctions_CCenterY=200.0f;
BBINT _m_transformfunctions_YOFFSET=128;
BBINT _m_transformfunctions_XOFFSET=0;
BBINT _m_transformfunctions_ZOFFSET=5;
BBFLOAT _m_transformfunctions_DotProduct(BBFLOAT bbt_Ax,BBFLOAT bbt_Ay,BBFLOAT bbt_Bx,BBFLOAT bbt_By,BBFLOAT bbt_Cx,BBFLOAT bbt_Cy){
	BBFLOAT bbt_BAx=0;
	BBFLOAT bbt_BAy=0;
	BBFLOAT bbt_BCx=0;
	BBFLOAT bbt_BCy=0;
	struct BBDebugScope_10 __scope = {
		BBDEBUGSCOPE_FUNCTION,
		"DotProduct",
		{
			{
				BBDEBUGDECL_LOCAL,
				"Ax",
				"f",
				.var_address=&bbt_Ax,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"Ay",
				"f",
				.var_address=&bbt_Ay,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"Bx",
				"f",
				.var_address=&bbt_Bx,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"By",
				"f",
				.var_address=&bbt_By,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"Cx",
				"f",
				.var_address=&bbt_Cx,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"Cy",
				"f",
				.var_address=&bbt_Cy,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"BAx",
				"f",
				.var_address=&bbt_BAx,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"BAy",
				"f",
				.var_address=&bbt_BAy,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"BCx",
				"f",
				.var_address=&bbt_BCx,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"BCy",
				"f",
				.var_address=&bbt_BCy,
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
	struct BBDebugStm __stmt_0 = {0x592f205d3a3883aa, 22, 0};
	bbOnDebugEnterStm(&__stmt_0);
	bbt_BAx=.00000000f;
	struct BBDebugStm __stmt_1 = {0x592f205d3a3883aa, 23, 0};
	bbOnDebugEnterStm(&__stmt_1);
	bbt_BAy=.00000000f;
	struct BBDebugStm __stmt_2 = {0x592f205d3a3883aa, 24, 0};
	bbOnDebugEnterStm(&__stmt_2);
	bbt_BCx=.00000000f;
	struct BBDebugStm __stmt_3 = {0x592f205d3a3883aa, 25, 0};
	bbOnDebugEnterStm(&__stmt_3);
	bbt_BCy=.00000000f;
	struct BBDebugStm __stmt_4 = {0x592f205d3a3883aa, 28, 0};
	bbOnDebugEnterStm(&__stmt_4);
	bbt_BAx=(bbt_Ax-bbt_Bx);
	struct BBDebugStm __stmt_5 = {0x592f205d3a3883aa, 29, 0};
	bbOnDebugEnterStm(&__stmt_5);
	bbt_BAy=(bbt_Ay-bbt_By);
	struct BBDebugStm __stmt_6 = {0x592f205d3a3883aa, 30, 0};
	bbOnDebugEnterStm(&__stmt_6);
	bbt_BCx=(bbt_Cx-bbt_Bx);
	struct BBDebugStm __stmt_7 = {0x592f205d3a3883aa, 31, 0};
	bbOnDebugEnterStm(&__stmt_7);
	bbt_BCy=(bbt_Cy-bbt_By);
	struct BBDebugStm __stmt_8 = {0x592f205d3a3883aa, 34, 0};
	bbOnDebugEnterStm(&__stmt_8);
	bbOnDebugLeaveScope();
	return ((bbt_BAx*bbt_BCx)+(bbt_BAy*bbt_BCy));
}
void _m_transformfunctions_DotProduct_ReflectionWrapper(void** buf){
	*(BBFLOAT*)(buf) = _m_transformfunctions_DotProduct(
		*(BBFLOAT*)(buf + ((((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT*)(buf + ((((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT*)(buf + ((((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT*)(buf + ((((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT*)(buf + ((((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT*)(buf + ((((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1)))
	);
}
BBFLOAT _m_transformfunctions_CrossProductLength(BBFLOAT bbt_Ax,BBFLOAT bbt_Ay,BBFLOAT bbt_Bx,BBFLOAT bbt_By,BBFLOAT bbt_Cx,BBFLOAT bbt_Cy){
	BBFLOAT bbt_BAx=0;
	BBFLOAT bbt_BAy=0;
	BBFLOAT bbt_BCx=0;
	BBFLOAT bbt_BCy=0;
	struct BBDebugScope_10 __scope = {
		BBDEBUGSCOPE_FUNCTION,
		"CrossProductLength",
		{
			{
				BBDEBUGDECL_LOCAL,
				"Ax",
				"f",
				.var_address=&bbt_Ax,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"Ay",
				"f",
				.var_address=&bbt_Ay,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"Bx",
				"f",
				.var_address=&bbt_Bx,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"By",
				"f",
				.var_address=&bbt_By,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"Cx",
				"f",
				.var_address=&bbt_Cx,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"Cy",
				"f",
				.var_address=&bbt_Cy,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"BAx",
				"f",
				.var_address=&bbt_BAx,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"BAy",
				"f",
				.var_address=&bbt_BAy,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"BCx",
				"f",
				.var_address=&bbt_BCx,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"BCy",
				"f",
				.var_address=&bbt_BCy,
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
	struct BBDebugStm __stmt_0 = {0x592f205d3a3883aa, 44, 0};
	bbOnDebugEnterStm(&__stmt_0);
	bbt_BAx=.00000000f;
	struct BBDebugStm __stmt_1 = {0x592f205d3a3883aa, 45, 0};
	bbOnDebugEnterStm(&__stmt_1);
	bbt_BAy=.00000000f;
	struct BBDebugStm __stmt_2 = {0x592f205d3a3883aa, 46, 0};
	bbOnDebugEnterStm(&__stmt_2);
	bbt_BCx=.00000000f;
	struct BBDebugStm __stmt_3 = {0x592f205d3a3883aa, 47, 0};
	bbOnDebugEnterStm(&__stmt_3);
	bbt_BCy=.00000000f;
	struct BBDebugStm __stmt_4 = {0x592f205d3a3883aa, 50, 0};
	bbOnDebugEnterStm(&__stmt_4);
	bbt_BAx=(bbt_Ax-bbt_Bx);
	struct BBDebugStm __stmt_5 = {0x592f205d3a3883aa, 51, 0};
	bbOnDebugEnterStm(&__stmt_5);
	bbt_BAy=(bbt_Ay-bbt_By);
	struct BBDebugStm __stmt_6 = {0x592f205d3a3883aa, 52, 0};
	bbOnDebugEnterStm(&__stmt_6);
	bbt_BCx=(bbt_Cx-bbt_Bx);
	struct BBDebugStm __stmt_7 = {0x592f205d3a3883aa, 53, 0};
	bbOnDebugEnterStm(&__stmt_7);
	bbt_BCy=(bbt_Cy-bbt_By);
	struct BBDebugStm __stmt_8 = {0x592f205d3a3883aa, 56, 0};
	bbOnDebugEnterStm(&__stmt_8);
	bbOnDebugLeaveScope();
	return ((bbt_BAx*bbt_BCy)-(bbt_BAy*bbt_BCx));
}
void _m_transformfunctions_CrossProductLength_ReflectionWrapper(void** buf){
	*(BBFLOAT*)(buf) = _m_transformfunctions_CrossProductLength(
		*(BBFLOAT*)(buf + ((((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT*)(buf + ((((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT*)(buf + ((((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT*)(buf + ((((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT*)(buf + ((((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT*)(buf + ((((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1)))
	);
}
BBFLOAT _m_transformfunctions_MyATan2(BBFLOAT bbt_opp,BBFLOAT bbt_adj){
	BBFLOAT bbt_angle=0;
	struct BBDebugScope_3 __scope = {
		BBDEBUGSCOPE_FUNCTION,
		"MyATan2",
		{
			{
				BBDEBUGDECL_LOCAL,
				"opp",
				"f",
				.var_address=&bbt_opp,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"adj",
				"f",
				.var_address=&bbt_adj,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"angle",
				"f",
				.var_address=&bbt_angle,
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
	struct BBDebugStm __stmt_0 = {0x592f205d3a3883aa, 104, 0};
	bbOnDebugEnterStm(&__stmt_0);
	bbt_angle=.00000000f;
	struct BBDebugStm __stmt_1 = {0x592f205d3a3883aa, 107, 0};
	bbOnDebugEnterStm(&__stmt_1);
	if(brl_blitz_Abs2(bbt_adj)<0.0001f){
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
		struct BBDebugStm __stmt_0 = {0x592f205d3a3883aa, 108, 0};
		bbOnDebugEnterStm(&__stmt_0);
		bbt_angle=90.0f;
		bbOnDebugLeaveScope();
	}else{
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
		struct BBDebugStm __stmt_0 = {0x592f205d3a3883aa, 110, 0};
		bbOnDebugEnterStm(&__stmt_0);
		bbt_angle=((BBFLOAT)brl_blitz_Abs3(bbATan((double)((BBDOUBLE)(bbt_opp/bbt_adj)))));
		bbOnDebugLeaveScope();
	}
	struct BBDebugStm __stmt_2 = {0x592f205d3a3883aa, 114, 0};
	bbOnDebugEnterStm(&__stmt_2);
	if(bbt_adj<0.0f){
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
		struct BBDebugStm __stmt_0 = {0x592f205d3a3883aa, 115, 0};
		bbOnDebugEnterStm(&__stmt_0);
		bbt_angle=(180.0f-bbt_angle);
		bbOnDebugLeaveScope();
	}
	struct BBDebugStm __stmt_3 = {0x592f205d3a3883aa, 119, 0};
	bbOnDebugEnterStm(&__stmt_3);
	if(bbt_opp<0.0f){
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
		struct BBDebugStm __stmt_0 = {0x592f205d3a3883aa, 120, 0};
		bbOnDebugEnterStm(&__stmt_0);
		bbt_angle=-bbt_angle;
		bbOnDebugLeaveScope();
	}
	struct BBDebugStm __stmt_4 = {0x592f205d3a3883aa, 124, 0};
	bbOnDebugEnterStm(&__stmt_4);
	bbOnDebugLeaveScope();
	return bbt_angle;
}
void _m_transformfunctions_MyATan2_ReflectionWrapper(void** buf){
	*(BBFLOAT*)(buf) = _m_transformfunctions_MyATan2(
		*(BBFLOAT*)(buf + ((((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT*)(buf + ((((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1)))
	);
}
BBINT _m_transformfunctions_TFormR(BBFLOAT bbt_xc,BBFLOAT bbt_yc,BBFLOAT bbt_angle,BBFLOAT* bbt_xr,BBFLOAT* bbt_yr){
	BBFLOAT bbt_x=0;
	BBFLOAT bbt_y=0;
	struct BBDebugScope_7 __scope = {
		BBDEBUGSCOPE_FUNCTION,
		"TFormR",
		{
			{
				BBDEBUGDECL_LOCAL,
				"xc",
				"f",
				.var_address=&bbt_xc,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"yc",
				"f",
				.var_address=&bbt_yc,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"angle",
				"f",
				.var_address=&bbt_angle,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_VARPARAM,
				"xr",
				"&f",
				.var_address=&bbt_xr,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_VARPARAM,
				"yr",
				"&f",
				.var_address=&bbt_yr,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"x",
				"f",
				.var_address=&bbt_x,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"y",
				"f",
				.var_address=&bbt_y,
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
	struct BBDebugStm __stmt_0 = {0x592f205d3a3883aa, 143, 0};
	bbOnDebugEnterStm(&__stmt_0);
	bbt_x=(*bbt_xr-bbt_xc);
	struct BBDebugStm __stmt_1 = {0x592f205d3a3883aa, 144, 0};
	bbOnDebugEnterStm(&__stmt_1);
	bbt_y=(*bbt_yr-bbt_yc);
	struct BBDebugStm __stmt_2 = {0x592f205d3a3883aa, 145, 0};
	bbOnDebugEnterStm(&__stmt_2);
	*bbt_xr=((BBFLOAT)((bbCos((double)((BBDOUBLE)bbt_angle))*((BBDOUBLE)bbt_x))-(bbSin((double)((BBDOUBLE)bbt_angle))*((BBDOUBLE)bbt_y))));
	struct BBDebugStm __stmt_3 = {0x592f205d3a3883aa, 146, 0};
	bbOnDebugEnterStm(&__stmt_3);
	*bbt_yr=((BBFLOAT)((bbSin((double)((BBDOUBLE)bbt_angle))*((BBDOUBLE)bbt_x))+(bbCos((double)((BBDOUBLE)bbt_angle))*((BBDOUBLE)bbt_y))));
	struct BBDebugStm __stmt_4 = {0x592f205d3a3883aa, 147, 0};
	bbOnDebugEnterStm(&__stmt_4);
	*bbt_xr=(bbt_xc+*bbt_xr);
	struct BBDebugStm __stmt_5 = {0x592f205d3a3883aa, 148, 0};
	bbOnDebugEnterStm(&__stmt_5);
	*bbt_yr=(bbt_yc+*bbt_yr);
	bbOnDebugLeaveScope();
	return 0;
}
void _m_transformfunctions_TFormR_ReflectionWrapper(void** buf){
	*(BBINT*)(buf) = _m_transformfunctions_TFormR(
		*(BBFLOAT*)(buf + ((((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT*)(buf + ((((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT*)(buf + ((((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT**)(buf + ((((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT**)(buf + ((((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT*) - 1) * (sizeof(BBFLOAT*) != 0)) / sizeof(void*) + 1)))
	);
}
BBFLOAT _m_transformfunctions_GetAngle(BBFLOAT bbt_Ax,BBFLOAT bbt_Ay,BBFLOAT bbt_Bx,BBFLOAT bbt_By,BBFLOAT bbt_Cx,BBFLOAT bbt_Cy){
	BBFLOAT bbt_dot_product=0;
	BBFLOAT bbt_cross_product=0;
	BBFLOAT bbt_angle=0;
	struct BBDebugScope_9 __scope = {
		BBDEBUGSCOPE_FUNCTION,
		"GetAngle",
		{
			{
				BBDEBUGDECL_LOCAL,
				"Ax",
				"f",
				.var_address=&bbt_Ax,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"Ay",
				"f",
				.var_address=&bbt_Ay,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"Bx",
				"f",
				.var_address=&bbt_Bx,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"By",
				"f",
				.var_address=&bbt_By,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"Cx",
				"f",
				.var_address=&bbt_Cx,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"Cy",
				"f",
				.var_address=&bbt_Cy,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"dot_product",
				"f",
				.var_address=&bbt_dot_product,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"cross_product",
				"f",
				.var_address=&bbt_cross_product,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"angle",
				"f",
				.var_address=&bbt_angle,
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
	struct BBDebugStm __stmt_0 = {0x592f205d3a3883aa, 65, 0};
	bbOnDebugEnterStm(&__stmt_0);
	bbt_dot_product=.00000000f;
	struct BBDebugStm __stmt_1 = {0x592f205d3a3883aa, 66, 0};
	bbOnDebugEnterStm(&__stmt_1);
	bbt_cross_product=.00000000f;
	struct BBDebugStm __stmt_2 = {0x592f205d3a3883aa, 67, 0};
	bbOnDebugEnterStm(&__stmt_2);
	bbt_angle=.00000000f;
	struct BBDebugStm __stmt_3 = {0x592f205d3a3883aa, 70, 0};
	bbOnDebugEnterStm(&__stmt_3);
	bbt_dot_product=_m_transformfunctions_DotProduct(bbt_Ax,bbt_Ay,bbt_Bx,bbt_By,bbt_Cx,bbt_Cy);
	struct BBDebugStm __stmt_4 = {0x592f205d3a3883aa, 71, 0};
	bbOnDebugEnterStm(&__stmt_4);
	bbt_cross_product=_m_transformfunctions_CrossProductLength(bbt_Ax,bbt_Ay,bbt_Bx,bbt_By,bbt_Cx,bbt_Cy);
	struct BBDebugStm __stmt_5 = {0x592f205d3a3883aa, 74, 0};
	bbOnDebugEnterStm(&__stmt_5);
	bbt_angle=_m_transformfunctions_MyATan2(bbt_cross_product,bbt_dot_product);
	struct BBDebugStm __stmt_6 = {0x592f205d3a3883aa, 75, 0};
	bbOnDebugEnterStm(&__stmt_6);
	if(bbt_angle==0.0f){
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
		struct BBDebugStm __stmt_0 = {0x592f205d3a3883aa, 75, 0};
		bbOnDebugEnterStm(&__stmt_0);
		bbt_angle=180.0f;
		bbOnDebugLeaveScope();
	}
	struct BBDebugStm __stmt_7 = {0x592f205d3a3883aa, 81, 0};
	bbOnDebugEnterStm(&__stmt_7);
	if(bbt_angle!=180.0f){
		BBFLOAT bbt_px=0;
		BBFLOAT bbt_py=0;
		BBINT bbt_rang=0;
		BBINT bbt_angle2=0;
		struct BBDebugScope_4 __scope = {
			BBDEBUGSCOPE_LOCALBLOCK,
			(char*)0,
			{
				{
					BBDEBUGDECL_LOCAL,
					"px",
					"f",
					.var_address=&bbt_px,
					(void (*)(void**))0
				},
				{
					BBDEBUGDECL_LOCAL,
					"py",
					"f",
					.var_address=&bbt_py,
					(void (*)(void**))0
				},
				{
					BBDEBUGDECL_LOCAL,
					"rang",
					"i",
					.var_address=&bbt_rang,
					(void (*)(void**))0
				},
				{
					BBDEBUGDECL_LOCAL,
					"angle2",
					"i",
					.var_address=&bbt_angle2,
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
		struct BBDebugStm __stmt_0 = {0x592f205d3a3883aa, 82, 0};
		bbOnDebugEnterStm(&__stmt_0);
		bbt_px=bbt_Ax;
		struct BBDebugStm __stmt_1 = {0x592f205d3a3883aa, 83, 0};
		bbOnDebugEnterStm(&__stmt_1);
		bbt_py=bbt_Ay;
		struct BBDebugStm __stmt_2 = {0x592f205d3a3883aa, 84, 0};
		bbOnDebugEnterStm(&__stmt_2);
		bbt_rang=-1;
		struct BBDebugStm __stmt_3 = {0x592f205d3a3883aa, 85, 0};
		bbOnDebugEnterStm(&__stmt_3);
		if(bbt_angle<90.0f){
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
			struct BBDebugStm __stmt_0 = {0x592f205d3a3883aa, 85, 0};
			bbOnDebugEnterStm(&__stmt_0);
			bbt_rang=((BBINT)-(179.0f-bbt_angle));
			bbOnDebugLeaveScope();
		}
		struct BBDebugStm __stmt_4 = {0x592f205d3a3883aa, 86, 0};
		bbOnDebugEnterStm(&__stmt_4);
		_m_transformfunctions_TFormR(bbt_Bx,bbt_By,((BBFLOAT)bbt_rang),(&bbt_px),(&bbt_py));
		struct BBDebugStm __stmt_5 = {0x592f205d3a3883aa, 87, 0};
		bbOnDebugEnterStm(&__stmt_5);
		bbt_dot_product=_m_transformfunctions_DotProduct(bbt_px,bbt_py,bbt_Bx,bbt_By,bbt_Cx,bbt_Cy);
		struct BBDebugStm __stmt_6 = {0x592f205d3a3883aa, 88, 0};
		bbOnDebugEnterStm(&__stmt_6);
		bbt_cross_product=_m_transformfunctions_CrossProductLength(bbt_px,bbt_py,bbt_Bx,bbt_By,bbt_Cx,bbt_Cy);
		struct BBDebugStm __stmt_7 = {0x592f205d3a3883aa, 90, 0};
		bbOnDebugEnterStm(&__stmt_7);
		bbt_angle2=((BBINT)_m_transformfunctions_MyATan2(bbt_cross_product,bbt_dot_product));
		struct BBDebugStm __stmt_8 = {0x592f205d3a3883aa, 91, 0};
		bbOnDebugEnterStm(&__stmt_8);
		if(bbt_angle2>90){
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
			struct BBDebugStm __stmt_0 = {0x592f205d3a3883aa, 91, 0};
			bbOnDebugEnterStm(&__stmt_0);
			bbt_angle=(360.0f-bbt_angle);
			bbOnDebugLeaveScope();
		}
		bbOnDebugLeaveScope();
	}
	struct BBDebugStm __stmt_8 = {0x592f205d3a3883aa, 94, 0};
	bbOnDebugEnterStm(&__stmt_8);
	bbOnDebugLeaveScope();
	return brl_blitz_Abs2(bbFloatMod(bbt_angle, 360.0f));
}
void _m_transformfunctions_GetAngle_ReflectionWrapper(void** buf){
	*(BBFLOAT*)(buf) = _m_transformfunctions_GetAngle(
		*(BBFLOAT*)(buf + ((((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT*)(buf + ((((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT*)(buf + ((((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT*)(buf + ((((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT*)(buf + ((((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT*)(buf + ((((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1)))
	);
}
BBFLOAT _m_transformfunctions_TFormSZ(BBFLOAT bbt_x,BBFLOAT bbt_z){
	struct BBDebugScope_2 __scope = {
		BBDEBUGSCOPE_FUNCTION,
		"TFormSZ",
		{
			{
				BBDEBUGDECL_LOCAL,
				"x",
				"f",
				.var_address=&bbt_x,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"z",
				"f",
				.var_address=&bbt_z,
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
	struct BBDebugStm __stmt_0 = {0x592f205d3a3883aa, 136, 0};
	bbOnDebugEnterStm(&__stmt_0);
	bbt_z=(bbt_z+((BBFLOAT)_m_transformfunctions_ZOFFSET));
	struct BBDebugStm __stmt_1 = {0x592f205d3a3883aa, 137, 0};
	bbOnDebugEnterStm(&__stmt_1);
	bbOnDebugLeaveScope();
	return (bbt_x/(bbt_z/_m_transformfunctions_K));
}
void _m_transformfunctions_TFormSZ_ReflectionWrapper(void** buf){
	*(BBFLOAT*)(buf) = _m_transformfunctions_TFormSZ(
		*(BBFLOAT*)(buf + ((((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT*)(buf + ((((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1)))
	);
}
BBINT _m_transformfunctions_TForm(BBFLOAT bbt_x,BBFLOAT bbt_y,BBFLOAT bbt_z,BBFLOAT* bbt_x2d,BBFLOAT* bbt_y2d){
	struct BBDebugScope_5 __scope = {
		BBDEBUGSCOPE_FUNCTION,
		"TForm",
		{
			{
				BBDEBUGDECL_LOCAL,
				"x",
				"f",
				.var_address=&bbt_x,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"y",
				"f",
				.var_address=&bbt_y,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_LOCAL,
				"z",
				"f",
				.var_address=&bbt_z,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_VARPARAM,
				"x2d",
				"&f",
				.var_address=&bbt_x2d,
				(void (*)(void**))0
			},
			{
				BBDEBUGDECL_VARPARAM,
				"y2d",
				"&f",
				.var_address=&bbt_y2d,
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
	struct BBDebugStm __stmt_0 = {0x592f205d3a3883aa, 154, 0};
	bbOnDebugEnterStm(&__stmt_0);
	bbt_z=(bbt_z+((BBFLOAT)_m_transformfunctions_ZOFFSET));
	struct BBDebugStm __stmt_1 = {0x592f205d3a3883aa, 155, 0};
	bbOnDebugEnterStm(&__stmt_1);
	bbt_y=(bbt_y+((BBFLOAT)_m_transformfunctions_YOFFSET));
	struct BBDebugStm __stmt_2 = {0x592f205d3a3883aa, 156, 0};
	bbOnDebugEnterStm(&__stmt_2);
	bbt_x=(bbt_x+((BBFLOAT)_m_transformfunctions_XOFFSET));
	struct BBDebugStm __stmt_3 = {0x592f205d3a3883aa, 157, 0};
	bbOnDebugEnterStm(&__stmt_3);
	*bbt_x2d=(_m_transformfunctions_CCenterX+(bbt_x/(bbt_z/_m_transformfunctions_K)));
	struct BBDebugStm __stmt_4 = {0x592f205d3a3883aa, 158, 0};
	bbOnDebugEnterStm(&__stmt_4);
	*bbt_y2d=(_m_transformfunctions_CCenterY+(bbt_y/(bbt_z/_m_transformfunctions_K)));
	bbOnDebugLeaveScope();
	return 0;
}
void _m_transformfunctions_TForm_ReflectionWrapper(void** buf){
	*(BBINT*)(buf) = _m_transformfunctions_TForm(
		*(BBFLOAT*)(buf + ((((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT*)(buf + ((((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT*)(buf + ((((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT**)(buf + ((((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1))),
		*(BBFLOAT**)(buf + ((((sizeof(BBINT) - 1) * (sizeof(BBINT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT) - 1) * (sizeof(BBFLOAT) != 0)) / sizeof(void*) + 1) + (((sizeof(BBFLOAT*) - 1) * (sizeof(BBFLOAT*) != 0)) / sizeof(void*) + 1)))
	);
}
static int _bb_t3mp3st_transformfunctions_reg_inited = 0;
void _bb_t3mp3st_transformfunctions_register(){
	if (!_bb_t3mp3st_transformfunctions_reg_inited) {
		_bb_t3mp3st_transformfunctions_reg_inited = 1;
		__bb_brl_blitz_blitz_register();
		__bb_brl_glmax2d_glmax2d_register();
		bbRegisterSource(0x592f205d3a3883aa, "/home/rottlog/Downloads/T3MP3ST/transformfunctions.bmx");
	}
}
static int _bb_t3mp3st_transformfunctions_inited = 0;
int _bb_t3mp3st_transformfunctions(){
	if (!_bb_t3mp3st_transformfunctions_inited) {
		_bb_t3mp3st_transformfunctions_inited = 1;
		bb_init_strings();
		GC_add_roots(&_m_transformfunctions_K, &_m_transformfunctions_ZOFFSET + 1);
		__bb_brl_blitz_blitz();
		__bb_brl_glmax2d_glmax2d();
		struct BBDebugScope_8 __scope = {
			BBDEBUGSCOPE_FUNCTION,
			"transformfunctions",
			{
				{
					BBDEBUGDECL_CONST,
					"CWidth",
					"f",
					.const_value=(BBString*)&_s0,
					(void (*)(void**))0
				},
				{
					BBDEBUGDECL_CONST,
					"CHeight",
					"f",
					.const_value=(BBString*)&_s1,
					(void (*)(void**))0
				},
				{
					BBDEBUGDECL_GLOBAL,
					"K",
					"f",
					.var_address=(void*)&_m_transformfunctions_K,
					(void (*)(void**))0
				},
				{
					BBDEBUGDECL_GLOBAL,
					"CCenterX",
					"f",
					.var_address=(void*)&_m_transformfunctions_CCenterX,
					(void (*)(void**))0
				},
				{
					BBDEBUGDECL_GLOBAL,
					"CCenterY",
					"f",
					.var_address=(void*)&_m_transformfunctions_CCenterY,
					(void (*)(void**))0
				},
				{
					BBDEBUGDECL_GLOBAL,
					"YOFFSET",
					"i",
					.var_address=(void*)&_m_transformfunctions_YOFFSET,
					(void (*)(void**))0
				},
				{
					BBDEBUGDECL_GLOBAL,
					"XOFFSET",
					"i",
					.var_address=(void*)&_m_transformfunctions_XOFFSET,
					(void (*)(void**))0
				},
				{
					BBDEBUGDECL_GLOBAL,
					"ZOFFSET",
					"i",
					.var_address=(void*)&_m_transformfunctions_ZOFFSET,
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
		struct BBDebugStm __stmt_0 = {0x592f205d3a3883aa, 8, 0};
		bbOnDebugEnterStm(&__stmt_0);
		struct BBDebugStm __stmt_1 = {0x592f205d3a3883aa, 10, 0};
		bbOnDebugEnterStm(&__stmt_1);
		struct BBDebugStm __stmt_2 = {0x592f205d3a3883aa, 11, 0};
		bbOnDebugEnterStm(&__stmt_2);
		struct BBDebugStm __stmt_3 = {0x592f205d3a3883aa, 13, 0};
		bbOnDebugEnterStm(&__stmt_3);
		struct BBDebugStm __stmt_4 = {0x592f205d3a3883aa, 14, 0};
		bbOnDebugEnterStm(&__stmt_4);
		struct BBDebugStm __stmt_5 = {0x592f205d3a3883aa, 15, 0};
		bbOnDebugEnterStm(&__stmt_5);
		bbOnDebugLeaveScope();
		return 0;
	}
	return 0;
}