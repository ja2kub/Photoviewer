// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame::SetCount
// Address: 1004b5b9   Size: 129 bytes
// Mangled: ?SetCount@?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlArray<class PhotoDocumentFrame,class ATL__CElementTraits<class
   GhidraMethod_SetCount(unsigned int,int) */

bool __thiscall
ATL__CAtlArray_PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__SetCount(CAtlArray_PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *self,uint param_1
          ,int param_2)

{
  bool bVar1;
  uint unaff_ESI;
  PhotoDocumentFrame *unaff_EDI;
  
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
      goto LAB_1004b62f;
    }
    CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_1004b62f:
  *(uint *)(self->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL__CAtlArray_PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame::GetAt
// Address: 1004b640   Size: 33 bytes
// Mangled: ?GetAt@?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@QAEAAVPhotoDocumentFrame@@I@Z
// ==========================================================================
/* public: class PhotoDocumentFrame & __thiscall ATL__CAtlArray<class PhotoDocumentFrame,class
   GhidraMethod_GetAt(unsigned int) */

PhotoDocumentFrame * __thiscall
ATL__CAtlArray_PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GetAt(CAtlArray_PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *self,uint param_1
          )

{
  uint extraout_EAX;
  CAtlArray_PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *extraout_ECX;
  
  if (*(uint *)(self->pad_0x0 + 4) <= param_1) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    self = extraout_ECX;
  }
  return (PhotoDocumentFrame *)(param_1 * 0x40 + *(int *)self->pad_0x0);
}

// ==========================================================================
// (void (*)(void))0
// Address: 1004b667   Size: 30 bytes
// Mangled: ??1?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<class PhotoDocumentFrame,class ATL__CElementTraits<class
   PhotoDocumentFrame> >::dtor_CAtlArray<class PhotoDocumentFrame,class ATL__CElementTraits<class
   PhotoDocumentFrame> >(void) */

void __thiscall
ATL__CAtlArray_PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__dtor_CAtlArray_PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame(CAtlArray_PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *self)

{
  PhotoDocumentFrame *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)self->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray_PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame::GrowBuffer
// Address: 1004baf2   Size: 139 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL__CAtlArray<class PhotoDocumentFrame,class ATL__CElementTraits<class
   GhidraMethod_GrowBuffer(unsigned int) */

bool __thiscall
ATL__CAtlArray_PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__GrowBuffer(CAtlArray_PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *self,uint param_1
          )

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
      iVar2 = o_calloc(param_1,0x40);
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
      iVar2 = o_calloc(param_1,0x40);
      if (iVar2 == 0) {
        return false;
      }
      Checked__memmove_s(*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) << 6,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(int *)self->pad_0x0 = iVar2;
    }
    *(uint *)&self->field_0x8 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL__CAtlArray_PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame::CallConstructors
// Address: 1004bb83   Size: 18 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@CGXPAVPhotoDocumentFrame@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class PhotoDocumentFrame,class
   GhidraMethod_CallConstructors(class PhotoDocumentFrame
   *,unsigned int) */

void ATL__CAtlArray_PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__CallConstructors(PhotoDocumentFrame *param_1,uint param_2)

{
  PhotoDocumentFrame *in_ECX;
  int extraout_ECX;
  int in_EDX;
  int extraout_EDX;
  
  if (in_EDX != 0) {
    do {
      PhotoDocumentFrame_PhotoDocumentFrame(in_ECX);
      in_ECX = (PhotoDocumentFrame *)(extraout_ECX + 0x40);
    } while (extraout_EDX != 1);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray_PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame::CallDestructors
// Address: 1004bb9b   Size: 30 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VPhotoDocumentFrame@@V?$CElementTraits@VPhotoDocumentFrame@@@ATL@@@ATL@@CGXPAVPhotoDocumentFrame@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class PhotoDocumentFrame,class
   GhidraMethod_CallDestructors(class PhotoDocumentFrame
   *,unsigned int) */

void ATL__CAtlArray_PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__CallDestructors(PhotoDocumentFrame *param_1,uint param_2)

{
  PhotoDocumentFrame *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    PhotoDocumentFrame__dtor_PhotoDocumentFrame(in_ECX);
    in_ECX = in_ECX + 1;
  }
  return;
}


