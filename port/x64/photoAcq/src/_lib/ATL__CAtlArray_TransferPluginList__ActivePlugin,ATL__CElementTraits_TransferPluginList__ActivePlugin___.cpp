// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<TransferPluginList__ActivePlugin,ATL__CElementTraits<TransferPluginList__ActivePlugin>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<TransferPluginList__ActivePlugin,ATL__CElementTraits<TransferPluginList__ActivePlugin>_>::~CAtlArray<TransferPluginList__ActivePlugin,ATL__CElementTraits<TransferPluginList__ActivePlugin>_>
// Address: 18002ee24   Size: 84 bytes
// Mangled: ??1?$CAtlArray@UActivePlugin@TransferPluginList@@V?$CElementTraits@UActivePlugin@TransferPluginList@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<struct TransferPluginList__ActivePlugin,class
   ATL__CElementTraits__structTransferPluginList_ActivePlugin >::~CAtlArray<struct
   TransferPluginList__ActivePlugin,class ATL__CElementTraits<struct
   TransferPluginList__ActivePlugin> >(void) __ptr64 */

void __thiscall
ATL__CAtlArray__TransferPluginList_ActivePlugin_ATL_CElementTraits_TransferPluginList_ActivePlugin__dtor_CAtlArray__TransferPluginList_ActivePlugin_ATL_CElementTraits_TransferPluginList_ActivePlugin
          (CAtlArray__TransferPluginList_ActivePlugin_ATL_CElementTraits_TransferPluginList_ActivePlugin
           *self)

{
  CComPtrBase__IDestinationStreamFactory *this_00;
  longlong lVar1;
  
  this_00 = *(CComPtrBase__IDestinationStreamFactory **)self->pad_0x0;
  if (this_00 != (CComPtrBase__IDestinationStreamFactory *)0x0) {
    for (lVar1 = self->field_0x8; lVar1 != 0; lVar1 = lVar1 + -1) {
      CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory(this_00);
      this_00 = this_00 + 0x18;
    }
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<TransferPluginList__ActivePlugin,ATL__CElementTraits<TransferPluginList__ActivePlugin>_>::Add
// Address: 18005f70c   Size: 149 bytes
// Mangled: ?Add@?$CAtlArray@UActivePlugin@TransferPluginList@@V?$CElementTraits@UActivePlugin@TransferPluginList@@@ATL@@@ATL@@QEAA_KAEBUActivePlugin@TransferPluginList@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: unsigned __int64 __cdecl ATL__CAtlArray<struct TransferPluginList__ActivePlugin,class
   ATL__CElementTraits__structTransferPluginList_ActivePlugin >::Add(struct
   TransferPluginList__ActivePlugin const & __ptr64) __ptr64 */

__uint64 __thiscall
ATL__CAtlArray__TransferPluginList_ActivePlugin_ATL_CElementTraits_TransferPluginList_ActivePlugin__Add(CAtlArray__TransferPluginList_ActivePlugin_ATL_CElementTraits_TransferPluginList_ActivePlugin
    *self,ActivePlugin *param_1)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong *plVar4;
  code *pcVar5;
  undefined8 uVar6;
  bool bVar7;
  __uint64 _Var8;
  
  uVar2 = self->field_0x8;
  if ((ulonglong)self->field_0x10 <= uVar2) {
    bVar7 = CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__GrowBuffer
                      ((CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem *
                       )self,uVar2 + 1);
    if (!bVar7) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar5 = (code *)swi(3);
      _Var8 = (*pcVar5)();
      return _Var8;
    }
  }
  lVar3 = *(longlong *)self->pad_0x0;
  plVar4 = *(longlong **)param_1;
  *(longlong **)(lVar3 + uVar2 * 0x18) = plVar4;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  uVar6 = *(undefined8 *)(param_1 + 0x10);
  puVar1 = (undefined8 *)(lVar3 + 8 + uVar2 * 0x18);
  *puVar1 = *(undefined8 *)(param_1 + 8);
  puVar1[1] = uVar6;
  self->field_0x8 = self->field_0x8 + 1;
  return uVar2;
}

