// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::ThumbnailAdornmentPainter
#include "../types.h"

// ==========================================================================
// UIBase::ThumbnailAdornmentPainter::~ThumbnailAdornmentPainter
// Address: 100495de   Size: 17 bytes
// Mangled: ??1ThumbnailAdornmentPainter@UIBase@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIBase::ThumbnailAdornmentPainter::~ThumbnailAdornmentPainter(void) */

void __thiscall
UIBase::ThumbnailAdornmentPainter::~ThumbnailAdornmentPainter(ThumbnailAdornmentPainter *this)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)&this->field_0x20 + 4);
  *(undefined ***)&this->field_0x20 = &Gdiplus::Bitmap::_vftable_;
  GdipDisposeImage(uVar1);
  return;
}

// ==========================================================================
// UIBase::ThumbnailAdornmentPainter::ThumbnailAdornmentPainter
// Address: 10070622   Size: 51 bytes
// Mangled: ??0ThumbnailAdornmentPainter@UIBase@@QAE@H@Z
// ==========================================================================
/* public: __thiscall UIBase::ThumbnailAdornmentPainter::ThumbnailAdornmentPainter(int) */

ThumbnailAdornmentPainter * __thiscall
UIBase::ThumbnailAdornmentPainter::ThumbnailAdornmentPainter
          (ThumbnailAdornmentPainter *this,int param_1)

{
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  ulong unaff_retaddr;
  
  *(int *)this->pad_0x0 = param_1;
  GdipUtil::ShadowPainter::ShadowPainter
            ((ShadowPainter *)&this->field_0x8,(param_1 + 10) / 0x14,
             (double)CONCAT44(unaff_EBP,unaff_ESI),unaff_retaddr);
  return this;
}

// ==========================================================================
// UIBase::ThumbnailAdornmentPainter::GetAdornmentSize
// Address: 1007065b   Size: 82 bytes
// Mangled: ?GetAdornmentSize@ThumbnailAdornmentPainter@UIBase@@QBE_NW4BorderType@12@_NPAUtagSIZE@@@Z
// ==========================================================================
/* public: bool __thiscall UIBase::ThumbnailAdornmentPainter::GetAdornmentSize(enum
   UIBase::ThumbnailAdornmentPainter::BorderType,bool,struct tagSIZE *)const  */

bool __thiscall
UIBase::ThumbnailAdornmentPainter::GetAdornmentSize
          (ThumbnailAdornmentPainter *this,BorderType param_1,bool param_2,tagSIZE *param_3)

{
  undefined1 uVar1;
  tagRECT local_2c;
  tagRECT local_1c;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  local_2c.left = 0;
  local_2c.top = 0;
  local_2c.right = 0;
  local_2c.bottom = 0;
  GetAdornmentRect(this,&local_2c,param_1,SUB41(this,0),&local_1c);
  param_3->cx = local_1c.right - local_1c.left;
  param_3->cy = local_1c.bottom - local_1c.top;
  uVar1 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return (bool)uVar1;
}

// ==========================================================================
// UIBase::ThumbnailAdornmentPainter::GetAdornmentEdges
// Address: 100706b3   Size: 92 bytes
// Mangled: ?GetAdornmentEdges@ThumbnailAdornmentPainter@UIBase@@QBE_NW4BorderType@12@_NPAUtagRECT@@@Z
// ==========================================================================
/* public: bool __thiscall UIBase::ThumbnailAdornmentPainter::GetAdornmentEdges(enum
   UIBase::ThumbnailAdornmentPainter::BorderType,bool,struct tagRECT *)const  */

bool __thiscall
UIBase::ThumbnailAdornmentPainter::GetAdornmentEdges
          (ThumbnailAdornmentPainter *this,BorderType param_1,bool param_2,tagRECT *param_3)

