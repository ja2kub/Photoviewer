// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>::GetAt
// Address: 10046df4   Size: 33 bytes
// Mangled: ?GetAt@?$CAtlArray@VOverlayInfo@PhotoMediaHandlerCanvas@@V?$CElementTraits@VOverlayInfo@PhotoMediaHandlerCanvas@@@ATL@@@ATL@@QAEAAVOverlayInfo@PhotoMediaHandlerCanvas@@I@Z
// ==========================================================================
/* public: class PhotoMediaHandlerCanvas::OverlayInfo & __thiscall ATL::CAtlArray<class
   PhotoMediaHandlerCanvas::OverlayInfo,class ATL::CElementTraits<class
   PhotoMediaHandlerCanvas::OverlayInfo> >::GetAt(unsigned int) */

OverlayInfo * __thiscall
ATL::
CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
::GetAt(CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
        *this,uint param_1)

{
  uint extraout_EAX;
  CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
  *extraout_ECX;
  
  if (*(uint *)(this->pad_0x0 + 4) <= param_1) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    this = extraout_ECX;
  }
  return (OverlayInfo *)(param_1 * 0xc + *(int *)this->pad_0x0);
}

// ==========================================================================
// ATL::CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>::~CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
// Address: 10046e1b   Size: 30 bytes
// Mangled: ??1?$CAtlArray@VOverlayInfo@PhotoMediaHandlerCanvas@@V?$CElementTraits@VOverlayInfo@PhotoMediaHandlerCanvas@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<class PhotoMediaHandlerCanvas::OverlayInfo,class
   ATL::CElementTraits<class PhotoMediaHandlerCanvas::OverlayInfo> >::~CAtlArray<class
   PhotoMediaHandlerCanvas::OverlayInfo,class ATL::CElementTraits<class
   PhotoMediaHandlerCanvas::OverlayInfo> >(void) */

void __thiscall
ATL::
CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
::
~CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
          (CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
           *this)

{
  OverlayInfo *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)this->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>::GrowBuffer
// Address: 10046f5a   Size: 133 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VOverlayInfo@PhotoMediaHandlerCanvas@@V?$CElementTraits@VOverlayInfo@PhotoMediaHandlerCanvas@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL::CAtlArray<class PhotoMediaHandlerCanvas::OverlayInfo,class
   ATL::CElementTraits<class PhotoMediaHandlerCanvas::OverlayInfo> >::GrowBuffer(unsigned int) */

bool __thiscall
ATL::
CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
::GrowBuffer(CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
             *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_ESI;
  void *unaff_EDI;
  uint uVar4;
  
  uVar1 = *(uint *)&this->field_0x8;
  if (uVar1 < 3) {
    uVar3 = *(uint *)((int)&this->field_0x8 + 4);
    uVar4 = 3;
    if (*(int *)this->pad_0x0 == 0) {
      if (3 < uVar3) {
        uVar4 = uVar3;
      }
      iVar2 = o_calloc(uVar4,0xc);
      *(int *)this->pad_0x0 = iVar2;
      if (iVar2 == 0) {
        return false;
      }
    }
    else {
      if (uVar3 == 0) {
        uVar3 = uVar1 >> 1;
        if (uVar1 >> 1 < 3 - uVar1) {
          uVar3 = 3 - uVar1;
        }
      }
      if (3 < uVar1 + uVar3) {
        uVar4 = uVar1 + uVar3;
      }
      iVar2 = o_calloc(uVar4,0xc);
      if (iVar2 == 0) {
        return false;
      }
      Checked::memmove_s(*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) * 0xc,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(int *)this->pad_0x0 = iVar2;
    }
    *(uint *)&this->field_0x8 = uVar4;
  }
  return true;
}

// ==========================================================================
// ATL::CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>::CallConstructors
// Address: 10046fe5   Size: 26 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VOverlayInfo@PhotoMediaHandlerCanvas@@V?$CElementTraits@VOverlayInfo@PhotoMediaHandlerCanvas@@@ATL@@@ATL@@CGXPAVOverlayInfo@PhotoMediaHandlerCanvas@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class PhotoMediaHandlerCanvas::OverlayInfo,class
   ATL::CElementTraits<class PhotoMediaHandlerCanvas::OverlayInfo> >::CallConstructors(class
   PhotoMediaHandlerCanvas::OverlayInfo *,unsigned int) */

void ATL::
     CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
     ::CallConstructors(OverlayInfo *param_1,uint param_2)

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
      puVar1 = puVar1 + 3;
      in_EDX = in_EDX + -1;
    } while (in_EDX != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>::CallDestructors
// Address: 10047005   Size: 30 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VOverlayInfo@PhotoMediaHandlerCanvas@@V?$CElementTraits@VOverlayInfo@PhotoMediaHandlerCanvas@@@ATL@@@ATL@@CGXPAVOverlayInfo@PhotoMediaHandlerCanvas@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class PhotoMediaHandlerCanvas::OverlayInfo,class
   ATL::CElementTraits<class PhotoMediaHandlerCanvas::OverlayInfo> >::CallDestructors(class
   PhotoMediaHandlerCanvas::OverlayInfo *,unsigned int) */

void ATL::
     CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
     ::CallDestructors(OverlayInfo *param_1,uint param_2)

{
  CComPtrBase<IEngine> *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    CComPtrBase<IEngine>::~CComPtrBase<IEngine>(in_ECX);
    in_ECX = in_ECX + 0xc;
  }
  return;
}

