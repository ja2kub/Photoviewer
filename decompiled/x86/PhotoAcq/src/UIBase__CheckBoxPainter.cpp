// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::CheckBoxPainter
#include "../types.h"

// ==========================================================================
// UIBase::CheckBoxPainter::~CheckBoxPainter
// Address: 1004a7b5   Size: 5 bytes
// Mangled: ??1CheckBoxPainter@UIBase@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIBase::CheckBoxPainter::~CheckBoxPainter(void) */

void __thiscall UIBase::CheckBoxPainter::~CheckBoxPainter(CheckBoxPainter *this)

{
  Ptr<Gdiplus::Bitmap> *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)this != 0) {
    ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)this);
  }
  return;
}

// ==========================================================================
// UIBase::CheckBoxPainter::PaintCheckBox
// Address: 1006e12b   Size: 137 bytes
// Mangled: ?PaintCheckBox@CheckBoxPainter@UIBase@@QAEXPAVGraphics@Gdiplus@@PAUHWND__@@ABUtagRECT@@W4CheckBoxState@12@@Z
// ==========================================================================
/* public: void __thiscall UIBase::CheckBoxPainter::PaintCheckBox(class Gdiplus::Graphics *,struct
   HWND__ *,struct tagRECT const &,enum UIBase::CheckBoxPainter::CheckBoxState) */

void __thiscall
UIBase::CheckBoxPainter::PaintCheckBox
          (CheckBoxPainter *this,Graphics *param_1,HWND__ *param_2,tagRECT *param_3,
          CheckBoxState param_4)

{
  PhysicalID *pPVar1;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008e4b3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  EnsureCheckBoxBitmaps(this,param_2);
  pPVar1 = ATL::
           CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
           ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                         *)this,param_4);
  if (*(int *)pPVar1 != 0) {
    local_20 = param_3->left;
    local_1c = param_3->top;
    local_18 = param_3->right - local_20;
    local_14 = param_3->bottom - local_1c;
    pPVar1 = ATL::
             CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
             ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                           *)this,param_4);
    Gdiplus::Graphics::DrawImage(param_1,*(Image **)pPVar1,(Rect *)&local_20);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// UIBase::CheckBoxPainter::GetCheckBoxSize
// Address: 1006e1bf   Size: 140 bytes
// Mangled: ?GetCheckBoxSize@CheckBoxPainter@UIBase@@QAE?AUtagSIZE@@PAUHWND__@@@Z
// ==========================================================================
/* public: struct tagSIZE __thiscall UIBase::CheckBoxPainter::GetCheckBoxSize(struct HWND__ *) */

tagSIZE __thiscall UIBase::CheckBoxPainter::GetCheckBoxSize(CheckBoxPainter *this,HWND__ *param_1)

{
  PhysicalID *pPVar1;
  uint uVar2;
  uint uVar3;
  LONG extraout_EDX;
  LONG extraout_EDX_00;
  LONG extraout_EDX_01;
  LONG LVar4;
  tagSIZE tVar5;
  HWND__ *in_stack_00000008;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d8d5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  EnsureCheckBoxBitmaps(this,in_stack_00000008);
  LVar4 = extraout_EDX;
  if (*(int *)(this + 4) == 6) {
    pPVar1 = ATL::
             CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
             ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                           *)this,0);
    LVar4 = extraout_EDX_00;
    if (*(int *)pPVar1 != 0) {
      pPVar1 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)this,0);
      uVar2 = Gdiplus::Image::GetHeight(*(Image **)pPVar1);
      pPVar1 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)this,0);
      uVar3 = Gdiplus::Image::GetWidth(*(Image **)pPVar1);
      param_1->unused = uVar3;
      param_1[1].unused = uVar2;
      LVar4 = extraout_EDX_01;
      goto LAB_1006e239;
    }
  }
  param_1->unused = 0;
  param_1[1].unused = 0;
LAB_1006e239:
  ExceptionList = local_10;
  tVar5.cy = LVar4;
  tVar5.cx = (LONG)param_1;
  return tVar5;
}

// ==========================================================================
// UIBase::CheckBoxPainter::GetSystemCheckBoxSize
// Address: 1006e256   Size: 82 bytes
// Mangled: ?GetSystemCheckBoxSize@CheckBoxPainter@UIBase@@SGXPAUHWND__@@PAUtagSIZE@@@Z
// ==========================================================================
/* public: static void __stdcall UIBase::CheckBoxPainter::GetSystemCheckBoxSize(struct HWND__
   *,struct tagSIZE *) */

void UIBase::CheckBoxPainter::GetSystemCheckBoxSize(HWND__ *param_1,tagSIZE *param_2)

