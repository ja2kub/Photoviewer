// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0
#include "../../compat.h"

// ==========================================================================
// ATL__CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0::Create
// Address: 10041aec   Size: 90 bytes
// Mangled: ?Create@?$CWindowImpl@VPhotoMediaHandlerCanvas@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0A@@3@@ATL@@QAEPAUHWND__@@PAU3@V_U_RECT@2@PBGKKV_U_MENUorID@2@PAX@Z
// ==========================================================================
/* public: struct HWND__ * __thiscall ATL__CWindowImpl<class PhotoMediaHandlerCanvas,class
   GhidraMethod_Create(struct HWND__ *,class
   ATL___U_RECT,unsigned short const *,unsigned long,unsigned long,class ATL___U_MENUorID,void *) */

HWND__ * __thiscall
ATL__CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0__Create(CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0 *self,
          undefined4 param_1,undefined4 param_3,int param_4,undefined4 param_5,undefined4 param_6,
          undefined4 param_7)

{
  ushort uVar1;
  _ATL_WNDCLASSINFOW *p_Var2;
  int iVar3;
  HWND__ *pHVar4;
  undefined4 extraout_ECX;
  
  p_Var2 = PhotoMediaHandlerCanvas_GetWndClassInfo();
  if (*(int *)(p_Var2 + 0x30) == 0) {
    p_Var2 = PhotoMediaHandlerCanvas_GetWndClassInfo();
    *(undefined4 *)(p_Var2 + 0x30) = 0;
  }
  p_Var2 = PhotoMediaHandlerCanvas_GetWndClassInfo();
  uVar1 = AtlModuleRegisterWndClassInfoT(p_Var2,&self->field_0x20,self);
  iVar3 = 0;
  if (param_4 != 0) {
    iVar3 = param_4;
  }
  pHVar4 = CWindowImplBaseT_WTL_CTrackBarCtrlT_ATL_CWindow_ATL_CWinTraits_1442840576_0__Create((CWindowImplBaseT_WTL_CTrackBarCtrlT_ATL_CWindow_ATL_CWinTraits_1442840576_0
                   *)self,param_1,param_3,iVar3,0x42000000,0,param_7,uVar1,extraout_ECX);
  return pHVar4;
}


