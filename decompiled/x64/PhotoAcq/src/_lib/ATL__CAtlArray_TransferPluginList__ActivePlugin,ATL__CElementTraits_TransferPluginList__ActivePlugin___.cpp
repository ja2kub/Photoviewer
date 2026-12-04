// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>::~CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>
// Address: 18002ee24   Size: 84 bytes
// Mangled: ??1?$CAtlArray@UActivePlugin@TransferPluginList@@V?$CElementTraits@UActivePlugin@TransferPluginList@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<struct TransferPluginList::ActivePlugin,class
   ATL::CElementTraits<struct TransferPluginList::ActivePlugin> >::~CAtlArray<struct
   TransferPluginList::ActivePlugin,class ATL::CElementTraits<struct
   TransferPluginList::ActivePlugin> >(void) __ptr64 */

void __thiscall
ATL::
CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>::
~CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>
          (CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>
           *this)

{
  CComPtrBase<IDestinationStreamFactory> *this_00;
  longlong lVar1;
  
  this_00 = *(CComPtrBase<IDestinationStreamFactory> **)this->pad_0x0;
  if (this_00 != (CComPtrBase<IDestinationStreamFactory> *)0x0) {
    for (lVar1 = this->field_0x8; lVar1 != 0; lVar1 = lVar1 + -1) {
      CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>(this_00);
      this_00 = this_00 + 0x18;
    }
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>::Add
// Address: 18005f70c   Size: 149 bytes
// Mangled: ?Add@?$CAtlArray@UActivePlugin@TransferPluginList@@V?$CElementTraits@UActivePlugin@TransferPluginList@@@ATL@@@ATL@@QEAA_KAEBUActivePlugin@TransferPluginList@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: unsigned __int64 __cdecl ATL::CAtlArray<struct TransferPluginList::ActivePlugin,class
   ATL::CElementTraits<struct TransferPluginList::ActivePlugin> >::Add(struct
   TransferPluginList::ActivePlugin const & __ptr64) __ptr64 */

__uint64 __thiscall
ATL::
CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>::
Add(CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>
    *this,ActivePlugin *param_1)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong *plVar4;
  code *pcVar5;
  undefined8 uVar6;
  bool bVar7;
  __uint64 _Var8;
  
  uVar2 = this->field_0x8;
  if ((ulonglong)this->field_0x10 <= uVar2) {
    bVar7 = CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::GrowBuffer
                      ((CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *
                       )this,uVar2 + 1);
    if (!bVar7) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar5 = (code *)swi(3);
      _Var8 = (*pcVar5)();
      return _Var8;
    }
  }
  lVar3 = *(longlong *)this->pad_0x0;
  plVar4 = *(longlong **)param_1;
  *(longlong **)(lVar3 + uVar2 * 0x18) = plVar4;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  uVar6 = *(undefined8 *)(param_1 + 0x10);
  puVar1 = (undefined8 *)(lVar3 + 8 + uVar2 * 0x18);
  *puVar1 = *(undefined8 *)(param_1 + 8);
  puVar1[1] = uVar6;
  this->field_0x8 = this->field_0x8 + 1;
  return uVar2;
}

