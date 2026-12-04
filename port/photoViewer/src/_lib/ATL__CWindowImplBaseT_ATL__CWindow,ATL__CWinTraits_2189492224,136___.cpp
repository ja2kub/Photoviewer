// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindowImplBaseT<ATL__CWindow,ATL__CWinTraits<2189492224,136>_>
#include "../../compat.h"

// ==========================================================================
// ATL__CWindowImplBaseT<ATL__CWindow,ATL__CWinTraits<2189492224,136>_>::WindowProc
// Address: 10025b60   Size: 262 bytes
// Mangled: ?WindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0ICIBAAAA@$0II@@2@@ATL@@SGJPAUHWND__@@IIJ@Z
// ==========================================================================
/* public: static long __stdcall ATL__CWindowImplBaseT<class ATL__CWindow,class
   GhidraMethod_WindowProc(struct HWND__ *,unsigned int,unsigned int,long) */

long ATL_CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_2189492224_136_WindowProc
               (HWND__ *param_1,uint param_2,uint param_3,long param_4)

{
  code *pcVar1;
  int iVar2;
  LONG LVar3;
  LONG LVar4;
  int in_ECX;
  int extraout_ECX;
  uint uVar5;
  uint uVar6;
  long lVar7;
  LRESULT *pLVar8;
  undefined4 uVar9;
  _ATL_MSG local_30;
  LRESULT local_8;
  
  _ATL_MSG___ATL_MSG(&local_30,(HWND__ *)param_1[1].unused,param_2,param_3,param_4,in_ECX);
  GhidraSub(&(local_30.field_0x20), 4, 4) = param_1[6].unused;
  param_1[6].unused = extraout_ECX;
  uVar9 = 0;
  pcVar1 = *(code **)param_1->unused;
  pLVar8 = &local_8;
  iVar2 = param_1[1].unused;
  uVar5 = param_2;
  uVar6 = param_3;
  lVar7 = param_4;
  __empty_global_delete();
  iVar2 = (*pcVar1)(iVar2,uVar5,uVar6,lVar7,pLVar8,uVar9);
  if (iVar2 == 0) {
    if (param_2 == 0x82) {
      LVar3 = GetWindowLongW((HWND)param_1[1].unused,-4);
      local_8 = CallWindowProcW((WNDPROC)param_1[8].unused,(HWND)param_1[1].unused,0x82,param_3,
                                param_4);
      if ((code *)param_1[8].unused != DefWindowProcW_exref) {
        LVar4 = GetWindowLongW((HWND)param_1[1].unused,-4);
        if (LVar4 == LVar3) {
          SetWindowLongW((HWND)param_1[1].unused,-4,param_1[8].unused);
        }
      }
      param_1[7].unused = param_1[7].unused | 1;
    }
    else {
      local_8 = CallWindowProcW((WNDPROC)param_1[8].unused,(HWND)param_1[1].unused,param_2,param_3,
                                param_4);
    }
  }
  if (((param_1[7].unused & 1U) == 0) || (GhidraSub(&(local_30.field_0x20), 4, 4) != 0)) {
    param_1[6].unused = GhidraSub(&(local_30.field_0x20), 4, 4);
  }
  else {
    iVar2 = param_1[1].unused;
    param_1[1].unused = 0;
    param_1[6].unused = 0;
    param_1[7].unused = param_1[7].unused & 0xfffffffe;
    pcVar1 = *(code **)(param_1->unused + 0xc);
    __empty_global_delete();
    (*pcVar1)(iVar2);
  }
  return local_8;
}


