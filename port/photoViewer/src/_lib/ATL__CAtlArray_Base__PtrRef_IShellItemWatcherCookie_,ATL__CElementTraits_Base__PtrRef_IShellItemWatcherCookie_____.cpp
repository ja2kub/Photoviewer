// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie::SetCount
// Address: 100261c1   Size: 132 bytes
// Mangled: ?SetCount@?$CAtlArray@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@V?$CElementTraits@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlArray<class Base::PtrRef<struct IShellItemWatcherCookie>,class
   GhidraMethod_SetCount(unsigned
   int,int) */

bool __thiscall
ATL__CAtlArray_Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__SetCount(CAtlArray_Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie
           *self,uint param_1,int param_2)

{
  bool bVar1;
  PtrRef_IShellItemWatcherCookie *unaff_EBX;
  uint unaff_ESI;
  PtrRef_IShellItemWatcherCookie *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)self->pad_0x0 != 0) {
      CallDestructors(unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(undefined4 *)self->pad_0x0 = 0;
    }
    *(undefined4 *)&self->field_0x8 = 0;
  }
  else if (*(uint *)&self->field_0x8 < param_1) {
    bVar1 = CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int__GrowBuffer
                      ((CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int *)self,param_1);
    if (!bVar1) {
      return bVar1;
    }
    CallConstructors(unaff_EDI,unaff_ESI);
  }
  else if (*(uint *)(self->pad_0x0 + 4) < param_1) {
    CallConstructors(unaff_EBX,(uint)unaff_EDI);
  }
  else if (param_1 < *(uint *)(self->pad_0x0 + 4)) {
    CallDestructors(unaff_EBX,(uint)unaff_EDI);
  }
  *(uint *)(self->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL__CAtlArray_Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie::RemoveAt
// Address: 1002624b   Size: 109 bytes
// Mangled: ?RemoveAt@?$CAtlArray@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@V?$CElementTraits@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@@ATL@@@ATL@@QAEXII@Z
// ==========================================================================
/* public: void __thiscall ATL__CAtlArray<class Base::PtrRef<struct IShellItemWatcherCookie>,class
   GhidraMethod_RemoveAt(unsigned
   int,unsigned int) */

void __thiscall
ATL__CAtlArray_Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__RemoveAt(CAtlArray_Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie
           *self,uint param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint unaff_ESI;
  PtrRef_IShellItemWatcherCookie *unaff_EDI;
  
  uVar1 = param_1 + param_2;
  if (((uVar1 < param_1) || (uVar1 < param_2)) || (*(uint *)(self->pad_0x0 + 4) < uVar1)) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar3 = *(uint *)(self->pad_0x0 + 4) - uVar1;
  CallDestructors(unaff_EDI,unaff_ESI);
  if (iVar3 != 0) {
    Checked__memmove_s((void *)(*(int *)self->pad_0x0 + uVar1 * 4),iVar3 * 4,unaff_EDI,unaff_ESI);
  }
  *(uint *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) - param_2;
  return;
}

// ==========================================================================
// (void (*)(void))0
// Address: 100262be   Size: 30 bytes
// Mangled: ??1?$CAtlArray@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@V?$CElementTraits@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<class Base::PtrRef<struct IShellItemWatcherCookie>,class
   ATL__CElementTraits<class Base::PtrRef<struct IShellItemWatcherCookie> > >::dtor_CAtlArray<class
   Base::PtrRef<struct IShellItemWatcherCookie>,class ATL__CElementTraits<class Base::PtrRef<struct
   IShellItemWatcherCookie> > >(void) */

void __thiscall
ATL__CAtlArray_Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__dtor_CAtlArray_Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie(CAtlArray_Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie
           *self)

{
  PtrRef_IShellItemWatcherCookie *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)self->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray_Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie::CallConstructors
// Address: 10027b29   Size: 17 bytes
// Mangled: ?CallConstructors@?$CAtlArray@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@V?$CElementTraits@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@@ATL@@@ATL@@CGXPAV?$PtrRef@UIShellItemWatcherCookie@@@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class Base::PtrRef<struct
   IShellItemWatcherCookie>,class ATL__CElementTraits<class Base::PtrRef<struct
   GhidraMethod_CallConstructors(class Base::PtrRef<struct IShellItemWatcherCookie>
   *,unsigned int) */

void ATL__CAtlArray_Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__CallConstructors(PtrRef_IShellItemWatcherCookie *param_1,uint param_2)

{
  undefined4 *in_ECX;
  int in_EDX;
  
  if (in_EDX != 0) {
    for (; in_EDX != 0; in_EDX = in_EDX + -1) {
      *in_ECX = 0;
      in_ECX = in_ECX + 1;
    }
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray_Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie::CallDestructors
// Address: 10027b64   Size: 30 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@V?$CElementTraits@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@@ATL@@@ATL@@CGXPAV?$PtrRef@UIShellItemWatcherCookie@@@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class Base::PtrRef<struct
   IShellItemWatcherCookie>,class ATL__CElementTraits<class Base::PtrRef<struct
   GhidraMethod_CallDestructors(class Base::PtrRef<struct IShellItemWatcherCookie>
   *,unsigned int) */

void ATL__CAtlArray_Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__CallDestructors(PtrRef_IShellItemWatcherCookie *param_1,uint param_2)

{
  PtrRef_OpenThreadProc *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    Base__PtrRef_OpenThreadProc__dtor_PtrRef_OpenThreadProc(in_ECX);
    in_ECX = in_ECX + 4;
  }
  return;
}


