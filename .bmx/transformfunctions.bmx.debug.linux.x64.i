import brl.blitz
import brl.glmax2d
CWidth#=800.0# '@source "transformfunctions.bmx",5,0
CHeight#=600.0# '@source "transformfunctions.bmx",6,0
DotProduct#(Ax#,Ay#,Bx#,By#,Cx#,Cy#)="_m_transformfunctions_DotProduct" '@source "transformfunctions.bmx",20,0
CrossProductLength#(Ax#,Ay#,Bx#,By#,Cx#,Cy#)="_m_transformfunctions_CrossProductLength" '@source "transformfunctions.bmx",42,0
MyATan2#(opp#,adj#)="_m_transformfunctions_MyATan2" '@source "transformfunctions.bmx",102,0
TFormR%(xc#,yc#,angle#,xr# Var,yr# Var)="_m_transformfunctions_TFormR" '@source "transformfunctions.bmx",142,0
GetAngle#(Ax#,Ay#,Bx#,By#,Cx#,Cy#)="_m_transformfunctions_GetAngle" '@source "transformfunctions.bmx",63,0
TFormSZ#(x#,z#)="_m_transformfunctions_TFormSZ" '@source "transformfunctions.bmx",135,0
TForm%(x#,y#,z#,x2d# Var,y2d# Var)="_m_transformfunctions_TForm" '@source "transformfunctions.bmx",153,0
K#&=mem:p("_m_transformfunctions_K") '@source "transformfunctions.bmx",8,0
CCenterX#&=mem:p("_m_transformfunctions_CCenterX") '@source "transformfunctions.bmx",10,0
CCenterY#&=mem:p("_m_transformfunctions_CCenterY") '@source "transformfunctions.bmx",11,0
YOFFSET%&=mem:p("_m_transformfunctions_YOFFSET") '@source "transformfunctions.bmx",13,0
XOFFSET%&=mem:p("_m_transformfunctions_XOFFSET") '@source "transformfunctions.bmx",14,0
ZOFFSET%&=mem:p("_m_transformfunctions_ZOFFSET") '@source "transformfunctions.bmx",15,0