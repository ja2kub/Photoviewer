// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::SetCount
// Address: 1004b5b9   Size: 129 bytes
// Mangled: ?SetCount@?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlArray<class PhotoDocumentFrame,class ATL::CElementTraits<class
   PhotoDocumentFrame> >::SetCount(unsigned int,int) */

bool __thiscall
ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::SetCount
          (CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *this,uint param_1
          ,int param_2)

{
  bool bVar1;
  uint unaff_ESI;
  PhotoDocumentFrame *unaff_EDI;
  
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
      goto LAB_1004b62f;
    }
    CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_1004b62f:
  *(uint *)(this->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
// Address: 1004b640   Size: 33 bytes
// Mangled: ?GetAt@?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@QAEAAVPhotoDocumentFrame@@I@Z
// ==========================================================================
/* public: class PhotoDocumentFrame & __thiscall ATL::CAtlArray<class PhotoDocumentFrame,class
   ATL::CElementTraits<class PhotoDocumentFrame> >::GetAt(unsigned int) */

PhotoDocumentFrame * __thiscall
ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GetAt
          (CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *this,uint param_1
          )

{
  uint extraout_EAX;
  CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *extraout_ECX;
  
  if (*(uint *)(this->pad_0x0 + 4) <= param_1) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    this = extraout_ECX;
  }
  return (PhotoDocumentFrame *)(param_1 * 0x40 + *(int *)this->pad_0x0);
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::~CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
// Address: 1004b667   Size: 30 bytes
// Mangled: ??1?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<class PhotoDocumentFrame,class ATL::CElementTraits<class
   PhotoDocumentFrame> >::~CAtlArray<class PhotoDocumentFrame,class ATL::CElementTraits<class
   PhotoDocumentFrame> >(void) */

void __thiscall
ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::
~CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>
          (CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *this)

{
  PhotoDocumentFrame *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)this->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GrowBuffer
// Address: 1004baf2   Size: 139 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL::CAtlArray<class PhotoDocumentFrame,class ATL::CElementTraits<class
   PhotoDocumentFrame> >::GrowBuffer(unsigned int) */

bool __thiscall
ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::GrowBuffer
          (CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *this,uint param_1
          )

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
      iVar2 = o_calloc(param_1,0x40);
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
      iVar2 = o_calloc(param_1,0x40);
      if (iVar2 == 0) {
        return false;
      }
      Checked::memmove_s(*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) << 6,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(int *)this->pad_0x0 = iVar2;
    }
    *(uint *)&this->field_0x8 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::CallConstructors
// Address: 1004bb83   Size: 18 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@CGXPAVPhotoDocumentFrame@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class PhotoDocumentFrame,class
   ATL::CElementTraits<class PhotoDocumentFrame> >::CallConstructors(class PhotoDocumentFrame
   *,unsigned int) */

void ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::CallConstructors
               (PhotoDocumentFrame *param_1,uint param_2)

{
  PhotoDocumentFrame *in_ECX;
  int extraout_ECX;
  int in_EDX;
  int extraout_EDX;
  
  if (in_EDX != 0) {
    do {
      PhotoDocumentFrame::PhotoDocumentFrame(in_ECX);
      in_ECX = (PhotoDocumentFrame *)(extraout_ECX + 0x40);
    } while (extraout_EDX != 1);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::CallDestructors
// Address: 1004bb9b   Size: 30 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@CGXPAVPhotoDocumentFrame@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class PhotoDocumentFrame,class
   ATL::CElementTraits<class PhotoDocumentFrame> >::CallDestructors(class PhotoDocumentFrame
   *,unsigned int) */

void ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::CallDestructors
               (PhotoDocumentFrame *param_1,uint param_2)

{
  PhotoDocumentFrame *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    PhotoDocumentFrame::~PhotoDocumentFrame(in_ECX);
    in_ECX = in_ECX + 1;
  }
  return;
}