{
  undefined1 uVar1;
  tagRECT local_2c;
  tagRECT local_1c;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  local_2c.left = 0;
  local_2c.top = 0;
  local_2c.right = 0;
  local_2c.bottom = 0;
  GetAdornmentRect(this,&local_2c,param_1,SUB41(this,0),&local_1c);
  param_3->left = -local_1c.left;
  param_3->top = -local_1c.top;
  param_3->right = local_1c.right;
  param_3->bottom = local_1c.bottom;
  uVar1 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return (bool)uVar1;
}

// ==========================================================================
// UIBase::ThumbnailAdornmentPainter::GetAdornmentRect
// Address: 10070715   Size: 188 bytes
// Mangled: ?GetAdornmentRect@ThumbnailAdornmentPainter@UIBase@@QBE_NABUtagRECT@@W4BorderType@12@_NPAU3@@Z
// ==========================================================================
/* public: bool __thiscall UIBase::ThumbnailAdornmentPainter::GetAdornmentRect(struct tagRECT const
   &,enum UIBase::ThumbnailAdornmentPainter::BorderType,bool,struct tagRECT *)const  */

bool __thiscall
UIBase::ThumbnailAdornmentPainter::GetAdornmentRect
          (ThumbnailAdornmentPainter *this,tagRECT *param_1,BorderType param_2,bool param_3,
          tagRECT *param_4)

{
  undefined1 uVar1;
  uint dx;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  param_4->left = param_1->left;
  param_4->top = param_1->top;
  param_4->right = param_1->right;
  param_4->bottom = param_1->bottom;
  InflateRect(param_4,(uint)(param_2 == 2),(uint)(param_2 == 2));
  local_18.left = param_4->left;
  local_18.top = param_4->top;
  local_18.right = param_4->right;
  local_18.bottom = param_4->bottom;
  OffsetRect(&local_18,(*(int *)this->pad_0x0 + 0x32) / 100,(*(int *)this->pad_0x0 * 2 + 0x32) / 100
            );
  dx = *(uint *)((int)&this->field_0x8 + 4) >> 2;
  InflateRect(&local_18,dx,dx);
  UnionRect(param_4,param_4,&local_18);
  uVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return (bool)uVar1;
}

// ==========================================================================
// UIBase::ThumbnailAdornmentPainter::PaintAdornment
// Address: 100707d7   Size: 584 bytes
// Mangled: ?PaintAdornment@ThumbnailAdornmentPainter@UIBase@@QAEXPAVGraphics@Gdiplus@@ABUtagRECT@@W4BorderType@12@_N@Z
// ==========================================================================
/* public: void __thiscall UIBase::ThumbnailAdornmentPainter::PaintAdornment(class Gdiplus::Graphics
   *,struct tagRECT const &,enum UIBase::ThumbnailAdornmentPainter::BorderType,bool) */

void __thiscall
UIBase::ThumbnailAdornmentPainter::PaintAdornment
          (ThumbnailAdornmentPainter *this,Graphics *param_1,tagRECT *param_2,BorderType param_3,
          bool param_4)

{
  undefined4 uVar1;
  int iVar2;
  ClipMode CVar3;
  uint uVar4;
  int iVar5;
  ThumbnailAdornmentPainter *pTVar6;
  int iVar7;
  undefined4 *local_6c;
  undefined4 local_68;
  int local_64;
  undefined1 local_60 [12];
  undefined4 local_54;
  int local_50;
  int local_4c;
  int local_48;
  ThumbnailAdornmentPainter *local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  ThumbnailAdornmentPainter *local_2c;
  int local_28;
  char local_22;
  byte local_21;
  undefined1 local_20 [4];
  float local_1c;
  float local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_20 + 0x1c);
  local_2c = this;
  local_22 = IsHighContrastOn();
  local_3c = 0;
  iVar2 = GdipCreateMatrix(&local_3c);
  uVar1 = local_3c;
  local_54 = local_3c;
  if (iVar2 == 0) {
    iVar2 = GdipGetWorldTransform(*(undefined4 *)param_1,local_3c);
    if (iVar2 == 0) {
      iVar2 = GdipGetMatrixElements(uVar1,local_20);
      if (((iVar2 == 0) && (local_1c == 0.0)) && (local_18 == 0.0)) {
        local_21 = 1;
        goto LAB_10070828;
      }
    }
    else {
      *(int *)(param_1 + 4) = iVar2;
    }
  }
  local_21 = 0;
