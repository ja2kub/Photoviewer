// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindowImpl<UIControls__ButtonEx,ATL__CWindow,ATL__CWinTraits<1409351680,0>_>
#include "../../types.h"

// ==========================================================================
// ATL__CWindowImpl__UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0__Create
// Address: 18002d688   Size: 139 bytes
// Mangled: ?Create@?$CWindowImpl@VButtonEx@UIControls@@VCWindow@ATL@@V?$CWinTraits@$0FEABAAAA@$0A@@4@@ATL@@QEAAPEAUHWND__@@PEAU3@V_U_RECT@2@PEBGKKV_U_MENUorID@2@PEAX@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl ATL__CWindowImpl<class UIControls__ButtonEx,class
   ATL__CWindow,class ATL__CWinTraits__1409351680_0 >::Create(struct HWND__ * __ptr64,class
   ATL___U_RECT,unsigned short const * __ptr64,unsigned long,unsigned long,class
   ATL___U_MENUorID,void * __ptr64) __ptr64 */

HWND__ * __thiscall
ATL__CWindowImpl__UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0__Create
          (CWindowImpl__UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0 *self,
          undefined8 param_1,undefined8 param_3,undefined8 param_4,int param_5,undefined8 param_6,
          undefined8 param_7)

{
  ushort uVar1;
  HWND__ *pHVar2;
  int iVar3;
  
  extern tagWNDCLASSEXW pv_wci_btnex;
  uVar1 = ATL__AtlModuleRegisterWndClassInfoT__ATL_AtlModuleRegisterWndClassInfoParamW
                    (0, 0, &pv_wci_btnex, (undefined8 *)((char *)self + 0x40), 0);
  iVar3 = 0x54010000;
  if (param_5 != 0) {
    iVar3 = param_5;
  }
  pHVar2 = ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1409351680_0__Create
                     ((CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1409351680_0 *)self,(HWND)param_1,
                      (tagRECT *)param_3,(LPCWSTR)param_4,iVar3,(DWORD)param_6,
                      (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1409351680_0 *)param_7,uVar1);
  return pHVar2;
}

