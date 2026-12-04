// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<PhotoDocumentLoadWorker__LayerDefinition,ATL__CElementTraits<PhotoDocumentLoadWorker__LayerDefinition>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GrowBuffer
// Address: 180024e60   Size: 306 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL__CAtlArray<class PhotoDocumentLoadWorker__LayerDefinition,class
   ATL__CElementTraits__class_PhotoDocumentLoadWorker_LayerDefinition >::GrowBuffer(unsigned
   __int64) __ptr64 */

bool __thiscall
ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GrowBuffer(CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
             *self,__uint64 param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  errno_t eVar5;
  longlong lVar6;
  void *_Dst;
  ulonglong uVar7;
  rsize_t _DstSize;
  
  uVar1 = self->field_0x10;
  if (uVar1 < param_1) {
    uVar7 = (ulonglong)*(int *)&self->field_0x18;
    if (*(longlong *)self->pad_0x0 == 0) {
      if (param_1 < uVar7) {
        param_1 = uVar7;
      }
      lVar6 = _o_calloc(param_1,0x90);
      *(longlong *)self->pad_0x0 = lVar6;
      if (lVar6 != 0) {
LAB_180024f7c:
        self->field_0x10 = param_1;
        goto LAB_180024f80;
      }
    }
    else {
      if (uVar7 == 0) {
        uVar7 = uVar1 >> 1;
        if (uVar1 >> 1 < param_1 - uVar1) {
          uVar7 = param_1 - uVar1;
        }
      }
      if (param_1 < uVar1 + uVar7) {
        param_1 = uVar1 + uVar7;
      }
      _Dst = (void *)_o_calloc(param_1,0x90);
      if (_Dst != (void *)0x0) {
        _DstSize = self->field_0x8 * 0x90;
        eVar5 = memmove_s(_Dst,_DstSize,*(void **)self->pad_0x0,_DstSize);
        if ((eVar5 != 0) && (eVar5 != 0x50)) {
          if (eVar5 == 0xc) {
            ATL__BaseAtlThrow(-0x7ff8fff2);
            pcVar2 = (code *)swi(3);
            uVar4 = (((code *)pcVar2))();
            return (bool)uVar4;
          }
          if ((eVar5 == 0x16) || (eVar5 == 0x22)) {
            ATL__BaseAtlThrow(-0x7ff8ffa9);
            pcVar2 = (code *)swi(3);
            uVar4 = (((code *)pcVar2))();
            return (bool)uVar4;
          }
          ATL__BaseAtlThrow(-0x7fffbffb);
          pcVar2 = (code *)swi(3);
          uVar4 = (((code *)pcVar2))();
          return (bool)uVar4;
        }
        _o_free(*(undefined8 *)self->pad_0x0);
        *(void **)self->pad_0x0 = _Dst;
        goto LAB_180024f7c;
      }
    }
    bVar3 = false;
  }
  else {
LAB_180024f80:
    bVar3 = true;
  }
  return bVar3;
}

// ==========================================================================
// ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt
// Address: 18002ca30   Size: 44 bytes
// Mangled: ?GetAt@?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@QEAAAEAVLayerDefinition@PhotoDocumentLoadWorker@@_K@Z
// ==========================================================================
/* public: class PhotoDocumentLoadWorker__LayerDefinition & __ptr64 __cdecl ATL__CAtlArray<class
   PhotoDocumentLoadWorker__LayerDefinition,class ATL__CElementTraits__class_PhotoDocumentLoadWorker_LayerDefinition >::GetAt(unsigned __int64) __ptr64 */

LayerDefinition * __thiscall
ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt(CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
        *self,__uint64 param_1)

{
  code *pcVar1;
  LayerDefinition *pLVar2;
  
  if (param_1 < (ulonglong)self->field_0x8) {
    return (LayerDefinition *)(param_1 * 0x90 + *(longlong *)self->pad_0x0);
  }
  ATL__BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pLVar2 = (LayerDefinition *)(((code *)pcVar1))();
  return pLVar2;
}

// ==========================================================================
// ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__~CAtlArray<PhotoDocumentLoadWorker__LayerDefinition,ATL__CElementTraits<PhotoDocumentLoadWorker__LayerDefinition>_>
// Address: 180034b9c   Size: 47 bytes
// Mangled: ??1?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<class PhotoDocumentLoadWorker__LayerDefinition,class
   ATL__CElementTraits__class_PhotoDocumentLoadWorker_LayerDefinition >::~CAtlArray__class_PhotoDocumentLoadWorker_LayerDefinition_class_ATL_CElementTraits_class_PhotoDocumentLoadWorker_LayerDefinition(void) __ptr64 */

void __thiscall
ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__dtor_CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
          (CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
           *self)

{
  if (*(LayerDefinition **)self->pad_0x0 != (LayerDefinition *)0x0) {
    ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__CallDestructors(*(LayerDefinition **)self->pad_0x0,self->field_0x8);
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__SetCount
// Address: 18003521c   Size: 170 bytes
// Mangled: ?SetCount@?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlArray<class PhotoDocumentLoadWorker__LayerDefinition,class
   ATL__CElementTraits__class_PhotoDocumentLoadWorker_LayerDefinition >::SetCount(unsigned
   __int64,int) __ptr64 */

bool __thiscall
ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__SetCount(CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
           *self,__uint64 param_1,int param_2)

{
  bool bVar1;
  ulonglong uVar2;
  
  if (param_1 == 0) {
    if (*(longlong *)self->pad_0x0 != 0) {
      ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__CallDestructors(*(LayerDefinition **)self->pad_0x0,self->field_0x8);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(undefined8 *)self->pad_0x0 = 0;
    }
    self->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)self->field_0x10 < param_1) {
      bVar1 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GrowBuffer(self,param_1);
      if (!bVar1) {
        return bVar1;
      }
      uVar2 = self->field_0x8;
    }
    else {
      uVar2 = self->field_0x8;
      if (param_1 <= uVar2) {
        if (param_1 < uVar2) {
          ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__CallDestructors((LayerDefinition *)(param_1 * 0x90 + *(longlong *)self->pad_0x0),
                          uVar2 - param_1);
        }
        goto LAB_1800352b0;
      }
    }
    ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__CallConstructors((LayerDefinition *)(uVar2 * 0x90 + *(longlong *)self->pad_0x0),param_1 - uVar2)
    ;
  }
LAB_1800352b0:
  self->field_0x8 = param_1;
  return true;
}

// ==========================================================================
// ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__CallConstructors
// Address: 1800617cc   Size: 69 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@CAXPEAVLayerDefinition@PhotoDocumentLoadWorker@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class PhotoDocumentLoadWorker__LayerDefinition,class
   ATL__CElementTraits__class_PhotoDocumentLoadWorker_LayerDefinition >::CallConstructors(class
   PhotoDocumentLoadWorker__LayerDefinition * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__CallConstructors(LayerDefinition *param_1,__uint64 param_2)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    PhotoDocumentLoadWorker__LayerDefinition__LayerDefinition(param_1);
    param_1 = param_1 + 1;
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__CallDestructors
// Address: 180061818   Size: 53 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@CAXPEAVLayerDefinition@PhotoDocumentLoadWorker@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class PhotoDocumentLoadWorker__LayerDefinition,class
   ATL__CElementTraits__class_PhotoDocumentLoadWorker_LayerDefinition >::CallDestructors(class
   PhotoDocumentLoadWorker__LayerDefinition * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__CallDestructors(LayerDefinition *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)param_1);
      param_1 = param_1 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

