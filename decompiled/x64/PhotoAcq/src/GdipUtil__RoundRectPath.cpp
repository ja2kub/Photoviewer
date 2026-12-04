// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::RoundRectPath
#include "../types.h"

// ==========================================================================
// GdipUtil::RoundRectPath::~RoundRectPath
// Address: 180041a70   Size: 10 bytes
// Mangled: ??1RoundRectPath@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil::RoundRectPath::~RoundRectPath(void) __ptr64 */

void __thiscall GdipUtil::RoundRectPath::~RoundRectPath(RoundRectPath *this)

{
                    /* WARNING: Could not recover jumptable at 0x000180041a73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdipDeletePath(*(undefined8 *)this->pad_0x0);
  return;
}

// ==========================================================================
// GdipUtil::RoundRectPath::RoundRectPath
// Address: 180067a28   Size: 126 bytes
// Mangled: ??0RoundRectPath@GdipUtil@@QEAA@AEBUtagRECT@@I@Z
// ==========================================================================
/* public: __cdecl GdipUtil::RoundRectPath::RoundRectPath(struct tagRECT const & __ptr64,unsigned
   int) __ptr64 */

RoundRectPath * __thiscall
GdipUtil::RoundRectPath::RoundRectPath(RoundRectPath *this,tagRECT *param_1,uint param_2)

{
  undefined4 uVar1;
  
  *(undefined8 *)this->pad_0x0 = 0;
  uVar1 = GdipCreatePath(0,this);
  *(undefined4 *)&this->field_0x8 = uVar1;
  Init(this,param_1->left,param_1->top,param_1->right,param_1->bottom,param_2,param_2,param_2,
       param_2,param_2,param_2,param_2,param_2);
  return this;
}

// ==========================================================================
// GdipUtil::RoundRectPath::RoundRectPath
// Address: 180067ab0   Size: 134 bytes
// Mangled: ??0RoundRectPath@GdipUtil@@QEAA@AEBVRect@Gdiplus@@I@Z
// ==========================================================================
/* public: __cdecl GdipUtil::RoundRectPath::RoundRectPath(class Gdiplus::Rect const &
   __ptr64,unsigned int) __ptr64 */

RoundRectPath * __thiscall
GdipUtil::RoundRectPath::RoundRectPath(RoundRectPath *this,Rect *param_1,uint param_2)

{
  undefined4 uVar1;
  
  *(undefined8 *)this->pad_0x0 = 0;
  uVar1 = GdipCreatePath(0,this);
  *(undefined4 *)&this->field_0x8 = uVar1;
  Init(this,*(int *)param_1,*(int *)(param_1 + 4),*(int *)(param_1 + 8) + *(int *)param_1,
       *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4),param_2,param_2,param_2,param_2,param_2,
       param_2,param_2,param_2);
  return this;
}

// ==========================================================================
// GdipUtil::RoundRectPath::RoundRectPath
// Address: 180067b40   Size: 127 bytes
// Mangled: ??0RoundRectPath@GdipUtil@@QEAA@AEBVRect@Gdiplus@@II@Z
// ==========================================================================
/* public: __cdecl GdipUtil::RoundRectPath::RoundRectPath(class Gdiplus::Rect const &
   __ptr64,unsigned int,unsigned int) __ptr64 */

RoundRectPath * __thiscall
GdipUtil::RoundRectPath::RoundRectPath(RoundRectPath *this,Rect *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 in_register_00000084;
  undefined4 in_register_0000008c;
  
  *(undefined8 *)this->pad_0x0 = 0;
  uVar1 = GdipCreatePath(0,this,CONCAT44(in_register_00000084,param_2),
                         CONCAT44(in_register_0000008c,param_3));
  *(undefined4 *)&this->field_0x8 = uVar1;
  Init(this,*(int *)param_1,*(int *)(param_1 + 4),*(int *)(param_1 + 8) + *(int *)param_1,
       *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4),3,3,3,3,3,3,3,3);
  return this;
}

// ==========================================================================
// GdipUtil::RoundRectPath::Init
// Address: 180067c84   Size: 645 bytes
// Mangled: ?Init@RoundRectPath@GdipUtil@@AEAAXHHHHIIIIIIII@Z
// ==========================================================================
/* private: void __cdecl GdipUtil::RoundRectPath::Init(int,int,int,int,unsigned int,unsigned
   int,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int) __ptr64 */

void __thiscall
GdipUtil::RoundRectPath::Init
          (RoundRectPath *this,int param_1,int param_2,int param_3,int param_4,uint param_5,
          uint param_6,uint param_7,uint param_8,uint param_9,uint param_10,uint param_11,
          uint param_12)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_3 + -1;
  uVar1 = (param_3 - param_1) / 2;
  if (uVar1 <= param_5) {
    param_5 = uVar1;
  }
  if (uVar1 <= param_7) {
    param_7 = uVar1;
  }
  if (uVar1 <= param_9) {
    param_9 = uVar1;
  }
  if (uVar1 <= param_11) {
    param_11 = uVar1;
  }
  uVar1 = (param_4 - param_2) / 2;
  if (uVar1 <= param_6) {
    param_6 = uVar1;
  }
  if (uVar1 <= param_8) {
    param_8 = uVar1;
  }
  if (uVar1 <= param_10) {
    param_10 = uVar1;
  }
  if (uVar1 <= param_12) {
    param_12 = uVar1;
  }
  iVar3 = param_4 + -1;
  if ((param_5 != 0) && (param_6 != 0)) {
    Gdiplus::GraphicsPath::AddArc
              ((GraphicsPath *)this,param_1,param_2,param_5 * 2,param_6 * 2,180.0,90.0);
  }
  Gdiplus::GraphicsPath::AddLine
            ((GraphicsPath *)this,param_1 + param_5,param_2,iVar2 - param_7,param_2);
  if ((param_7 != 0) && (param_8 != 0)) {
    Gdiplus::GraphicsPath::AddArc
              ((GraphicsPath *)this,iVar2 + param_7 * -2,param_2,param_7 * 2,param_8 * 2,270.0,90.0)
    ;
  }
  Gdiplus::GraphicsPath::AddLine
            ((GraphicsPath *)this,iVar2,param_2 + param_8,iVar2,iVar3 - param_10);
  if ((param_9 != 0) && (param_10 != 0)) {
    Gdiplus::GraphicsPath::AddArc
              ((GraphicsPath *)this,iVar2 + param_9 * -2,iVar3 + param_10 * -2,param_9 * 2,
               param_10 * 2,0.0,90.0);
  }
  Gdiplus::GraphicsPath::AddLine
            ((GraphicsPath *)this,iVar2 - param_9,iVar3,param_1 + param_11,iVar3);
  if ((param_11 != 0) && (param_12 != 0)) {
    Gdiplus::GraphicsPath::AddArc
              ((GraphicsPath *)this,param_1,iVar3 + param_12 * -2,param_11 * 2,param_12 * 2,90.0,
               90.0);
  }
  Gdiplus::GraphicsPath::AddLine
            ((GraphicsPath *)this,param_1,iVar3 - param_12,param_1,param_6 + param_2);
  Gdiplus::GraphicsPath::CloseFigure((GraphicsPath *)this);
  return;
}

