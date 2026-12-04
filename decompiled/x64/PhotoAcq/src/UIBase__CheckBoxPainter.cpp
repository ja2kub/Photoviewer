// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::CheckBoxPainter
#include "../types.h"

// ==========================================================================
// UIBase::CheckBoxPainter::~CheckBoxPainter
// Address: 1800426d4   Size: 5 bytes
// Mangled: ??1CheckBoxPainter@UIBase@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIBase::CheckBoxPainter::~CheckBoxPainter(void) __ptr64 */

void __thiscall UIBase::CheckBoxPainter::~CheckBoxPainter(CheckBoxPainter *this)

{
  ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::
  ~CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
            ((CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
              *)this);
  return;
}

// ==========================================================================
// UIBase::CheckBoxPainter::EnsureCheckBoxBitmaps
// Address: 18006e430   Size: 985 bytes
// Mangled: ?EnsureCheckBoxBitmaps@CheckBoxPainter@UIBase@@AEAAXPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl UIBase::CheckBoxPainter::EnsureCheckBoxBitmaps(struct HWND__ * __ptr64)
   __ptr64 */

void __thiscall
UIBase::CheckBoxPainter::EnsureCheckBoxBitmaps(CheckBoxPainter *this,HWND__ *param_1)

{
  int iVar1;
  bool bVar2;
  HRESULT HVar3;
  BOOL BVar4;
  uint uVar5;
  Status SVar6;
  HTHEME hTheme;
  HDC hdc;
  HBITMAP h;
  longlong lVar7;
  String *pSVar8;
  __uint64 _Var9;
  HPALETTE__ *pHVar10;
  int iVar11;
  undefined1 auStackY_128 [32];
  tagSIZE local_f8;
  longlong local_f0;
  Bitmap *local_e8;
  HWND__ *local_e0;
  HBITMAP local_d8;
  HDC local_d0;
  CheckBoxPainter *local_c8;
  HTHEME local_c0;
  HDC local_b8;
  HGDIOBJ local_b0;
  CClientDC local_a8;
  GdiException local_98;
  GdiException local_80;
  GdiException local_68;
  RECT local_40;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStackY_128;
  if (this->field_0x8 != 6) {
    local_e0 = param_1;
    local_c8 = this;
    hTheme = OpenThemeData(param_1,L"BUTTON");
    local_c0 = hTheme;
    WTL::CClientDC::CClientDC(&local_a8,param_1);
    if (local_a8.pad_0x0 == (undefined1  [8])0x0) {
      Base::ThrowLastError();
      hTheme = local_c0;
    }
    else {
      local_f8.cx = 0;
      local_f8.cy = 0;
      GetSystemCheckBoxSize(hTheme,(HDC__ *)local_a8.pad_0x0,&local_f8);
      local_40.left = 0;
      local_40.top = 0;
      local_40.right = local_f8.cx;
      local_40.bottom = local_f8.cy;
      hdc = CreateCompatibleDC((HDC)local_a8.pad_0x0);
      local_d0 = hdc;
      if (hdc == (HDC)0x0) {
        Base::ThrowLastError();
      }
      h = CreateCompatibleBitmap((HDC)local_a8.pad_0x0,local_f8.cx,local_f8.cy);
      local_d8 = h;
      if (h == (HBITMAP)0x0) {
        Base::ThrowLastError();
      }
      local_b8 = hdc;
      local_b0 = SelectObject(hdc,h);
      for (iVar11 = 0; iVar11 < 6; iVar11 = iVar11 + 1) {
        PatBlt(hdc,0,0,local_f8.cx,local_f8.cy,0x42);
        if (hTheme == (HTHEME)0x0) {
          pHVar10 = (HPALETTE__ *)0x4;
          BVar4 = DrawFrameControl(hdc,&local_40,4,(&DAT_1800b5730)[iVar11]);
          if (BVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            Base::Throw(-0x7fff0001);
          }
        }
        else {
          pHVar10 = (HPALETTE__ *)&DAT_00000003;
          HVar3 = DrawThemeBackground(hTheme,hdc,3,(&DAT_1800b5748)[iVar11],&local_40,&local_40);
          if (HVar3 < 0) {
                    /* WARNING: Subroutine does not return */
            Base::Throw(HVar3);
          }
        }
        local_e8 = (Bitmap *)GdipAlloc(0x18);
        if (local_e8 == (Bitmap *)0x0) {
          lVar7 = 0;
        }
        else {
          lVar7 = Gdiplus::Bitmap::Bitmap(local_e8,h,pHVar10);
        }
        local_f0 = lVar7;
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(-0x7ff8fff2);
        }
        iVar1 = *(int *)(lVar7 + 0x10);
        *(undefined4 *)(lVar7 + 0x10) = 0;
        if (iVar1 != 0) {
          Base::GdiException::GdiException(&local_98,iVar1);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&local_98,(ThrowInfo *)&_TI2_AVGdiException_Base__);
        }
        local_e8 = (Bitmap *)this->field_0x8;
        if ((ulonglong)this->field_0x10 <= local_e8) {
          bVar2 = ATL::
                  CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
                  ::GrowBuffer((CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
                                *)this,(longlong)local_e8 + 1);
          if (!bVar2) {
            ATL::BaseAtlThrow(-0x7ff8fff2);
          }
        }
        local_f0 = 0;
        *(longlong *)(*(longlong *)this->pad_0x0 + (longlong)local_e8 * 8) = lVar7;
        this->field_0x8 = this->field_0x8 + 1;
        pSVar8 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                           ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)this,
                            (longlong)iVar11);
        iVar1 = *(int *)(*(longlong *)pSVar8 + 0x10);
        *(undefined4 *)(*(longlong *)pSVar8 + 0x10) = 0;
        if (iVar1 != 0) {
          Base::GdiException::GdiException(&local_80,iVar1);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&local_80,(ThrowInfo *)&_TI2_AVGdiException_Base__);
        }
        uVar5 = GetWindowLongW(local_e0,-0x14);
        if ((uVar5 >> 0x16 & 1) != 0) {
          _Var9 = (__uint64)iVar11;
          pSVar8 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                             ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)this,
                              _Var9);
          SVar6 = Gdiplus::Image::RotateFlip(*(Image **)pSVar8,(RotateFlipType)_Var9);
          if (SVar6 != 0) {
            Base::GdiException::GdiException(&local_68,SVar6);
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(&local_68,(ThrowInfo *)&_TI2_AVGdiException_Base__);
          }
        }
        Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
                  ((Ptr<UserInputStringWindow> *)&local_f0);
      }
      SelectObject(hdc,local_b0);
      WTL::CBitmapT<1>::~CBitmapT<1>((CBitmapT<1> *)&local_d8);
      WTL::CDCT<1>::~CDCT<1>((CDCT<1> *)&local_d0);
      WTL::CClientDC::~CClientDC(&local_a8);
    }
    if (hTheme != (HTHEME)0x0) {
      CloseThemeData(hTheme);
    }
  }
  return;
}

