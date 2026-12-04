// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CWindowImplBaseT<WTL::CTrackBarCtrlT<ATL::CWindow>,ATL::CWinTraits<1442840576,0>_>
#include "../../types.h"

// ==========================================================================
// ATL::CWindowImplBaseT<WTL::CTrackBarCtrlT<ATL::CWindow>,ATL::CWinTraits<1442840576,0>_>::StartWindowProc
// Address: 10044970   Size: 99 bytes
// Mangled: ?StartWindowProc@?$CWindowImplBaseT@V?$CTrackBarCtrlT@VCWindow@ATL@@@WTL@@V?$CWinTraits@$0FGAAAAAA@$0A@@ATL@@@ATL@@SGJPAUHWND__@@IIJ@Z
// ==========================================================================
/* public: static long __stdcall ATL::CWindowImplBaseT<class WTL::CTrackBarCtrlT<class
   ATL::CWindow>,class ATL::CWinTraits<1442840576,0> >::StartWindowProc(struct HWND__ *,unsigned
   int,unsigned int,long) */

long ATL::CWindowImplBaseT<WTL::CTrackBarCtrlT<ATL::CWindow>,ATL::CWinTraits<1442840576,0>_>::
     StartWindowProc(HWND__ *param_1,uint param_2,uint param_3,long param_4)

{
  ItemData *pIVar1;
  _func_long_HWND___ptr_uint_uint_long *p_Var2;
  code *pcVar3;
  long lVar4;
  CAtlWinModule *in_ECX;
  uint unaff_EDI;
  ItemData *pIVar5;
  
  pIVar1 = CAtlWinModule::ExtractCreateWndData(in_ECX);
  lVar4 = 0;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar3 = *(code **)(*(int *)pIVar1 + 8);
    *(HWND__ **)(pIVar1 + 4) = param_1;
    pIVar5 = pIVar1;
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar1,unaff_EDI);
    p_Var2 = (_func_long_HWND___ptr_uint_uint_long *)(*pcVar3)();
    CWndProcThunk::Init((CWndProcThunk *)(pIVar1 + 8),p_Var2,pIVar5);
    pcVar3 = (code *)_AtlThunk_DataToCode_4(*(int **)(pIVar1 + 0x14));
    SetWindowLongW(param_1,-4,(LONG)pcVar3);
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_1,param_2);
    lVar4 = (*pcVar3)(param_1,param_2,param_3,param_4);
  }
  return lVar4;
}

