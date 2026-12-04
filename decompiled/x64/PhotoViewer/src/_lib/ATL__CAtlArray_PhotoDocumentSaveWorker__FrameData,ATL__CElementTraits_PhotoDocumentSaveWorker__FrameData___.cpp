// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>::GrowBuffer
// Address: 180034f7c   Size: 214 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VFrameData@PhotoDocumentSaveWorker@@V?$CElementTraits@VFrameData@PhotoDocumentSaveWorker@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<class PhotoDocumentSaveWorker::FrameData,class
   ATL::CElementTraits<class PhotoDocumentSaveWorker::FrameData> >::GrowBuffer(unsigned __int64)
   __ptr64 */

bool __thiscall
ATL::
CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
::GrowBuffer(CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
             *this,__uint64 param_1)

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
      lVar3 = _o_calloc(param_1,0x18);
      *(longlong *)this->pad_0x0 = lVar3;
      if (lVar3 != 0) {
LAB_18003503c:
        this->field_0x10 = param_1;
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
        _Var6 = this->field_0x8 * 0x18;
        Checked::memmove_s(pvVar4,_Var6,*(void **)this->pad_0x0,_Var6);
        _o_free(*(undefined8 *)this->pad_0x0);
        *(void **)this->pad_0x0 = pvVar4;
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
// ATL::CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>::~CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
// Address: 180060640   Size: 47 bytes
// Mangled: ??1?$CAtlArray@VFrameData@PhotoDocumentSaveWorker@@V?$CElementTraits@VFrameData@PhotoDocumentSaveWorker@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<class PhotoDocumentSaveWorker::FrameData,class
   ATL::CElementTraits<class PhotoDocumentSaveWorker::FrameData> >::~CAtlArray<class
   PhotoDocumentSaveWorker::FrameData,class ATL::CElementTraits<class
   PhotoDocumentSaveWorker::FrameData> >(void) __ptr64 */

void __thiscall
ATL::
CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
::
~CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
          (CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
           *this)

{
  if (*(FrameData **)this->pad_0x0 != (FrameData *)0x0) {
    CallDestructors(*(FrameData **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>::CallConstructors
// Address: 1800607b4   Size: 62 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VFrameData@PhotoDocumentSaveWorker@@V?$CElementTraits@VFrameData@PhotoDocumentSaveWorker@@@ATL@@@ATL@@CAXPEAVFrameData@PhotoDocumentSaveWorker@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class PhotoDocumentSaveWorker::FrameData,class
   ATL::CElementTraits<class PhotoDocumentSaveWorker::FrameData> >::CallConstructors(class
   PhotoDocumentSaveWorker::FrameData * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
::CallConstructors(FrameData *param_1,__uint64 param_2)

{
  FrameData *pFVar1;
  
  if (param_2 != 0) {
    pFVar1 = param_1 + 0xc;
    do {
      *(undefined8 *)(pFVar1 + -0xc) = 0;
      *(undefined8 *)(pFVar1 + -4) = 0;
      *(undefined4 *)(pFVar1 + 4) = 0;
      pFVar1[8] = (FrameData)0x0;
      pFVar1 = pFVar1 + 0x18;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>::CallDestructors
// Address: 1800607fc   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VFrameData@PhotoDocumentSaveWorker@@V?$CElementTraits@VFrameData@PhotoDocumentSaveWorker@@@ATL@@@ATL@@CAXPEAVFrameData@PhotoDocumentSaveWorker@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class PhotoDocumentSaveWorker::FrameData,class
   ATL::CElementTraits<class PhotoDocumentSaveWorker::FrameData> >::CallDestructors(class
   PhotoDocumentSaveWorker::FrameData * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
::CallDestructors(FrameData *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)param_1);
      param_1 = param_1 + 0x18;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>::SetCount
// Address: 180061464   Size: 179 bytes
// Mangled: ?SetCount@?$CAtlArray@VFrameData@PhotoDocumentSaveWorker@@V?$CElementTraits@VFrameData@PhotoDocumentSaveWorker@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<class PhotoDocumentSaveWorker::FrameData,class
   ATL::CElementTraits<class PhotoDocumentSaveWorker::FrameData> >::SetCount(unsigned __int64,int)
   __ptr64 */

bool __thiscall
ATL::
CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
::SetCount(CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
           *this,__uint64 param_1,int param_2)

{
  ulonglong uVar1;
  bool bVar2;
  
  if (param_1 == 0) {
    if (*(longlong *)this->pad_0x0 != 0) {
      CallDestructors(*(FrameData **)this->pad_0x0,this->field_0x8);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(undefined8 *)this->pad_0x0 = 0;
    }
    this->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)this->field_0x10 < param_1) {
      bVar2 = GrowBuffer(this,param_1);
      if (!bVar2) {
        return bVar2;
      }
      uVar1 = this->field_0x8;
    }
    else {
      uVar1 = this->field_0x8;
      if (param_1 <= uVar1) {
        if (param_1 < uVar1) {
          CallDestructors((FrameData *)(*(longlong *)this->pad_0x0 + param_1 * 0x18),uVar1 - param_1
                         );
        }
        goto LAB_180061501;
      }
    }
    CallConstructors((FrameData *)(*(longlong *)this->pad_0x0 + uVar1 * 0x18),param_1 - uVar1);
  }
LAB_180061501:
  this->field_0x8 = param_1;
  return true;
}

