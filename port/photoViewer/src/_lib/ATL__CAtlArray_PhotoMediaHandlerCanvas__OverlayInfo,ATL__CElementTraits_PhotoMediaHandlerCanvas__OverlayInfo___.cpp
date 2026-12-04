// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo::GetAt
// Address: 10046df4   Size: 33 bytes
// Mangled: ?GetAt@?$CAtlArray@VOverlayInfo@PhotoMediaHandlerCanvas@@V?$CElementTraits@VOverlayInfo@PhotoMediaHandlerCanvas@@@ATL@@@ATL@@QAEAAVOverlayInfo@PhotoMediaHandlerCanvas@@I@Z
// ==========================================================================
/* public: class PhotoMediaHandlerCanvas::OverlayInfo & __thiscall ATL__CAtlArray<class
   PhotoMediaHandlerCanvas::OverlayInfo,class ATL__CElementTraits<class
   GhidraMethod_GetAt(unsigned int) */

OverlayInfo * __thiscall
ATL__CAtlArray_PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo__GetAt(CAtlArray_PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo
        *self,uint param_1)

{
  uint extraout_EAX;
  CAtlArray_PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo
  *extraout_ECX;
  
  if (*(uint *)(self->pad_0x0 + 4) <= param_1) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    self = extraout_ECX;
  }
  return (OverlayInfo *)(param_1 * 0xc + *(int *)self->pad_0x0);
}

// ==========================================================================
// (void (*)(void))0
// Address: 10046e1b   Size: 30 bytes
// Mangled: ??1?$CAtlArray@VOverlayInfo@PhotoMediaHandlerCanvas@@V?$CElementTraits@VOverlayInfo@PhotoMediaHandlerCanvas@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<class PhotoMediaHandlerCanvas::OverlayInfo,class
   ATL__CElementTraits<class PhotoMediaHandlerCanvas::OverlayInfo> >::dtor_CAtlArray<class
   PhotoMediaHandlerCanvas::OverlayInfo,class ATL__CElementTraits<class
   PhotoMediaHandlerCanvas::OverlayInfo> >(void) */

void __thiscall
ATL__CAtlArray_PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo__dtor_CAtlArray_PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo(CAtlArray_PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo
           *self)

{
  OverlayInfo *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)self->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray_PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo::GrowBuffer
// Address: 10046f5a   Size: 133 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VOverlayInfo@PhotoMediaHandlerCanvas@@V?$CElementTraits@VOverlayInfo@PhotoMediaHandlerCanvas@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL__CAtlArray<class PhotoMediaHandlerCanvas::OverlayInfo,class
   GhidraMethod_GrowBuffer(unsigned int) */

bool __thiscall
ATL__CAtlArray_PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo__GrowBuffer(CAtlArray_PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo
             *self,uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_ESI;
  void *unaff_EDI;
  uint uVar4;
  
  uVar1 = *(uint *)&self->field_0x8;
  if (uVar1 < 3) {
    uVar3 = *(uint *)((int)&self->field_0x8 + 4);
    uVar4 = 3;
    if (*(int *)self->pad_0x0 == 0) {
      if (3 < uVar3) {
        uVar4 = uVar3;
      }
      iVar2 = o_calloc(uVar4,0xc);
      *(int *)self->pad_0x0 = iVar2;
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
      Checked__memmove_s(*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) * 0xc,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(int *)self->pad_0x0 = iVar2;
    }
    *(uint *)&self->field_0x8 = uVar4;
  }
  return true;
}

// ==========================================================================
// ATL__CAtlArray_PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo::CallConstructors
// Address: 10046fe5   Size: 26 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VOverlayInfo@PhotoMediaHandlerCanvas@@V?$CElementTraits@VOverlayInfo@PhotoMediaHandlerCanvas@@@ATL@@@ATL@@CGXPAVOverlayInfo@PhotoMediaHandlerCanvas@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class PhotoMediaHandlerCanvas::OverlayInfo,class
   GhidraMethod_CallConstructors(class
   PhotoMediaHandlerCanvas::OverlayInfo *,unsigned int) */

void ATL__CAtlArray_PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo__CallConstructors(OverlayInfo *param_1,uint param_2)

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
// ATL__CAtlArray_PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo::CallDestructors
// Address: 10047005   Size: 30 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VOverlayInfo@PhotoMediaHandlerCanvas@@V?$CElementTraits@VOverlayInfo@PhotoMediaHandlerCanvas@@@ATL@@@ATL@@CGXPAVOverlayInfo@PhotoMediaHandlerCanvas@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class PhotoMediaHandlerCanvas::OverlayInfo,class
   GhidraMethod_CallDestructors(class
   PhotoMediaHandlerCanvas::OverlayInfo *,unsigned int) */

void ATL__CAtlArray_PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo__CallDestructors(OverlayInfo *param_1,uint param_2)

{
  CComPtrBase_IEngine *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    CComPtrBase_IEngine__dtor_CComPtrBase_IEngine(in_ECX);
    in_ECX = in_ECX + 0xc;
  }
  return;
}


