// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
// Address: 18000df58   Size: 44 bytes
// Mangled: ?GetAt@?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@QEAAAEAVPhotoDocumentFrame@@_K@Z
// ==========================================================================
/* public: class PhotoDocumentFrame & __ptr64 __cdecl ATL::CAtlArray<class PhotoDocumentFrame,class
   ATL::CElementTraits<class PhotoDocumentFrame> >::GetAt(unsigned __int64) __ptr64 */

PhotoDocumentFrame * __thiscall
ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
          (CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *this,
          __uint64 param_1)

{
  code *pcVar1;
  PhotoDocumentFrame *pPVar2;
  
  if (param_1 < (ulonglong)this->field_0x8) {
    return (PhotoDocumentFrame *)(param_1 * 0x50 + *(longlong *)this->pad_0x0);
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pPVar2 = (PhotoDocumentFrame *)(*pcVar1)();
  return pPVar2;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::SetCount
// Address: 180033a7c   Size: 170 bytes
// Mangled: ?SetCount@?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<class PhotoDocumentFrame,class ATL::CElementTraits<class
   PhotoDocumentFrame> >::SetCount(unsigned __int64,int) __ptr64 */

bool __thiscall
ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::SetCount
          (CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *this,
          __uint64 param_1,int param_2)

{
  bool bVar1;
  ulonglong uVar2;
  
  if (param_1 == 0) {
    if (*(longlong *)this->pad_0x0 != 0) {
      CallDestructors(*(PhotoDocumentFrame **)this->pad_0x0,this->field_0x8);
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
          CallDestructors((PhotoDocumentFrame *)(param_1 * 0x50 + *(longlong *)this->pad_0x0),
                          uVar2 - param_1);
        }
        goto LAB_180033b10;
      }
    }
    CallConstructors((PhotoDocumentFrame *)(uVar2 * 0x50 + *(longlong *)this->pad_0x0),
                     param_1 - uVar2);
  }
LAB_180033b10:
  this->field_0x8 = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GrowBuffer
// Address: 180033b30   Size: 214 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<class PhotoDocumentFrame,class ATL::CElementTraits<class
   PhotoDocumentFrame> >::GrowBuffer(unsigned __int64) __ptr64 */

bool __thiscall
ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GrowBuffer
          (CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *this,
          __uint64 param_1)

{
  ulonglong uVar1;
  bool bVar2;
  longlong lVar3;
  void *pvVar4;
  ulonglong uVar5;
  __uint64 _Var6;
  
  uVar1 = this->field_0x10;
  if (uVar1 < param_1) {
    uVar5 = (ulonglong)*(int *)&this->field_0x18;
    if (*(longlong *)this->pad_0x0 == 0) {
      if (param_1 < uVar5) {
        param_1 = uVar5;
      }
      lVar3 = _o_calloc(param_1,0x50);
      *(longlong *)this->pad_0x0 = lVar3;
      if (lVar3 != 0) {
LAB_180033bf0:
        this->field_0x10 = param_1;
        goto LAB_180033bf4;
      }
    }
    else {
      if (uVar5 == 0) {
        uVar5 = uVar1 >> 1;
        if (uVar1 >> 1 < param_1 - uVar1) {
          uVar5 = param_1 - uVar1;
        }
      }
      if (param_1 < uVar1 + uVar5) {
        param_1 = uVar1 + uVar5;
      }
      pvVar4 = (void *)_o_calloc(param_1,0x50);
      if (pvVar4 != (void *)0x0) {
        _Var6 = this->field_0x8 * 0x50;
        Checked::memmove_s(pvVar4,_Var6,*(void **)this->pad_0x0,_Var6);
        _o_free(*(undefined8 *)this->pad_0x0);
        *(void **)this->pad_0x0 = pvVar4;
        goto LAB_180033bf0;
      }
    }
    bVar2 = false;
  }
  else {
LAB_180033bf4:
    bVar2 = true;
  }
  return bVar2;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::~CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
// Address: 18005d310   Size: 47 bytes
// Mangled: ??1?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<class PhotoDocumentFrame,class ATL::CElementTraits<class
   PhotoDocumentFrame> >::~CAtlArray<class PhotoDocumentFrame,class ATL::CElementTraits<class
   PhotoDocumentFrame> >(void) __ptr64 */

void __thiscall
ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::
~CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
          (CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *this)

{
  if (*(PhotoDocumentFrame **)this->pad_0x0 != (PhotoDocumentFrame *)0x0) {
    CallDestructors(*(PhotoDocumentFrame **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::CallConstructors
// Address: 18005d708   Size: 94 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@CAXPEAVPhotoDocumentFrame@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class PhotoDocumentFrame,class
   ATL::CElementTraits<class PhotoDocumentFrame> >::CallConstructors(class PhotoDocumentFrame *
   __ptr64,unsigned __int64) */

void __cdecl
ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::CallConstructors
          (PhotoDocumentFrame *param_1,__uint64 param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = &param_1->field_0x18;
    do {
      puVar1[-3] = 0x4bfe4e036fddc324;
      puVar1[-2] = 0xc98d76773d85b1;
      puVar1[-1] = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined2 *)(puVar1 + 2) = 0;
      *(undefined1 *)((longlong)puVar1 + 0x12) = 1;
      *(undefined8 *)((longlong)puVar1 + 0x14) = 0;
      *(undefined8 *)((longlong)puVar1 + 0x1c) = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1 = puVar1 + 10;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::CallDestructors
// Address: 18005d770   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@CAXPEAVPhotoDocumentFrame@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class PhotoDocumentFrame,class
   ATL::CElementTraits<class PhotoDocumentFrame> >::CallDestructors(class PhotoDocumentFrame *
   __ptr64,unsigned __int64) */

void __cdecl
ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::CallDestructors
          (PhotoDocumentFrame *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      PhotoDocumentFrame::~PhotoDocumentFrame(param_1);
      param_1 = param_1 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::SetAt
// Address: 18005f944   Size: 169 bytes
// Mangled: ?SetAt@?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@QEAAX_KAEBVPhotoDocumentFrame@@@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlArray<class PhotoDocumentFrame,class ATL::CElementTraits<class
   PhotoDocumentFrame> >::SetAt(unsigned __int64,class PhotoDocumentFrame const & __ptr64) __ptr64
    */

void __thiscall
ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::SetAt
          (CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *this,
          __uint64 param_1,PhotoDocumentFrame *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if ((ulonglong)this->field_0x8 <= param_1) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar2 = param_2->field_0x8;
  puVar3 = (undefined8 *)(param_1 * 0x50 + *(longlong *)this->pad_0x0);
  *puVar3 = *(undefined8 *)param_2->pad_0x0;
  puVar3[1] = uVar2;
  if ((IUnknown *)puVar3[2] != (IUnknown *)param_2->field_0x10) {
    AtlComPtrAssign((IUnknown **)(puVar3 + 2),(IUnknown *)param_2->field_0x10);
  }
  CComPtr<INode>::operator=
            ((CComPtr<INode> *)(puVar3 + 3),(CComPtr<struct_INode> *)&param_2->field_0x18);
  CComPtr<INode>::operator=
            ((CComPtr<INode> *)(puVar3 + 4),(CComPtr<struct_INode> *)&param_2->field_0x20);
  *(undefined1 *)(puVar3 + 5) = *(undefined1 *)&param_2->field_0x28;
  *(undefined1 *)((longlong)puVar3 + 0x29) = *(undefined1 *)((longlong)&param_2->field_0x28 + 1);
  *(undefined1 *)((longlong)puVar3 + 0x2a) = *(undefined1 *)((longlong)&param_2->field_0x28 + 2);
  *(undefined4 *)((longlong)puVar3 + 0x2c) = *(undefined4 *)((longlong)&param_2->field_0x28 + 4);
  *(undefined4 *)(puVar3 + 6) = *(undefined4 *)&param_2->field_0x30;
  *(undefined4 *)((longlong)puVar3 + 0x34) = *(undefined4 *)((longlong)&param_2->field_0x30 + 4);
  *(undefined4 *)(puVar3 + 7) = *(undefined4 *)param_2->pad_0x38;
  puVar3[8] = param_2->field_0x40;
  puVar3[9] = param_2->field_0x48;
  return;
}

