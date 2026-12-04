// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindowImplBaseT_WTL_CTrackBarCtrlT_ATL_CWindow_ATL_CWinTraits_1442840576_0
#include "../../compat.h"

// ==========================================================================
// ATL__CWindowImplBaseT_WTL_CTrackBarCtrlT_ATL_CWindow_ATL_CWinTraits_1442840576_0::Create
// Address: 10041f9a   Size: 150 bytes
// Mangled: ?Create@?$CWindowImplBaseT@V?$CTrackBarCtrlT@VCWindow@ATL@@@WTL@@V?$CWinTraits@$0FGAAAAAA@$0A@@ATL@@@ATL@@QAEPAUHWND__@@PAU3@V_U_RECT@2@PBGKKV_U_MENUorID@2@GPAX@Z
// ==========================================================================
/* public: struct HWND__ * __thiscall ATL__CWindowImplBaseT<class GhidraStatic_WTL_CTrackBarCtrlT<class
   GhidraMethod_Create(struct HWND__ *,class
   ATL___U_RECT,unsigned short const *,unsigned long,unsigned long,class ATL___U_MENUorID,unsigned
   short,void *) */

HWND__ * __thiscall
ATL__CWindowImplBaseT_WTL_CTrackBarCtrlT_ATL_CWindow_ATL_CWinTraits_1442840576_0__Create(CWindowImplBaseT_WTL_CTrackBarCtrlT_ATL_CWindow_ATL_CWinTraits_1442840576_0 *self,
          HWND param_1,tagRECT *param_3,LPCWSTR param_4,uint param_5,DWORD param_6,
          CWindowImplBaseT_WTL_CTrackBarCtrlT_ATL_CWindow_ATL_CWinTraits_1442840576_0
          *param_7,ushort param_8)

{
  int iVar1;
  HWND__ *pHVar2;
  CAtlWinModule *this_00;
  
  iVar1 = CWndProcThunk__Init((CWndProcThunk *)&self->field_0x8,
                              (_func_long_HWND___ptr_uint_uint_long *)0x0,(void *)0x0);
  if (iVar1 == 0) {
    SetLastError(0xe);
    pHVar2 = (HWND__ *)0x0;
  }
  else if (param_8 == 0) {
    pHVar2 = (HWND__ *)0x0;
  }
  else {
    CAtlWinModule__AddCreateWndData(this_00,(_AtlCreateWndData *)&self->field_0x8,self);
    if ((param_7 ==
         (CWindowImplBaseT_WTL_CTrackBarCtrlT_ATL_CWindow_ATL_CWinTraits_1442840576_0 *)0x0)
       && ((param_5 & 0x40000000) != 0)) {
      param_7 = self;
    }
    if (param_3 == (tagRECT *)0x0) {
      param_3 = &GhidraStatic_CWindow_rcDefault;
    }
    pHVar2 = _IsolationAwareCreateWindowExW_48
                       (param_6,(LPCWSTR)(uint)param_8,param_4,param_5,param_3->left,param_3->top,
                        param_3->right - param_3->left,param_3->bottom - param_3->top,param_1,
                        (HMENU)param_7,(HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcb8);
  }
  return pHVar2;
}