{
  HTHEME hTheme;
  HWND in_ECX;
  undefined4 *in_EDX;
  tagSIZE *unaff_ESI;
  HDC__ *unaff_EDI;
  HDC local_c [2];
  
  *in_EDX = 0;
  in_EDX[1] = 0;
  hTheme = OpenThemeData(in_ECX,L"BUTTON");
  local_c[0] = GetDC(in_ECX);
  GetSystemCheckBoxSize(in_EDX,unaff_EDI,unaff_ESI);
  WTL::CClientDC::~CClientDC((CClientDC *)local_c);
  if (hTheme != (HTHEME)0x0) {
    CloseThemeData(hTheme);
  }
  return;
}

// ==========================================================================
// UIBase::CheckBoxPainter::GetSystemCheckBoxSize
// Address: 1006e2ae   Size: 64 bytes
// Mangled: ?GetSystemCheckBoxSize@CheckBoxPainter@UIBase@@CGXPAXPAUHDC__@@PAUtagSIZE@@@Z
// ==========================================================================
/* private: static void __stdcall UIBase::CheckBoxPainter::GetSystemCheckBoxSize(void *,struct HDC__
   *,struct tagSIZE *) */

void UIBase::CheckBoxPainter::GetSystemCheckBoxSize(void *param_1,HDC__ *param_2,tagSIZE *param_3)

{
  int iVar1;
  HTHEME in_ECX;
  HDC in_EDX;
  
  if ((in_ECX == (HTHEME)0x0) || (in_EDX == (HDC)0x0)) {
    iVar1 = GetSystemMetrics(0x31);
    *(int *)param_1 = iVar1;
    iVar1 = GetSystemMetrics(0x32);
    *(int *)((int)param_1 + 4) = iVar1;
  }
  else {
    GetThemePartSize(in_ECX,in_EDX,3,6,(LPCRECT)0x0,TS_DRAW,param_1);
  }
  return;
}

// ==========================================================================
// UIBase::CheckBoxPainter::EnsureCheckBoxBitmaps
// Address: 1006e2f4   Size: 718 bytes
// Mangled: ?EnsureCheckBoxBitmaps@CheckBoxPainter@UIBase@@AAEXPAUHWND__@@@Z
// ==========================================================================
/* private: void __thiscall UIBase::CheckBoxPainter::EnsureCheckBoxBitmaps(struct HWND__ *) */

