// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>
#include "../types.h"

// ==========================================================================
// WTL::CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::ProcessWindowMessage
// Address: 100526ae   Size: 191 bytes
// Mangled: ?ProcessWindowMessage@?$CFrameWindowImpl@VSlideshowFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@3@@WTL@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall WTL::CFrameWindowImpl<class SlideshowFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<114229248,262400> >::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
WTL::CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::
ProcessWindowMessage
          (CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>
           *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,ulong param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 local_14;
  long local_10;
  undefined1 local_c;
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 5) {
    if (param_3 != 1) {
      CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::UpdateLayout
                ((CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *)this,1);
    }
  }
  else {
    if (param_2 != 0x4e) goto LAB_100526e9;
    if (*(int *)(param_4 + 8) == -0x342) {
      CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::UpdateLayout
                ((CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *)this,0);
LAB_1005271e:
      *param_5 = 0;
      return 1;
    }
    if (*(int *)(param_4 + 8) != -0x349) goto LAB_100526e9;
    local_10 = param_4;
    local_14 = 0;
    local_c = 0;
    bVar1 = CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::
            PrepareChevronMenu((CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>
                                *)this,(_ChevronMenuInfo *)&local_14);
    if (bVar1) {
      CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::DisplayChevronMenu
                ((CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *)this,
                 (_ChevronMenuInfo *)&local_14);
      CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::CleanupChevronMenu
                ((CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *)this,
                 (_ChevronMenuInfo *)&local_14);
      goto LAB_1005271e;
    }
  }
  *param_5 = 1;
LAB_100526e9:
  iVar2 = CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::
          ProcessWindowMessage
                    ((CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *)this,
                     param_1,param_2,param_3,param_4,param_5,0);
  return (uint)(iVar2 != 0);
}

// ==========================================================================
// WTL::CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::CreateEx
// Address: 10059df1   Size: 163 bytes
// Mangled: ?CreateEx@?$CFrameWindowImpl@VSlideshowFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@3@@WTL@@QAEPAUHWND__@@PAU3@V_U_RECT@ATL@@KKPAX@Z
// ==========================================================================
/* public: struct HWND__ * __thiscall WTL::CFrameWindowImpl<class SlideshowFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<114229248,262400> >::CreateEx(struct HWND__ *,class
   ATL::_U_RECT,unsigned long,unsigned long,void *) */

HWND__ * __thiscall
WTL::CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::
CreateEx(CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>
         *this,undefined4 param_1,undefined4 param_3)

{
  CFrameWndClassInfo *pCVar1;
  HMENU pHVar2;
  HWND__ *pHVar3;
  HACCEL pHVar4;
  undefined4 extraout_ECX;
  WCHAR local_208 [256];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_208 + 0x102);
  local_208[0] = L'\0';
  pCVar1 = SlideshowFrameWindow::GetWndClassInfo();
  LoadStringW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,*(UINT *)(pCVar1[1].pad_0x10 + 4),local_208,
              0x100);
  pCVar1 = SlideshowFrameWindow::GetWndClassInfo();
  pHVar2 = LoadMenuW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,
                     (LPCWSTR)(uint)*(ushort *)(pCVar1[1].pad_0x10 + 4));
  pHVar3 = Create(this,param_1,param_3,local_208,extraout_ECX,extraout_ECX,pHVar2,extraout_ECX);
  if (pHVar3 != (HWND__ *)0x0) {
    pCVar1 = SlideshowFrameWindow::GetWndClassInfo();
    pHVar4 = LoadAcceleratorsW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,
                               (LPCWSTR)(uint)*(ushort *)(pCVar1[1].pad_0x10 + 4));
    *(HACCEL *)&this->field_0x30 = pHVar4;
  }
  pHVar3 = (HWND__ *)__security_check_cookie(local_8 ^ (uint)(local_208 + 0x102));
  return pHVar3;
}

// ==========================================================================
// WTL::CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::Create
// Address: 10059e9a   Size: 135 bytes
// Mangled: ?Create@?$CFrameWindowImpl@VSlideshowFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@3@@WTL@@QAEPAUHWND__@@PAU3@V_U_RECT@ATL@@PBGKKPAUHMENU__@@PAX@Z
// ==========================================================================
/* public: struct HWND__ * __thiscall WTL::CFrameWindowImpl<class SlideshowFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<114229248,262400> >::Create(struct HWND__ *,class
   ATL::_U_RECT,unsigned short const *,unsigned long,unsigned long,struct HMENU__ *,void *) */

HWND__ * __thiscall
WTL::CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::Create
          (CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>
           *this,HWND param_1,tagRECT *param_3,LPCWSTR param_4,undefined4 param_5,undefined4 param_6
          ,HMENU param_7)

{
  ushort uVar1;
  CFrameWndClassInfo *this_00;
  HWND__ *pHVar2;
  CAtlWinModule *this_01;
  tagRECT *ptVar3;
  
  this_00 = SlideshowFrameWindow::GetWndClassInfo();
  uVar1 = CFrameWndClassInfo::Register
                    (this_00,(_func_long_HWND___ptr_uint_uint_long **)&this->field_0x20);
  if (param_3 == (tagRECT *)0x0) {
    param_3 = &ATL::CWindow::rcDefault;
  }
  if (uVar1 == 0) {
    pHVar2 = (HWND__ *)0x0;
  }
  else {
    ATL::CAtlWinModule::AddCreateWndData(this_01,(_AtlCreateWndData *)&this->field_0x8,this);
    ptVar3 = &ATL::CWindow::rcDefault;
    if (param_3 != (tagRECT *)0x0) {
      ptVar3 = param_3;
    }
    pHVar2 = _IsolationAwareCreateWindowExW_48
                       (0x40100,(LPCWSTR)(uint)uVar1,param_4,0x6cf0000,ptVar3->left,ptVar3->top,
                        ptVar3->right - ptVar3->left,ptVar3->bottom - ptVar3->top,param_1,param_7,
                        (HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcb8);
  }
  return pHVar2;
}

