// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>::SetCount
// Address: 1004f7aa   Size: 129 bytes
// Mangled: ?SetCount@?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlArray<class PhotoDocumentLoadWorker::LayerDefinition,class
   ATL::CElementTraits<class PhotoDocumentLoadWorker::LayerDefinition> >::SetCount(unsigned int,int)
    */

bool __thiscall
ATL::
CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
::SetCount(CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
           *this,uint param_1,int param_2)

{
  bool bVar1;
  uint unaff_ESI;
  LayerDefinition *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)this->pad_0x0 != 0) {
      CallDestructors(unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(undefined4 *)this->pad_0x0 = 0;
    }
    *(undefined4 *)&this->field_0x8 = 0;
  }
  else {
    if (*(uint *)&this->field_0x8 < param_1) {
      bVar1 = GrowBuffer(this,param_1);
      if (!bVar1) {
        return bVar1;
      }
    }
    else if (param_1 <= *(uint *)(this->pad_0x0 + 4)) {
      if (param_1 < *(uint *)(this->pad_0x0 + 4)) {
        CallDestructors(unaff_EDI,unaff_ESI);
      }
      goto LAB_1004f820;
    }
    CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_1004f820:
  *(uint *)(this->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>::GetAt
// Address: 1004f831   Size: 33 bytes
// Mangled: ?GetAt@?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@QAEAAVLayerDefinition@PhotoDocumentLoadWorker@@I@Z
// ==========================================================================
/* public: class PhotoDocumentLoadWorker::LayerDefinition & __thiscall ATL::CAtlArray<class
   PhotoDocumentLoadWorker::LayerDefinition,class ATL::CElementTraits<class
   PhotoDocumentLoadWorker::LayerDefinition> >::GetAt(unsigned int) */

LayerDefinition * __thiscall
ATL::
CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
::GetAt(CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
        *this,uint param_1)

{
  uint extraout_EAX;
  CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
  *extraout_ECX;
  
  if (*(uint *)(this->pad_0x0 + 4) <= param_1) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    this = extraout_ECX;
  }
  return (LayerDefinition *)(param_1 * 0x80 + *(int *)this->pad_0x0);
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>::~CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
// Address: 1004f858   Size: 30 bytes
// Mangled: ??1?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<class PhotoDocumentLoadWorker::LayerDefinition,class
   ATL::CElementTraits<class PhotoDocumentLoadWorker::LayerDefinition> >::~CAtlArray<class
   PhotoDocumentLoadWorker::LayerDefinition,class ATL::CElementTraits<class
   PhotoDocumentLoadWorker::LayerDefinition> >(void) */

void __thiscall
ATL::
CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
::
~CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
          (CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
           *this)

{
  LayerDefinition *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)this->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>::GrowBuffer
// Address: 1004f8d2   Size: 145 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL::CAtlArray<class PhotoDocumentLoadWorker::LayerDefinition,class
   ATL::CElementTraits<class PhotoDocumentLoadWorker::LayerDefinition> >::GrowBuffer(unsigned int)
    */

bool __thiscall
ATL::
CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
::GrowBuffer(CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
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
      iVar2 = o_calloc(param_1,0x80);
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
      iVar2 = o_calloc(param_1,0x80);
      if (iVar2 == 0) {
        return false;
      }
      Checked::memmove_s(*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) << 7,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(int *)this->pad_0x0 = iVar2;
    }
    *(uint *)&this->field_0x8 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>::CallConstructors
// Address: 1004f969   Size: 30 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@CGXPAVLayerDefinition@PhotoDocumentLoadWorker@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class
   PhotoDocumentLoadWorker::LayerDefinition,class ATL::CElementTraits<class
   PhotoDocumentLoadWorker::LayerDefinition> >::CallConstructors(class
   PhotoDocumentLoadWorker::LayerDefinition *,unsigned int) */

void ATL::
     CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
     ::CallConstructors(LayerDefinition *param_1,uint param_2)

{
  LayerDefinition *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    PhotoDocumentLoadWorker::LayerDefinition::LayerDefinition(in_ECX);
    in_ECX = in_ECX + 1;
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>::CallDestructors
// Address: 1004f98d   Size: 30 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@CGXPAVLayerDefinition@PhotoDocumentLoadWorker@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class
   PhotoDocumentLoadWorker::LayerDefinition,class ATL::CElementTraits<class
   PhotoDocumentLoadWorker::LayerDefinition> >::CallDestructors(class
   PhotoDocumentLoadWorker::LayerDefinition *,unsigned int) */

void ATL::
     CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
     ::CallDestructors(LayerDefinition *param_1,uint param_2)

{
  CComPtrBase<IEngine> *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    CComPtrBase<IEngine>::~CComPtrBase<IEngine>(in_ECX);
    in_ECX = in_ECX + 0x80;
  }
  return;
}

