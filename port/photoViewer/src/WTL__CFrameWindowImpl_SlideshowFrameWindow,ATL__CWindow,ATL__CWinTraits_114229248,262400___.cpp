// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CFrameWindowImpl_SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400
#include "../compat.h"

// ==========================================================================
// WTL::CFrameWindowImpl_SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400::ProcessWindowMessage
// Address: 100526ae   Size: 191 bytes
// Mangled: ?ProcessWindowMessage@?$CFrameWindowImpl@VSlideshowFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@3@@WTL@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall WTL::CFrameWindowImpl<class SlideshowFrameWindow,class
   GhidraMethod_ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
WTL__CFrameWindowImpl_SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400__ProcessWindowMessage(CFrameWindowImpl_SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400
           *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,ulong param_6)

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
      CFrameWindowImplBase_ATL_CWindow_ATL_CWinTraits_114229248_262400__UpdateLayout
                ((CFrameWindowImplBase_ATL_CWindow_ATL_CWinTraits_114229248_262400 *)self,1);
    }
  }
  else {
    if (param_2 != 0x4e) goto LAB_100526e9;
    if (*(int *)(param_4 + 8) == -0x342) {
      CFrameWindowImplBase_ATL_CWindow_ATL_CWinTraits_114229248_262400__UpdateLayout
                ((CFrameWindowImplBase_ATL_CWindow_ATL_CWinTraits_114229248_262400 *)self,0);
LAB_1005271e:
      *param_5 = 0;
      return 1;
    }
    if (*(int *)(param_4 + 8) != -0x349) goto LAB_100526e9;
    local_10 = param_4;
    local_14 = 0;
    local_c = 0;
    bVar1 = CFrameWindowImplBase_ATL_CWindow_ATL_CWinTraits_114229248_262400__PrepareChevronMenu((CFrameWindowImplBase_ATL_CWindow_ATL_CWinTraits_114229248_262400
                                *)self,(_ChevronMenuInfo *)&local_14);
    if (bVar1) {
      CFrameWindowImplBase_ATL_CWindow_ATL_CWinTraits_114229248_262400__DisplayChevronMenu
                ((CFrameWindowImplBase_ATL_CWindow_ATL_CWinTraits_114229248_262400 *)self,
                 (_ChevronMenuInfo *)&local_14);
      CFrameWindowImplBase_ATL_CWindow_ATL_CWinTraits_114229248_262400__CleanupChevronMenu
                ((CFrameWindowImplBase_ATL_CWindow_ATL_CWinTraits_114229248_262400 *)self,
                 (_ChevronMenuInfo *)&local_14);
      goto LAB_1005271e;
    }
  }
  *param_5 = 1;
LAB_100526e9:
  iVar2 = CFrameWindowImplBase_ATL_CWindow_ATL_CWinTraits_114229248_262400__ProcessWindowMessage((CFrameWindowImplBase_ATL_CWindow_ATL_CWinTraits_114229248_262400 *)self,
                     param_1,param_2,param_3,param_4,param_5,0);
  return (uint)(iVar2 != 0);
}

// ==========================================================================
// WTL::CFrameWindowImpl_SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400::CreateEx
// Address: 10059df1   Size: 163 bytes
// Mangled: ?CreateEx@?$CFrameWindowImpl@VSlideshowFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@3@@WTL@@QAEPAUHWND__@@PAU3@V_U_RECT@ATL@@KKPAX@Z
// ==========================================================================
/* public: struct HWND__ * __thiscall WTL::CFrameWindowImpl<class SlideshowFrameWindow,class
   GhidraMethod_CreateEx(struct HWND__ *,class
   ATL___U_RECT,unsigned long,unsigned long,void *) */

HWND__ * __thiscall
WTL__CFrameWindowImpl_SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400__CreateEx(CFrameWindowImpl_SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400
         *self,undefined4 param_1,undefined4 param_3)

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
  pCVar1 = SlideshowFrameWindow_GetWndClassInfo();
  LoadStringW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,*(UINT *)(pCVar1[1].pad_0x10 + 4),local_208,
              0x100);
  pCVar1 = SlideshowFrameWindow_GetWndClassInfo();
  pHVar2 = LoadMenuW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,
                     (LPCWSTR)(uint)*(ushort *)(pCVar1[1].pad_0x10 + 4));
  pHVar3 = Create(self,param_1,param_3,local_208,extraout_ECX,extraout_ECX,pHVar2,extraout_ECX);
  if (pHVar3 != (HWND__ *)0x0) {
    pCVar1 = SlideshowFrameWindow_GetWndClassInfo();
    pHVar4 = LoadAcceleratorsW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,
                               (LPCWSTR)(uint)*(ushort *)(pCVar1[1].pad_0x10 + 4));
    *(HACCEL *)&self->field_0x30 = pHVar4;
  }
  pHVar3 = (HWND__ *)GhidraSecurityCheck(local_8 ^ (uint)(local_208 + 0x102));
  return pHVar3;
}

// ==========================================================================
// WTL::CFrameWindowImpl_SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400::Create
// Address: 10059e9a   Size: 135 bytes
// Mangled: ?Create@?$CFrameWindowImpl@VSlideshowFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@3@@WTL@@QAEPAUHWND__@@PAU3@V_U_RECT@ATL@@PBGKKPAUHMENU__@@PAX@Z
// ==========================================================================
/* public: struct HWND__ * __thiscall WTL::CFrameWindowImpl<class SlideshowFrameWindow,class
   GhidraMethod_Create(struct HWND__ *,class
   ATL___U_RECT,unsigned short const *,unsigned long,unsigned long,struct HMENU__ *,void *) */

HWND__ * __thiscall
WTL__CFrameWindowImpl_SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400__Create
          (CFrameWindowImpl_SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400
           *self,HWND param_1,tagRECT *param_3,LPCWSTR param_4,undefined4 param_5,undefined4 param_6
          ,HMENU param_7)

{
  ushort uVar1;
  CFrameWndClassInfo *this_00;
  HWND__ *pHVar2;
  CAtlWinModule *this_01;
  tagRECT *ptVar3;
  
  this_00 = SlideshowFrameWindow_GetWndClassInfo();
  uVar1 = CFrameWndClassInfo__Register
                    (this_00,(_func_long_HWND___ptr_uint_uint_long **)&self->field_0x20);
  if (param_3 == (tagRECT *)0x0) {
    param_3 = &GhidraStatic_ATL__CWindow_rcDefault;
  }
  if (uVar1 == 0) {
    pHVar2 = (HWND__ *)0x0;
  }
  else {
    ATL_CAtlWinModule_AddCreateWndData(this_01,(_AtlCreateWndData *)&self->field_0x8,self);
    ptVar3 = &GhidraStatic_ATL__CWindow_rcDefault;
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


