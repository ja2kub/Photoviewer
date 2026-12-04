// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<PhotoDocumentFrame,ATL__CElementTraits<PhotoDocumentFrame>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
// Address: 18000df58   Size: 44 bytes
// Mangled: ?GetAt@?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@QEAAAEAVPhotoDocumentFrame@@_K@Z
// ==========================================================================
/* public: class PhotoDocumentFrame & __ptr64 __cdecl ATL__CAtlArray<class PhotoDocumentFrame,class
   ATL__CElementTraits__class_PhotoDocumentFrame >::GetAt(unsigned __int64) __ptr64 */

PhotoDocumentFrame * __thiscall
ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt
          (CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *self,
          __uint64 param_1)

{
  code *pcVar1;
  PhotoDocumentFrame *pPVar2;
  
  if (param_1 < (ulonglong)self->field_0x8) {
    return (PhotoDocumentFrame *)(param_1 * 0x50 + *(longlong *)self->pad_0x0);
  }
  ATL__BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pPVar2 = (PhotoDocumentFrame *)(((code *)pcVar1))();
  return pPVar2;
}

// ==========================================================================
// ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__SetCount
// Address: 180033a7c   Size: 170 bytes
// Mangled: ?SetCount@?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlArray<class PhotoDocumentFrame,class ATL__CElementTraits<class
   PhotoDocumentFrame> >::SetCount(unsigned __int64,int) __ptr64 */

bool __thiscall
ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__SetCount
          (CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *self,
          __uint64 param_1,int param_2)

{
  bool bVar1;
  ulonglong uVar2;
  
  if (param_1 == 0) {
    if (*(longlong *)self->pad_0x0 != 0) {
      ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__CallDestructors(*(PhotoDocumentFrame **)self->pad_0x0,self->field_0x8);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(undefined8 *)self->pad_0x0 = 0;
    }
    self->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)self->field_0x10 < param_1) {
      bVar1 = ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GrowBuffer(self,param_1);
      if (!bVar1) {
        return bVar1;
      }
      uVar2 = self->field_0x8;
    }
    else {
      uVar2 = self->field_0x8;
      if (param_1 <= uVar2) {
        if (param_1 < uVar2) {
          ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__CallDestructors((PhotoDocumentFrame *)(param_1 * 0x50 + *(longlong *)self->pad_0x0),
                          uVar2 - param_1);
        }
        goto LAB_180033b10;
      }
    }
    ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__CallConstructors((PhotoDocumentFrame *)(uVar2 * 0x50 + *(longlong *)self->pad_0x0),
                     param_1 - uVar2);
  }
LAB_180033b10:
  self->field_0x8 = param_1;
  return true;
}

// ==========================================================================
// ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GrowBuffer
// Address: 180033b30   Size: 214 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL__CAtlArray<class PhotoDocumentFrame,class ATL__CElementTraits<class
   PhotoDocumentFrame> >::GrowBuffer(unsigned __int64) __ptr64 */

bool __thiscall
ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GrowBuffer
          (CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *self,
          __uint64 param_1)

{
  ulonglong uVar1;
  bool bVar2;
  longlong lVar3;
  void *pvVar4;
  ulonglong uVar5;
  __uint64 _Var6;
  
  uVar1 = self->field_0x10;
  if (uVar1 < param_1) {
    uVar5 = (ulonglong)*(int *)&self->field_0x18;
    if (*(longlong *)self->pad_0x0 == 0) {
      if (param_1 < uVar5) {
        param_1 = uVar5;
      }
      lVar3 = _o_calloc(param_1,0x50);
      *(longlong *)self->pad_0x0 = lVar3;
      if (lVar3 != 0) {
LAB_180033bf0:
        self->field_0x10 = param_1;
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
        _Var6 = self->field_0x8 * 0x50;
        Checked__memmove_s(pvVar4,_Var6,*(void **)self->pad_0x0,_Var6);
        _o_free(*(undefined8 *)self->pad_0x0);
        *(void **)self->pad_0x0 = pvVar4;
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
// ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__~CAtlArray<PhotoDocumentFrame,ATL__CElementTraits<PhotoDocumentFrame>_>
// Address: 18005d310   Size: 47 bytes
// Mangled: ??1?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<class PhotoDocumentFrame,class ATL__CElementTraits<class
   PhotoDocumentFrame> >::~CAtlArray__class_PhotoDocumentFrame_class_ATL_CElementTraits_class_PhotoDocumentFrame(void) __ptr64 */

void __thiscall
ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__dtor_CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame
          (CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *self)

{
  if (*(PhotoDocumentFrame **)self->pad_0x0 != (PhotoDocumentFrame *)0x0) {
    ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__CallDestructors(*(PhotoDocumentFrame **)self->pad_0x0,self->field_0x8);
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__CallConstructors
// Address: 18005d708   Size: 94 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@CAXPEAVPhotoDocumentFrame@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class PhotoDocumentFrame,class
   ATL__CElementTraits__class_PhotoDocumentFrame >::CallConstructors(class PhotoDocumentFrame *
   __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__CallConstructors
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
// ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__CallDestructors
// Address: 18005d770   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@CAXPEAVPhotoDocumentFrame@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class PhotoDocumentFrame,class
   ATL__CElementTraits__class_PhotoDocumentFrame >::CallDestructors(class PhotoDocumentFrame *
   __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__CallDestructors
          (PhotoDocumentFrame *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      PhotoDocumentFrame__dtor_PhotoDocumentFrame(param_1);
      param_1 = param_1 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__SetAt
// Address: 18005f944   Size: 169 bytes
// Mangled: ?SetAt@?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@QEAAX_KAEBVPhotoDocumentFrame@@@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlArray<class PhotoDocumentFrame,class ATL__CElementTraits<class
   PhotoDocumentFrame> >::SetAt(unsigned __int64,class PhotoDocumentFrame const & __ptr64) __ptr64
    */

void __thiscall
ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__SetAt
          (CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *self,
          __uint64 param_1,PhotoDocumentFrame *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if ((ulonglong)self->field_0x8 <= param_1) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    (((code *)pcVar1))();
    return;
  }
  uVar2 = param_2->field_0x8;
  puVar3 = (undefined8 *)(param_1 * 0x50 + *(longlong *)self->pad_0x0);
  *puVar3 = *(undefined8 *)param_2->pad_0x0;
  puVar3[1] = uVar2;
  if ((IUnknown *)puVar3[2] != (IUnknown *)param_2->field_0x10) {
    AtlComPtrAssign((IUnknown **)(puVar3 + 2),(IUnknown *)param_2->field_0x10);
  }
  CComPtr__INode__operator_assign
            ((CComPtr__INode *)(puVar3 + 3),(CComPtr__struct_INode *)&param_2->field_0x18);
  CComPtr__INode__operator_assign
            ((CComPtr__INode *)(puVar3 + 4),(CComPtr__struct_INode *)&param_2->field_0x20);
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

