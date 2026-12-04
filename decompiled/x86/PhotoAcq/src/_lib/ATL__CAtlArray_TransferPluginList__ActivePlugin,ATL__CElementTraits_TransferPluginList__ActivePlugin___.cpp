// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>::operator[]
// Address: 1003ed50   Size: 33 bytes
// Mangled: ??A?$CAtlArray@UActivePlugin@TransferPluginList@@V?$CElementTraits@UActivePlugin@TransferPluginList@@@ATL@@@ATL@@QAEAAUActivePlugin@TransferPluginList@@I@Z
// ==========================================================================
/* public: struct TransferPluginList::ActivePlugin & __thiscall ATL::CAtlArray<struct
   TransferPluginList::ActivePlugin,class ATL::CElementTraits<struct
   TransferPluginList::ActivePlugin> >::operator[](unsigned int) */

ActivePlugin * __thiscall
ATL::
CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>::
operator[](CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>
           *this,uint param_1)

{
  uint extraout_EAX;
  CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>
  *extraout_ECX;
  
  if (*(uint *)(this->pad_0x0 + 4) <= param_1) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    this = extraout_ECX;
  }
  return (ActivePlugin *)(param_1 * 0x14 + *(int *)this->pad_0x0);
}

// ==========================================================================
// ATL::CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>::~CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>
// Address: 1003ed77   Size: 48 bytes
// Mangled: ??1?$CAtlArray@UActivePlugin@TransferPluginList@@V?$CElementTraits@UActivePlugin@TransferPluginList@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<struct TransferPluginList::ActivePlugin,class
   ATL::CElementTraits<struct TransferPluginList::ActivePlugin> >::~CAtlArray<struct
   TransferPluginList::ActivePlugin,class ATL::CElementTraits<struct
   TransferPluginList::ActivePlugin> >(void) */

void __thiscall
ATL::
CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>::
~CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>
          (CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>
           *this)

{
  int iVar1;
  CComPtrBase<IPhotoAcquisitionWizard> *this_00;
  
  this_00 = *(CComPtrBase<IPhotoAcquisitionWizard> **)this->pad_0x0;
  if (this_00 != (CComPtrBase<IPhotoAcquisitionWizard> *)0x0) {
    for (iVar1 = *(int *)(this->pad_0x0 + 4); iVar1 != 0; iVar1 = iVar1 + -1) {
      CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>(this_00);
      this_00 = this_00 + 0x14;
    }
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>::Add
// Address: 10062b8e   Size: 112 bytes
// Mangled: ?Add@?$CAtlArray@UActivePlugin@TransferPluginList@@V?$CElementTraits@UActivePlugin@TransferPluginList@@@ATL@@@ATL@@QAEIABUActivePlugin@TransferPluginList@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: unsigned int __thiscall ATL::CAtlArray<struct TransferPluginList::ActivePlugin,class
   ATL::CElementTraits<struct TransferPluginList::ActivePlugin> >::Add(struct
   TransferPluginList::ActivePlugin const &) */

uint __thiscall
ATL::
CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>::
Add(CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>
    *this,ActivePlugin *param_1)

{
  uint uVar1;
  ItemData *pIVar2;
  code *pcVar3;
  bool bVar4;
  undefined4 *puVar5;
  uint in_stack_ffffffdc;
  
  uVar1 = *(uint *)(this->pad_0x0 + 4);
  if (*(uint *)&this->field_0x8 <= uVar1) {
    bVar4 = GrowBuffer(this,uVar1 + 1);
    if (!bVar4) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
    }
  }
  pIVar2 = *(ItemData **)param_1;
  puVar5 = (undefined4 *)(uVar1 * 0x14 + *(int *)this->pad_0x0);
  *puVar5 = pIVar2;
  if (pIVar2 != (ItemData *)0x0) {
    pcVar3 = *(code **)(*(int *)pIVar2 + 4);
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar2,in_stack_ffffffdc);
    (*pcVar3)();
  }
  puVar5[1] = *(undefined4 *)(param_1 + 4);
  puVar5[2] = *(undefined4 *)(param_1 + 8);
  puVar5[3] = *(undefined4 *)(param_1 + 0xc);
  puVar5[4] = *(undefined4 *)(param_1 + 0x10);
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
  return uVar1;
}

// ==========================================================================
// ATL::CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>::GrowBuffer
// Address: 10062c29   Size: 137 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@UActivePlugin@TransferPluginList@@V?$CElementTraits@UActivePlugin@TransferPluginList@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL::CAtlArray<struct TransferPluginList::ActivePlugin,class
   ATL::CElementTraits<struct TransferPluginList::ActivePlugin> >::GrowBuffer(unsigned int) */

bool __thiscall
ATL::
CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>::
GrowBuffer(CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>
           *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_ESI;
  void *unaff_EDI;
  
  uVar1 = *(uint *)&this->field_0x8;
  if (uVar1 < param_1) {
    uVar3 = *(uint *)((int)&this->field_0x8 + 4);
    if (*(int *)this->pad_0x0 == 0) {
      if (param_1 < uVar3) {
        param_1 = uVar3;
      }
      iVar2 = o_calloc(param_1,0x14);
      *(int *)this->pad_0x0 = iVar2;
      if (iVar2 == 0) {
        return false;
      }
    }
    else {
      if (uVar3 == 0) {
        uVar3 = uVar1 >> 1;
        if (uVar1 >> 1 < param_1 - uVar1) {
          uVar3 = param_1 - uVar1;
        }
      }
      if (param_1 < uVar1 + uVar3) {
        param_1 = uVar1 + uVar3;
      }
      iVar2 = o_calloc(param_1,0x14);
      if (iVar2 == 0) {
        return false;
      }
      Checked::memmove_s(*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) * 0x14,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(int *)this->pad_0x0 = iVar2;
    }
    *(uint *)&this->field_0x8 = param_1;
  }
  return true;
}

