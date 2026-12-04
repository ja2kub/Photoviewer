// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>::SetCount
// Address: 1004cfee   Size: 122 bytes
// Mangled: ?SetCount@?$CAtlArray@VFrameData@PhotoDocumentSaveWorker@@V?$CElementTraits@VFrameData@PhotoDocumentSaveWorker@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlArray<class PhotoDocumentSaveWorker::FrameData,class
   ATL::CElementTraits<class PhotoDocumentSaveWorker::FrameData> >::SetCount(unsigned int,int) */

bool __thiscall
ATL::
CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
::SetCount(CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
           *this,uint param_1,int param_2)

{
  bool bVar1;
  uint unaff_ESI;
  FrameData *unaff_EDI;
  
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
      goto LAB_1004d05d;
    }
    CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_1004d05d:
  *(uint *)(this->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>::GetAt
// Address: 1004d06e   Size: 33 bytes
// Mangled: ?GetAt@?$CAtlArray@VFrameData@PhotoDocumentSaveWorker@@V?$CElementTraits@VFrameData@PhotoDocumentSaveWorker@@@ATL@@@ATL@@QAEAAVFrameData@PhotoDocumentSaveWorker@@I@Z
// ==========================================================================
/* public: class PhotoDocumentSaveWorker::FrameData & __thiscall ATL::CAtlArray<class
   PhotoDocumentSaveWorker::FrameData,class ATL::CElementTraits<class
   PhotoDocumentSaveWorker::FrameData> >::GetAt(unsigned int) */

FrameData * __thiscall
ATL::
CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
::GetAt(CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
        *this,uint param_1)

{
  uint extraout_EAX;
  CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
  *extraout_ECX;
  
  if (*(uint *)(this->pad_0x0 + 4) <= param_1) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    this = extraout_ECX;
  }
  return (FrameData *)(param_1 * 0x14 + *(int *)this->pad_0x0);
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>::~CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
// Address: 1004d095   Size: 30 bytes
// Mangled: ??1?$CAtlArray@VFrameData@PhotoDocumentSaveWorker@@V?$CElementTraits@VFrameData@PhotoDocumentSaveWorker@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<class PhotoDocumentSaveWorker::FrameData,class
   ATL::CElementTraits<class PhotoDocumentSaveWorker::FrameData> >::~CAtlArray<class
   PhotoDocumentSaveWorker::FrameData,class ATL::CElementTraits<class
   PhotoDocumentSaveWorker::FrameData> >(void) */

void __thiscall
ATL::
CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
::
~CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
          (CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
           *this)

{
  FrameData *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)this->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>::GrowBuffer
// Address: 1004d0b9   Size: 137 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VFrameData@PhotoDocumentSaveWorker@@V?$CElementTraits@VFrameData@PhotoDocumentSaveWorker@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL::CAtlArray<class PhotoDocumentSaveWorker::FrameData,class
   ATL::CElementTraits<class PhotoDocumentSaveWorker::FrameData> >::GrowBuffer(unsigned int) */

bool __thiscall
ATL::
CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
::GrowBuffer(CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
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

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>::CallConstructors
// Address: 1004d148   Size: 32 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VFrameData@PhotoDocumentSaveWorker@@V?$CElementTraits@VFrameData@PhotoDocumentSaveWorker@@@ATL@@@ATL@@CGXPAVFrameData@PhotoDocumentSaveWorker@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class PhotoDocumentSaveWorker::FrameData,class
   ATL::CElementTraits<class PhotoDocumentSaveWorker::FrameData> >::CallConstructors(class
   PhotoDocumentSaveWorker::FrameData *,unsigned int) */

void ATL::
     CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
     ::CallConstructors(FrameData *param_1,uint param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  int in_EDX;
  
  if (in_EDX != 0) {
    puVar1 = (undefined4 *)(in_ECX + 8);
    do {
      puVar1[-2] = 0;
      puVar1[-1] = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 2) = 0;
      in_EDX = in_EDX + -1;
      puVar1 = puVar1 + 5;
    } while (in_EDX != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>::CallDestructors
// Address: 1004d16e   Size: 30 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VFrameData@PhotoDocumentSaveWorker@@V?$CElementTraits@VFrameData@PhotoDocumentSaveWorker@@@ATL@@@ATL@@CGXPAVFrameData@PhotoDocumentSaveWorker@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class PhotoDocumentSaveWorker::FrameData,class
   ATL::CElementTraits<class PhotoDocumentSaveWorker::FrameData> >::CallDestructors(class
   PhotoDocumentSaveWorker::FrameData *,unsigned int) */

void ATL::
     CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>
     ::CallDestructors(FrameData *param_1,uint param_2)

{
  CComPtrBase<IEngine> *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    CComPtrBase<IEngine>::~CComPtrBase<IEngine>(in_ECX);
    in_ECX = in_ECX + 0x14;
  }
  return;
}

