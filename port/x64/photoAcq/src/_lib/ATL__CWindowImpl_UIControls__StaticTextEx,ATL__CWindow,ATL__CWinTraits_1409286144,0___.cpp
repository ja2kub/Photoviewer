// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindowImpl<UIControls__StaticTextEx,ATL__CWindow,ATL__CWinTraits<1409286144,0>_>
#include "../../types.h"

// ==========================================================================
// ATL__CWindowImpl<UIControls__StaticTextEx,ATL__CWindow,ATL__CWinTraits<1409286144,0>_>::Create
// Address: 18003cd90   Size: 139 bytes
// Mangled: ?Create@?$CWindowImpl@VStaticTextEx@UIControls@@VCWindow@ATL@@V?$CWinTraits@$0FEAAAAAA@$0A@@4@@ATL@@QEAAPEAUHWND__@@PEAU3@V_U_RECT@2@PEBGKKV_U_MENUorID@2@PEAX@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl ATL__CWindowImpl<class UIControls__StaticTextEx,class
   ATL__CWindow,class ATL__CWinTraits__1409286144_0 >::Create(struct HWND__ * __ptr64,class
   ATL___U_RECT,unsigned short const * __ptr64,unsigned long,unsigned long,class
   ATL___U_MENUorID,void * __ptr64) __ptr64 */

HWND__ * __thiscall
ATL__CWindowImpl__UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0__Create
          (CWindowImpl__UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0 *self,
          undefined8 param_1,undefined8 param_3,undefined8 param_4,int param_5,undefined8 param_6,
          undefined8 param_7)

{
  ushort uVar1;
  HWND__ *pHVar2;
  int iVar3;
  
  if (DAT_1800cd590 == 0) {
    DAT_1800cd590 = 0;
  }
  uVar1 = AtlModuleRegisterWndClassInfoT__ATL_AtlModuleRegisterWndClassInfoParamW
                    (self,param_1,
                     &Gh_h3c901ea1____l2__wc,&self->field_0x40);
  iVar3 = 0x54000000;
  if (param_5 != 0) {
    iVar3 = param_5;
  }
  pHVar2 = CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__Create
                     ((CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *)self,param_1,
                      param_3,0,iVar3,0,param_7,uVar1);
  return pHVar2;
}

