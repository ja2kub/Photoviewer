// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition::SetCount
// Address: 1004f7aa   Size: 129 bytes
// Mangled: ?SetCount@?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlArray<class PhotoDocumentLoadWorker::LayerDefinition,class
   GhidraMethod_SetCount(unsigned int,int)
    */

bool __thiscall
ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__SetCount(CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
           *self,uint param_1,int param_2)

{
  bool bVar1;
  uint unaff_ESI;
  LayerDefinition *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)self->pad_0x0 != 0) {
      CallDestructors(unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(undefined4 *)self->pad_0x0 = 0;
    }
    *(undefined4 *)&self->field_0x8 = 0;
  }
  else {
    if (*(uint *)&self->field_0x8 < param_1) {
      bVar1 = GrowBuffer(self,param_1);
      if (!bVar1) {
        return bVar1;
      }
    }
    else if (param_1 <= *(uint *)(self->pad_0x0 + 4)) {
      if (param_1 < *(uint *)(self->pad_0x0 + 4)) {
        CallDestructors(unaff_EDI,unaff_ESI);
      }
      goto LAB_1004f820;
    }
    CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_1004f820:
  *(uint *)(self->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition::GetAt
// Address: 1004f831   Size: 33 bytes
// Mangled: ?GetAt@?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@QAEAAVLayerDefinition@PhotoDocumentLoadWorker@@I@Z
// ==========================================================================
/* public: class PhotoDocumentLoadWorker::LayerDefinition & __thiscall ATL__CAtlArray<class
   PhotoDocumentLoadWorker::LayerDefinition,class ATL__CElementTraits<class
   GhidraMethod_GetAt(unsigned int) */

LayerDefinition * __thiscall
ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
        *self,uint param_1)

{
  uint extraout_EAX;
  CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
  *extraout_ECX;
  
  if (*(uint *)(self->pad_0x0 + 4) <= param_1) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    self = extraout_ECX;
  }
  return (LayerDefinition *)(param_1 * 0x80 + *(int *)self->pad_0x0);
}

// ==========================================================================
// (void (*)(void))0
// Address: 1004f858   Size: 30 bytes
// Mangled: ??1?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<class PhotoDocumentLoadWorker::LayerDefinition,class
   ATL__CElementTraits<class PhotoDocumentLoadWorker::LayerDefinition> >::dtor_CAtlArray<class
   PhotoDocumentLoadWorker::LayerDefinition,class ATL__CElementTraits<class
   PhotoDocumentLoadWorker::LayerDefinition> >(void) */

void __thiscall
ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__dtor_CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition(CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
           *self)

{
  LayerDefinition *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)self->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition::GrowBuffer
// Address: 1004f8d2   Size: 145 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL__CAtlArray<class PhotoDocumentLoadWorker::LayerDefinition,class
   GhidraMethod_GrowBuffer(unsigned int)
    */

bool __thiscall
ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GrowBuffer(CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
             *self,uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_ESI;
  void *unaff_EDI;
  
  uVar1 = *(uint *)&self->field_0x8;
  if (uVar1 < param_1) {
    uVar3 = *(uint *)((int)&self->field_0x8 + 4);
    if (*(int *)self->pad_0x0 == 0) {
      if (param_1 < uVar3) {
        param_1 = uVar3;
      }
      iVar2 = o_calloc(param_1,0x80);
      *(int *)self->pad_0x0 = iVar2;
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
      Checked__memmove_s(*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) << 7,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(int *)self->pad_0x0 = iVar2;
    }
    *(uint *)&self->field_0x8 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition::CallConstructors
// Address: 1004f969   Size: 30 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@CGXPAVLayerDefinition@PhotoDocumentLoadWorker@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class
   PhotoDocumentLoadWorker::LayerDefinition,class ATL__CElementTraits<class
   GhidraMethod_CallConstructors(class
   PhotoDocumentLoadWorker::LayerDefinition *,unsigned int) */

void ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__CallConstructors(LayerDefinition *param_1,uint param_2)

{
  LayerDefinition *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    PhotoDocumentLoadWorker_LayerDefinition_LayerDefinition(in_ECX);
    in_ECX = in_ECX + 1;
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition::CallDestructors
// Address: 1004f98d   Size: 30 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@CGXPAVLayerDefinition@PhotoDocumentLoadWorker@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class
   PhotoDocumentLoadWorker::LayerDefinition,class ATL__CElementTraits<class
   GhidraMethod_CallDestructors(class
   PhotoDocumentLoadWorker::LayerDefinition *,unsigned int) */

void ATL__CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__CallDestructors(LayerDefinition *param_1,uint param_2)

{
  CComPtrBase_IEngine *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    CComPtrBase_IEngine__dtor_CComPtrBase_IEngine(in_ECX);
    in_ECX = in_ECX + 0x80;
  }
  return;
}