// ==========================================================================
// UIBase::CheckBoxPainter::GetCheckBoxSize
// Address: 18006e820   Size: 133 bytes
// Mangled: ?GetCheckBoxSize@CheckBoxPainter@UIBase@@QEAA?AUtagSIZE@@PEAUHWND__@@@Z
// ==========================================================================
/* public: struct tagSIZE __cdecl UIBase::CheckBoxPainter::GetCheckBoxSize(struct HWND__ * __ptr64)
   __ptr64 */

tagSIZE __thiscall UIBase::CheckBoxPainter::GetCheckBoxSize(CheckBoxPainter *this,HWND__ *param_1)

{
  uint uVar1;
  uint uVar2;
  String *pSVar3;
  HWND__ *in_R8;
  undefined8 local_res8;
  
  EnsureCheckBoxBitmaps(this,in_R8);
  if (this->field_0x8 == 6) {
    pSVar3 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                       ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)this,0);
    if (*(longlong *)pSVar3 != 0) {
      pSVar3 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)this,0);
      uVar1 = Gdiplus::Image::GetHeight(*(Image **)pSVar3);
      pSVar3 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)this,0);
      uVar2 = Gdiplus::Image::GetWidth(*(Image **)pSVar3);
      local_res8 = CONCAT44(uVar1,uVar2);
      goto LAB_18006e88a;
    }
  }
  local_res8 = 0;
LAB_18006e88a:
  *(undefined8 *)param_1 = local_res8;
  return (tagSIZE)param_1;
}

