// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<TransferPlugin,ATL::CElementTraits<TransferPlugin>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<TransferPlugin,ATL::CElementTraits<TransferPlugin>_>::GetAt
// Address: 180053ea8   Size: 43 bytes
// Mangled: ?GetAt@?$CAtlArray@VTransferPlugin@@V?$CElementTraits@VTransferPlugin@@@ATL@@@ATL@@QEAAAEAVTransferPlugin@@_K@Z
// ==========================================================================
/* public: class TransferPlugin & __ptr64 __cdecl ATL::CAtlArray<class TransferPlugin,class
   ATL::CElementTraits<class TransferPlugin> >::GetAt(unsigned __int64) __ptr64 */

TransferPlugin * __thiscall
ATL::CAtlArray<TransferPlugin,ATL::CElementTraits<TransferPlugin>_>::GetAt
          (CAtlArray<TransferPlugin,ATL::CElementTraits<TransferPlugin>_> *this,__uint64 param_1)

{
  code *pcVar1;
  TransferPlugin *pTVar2;
  
  if (param_1 < (ulonglong)this->field_0x8) {
    return (TransferPlugin *)(param_1 * 0x10 + *(longlong *)this->pad_0x0);
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pTVar2 = (TransferPlugin *)(*pcVar1)();
  return pTVar2;
}

// ==========================================================================
// ATL::CAtlArray<TransferPlugin,ATL::CElementTraits<TransferPlugin>_>::GrowBuffer
// Address: 18005fed0   Size: 210 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VTransferPlugin@@V?$CElementTraits@VTransferPlugin@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<class TransferPlugin,class ATL::CElementTraits<class
   TransferPlugin> >::GrowBuffer(unsigned __int64) __ptr64 */

bool __thiscall
ATL::CAtlArray<TransferPlugin,ATL::CElementTraits<TransferPlugin>_>::GrowBuffer
          (CAtlArray<TransferPlugin,ATL::CElementTraits<TransferPlugin>_> *this,__uint64 param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  void *pvVar3;
  ulonglong uVar4;
  __uint64 _Var5;
  
  uVar1 = this->field_0x10;
  if (uVar1 < param_1) {
    uVar4 = (ulonglong)*(int *)&this->field_0x18;
    if (*(longlong *)this->pad_0x0 == 0) {
      if (param_1 < uVar4) {
        param_1 = uVar4;
      }
      lVar2 = _o_calloc(param_1,0x10);
      *(longlong *)this->pad_0x0 = lVar2;
      if (lVar2 == 0) {
        return false;
      }
    }
    else {
      if (uVar4 == 0) {
        uVar4 = uVar1 >> 1;
        if (uVar1 >> 1 < param_1 - uVar1) {
          uVar4 = param_1 - uVar1;
        }
      }
      if (param_1 < uVar1 + uVar4) {
        param_1 = uVar1 + uVar4;
      }
      pvVar3 = (void *)_o_calloc(param_1,0x10);
      if (pvVar3 == (void *)0x0) {
        return false;
      }
      _Var5 = this->field_0x8 << 4;
      Checked::memmove_s(pvVar3,_Var5,*(void **)this->pad_0x0,_Var5);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(void **)this->pad_0x0 = pvVar3;
    }
    this->field_0x10 = param_1;
  }
  return true;
}

