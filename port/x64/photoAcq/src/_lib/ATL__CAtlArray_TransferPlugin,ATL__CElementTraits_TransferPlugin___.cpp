// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<TransferPlugin,ATL__CElementTraits<TransferPlugin>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<TransferPlugin,ATL__CElementTraits<TransferPlugin>_>::GetAt
// Address: 180053ea8   Size: 43 bytes
// Mangled: ?GetAt@?$CAtlArray@VTransferPlugin@@V?$CElementTraits@VTransferPlugin@@@ATL@@@ATL@@QEAAAEAVTransferPlugin@@_K@Z
// ==========================================================================
/* public: class TransferPlugin & __ptr64 __cdecl ATL__CAtlArray<class TransferPlugin,class
   ATL__CElementTraits__classTransferPlugin >::GetAt(unsigned __int64) __ptr64 */

TransferPlugin * __thiscall
ATL__CAtlArray__TransferPlugin_ATL_CElementTraits_TransferPlugin__GetAt
          (CAtlArray__TransferPlugin_ATL_CElementTraits_TransferPlugin *self,__uint64 param_1)

{
  code *pcVar1;
  TransferPlugin *pTVar2;
  
  if ((param_1 < *(ulonglong *)((char *)&self->field_0x8))) {
    return (TransferPlugin *)(param_1 * 0x10 + *(longlong *)self->pad_0x0);
  }
  ATL__BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pTVar2 = (TransferPlugin *)(*pcVar1)();
  return pTVar2;
}

// ==========================================================================
// ATL__CAtlArray<TransferPlugin,ATL__CElementTraits<TransferPlugin>_>::GrowBuffer
// Address: 18005fed0   Size: 210 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VTransferPlugin@@V?$CElementTraits@VTransferPlugin@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL__CAtlArray<class TransferPlugin,class ATL__CElementTraits<class
   TransferPlugin> >::GrowBuffer(unsigned __int64) __ptr64 */

bool __thiscall
ATL__CAtlArray__TransferPlugin_ATL_CElementTraits_TransferPlugin__GrowBuffer
          (CAtlArray__TransferPlugin_ATL_CElementTraits_TransferPlugin *self,__uint64 param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  void *pvVar3;
  ulonglong uVar4;
  __uint64 _Var5;
  
  uVar1 = self->field_0x10;
  if (uVar1 < param_1) {
    uVar4 = (ulonglong)*(int *)&self->field_0x18;
    if (*(longlong *)self->pad_0x0 == 0) {
      if (param_1 < uVar4) {
        param_1 = uVar4;
      }
      lVar2 = _o_calloc(param_1,0x10);
      *(longlong *)self->pad_0x0 = lVar2;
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
      _Var5 = self->field_0x8 << 4;
      Checked__memmove_s(pvVar3,_Var5,*(void **)self->pad_0x0,_Var5);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(void **)self->pad_0x0 = pvVar3;
    }
    self->field_0x10 = param_1;
  }
  return true;
}

