// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409286144,0>_>
#include "../../types.h"

// ==========================================================================
// ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409286144,0>_>::StartWindowProc
// Address: 10029170   Size: 99 bytes
// Mangled: ?StartWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FEAAAAAA@$0A@@2@@ATL@@SGJPAUHWND__@@IIJ@Z
// ==========================================================================
/* public: static long __stdcall ATL::CWindowImplBaseT<class ATL::CWindow,class
   ATL::CWinTraits<1409286144,0> >::StartWindowProc(struct HWND__ *,unsigned int,unsigned int,long)
    */

long ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409286144,0>_>::StartWindowProc
               (HWND__ *param_1,uint param_2,uint param_3,long param_4)

{
  int *piVar1;
  _func_long_HWND___ptr_uint_uint_long *p_Var2;
  code *pcVar3;
  long lVar4;
  CAtlWinModule *in_ECX;
  int *piVar5;
  
  piVar1 = CAtlWinModule::ExtractCreateWndData(in_ECX);
  lVar4 = 0;
  if (piVar1 != (int *)0x0) {
    pcVar3 = *(code **)(*piVar1 + 8);
    piVar1[1] = (int)param_1;
    piVar5 = piVar1;
    __empty_global_delete();
    p_Var2 = (_func_long_HWND___ptr_uint_uint_long *)(*pcVar3)();
    CWndProcThunk::Init((CWndProcThunk *)(piVar1 + 2),p_Var2,piVar5);
    pcVar3 = (code *)_AtlThunk_DataToCode_4((int *)piVar1[5]);
    SetWindowLongW(param_1,-4,(LONG)pcVar3);
    __empty_global_delete();
    lVar4 = (*pcVar3)(param_1,param_2,param_3,param_4);
  }
  return lVar4;
}

// ==========================================================================
// ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409286144,0>_>::Create
// Address: 1005f456   Size: 148 bytes
// Mangled: ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FEAAAAAA@$0A@@2@@ATL@@QAEPAUHWND__@@PAU3@V_U_RECT@2@PBGKKV_U_MENUorID@2@GPAX@Z
// ==========================================================================
/* public: struct HWND__ * __thiscall ATL::CWindowImplBaseT<class ATL::CWindow,class
   ATL::CWinTraits<1409286144,0> >::Create(struct HWND__ *,class ATL::_U_RECT,unsigned short const
   *,unsigned long,unsigned long,class ATL::_U_MENUorID,unsigned short,void *) */

HWND__ * __thiscall
ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409286144,0>_>::Create
          (CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409286144,0>_> *this,HWND param_1,
          tagRECT *param_3,LPCWSTR param_4,uint param_5,DWORD param_6,
          CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409286144,0>_> *param_7,ushort param_8)

{
  int iVar1;
  HWND pHVar2;
  CAtlWinModule *this_00;
  
  iVar1 = CWndProcThunk::Init((CWndProcThunk *)&this->field_0x8,
                              (_func_long_HWND___ptr_uint_uint_long *)0x0,(void *)0x0);
  if (iVar1 == 0) {
    SetLastError(0xe);
  }
  else if (param_8 != 0) {
    CAtlWinModule::AddCreateWndData(this_00,(_AtlCreateWndData *)&this->field_0x8,this);
    if ((param_7 == (CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409286144,0>_> *)0x0) &&
       ((param_5 & 0x40000000) != 0)) {
      param_7 = this;
    }
    if (param_3 == (tagRECT *)0x0) {
      param_3 = &CWindow::rcDefault;
    }
    pHVar2 = _IsolationAwareCreateWindowExW_48
                       (param_6,(LPCWSTR)(uint)param_8,param_4,param_5,param_3->left,param_3->top,
                        param_3->right - param_3->left,param_3->bottom - param_3->top,param_1,
                        (HMENU)param_7,(HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcb8);
    return pHVar2;
  }
  return (HWND__ *)0x0;
}

