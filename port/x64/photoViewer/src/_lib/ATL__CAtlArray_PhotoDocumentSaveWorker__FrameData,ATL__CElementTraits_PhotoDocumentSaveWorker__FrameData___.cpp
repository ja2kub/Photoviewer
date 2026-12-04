// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<PhotoDocumentSaveWorker__FrameData,ATL__CElementTraits<PhotoDocumentSaveWorker__FrameData>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GrowBuffer
// Address: 180034f7c   Size: 214 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VFrameData@PhotoDocumentSaveWorker@@V?$CElementTraits@VFrameData@PhotoDocumentSaveWorker@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL__CAtlArray<class PhotoDocumentSaveWorker__FrameData,class
   ATL__CElementTraits__class_PhotoDocumentSaveWorker_FrameData >::GrowBuffer(unsigned __int64)
   __ptr64 */

bool __thiscall
ATL__CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GrowBuffer(CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
             *self,__uint64 param_1)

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
      lVar3 = _o_calloc(param_1,0x18);
      *(longlong *)self->pad_0x0 = lVar3;
      if (lVar3 != 0) {
LAB_18003503c:
        self->field_0x10 = param_1;
        goto LAB_180035040;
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
      pvVar4 = (void *)_o_calloc(param_1,0x18);
      if (pvVar4 != (void *)0x0) {
        _Var6 = self->field_0x8 * 0x18;
        Checked__memmove_s(pvVar4,_Var6,*(void **)self->pad_0x0,_Var6);
        _o_free(*(undefined8 *)self->pad_0x0);
        *(void **)self->pad_0x0 = pvVar4;
        goto LAB_18003503c;
      }
    }
    bVar2 = false;
  }
  else {
LAB_180035040:
    bVar2 = true;
  }
  return bVar2;
}

// ==========================================================================
// ATL__CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__~CAtlArray<PhotoDocumentSaveWorker__FrameData,ATL__CElementTraits<PhotoDocumentSaveWorker__FrameData>_>
// Address: 180060640   Size: 47 bytes
// Mangled: ??1?$CAtlArray@VFrameData@PhotoDocumentSaveWorker@@V?$CElementTraits@VFrameData@PhotoDocumentSaveWorker@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<class PhotoDocumentSaveWorker__FrameData,class
   ATL__CElementTraits__class_PhotoDocumentSaveWorker_FrameData >::~CAtlArray__class_PhotoDocumentSaveWorker_FrameData_class_ATL_CElementTraits_class_PhotoDocumentSaveWorker_FrameData(void) __ptr64 */

void __thiscall
ATL__CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__dtor_CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
          (CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
           *self)

{
  if (*(FrameData **)self->pad_0x0 != (FrameData *)0x0) {
    ATL__CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__CallDestructors(*(FrameData **)self->pad_0x0,self->field_0x8);
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__CallConstructors
// Address: 1800607b4   Size: 62 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VFrameData@PhotoDocumentSaveWorker@@V?$CElementTraits@VFrameData@PhotoDocumentSaveWorker@@@ATL@@@ATL@@CAXPEAVFrameData@PhotoDocumentSaveWorker@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class PhotoDocumentSaveWorker__FrameData,class
   ATL__CElementTraits__class_PhotoDocumentSaveWorker_FrameData >::CallConstructors(class
   PhotoDocumentSaveWorker__FrameData * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__CallConstructors(FrameData *param_1,__uint64 param_2)

{
  FrameData *pFVar1;
  
  if (param_2 != 0) {
    pFVar1 = param_1 + 0xc;
    do {
      *(undefined8 *)(pFVar1 + -0xc) = 0;
      *(undefined8 *)(pFVar1 + -4) = 0;
      *(undefined4 *)(pFVar1 + 4) = 0;
      pFVar1[8] = GhidraCast<FrameData>(0x0);
      pFVar1 = pFVar1 + 0x18;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__CallDestructors
// Address: 1800607fc   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VFrameData@PhotoDocumentSaveWorker@@V?$CElementTraits@VFrameData@PhotoDocumentSaveWorker@@@ATL@@@ATL@@CAXPEAVFrameData@PhotoDocumentSaveWorker@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class PhotoDocumentSaveWorker__FrameData,class
   ATL__CElementTraits__class_PhotoDocumentSaveWorker_FrameData >::CallDestructors(class
   PhotoDocumentSaveWorker__FrameData * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__CallDestructors(FrameData *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)param_1);
      param_1 = param_1 + 0x18;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__SetCount
// Address: 180061464   Size: 179 bytes
// Mangled: ?SetCount@?$CAtlArray@VFrameData@PhotoDocumentSaveWorker@@V?$CElementTraits@VFrameData@PhotoDocumentSaveWorker@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlArray<class PhotoDocumentSaveWorker__FrameData,class
   ATL__CElementTraits__class_PhotoDocumentSaveWorker_FrameData >::SetCount(unsigned __int64,int)
   __ptr64 */

bool __thiscall
ATL__CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__SetCount(CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
           *self,__uint64 param_1,int param_2)

{
  ulonglong uVar1;
  bool bVar2;
  
  if (param_1 == 0) {
    if (*(longlong *)self->pad_0x0 != 0) {
      ATL__CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__CallDestructors(*(FrameData **)self->pad_0x0,self->field_0x8);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(undefined8 *)self->pad_0x0 = 0;
    }
    self->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)self->field_0x10 < param_1) {
      bVar2 = ATL__CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GrowBuffer(self,param_1);
      if (!bVar2) {
        return bVar2;
      }
      uVar1 = self->field_0x8;
    }
    else {
      uVar1 = self->field_0x8;
      if (param_1 <= uVar1) {
        if (param_1 < uVar1) {
          ATL__CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__CallDestructors((FrameData *)(*(longlong *)self->pad_0x0 + param_1 * 0x18),uVar1 - param_1
                         );
        }
        goto LAB_180061501;
      }
    }
    ATL__CAtlArray__PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__CallConstructors((FrameData *)(*(longlong *)self->pad_0x0 + uVar1 * 0x18),param_1 - uVar1);
  }
LAB_180061501:
  self->field_0x8 = param_1;
  return true;
}