// ==========================================================================
// UIBase::CheckBoxPainter::GetSystemCheckBoxSize
// Address: 18006e8ac   Size: 107 bytes
// Mangled: ?GetSystemCheckBoxSize@CheckBoxPainter@UIBase@@CAXPEAXPEAUHDC__@@PEAUtagSIZE@@@Z
// ==========================================================================
/* private: static void __cdecl UIBase::CheckBoxPainter::GetSystemCheckBoxSize(void * __ptr64,struct
   HDC__ * __ptr64,struct tagSIZE * __ptr64) */

void __cdecl
UIBase::CheckBoxPainter::GetSystemCheckBoxSize(void *param_1,HDC__ *param_2,tagSIZE *param_3)

{
  int iVar1;
  
  if ((param_1 == (void *)0x0) || (param_2 == (HDC__ *)0x0)) {
    iVar1 = GetSystemMetrics(0x31);
    param_3->cx = iVar1;
    iVar1 = GetSystemMetrics(0x32);
    param_3->cy = iVar1;
  }
  else {
    GetThemePartSize(param_1,param_2,3,6,(LPCRECT)0x0,TS_DRAW,param_3);
  }
  return;
}

// ==========================================================================
// UIBase::CheckBoxPainter::GetSystemCheckBoxSize
// Address: 18006e920   Size: 123 bytes
// Mangled: ?GetSystemCheckBoxSize@CheckBoxPainter@UIBase@@SAXPEAUHWND__@@PEAUtagSIZE@@@Z
// ==========================================================================
/* public: static void __cdecl UIBase::CheckBoxPainter::GetSystemCheckBoxSize(struct HWND__ *
   __ptr64,struct tagSIZE * __ptr64) */

void __cdecl UIBase::CheckBoxPainter::GetSystemCheckBoxSize(HWND__ *param_1,tagSIZE *param_2)

{
  HTHEME hTheme;
  CClientDC local_18;
  
  param_2->cx = 0;
  param_2->cy = 0;
  hTheme = OpenThemeData(param_1,L"BUTTON");
  WTL::CClientDC::CClientDC(&local_18,param_1);
  GetSystemCheckBoxSize(hTheme,(HDC__ *)local_18.pad_0x0,param_2);
  WTL::CClientDC::~CClientDC(&local_18);
  if (hTheme != (HTHEME)0x0) {
    CloseThemeData(hTheme);
  }
  return;
}

// ==========================================================================
// UIBase::CheckBoxPainter::PaintCheckBox
// Address: 18006e9a4   Size: 177 bytes
// Mangled: ?PaintCheckBox@CheckBoxPainter@UIBase@@QEAAXPEAVGraphics@Gdiplus@@PEAUHWND__@@AEBUtagRECT@@W4CheckBoxState@12@@Z
// ==========================================================================
/* public: void __cdecl UIBase::CheckBoxPainter::PaintCheckBox(class Gdiplus::Graphics *
   __ptr64,struct HWND__ * __ptr64,struct tagRECT const & __ptr64,enum
   UIBase::CheckBoxPainter::CheckBoxState) __ptr64 */

void __thiscall
UIBase::CheckBoxPainter::PaintCheckBox
          (CheckBoxPainter *this,Graphics *param_1,HWND__ *param_2,tagRECT *param_3,
          CheckBoxState param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  String *pSVar5;
  undefined8 uVar6;
  
  EnsureCheckBoxBitmaps(this,param_2);
  pSVar5 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                     ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)this,
                      (longlong)(int)param_4);
  if (*(longlong *)pSVar5 != 0) {
    iVar4 = param_3->left;
    iVar1 = param_3->top;
    iVar2 = param_3->right;
    iVar3 = param_3->bottom;
    pSVar5 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                       ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)this,
                        (longlong)(int)param_4);
    uVar6 = 0;
    if (*(longlong *)pSVar5 != 0) {
      uVar6 = *(undefined8 *)(*(longlong *)pSVar5 + 8);
    }
    iVar4 = GdipDrawImageRectI(*(undefined8 *)param_1->pad_0x0,uVar6,iVar4,iVar1,iVar2 - iVar4,
                               iVar3 - iVar1);
    if (iVar4 != 0) {
      *(int *)&param_1->field_0x8 = iVar4;
    }
  }
  return;
}