LAB_10070828:
  GdipUtil::SetSmoothingModeAndRestore::SetSmoothingModeAndRestore
            ((SetSmoothingModeAndRestore *)&local_6c,param_1,(local_21 ^ 1) + 3);
  uVar4 = (uint)(param_3 == 2);
  local_50 = param_2->left - uVar4;
  local_4c = param_2->top - uVar4;
  local_48 = (param_2->right - param_2->left) + uVar4 * 2;
  local_44 = (ThumbnailAdornmentPainter *)((param_2->bottom - param_2->top) + uVar4 * 2);
  local_40 = local_48;
  local_28 = local_50;
  if ((param_4) && (local_22 == '\0')) {
    if (((param_3 == 1) || (CVar3 = 1, param_3 == 2)) && (CVar3 = 0, local_21 != 0)) {
      CVar3 = 2;
    }
    local_28 = 100;
    GdipUtil::ShadowPainter::ShadowRect
              ((ShadowPainter *)&local_2c->field_0x8,param_1,(Rect *)&local_50,
               (*(int *)local_2c->pad_0x0 + 0x32) / 100,(*(int *)local_2c->pad_0x0 * 2 + 0x32) / 100
               ,CVar3);
    local_40 = local_48;
    local_28 = local_50;
  }
  local_50 = local_28;
  local_48 = local_40;
  if ((param_3 == 1) || (param_3 == 2)) {
    local_2c = (ThumbnailAdornmentPainter *)0xffffffff;
    Gdiplus::SolidBrush::SolidBrush((SolidBrush *)local_60,(Color *)&local_2c);
    if ((ThumbnailAdornmentPainter *)local_60._8_4_ == (ThumbnailAdornmentPainter *)0x0) {
      local_38 = local_50;
      local_34 = local_4c;
      local_30 = local_48;
      local_2c = local_44;
      if (param_3 == 2) {
        iVar2 = local_4c + 1;
        iVar5 = local_48 + -2;
        pTVar6 = (ThumbnailAdornmentPainter *)((int)&local_44[-1].field_0x20 + 6);
        iVar7 = local_28 + 1;
      }
      else {
        iVar2 = local_4c;
        iVar5 = local_48;
        pTVar6 = local_44;
        iVar7 = local_50;
      }
      iVar2 = GdipFillRectangleI(*(undefined4 *)param_1,local_60._4_4_,iVar7,iVar2,iVar5,pTVar6);
      if (iVar2 != 0) {
        *(int *)(param_1 + 4) = iVar2;
      }
    }
    GdipDeleteBrush(local_60._4_4_);
    if (param_3 == 2) {
      local_30 = 0;
      iVar2 = GdipCreatePen1(0xff7f7f7f,0x3f800000,0,&local_30);
      local_2c = (ThumbnailAdornmentPainter *)0x0;
      if (iVar2 == 0) {
        local_64 = local_50;
        local_60._0_4_ = local_4c;
        local_60._4_4_ = local_48;
        local_60._8_4_ = local_44;
        iVar2 = GdipDrawRectangleI(*(undefined4 *)param_1,local_30,local_50,local_4c,local_40 + -1,
                                   (undefined1 *)((int)&local_44[-1].field_0x20 + 7));
        if (iVar2 != 0) {
          *(int *)(param_1 + 4) = iVar2;
        }
      }
      GdipDeletePen(local_30);
    }
  }
  iVar2 = GdipSetSmoothingMode(*local_6c,local_68);
  if (iVar2 != 0) {
    local_6c[1] = iVar2;
  }
  GdipDeleteMatrix(local_54);
  __security_check_cookie(local_8 ^ (uint)(local_20 + 0x1c));
  return;
}

