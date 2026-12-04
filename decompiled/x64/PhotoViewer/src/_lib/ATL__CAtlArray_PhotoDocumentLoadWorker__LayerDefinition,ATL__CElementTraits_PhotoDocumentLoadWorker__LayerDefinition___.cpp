// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>::GrowBuffer
// Address: 180024e60   Size: 306 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<class PhotoDocumentLoadWorker::LayerDefinition,class
   ATL::CElementTraits<class PhotoDocumentLoadWorker::LayerDefinition> >::GrowBuffer(unsigned
   __int64) __ptr64 */

bool __thiscall
ATL::
CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
::GrowBuffer(CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
             *this,__uint64 param_1)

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
  
  uVar1 = this->field_0x10;
  if (uVar1 < param_1) {
    uVar7 = (ulonglong)*(int *)&this->field_0x18;
    if (*(longlong *)this->pad_0x0 == 0) {
      if (param_1 < uVar7) {
        param_1 = uVar7;
      }
      lVar6 = _o_calloc(param_1,0x90);
      *(longlong *)this->pad_0x0 = lVar6;
      if (lVar6 != 0) {
LAB_180024f7c:
        this->field_0x10 = param_1;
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
        _DstSize = this->field_0x8 * 0x90;
        eVar5 = memmove_s(_Dst,_DstSize,*(void **)this->pad_0x0,_DstSize);
        if ((eVar5 != 0) && (eVar5 != 0x50)) {
          if (eVar5 == 0xc) {
            ATL::BaseAtlThrow(-0x7ff8fff2);
            pcVar2 = (code *)swi(3);
            uVar4 = (*pcVar2)();
            return (bool)uVar4;
          }
          if ((eVar5 == 0x16) || (eVar5 == 0x22)) {
            ATL::BaseAtlThrow(-0x7ff8ffa9);
            pcVar2 = (code *)swi(3);
            uVar4 = (*pcVar2)();
            return (bool)uVar4;
          }
          ATL::BaseAtlThrow(-0x7fffbffb);
          pcVar2 = (code *)swi(3);
          uVar4 = (*pcVar2)();
          return (bool)uVar4;
        }
        _o_free(*(undefined8 *)this->pad_0x0);
        *(void **)this->pad_0x0 = _Dst;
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
// ATL::CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>::GetAt
// Address: 18002ca30   Size: 44 bytes
// Mangled: ?GetAt@?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@QEAAAEAVLayerDefinition@PhotoDocumentLoadWorker@@_K@Z
// ==========================================================================
/* public: class PhotoDocumentLoadWorker::LayerDefinition & __ptr64 __cdecl ATL::CAtlArray<class
   PhotoDocumentLoadWorker::LayerDefinition,class ATL::CElementTraits<class
   PhotoDocumentLoadWorker::LayerDefinition> >::GetAt(unsigned __int64) __ptr64 */

LayerDefinition * __thiscall
ATL::
CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
::GetAt(CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
        *this,__uint64 param_1)

{
  code *pcVar1;
  LayerDefinition *pLVar2;
  
  if (param_1 < (ulonglong)this->field_0x8) {
    return (LayerDefinition *)(param_1 * 0x90 + *(longlong *)this->pad_0x0);
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pLVar2 = (LayerDefinition *)(*pcVar1)();
  return pLVar2;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>::~CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
// Address: 180034b9c   Size: 47 bytes
// Mangled: ??1?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<class PhotoDocumentLoadWorker::LayerDefinition,class
   ATL::CElementTraits<class PhotoDocumentLoadWorker::LayerDefinition> >::~CAtlArray<class
   PhotoDocumentLoadWorker::LayerDefinition,class ATL::CElementTraits<class
   PhotoDocumentLoadWorker::LayerDefinition> >(void) __ptr64 */

void __thiscall
ATL::
CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
::
~CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
          (CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
           *this)

{
  if (*(LayerDefinition **)this->pad_0x0 != (LayerDefinition *)0x0) {
    CallDestructors(*(LayerDefinition **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>::SetCount
// Address: 18003521c   Size: 170 bytes
// Mangled: ?SetCount@?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<class PhotoDocumentLoadWorker::LayerDefinition,class
   ATL::CElementTraits<class PhotoDocumentLoadWorker::LayerDefinition> >::SetCount(unsigned
   __int64,int) __ptr64 */

bool __thiscall
ATL::
CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
::SetCount(CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
           *this,__uint64 param_1,int param_2)

{
  bool bVar1;
  ulonglong uVar2;
  
  if (param_1 == 0) {
    if (*(longlong *)this->pad_0x0 != 0) {
      CallDestructors(*(LayerDefinition **)this->pad_0x0,this->field_0x8);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(undefined8 *)this->pad_0x0 = 0;
    }
    this->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)this->field_0x10 < param_1) {
      bVar1 = GrowBuffer(this,param_1);
      if (!bVar1) {
        return bVar1;
      }
      uVar2 = this->field_0x8;
    }
    else {
      uVar2 = this->field_0x8;
      if (param_1 <= uVar2) {
        if (param_1 < uVar2) {
          CallDestructors((LayerDefinition *)(param_1 * 0x90 + *(longlong *)this->pad_0x0),
                          uVar2 - param_1);
        }
        goto LAB_1800352b0;
      }
    }
    CallConstructors((LayerDefinition *)(uVar2 * 0x90 + *(longlong *)this->pad_0x0),param_1 - uVar2)
    ;
  }
LAB_1800352b0:
  this->field_0x8 = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>::CallConstructors
// Address: 1800617cc   Size: 69 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@CAXPEAVLayerDefinition@PhotoDocumentLoadWorker@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class PhotoDocumentLoadWorker::LayerDefinition,class
   ATL::CElementTraits<class PhotoDocumentLoadWorker::LayerDefinition> >::CallConstructors(class
   PhotoDocumentLoadWorker::LayerDefinition * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
::CallConstructors(LayerDefinition *param_1,__uint64 param_2)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    PhotoDocumentLoadWorker::LayerDefinition::LayerDefinition(param_1);
    param_1 = param_1 + 1;
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>::CallDestructors
// Address: 180061818   Size: 53 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VLayerDefinition@PhotoDocumentLoadWorker@@V?$CElementTraits@VLayerDefinition@PhotoDocumentLoadWorker@@@ATL@@@ATL@@CAXPEAVLayerDefinition@PhotoDocumentLoadWorker@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class PhotoDocumentLoadWorker::LayerDefinition,class
   ATL::CElementTraits<class PhotoDocumentLoadWorker::LayerDefinition> >::CallDestructors(class
   PhotoDocumentLoadWorker::LayerDefinition * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
::CallDestructors(LayerDefinition *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)param_1);
      param_1 = param_1 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

