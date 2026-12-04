// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::ThumbnailAdornmentPainter
#include "../types.h"

// ==========================================================================
// UIBase::ThumbnailAdornmentPainter::~ThumbnailAdornmentPainter
// Address: 18003c2f8   Size: 22 bytes
// Mangled: ??1ThumbnailAdornmentPainter@UIBase@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIBase::ThumbnailAdornmentPainter::~ThumbnailAdornmentPainter(void) __ptr64 */

void __thiscall
UIBase::ThumbnailAdornmentPainter::~ThumbnailAdornmentPainter(ThumbnailAdornmentPainter *this)

{
  this->field_0x20 = &Gdiplus::Bitmap::_vftable_;
                    /* WARNING: Could not recover jumptable at 0x00018003c307. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdipDisposeImage(this->field_0x28);
  return;
}

// ==========================================================================
// UIBase::ThumbnailAdornmentPainter::GetAdornmentEdges
// Address: 1800710f8   Size: 113 bytes
// Mangled: ?GetAdornmentEdges@ThumbnailAdornmentPainter@UIBase@@QEBA_NW4BorderType@12@_NPEAUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl UIBase::ThumbnailAdornmentPainter::GetAdornmentEdges(enum
   UIBase::ThumbnailAdornmentPainter::BorderType,bool,struct tagRECT * __ptr64)const __ptr64 */

bool __thiscall
UIBase::ThumbnailAdornmentPainter::GetAdornmentEdges
          (ThumbnailAdornmentPainter *this,BorderType param_1,bool param_2,tagRECT *param_3)

{
  bool bVar1;
  undefined1 auStackY_68 [32];
  tagRECT local_38;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_68;
  local_38.left = 0;
  local_38.top = 0;
  local_38.right = 0;
  local_38.bottom = 0;
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  bVar1 = GetAdornmentRect(this,&local_38,param_1,SUB81(param_3,0),&local_28);
  param_3->left = -local_28.left;
  param_3->top = -local_28.top;
  param_3->right = local_28.right;
  param_3->bottom = local_28.bottom;
  return bVar1;
}

// ==========================================================================
// UIBase::ThumbnailAdornmentPainter::GetAdornmentRect
// Address: 180071170   Size: 285 bytes
// Mangled: ?GetAdornmentRect@ThumbnailAdornmentPainter@UIBase@@QEBA_NAEBUtagRECT@@W4BorderType@12@_NPEAU3@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl UIBase::ThumbnailAdornmentPainter::GetAdornmentRect(struct tagRECT const &
   __ptr64,enum UIBase::ThumbnailAdornmentPainter::BorderType,bool,struct tagRECT * __ptr64)const
   __ptr64 */

bool __thiscall
UIBase::ThumbnailAdornmentPainter::GetAdornmentRect
          (ThumbnailAdornmentPainter *this,tagRECT *param_1,BorderType param_2,bool param_3,
          tagRECT *param_4)

{
  LONG LVar1;
  LONG LVar2;
  LONG LVar3;
  uint dx;
  bool bVar4;
  undefined1 auStack_48 [32];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  LVar1 = param_1->top;
  LVar2 = param_1->right;
  LVar3 = param_1->bottom;
  bVar4 = false;
  param_4->left = param_1->left;
  param_4->top = LVar1;
  param_4->right = LVar2;
  param_4->bottom = LVar3;
  InflateRect(param_4,(uint)(param_2 == 2),(uint)(param_2 == 2));
  local_28.left = param_4->left;
  local_28.top = param_4->top;
  local_28.right = param_4->right;
  local_28.bottom = param_4->bottom;
  OffsetRect(&local_28,(*(int *)this->pad_0x0 + 0x32) / 100,(*(int *)this->pad_0x0 * 2 + 0x32) / 100
            );
  dx = *(uint *)(this->pad_0x0 + 0xc) >> 2;
  InflateRect(&local_28,dx,dx);
  UnionRect(param_4,param_4,&local_28);
  if ((param_1->right - param_1->left != param_4->right - param_4->left) ||
     (param_1->bottom - param_1->top != param_4->bottom - param_4->top)) {
    bVar4 = true;
  }
  return bVar4;
}

// ==========================================================================
// UIBase::ThumbnailAdornmentPainter::GetAdornmentSize
// Address: 180071294   Size: 103 bytes
// Mangled: ?GetAdornmentSize@ThumbnailAdornmentPainter@UIBase@@QEBA_NW4BorderType@12@_NPEAUtagSIZE@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl UIBase::ThumbnailAdornmentPainter::GetAdornmentSize(enum
   UIBase::ThumbnailAdornmentPainter::BorderType,bool,struct tagSIZE * __ptr64)const __ptr64 */

bool __thiscall
UIBase::ThumbnailAdornmentPainter::GetAdornmentSize
          (ThumbnailAdornmentPainter *this,BorderType param_1,bool param_2,tagSIZE *param_3)

{
  bool bVar1;
  undefined1 auStackY_68 [32];
  tagRECT local_38;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_68;
  local_38.left = 0;
  local_38.top = 0;
  local_38.right = 0;
  local_38.bottom = 0;
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  bVar1 = GetAdornmentRect(this,&local_38,param_1,SUB81(param_3,0),&local_28);
  param_3->cx = local_28.right - local_28.left;
  param_3->cy = local_28.bottom - local_28.top;
  return bVar1;
}