void __thiscall
UIBase::CheckBoxPainter::EnsureCheckBoxBitmaps(CheckBoxPainter *this,HWND__ *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  bool bVar4;
  HDC__ *pHVar5;
  HTHEME hTheme;
  HDC hdc;
  HDC hdc_00;
  HRESULT HVar6;
  BOOL BVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  PhysicalID *pPVar10;
  uint uVar11;
  int iVar12;
  GdiException *pExceptionObject;
  tagSIZE *unaff_EDI;
  undefined1 auStack_a6 [14];
  GdiException local_98 [16];
  GdiException local_88 [16];
  GdiException local_78 [16];
  HBITMAP local_68;
  HDC local_64;
  HWND__ *local_60;
  HDC local_5c;
  HGDIOBJ local_58;
  HTHEME local_54;
  CheckBoxPainter *local_50;
  HDC local_4c;
  HWND__ *local_48;
  undefined4 *local_44;
  undefined8 local_40;
  CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_> *local_38;
  undefined4 *local_34;
  uint local_30;
  RECT local_2c;
  HDC__ *local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1009422a;
  local_10 = ExceptionList;
  pHVar5 = (HDC__ *)(___security_cookie ^ (uint)(local_78 + 0x74));
  local_14 = auStack_a6 + -0x12;
  ExceptionList = &local_10;
  local_48 = param_1;
  local_50 = this;
  local_38 = (CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
              *)this;
  local_1c = pHVar5;
  puVar3 = auStack_a6 + -0x12;
  if (*(int *)(this + 4) != 6) {
    hTheme = OpenThemeData(param_1,L"BUTTON");
    local_8 = 0;
    local_60 = param_1;
    local_54 = hTheme;
    hdc = GetDC(param_1);
    local_8._0_1_ = 2;
    local_64 = hdc;
    if (hdc != (HDC)0x0) goto LAB_1006e36f;
    do {
      do {
        Base::ThrowLastError();
LAB_1006e36f:
        local_40 = 0;
        GetSystemCheckBoxSize(&local_40,pHVar5,unaff_EDI);
        local_2c.left = 0;
        local_2c.top = 0;
        local_2c.right = (LONG)local_40;
        local_2c.bottom = local_40._4_4_;
        hdc_00 = CreateCompatibleDC(hdc);
        local_8._0_1_ = 3;
        local_4c = hdc_00;
      } while (hdc_00 == (HDC)0x0);
      hdc = (HDC)CreateCompatibleBitmap(hdc,(LONG)local_40,local_40._4_4_);
      local_8._0_1_ = 4;
      local_68 = (HBITMAP)hdc;
    } while (hdc == (HDC)0x0);
    local_5c = hdc_00;
    local_58 = SelectObject(hdc_00,hdc);
    local_8 = CONCAT31(local_8._1_3_,5);
    for (local_30 = 0; (int)local_30 < 6; local_30 = local_30 + 1) {
      PatBlt(hdc_00,0,0,(LONG)local_40,local_40._4_4_,0x42);
      if (hTheme == (HTHEME)0x0) {
        BVar7 = DrawFrameControl(hdc_00,&local_2c,4,*(UINT *)(&DAT_1000fcdc + local_30 * 4));
        if (BVar7 == 0) {
          HVar6 = -0x7fff0001;
          goto LAB_1006e41b;
        }
      }
      else {
        HVar6 = DrawThemeBackground(hTheme,hdc_00,3,*(int *)(&DAT_1000fcf4 + local_30 * 4),&local_2c
                                    ,&local_2c);
        if (HVar6 < 0) goto LAB_1006e41b;
      }
      puVar8 = (undefined4 *)GdipAlloc(0x10);
      local_44 = puVar8;
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        local_34 = (undefined4 *)0x0;
        *puVar8 = &Gdiplus::Bitmap::_vftable_;
        uVar9 = GdipCreateBitmapFromHBITMAP(hdc,0,&local_34);
        puVar8[2] = uVar9;
        puVar8[1] = local_34;
      }
      local_8 = CONCAT31(local_8._1_3_,6);
      if (puVar8 == (undefined4 *)0x0) {
        HVar6 = -0x7ff8fff2;
        local_34 = (undefined4 *)0x0;
LAB_1006e41b:
                    /* WARNING: Subroutine does not return */
        Base::Throw(HVar6);
      }
      iVar1 = puVar8[2];
      puVar8[2] = 0;
      local_34 = puVar8;
      if (iVar1 != 0) {
        Base::GdiException::GdiException(local_78,iVar1);
        pExceptionObject = local_78;
LAB_1006e5e2:
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(pExceptionObject,(ThrowInfo *)&__TI2_AVGdiException_Base__);
      }
      local_44 = *(undefined4 **)(local_38->pad_0x0 + 4);
      if ((*(undefined4 **)&local_38->field_0x8 <= local_44) &&
         (bVar4 = ATL::
                  CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
                  ::GrowBuffer(local_38,(int)local_44 + 1), !bVar4)) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
      }
      uVar2 = local_30;
      local_34 = (undefined4 *)0x0;
      *(undefined4 **)(*(int *)local_38->pad_0x0 + (int)local_44 * 4) = puVar8;
      *(int *)(local_38->pad_0x0 + 4) = *(int *)(local_38->pad_0x0 + 4) + 1;
      pPVar10 = ATL::
                CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                              *)local_38,local_30);
      iVar1 = *(int *)(*(int *)pPVar10 + 8);
      *(undefined4 *)(*(int *)pPVar10 + 8) = 0;
      if (iVar1 != 0) {
        Base::GdiException::GdiException(local_88,iVar1);
        pExceptionObject = local_88;
        goto LAB_1006e5e2;
      }
      uVar11 = GetWindowLongW(local_48,-0x14);
      if ((uVar11 & 0x400000) != 0) {
        pPVar10 = ATL::
                  CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                  ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                                *)local_38,uVar2);
        iVar1 = *(int *)pPVar10;
        iVar12 = GdipImageRotateFlip(*(undefined4 *)(iVar1 + 4),4);
        if (iVar12 != 0) {
          *(int *)(iVar1 + 8) = iVar12;
          Base::GdiException::GdiException(local_98,iVar12);
          pExceptionObject = local_98;
          goto LAB_1006e5e2;
        }
      }
      local_8 = CONCAT31(local_8._1_3_,5);
      Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)&local_34);
      hdc_00 = local_4c;
    }
    SelectObject(hdc_00,local_58);
    DeleteObject(hdc);
    DeleteDC(hdc_00);
    WTL::CClientDC::~CClientDC((CClientDC *)&local_64);
    puVar3 = local_14;
    if (hTheme != (HTHEME)0x0) {
      CloseThemeData(hTheme);
      puVar3 = local_14;
    }
  }
  local_14 = puVar3;
  ExceptionList = local_10;
  __security_check_cookie((uint)local_1c ^ (uint)(local_78 + 0x74));
  return;
}

