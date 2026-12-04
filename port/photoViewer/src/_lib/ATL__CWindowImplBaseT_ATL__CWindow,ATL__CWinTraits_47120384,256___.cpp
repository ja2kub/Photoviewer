// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_47120384_256
#include "../../compat.h"

// ==========================================================================
// ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_47120384_256::OnFinalMessage
// Address: 1000df00   Size: 3 bytes
// Mangled: ?OnFinalMessage@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@2@@ATL@@UAEXPAUHWND__@@@Z
// ==========================================================================
/* public: virtual void __thiscall ATL__CWindowImplBaseT<class ATL__CWindow,class
   GhidraMethod_OnFinalMessage(struct HWND__ *) */

void ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_47120384_256__OnFinalMessage(HWND__ *param_1)

{
  return;
}

// ==========================================================================
// ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_47120384_256::Create
// Address: 10057083   Size: 147 bytes
// Mangled: ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@2@@ATL@@QAEPAUHWND__@@PAU3@V_U_RECT@2@PBGKKV_U_MENUorID@2@GPAX@Z
// ==========================================================================
/* public: struct HWND__ * __thiscall ATL__CWindowImplBaseT<class ATL__CWindow,class
   GhidraMethod_Create(struct HWND__ *,class ATL___U_RECT,unsigned short const
   *,unsigned long,unsigned long,class ATL___U_MENUorID,unsigned short,void *) */

HWND__ * __thiscall
ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_47120384_256__Create(CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_47120384_256 *self,undefined4 param_1,
          tagRECT *param_3,LPCWSTR param_4,uint param_5,DWORD param_6,
          CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_47120384_256 *param_7,ushort param_8)

{
  int iVar1;
  HWND pHVar2;
  CAtlWinModule *this_00;
  
  iVar1 = CWndProcThunk__Init((CWndProcThunk *)&self->field_0x8,
                              (_func_long_HWND___ptr_uint_uint_long *)0x0,(void *)0x0);
  if (iVar1 == 0) {
    SetLastError(0xe);
  }
  else if (param_8 != 0) {
    CAtlWinModule__AddCreateWndData(this_00,(_AtlCreateWndData *)&self->field_0x8,self);
    if ((param_7 == (CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_47120384_256 *)0x0) &&
       ((param_5 & 0x40000000) != 0)) {
      param_7 = self;
    }
    if (param_3 == (tagRECT *)0x0) {
      param_3 = &GhidraStatic_CWindow_rcDefault;
    }
    pHVar2 = _IsolationAwareCreateWindowExW_48
                       (param_6,(LPCWSTR)(uint)param_8,param_4,param_5,param_3->left,param_3->top,
                        param_3->right - param_3->left,param_3->bottom - param_3->top,(HWND)0x0,
                        (HMENU)param_7,(HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcb8);
    return pHVar2;
  }
  return (HWND__ *)0x0;
}