// ==========================================================================
// UIBase::ThumbnailAdornmentPainter::PaintAdornment
// Address: 180071304   Size: 672 bytes
// Mangled: ?PaintAdornment@ThumbnailAdornmentPainter@UIBase@@QEAAXPEAVGraphics@Gdiplus@@AEBUtagRECT@@W4BorderType@12@_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl UIBase::ThumbnailAdornmentPainter::PaintAdornment(class Gdiplus::Graphics *
   __ptr64,struct tagRECT const & __ptr64,enum UIBase::ThumbnailAdornmentPainter::BorderType,bool)
   __ptr64 */

void __thiscall
UIBase::ThumbnailAdornmentPainter::PaintAdornment
          (ThumbnailAdornmentPainter *this,Graphics *param_1,tagRECT *param_2,BorderType param_3,
          bool param_4)

{
  undefined4 uVar1;
  undefined1 auVar2 [8];
  undefined4 uVar3;
  ulonglong uVar4;
  int iVar5;
  bool bVar6;
  Status SVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  int iVar13;
  ClipMode CVar14;
  int iVar15;
  undefined1 auStackY_f8 [32];
  Pen local_c8;
  undefined1 local_b8 [8];
  ulonglong uStack_b0;
  Matrix local_a8;
  SolidBrush local_98;
  SetSmoothingModeAndRestore local_80;
  undefined1 local_70 [4];
  float local_6c;
  float local_68;
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_f8;
  local_b8 = (undefined1  [8])this;
  bVar6 = IsHighContrastOn();
  Gdiplus::Matrix::Matrix(&local_a8);
  iVar8 = (int)local_a8.field_0x8;
  local_a8.field_0x8._0_4_ = 0;
  if ((((iVar8 == 0) && (SVar7 = Gdiplus::Graphics::GetTransform(param_1,&local_a8), SVar7 == 0)) &&
      (iVar8 = GdipGetMatrixElements(local_a8.pad_0x0,local_70), iVar8 == 0)) &&
     ((local_6c == 0.0 && (local_68 == 0.0)))) {
    bVar12 = 1;
  }
  else {
    bVar12 = 0;
  }
  GdipUtil::SetSmoothingModeAndRestore::SetSmoothingModeAndRestore
            (&local_80,param_1,(bVar12 ^ 1) + 3);
  uVar10 = (uint)(param_3 == 2);
  local_c8.pad_0x0._0_4_ = param_2->left - uVar10;
  iVar8 = (uint)(param_3 == 2) * 2;
  iVar15 = (param_2->right - param_2->left) + iVar8;
  local_c8.pad_0x0._4_4_ = param_2->top - uVar10;
  local_c8.field_0x8 = CONCAT44((param_2->bottom - param_2->top) + iVar8,iVar15);
  iVar8 = local_c8.pad_0x0._0_4_;
  if ((param_4) && (!bVar6)) {
    CVar14 = 1;
    if (param_3 - 1 < 2) {
      CVar14 = -(uint)(bVar12 != 0) & 2;
    }
    GdipUtil::ShadowPainter::ShadowRect
              ((ShadowPainter *)((longlong)local_b8 + 8),param_1,(Rect *)&local_c8,
               (*(int *)local_b8 + 0x32) / 100,(*(int *)local_b8 * 2 + 0x32) / 100,CVar14);
    iVar8 = local_c8.pad_0x0._0_4_;
    iVar15 = (int)local_c8.field_0x8;
  }
  if (param_3 - 1 < 2) {
    local_b8._0_4_ = 0xffffffff;
    Gdiplus::SolidBrush::SolidBrush(&local_98,(Color *)local_b8);
    iVar13 = (int)local_98.field_0x10;
    uVar4 = local_c8.field_0x8;
    auVar2 = local_c8.pad_0x0;
    local_98.field_0x10._0_4_ = 0;
    iVar5 = local_c8.field_0x8._4_4_;
    uVar1 = local_c8.pad_0x0._0_4_;
    uVar3 = local_c8.pad_0x0._4_4_;
    if (iVar13 == 0) {
      if (param_3 == 2) {
        iVar13 = local_c8.pad_0x0._4_4_ + 1;
        iVar9 = (int)local_c8.field_0x8 + -2;
        iVar11 = local_c8.field_0x8._4_4_ + -2;
        iVar8 = iVar8 + 1;
      }
      else {
        iVar13 = local_c8.pad_0x0._4_4_;
        iVar9 = (int)local_c8.field_0x8;
        iVar11 = local_c8.field_0x8._4_4_;
        iVar8 = local_c8.pad_0x0._0_4_;
      }
      Gdiplus::Graphics::FillRectangle(param_1,(Brush *)&local_98,iVar8,iVar13,iVar9,iVar11);
    }
    GdipDeleteBrush(local_98.field_0x8);
    if (param_3 == 2) {
      local_b8._0_4_ = 0xff7f7f7f;
      Gdiplus::Pen::Pen(&local_c8,(Color *)local_b8,1.0);
      iVar8 = (int)local_c8.field_0x8;
      local_c8.field_0x8 = local_c8.field_0x8 & 0xffffffff00000000;
      if (iVar8 == 0) {
        local_b8 = auVar2;
        uStack_b0 = uVar4;
        Gdiplus::Graphics::DrawRectangle(param_1,&local_c8,uVar1,uVar3,iVar15 + -1,iVar5 + -1);
      }
      GdipDeletePen(local_c8.pad_0x0);
    }
  }
  Gdiplus::Graphics::SetSmoothingMode
            ((Graphics *)local_80.pad_0x0,(SmoothingMode)local_80.field_0x8);
  GdipDeleteMatrix(local_a8.pad_0x0);
  return;
}

