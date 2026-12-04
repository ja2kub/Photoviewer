// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::SpecialKeyGetter
#include "../types.h"

// ==========================================================================
// UIControls::SpecialKeyGetter::ProcessWindowMessage
// Address: 10075560   Size: 111 bytes
// Mangled: ?ProcessWindowMessage@SpecialKeyGetter@UIControls@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall UIControls::SpecialKeyGetter::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
UIControls::SpecialKeyGetter::ProcessWindowMessage
          (SpecialKeyGetter *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  int iVar1;
  UINT Msg;
  
  if (param_6 == 0) {
    if (param_2 == 0x102) {
      iVar1 = ATL::
              CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              ::Find((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                      *)(this + 9),(ushort)param_3,(int)this);
      if (iVar1 == -1) {
LAB_100755c4:
        *param_5 = 0;
        goto LAB_100755c7;
      }
      Msg = 0x807a;
    }
    else {
      if (param_2 != 0x100) goto LAB_100755c7;
      if (param_3 != 9) goto LAB_100755c4;
      Msg = 0x807b;
    }
    SendMessageW((HWND)this[1].vftable,Msg,param_3,param_4);
    *param_5 = 0;
    iVar1 = 1;
  }
  else {
LAB_100755c7:
    iVar1 = 0;
  }
  return iVar1;
}

// ==========================================================================
// UIControls::SpecialKeyGetter::~SpecialKeyGetter
// Address: 1007587d   Size: 82 bytes
// Mangled: ??1SpecialKeyGetter@UIControls@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall UIControls::SpecialKeyGetter::~SpecialKeyGetter(void) */

void __thiscall UIControls::SpecialKeyGetter::~SpecialKeyGetter(SpecialKeyGetter *this)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008cd78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  ATL::CStringData::Release((CStringData *)(this[9].vftable + -1));
  local_8 = 0;
  if (this[5].vftable != (SpecialKeyGetter_vtbl *)0x0) {
    _AtlThunk_FreeData_4((int *)this[5].vftable);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// UIControls::SpecialKeyGetter::`vector_deleting_destructor'
// Address: 100758e0   Size: 36 bytes
// Mangled: ??_ESpecialKeyGetter@UIControls@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall UIControls::SpecialKeyGetter::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
UIControls::SpecialKeyGetter::_vector_deleting_destructor_(SpecialKeyGetter *this,uint param_1)

{
  ~SpecialKeyGetter(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x28);
  }
  return this;
}

