// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>::SetCount
// Address: 100261c1   Size: 132 bytes
// Mangled: ?SetCount@?$CAtlArray@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@V?$CElementTraits@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlArray<class Base::PtrRef<struct IShellItemWatcherCookie>,class
   ATL::CElementTraits<class Base::PtrRef<struct IShellItemWatcherCookie> > >::SetCount(unsigned
   int,int) */

bool __thiscall
ATL::
CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
::SetCount(CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
           *this,uint param_1,int param_2)

{
  bool bVar1;
  PtrRef<IShellItemWatcherCookie> *unaff_EBX;
  uint unaff_ESI;
  PtrRef<IShellItemWatcherCookie> *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)this->pad_0x0 != 0) {
      CallDestructors(unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(undefined4 *)this->pad_0x0 = 0;
    }
    *(undefined4 *)&this->field_0x8 = 0;
  }
  else if (*(uint *)&this->field_0x8 < param_1) {
    bVar1 = CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::GrowBuffer
                      ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)this,param_1);
    if (!bVar1) {
      return bVar1;
    }
    CallConstructors(unaff_EDI,unaff_ESI);
  }
  else if (*(uint *)(this->pad_0x0 + 4) < param_1) {
    CallConstructors(unaff_EBX,(uint)unaff_EDI);
  }
  else if (param_1 < *(uint *)(this->pad_0x0 + 4)) {
    CallDestructors(unaff_EBX,(uint)unaff_EDI);
  }
  *(uint *)(this->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>::RemoveAt
// Address: 1002624b   Size: 109 bytes
// Mangled: ?RemoveAt@?$CAtlArray@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@V?$CElementTraits@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@@ATL@@@ATL@@QAEXII@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlArray<class Base::PtrRef<struct IShellItemWatcherCookie>,class
   ATL::CElementTraits<class Base::PtrRef<struct IShellItemWatcherCookie> > >::RemoveAt(unsigned
   int,unsigned int) */

void __thiscall
ATL::
CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
::RemoveAt(CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
           *this,uint param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint unaff_ESI;
  PtrRef<IShellItemWatcherCookie> *unaff_EDI;
  
  uVar1 = param_1 + param_2;
  if (((uVar1 < param_1) || (uVar1 < param_2)) || (*(uint *)(this->pad_0x0 + 4) < uVar1)) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar3 = *(uint *)(this->pad_0x0 + 4) - uVar1;
  CallDestructors(unaff_EDI,unaff_ESI);
  if (iVar3 != 0) {
    Checked::memmove_s((void *)(*(int *)this->pad_0x0 + uVar1 * 4),iVar3 * 4,unaff_EDI,unaff_ESI);
  }
  *(uint *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) - param_2;
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>::~CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
// Address: 100262be   Size: 30 bytes
// Mangled: ??1?$CAtlArray@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@V?$CElementTraits@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<class Base::PtrRef<struct IShellItemWatcherCookie>,class
   ATL::CElementTraits<class Base::PtrRef<struct IShellItemWatcherCookie> > >::~CAtlArray<class
   Base::PtrRef<struct IShellItemWatcherCookie>,class ATL::CElementTraits<class Base::PtrRef<struct
   IShellItemWatcherCookie> > >(void) */

void __thiscall
ATL::
CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
::
~CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
          (CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
           *this)

{
  PtrRef<IShellItemWatcherCookie> *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)this->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>::CallConstructors
// Address: 10027b29   Size: 17 bytes
// Mangled: ?CallConstructors@?$CAtlArray@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@V?$CElementTraits@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@@ATL@@@ATL@@CGXPAV?$PtrRef@UIShellItemWatcherCookie@@@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class Base::PtrRef<struct
   IShellItemWatcherCookie>,class ATL::CElementTraits<class Base::PtrRef<struct
   IShellItemWatcherCookie> > >::CallConstructors(class Base::PtrRef<struct IShellItemWatcherCookie>
   *,unsigned int) */

void ATL::
     CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
     ::CallConstructors(PtrRef<IShellItemWatcherCookie> *param_1,uint param_2)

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
// ATL::CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>::CallDestructors
// Address: 10027b64   Size: 30 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@V?$CElementTraits@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@@ATL@@@ATL@@CGXPAV?$PtrRef@UIShellItemWatcherCookie@@@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class Base::PtrRef<struct
   IShellItemWatcherCookie>,class ATL::CElementTraits<class Base::PtrRef<struct
   IShellItemWatcherCookie> > >::CallDestructors(class Base::PtrRef<struct IShellItemWatcherCookie>
   *,unsigned int) */

void ATL::
     CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
     ::CallDestructors(PtrRef<IShellItemWatcherCookie> *param_1,uint param_2)

{
  PtrRef<OpenThreadProc> *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    Base::PtrRef<OpenThreadProc>::~PtrRef<OpenThreadProc>(in_ECX);
    in_ECX = in_ECX + 4;
  }
  return;
}

