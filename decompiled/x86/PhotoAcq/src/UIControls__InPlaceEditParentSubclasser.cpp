// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::InPlaceEditParentSubclasser
#include "../types.h"

// ==========================================================================
// UIControls::InPlaceEditParentSubclasser::ProcessWindowMessage
// Address: 100755e0   Size: 79 bytes
// Mangled: ?ProcessWindowMessage@InPlaceEditParentSubclasser@UIControls@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall
   UIControls::InPlaceEditParentSubclasser::ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
UIControls::InPlaceEditParentSubclasser::ProcessWindowMessage
          (InPlaceEditParentSubclasser *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  long lVar1;
  uint uVar2;
  int local_8;
  
  if (((param_6 == 0) && (param_2 == 0x111)) && ((short)(param_3 >> 0x10) == 0x400)) {
    local_8 = 1;
    lVar1 = OnEditUpdate(this,(ushort)this,(ushort)this,(HWND__ *)param_4,&local_8);
    *param_5 = lVar1;
    uVar2 = (uint)(local_8 != 0);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// ==========================================================================
// UIControls::InPlaceEditParentSubclasser::~InPlaceEditParentSubclasser
// Address: 10075635   Size: 28 bytes
// Mangled: ??1InPlaceEditParentSubclasser@UIControls@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIControls::InPlaceEditParentSubclasser::~InPlaceEditParentSubclasser(void) */

void __thiscall
UIControls::InPlaceEditParentSubclasser::~InPlaceEditParentSubclasser
          (InPlaceEditParentSubclasser *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable_;
  Detach(this);
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x8 + -0x10));
  return;
}

// ==========================================================================
// UIControls::InPlaceEditParentSubclasser::OnEditUpdate
// Address: 10076874   Size: 188 bytes
// Mangled: ?OnEditUpdate@InPlaceEditParentSubclasser@UIControls@@QAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* public: long __thiscall UIControls::InPlaceEditParentSubclasser::OnEditUpdate(unsigned
   short,unsigned short,struct HWND__ *,int &) */

long __thiscall
UIControls::InPlaceEditParentSubclasser::OnEditUpdate
          (InPlaceEditParentSubclasser *this,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  int iVar1;
  uint uStack_34;
  ushort *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10094b28;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_8 = 0;
  if ((*(int *)(this->pad_0x0 + 4) != 0) &&
     (param_3 == *(HWND__ **)(*(int *)(this->pad_0x0 + 4) + 4))) {
    Base::String::String((String *)&local_18);
    local_8._0_1_ = 1;
    ATL::CWindow::GetWindowTextW
              ((CWindow *)(*(int *)(this->pad_0x0 + 4) + 4),
               (CSimpleStringT<unsigned_short,0> *)&local_18);
    local_8._0_1_ = 2;
    iVar1 = ATL::
            CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ::Compare((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                       *)&local_18,*(ushort **)&this->field_0x8);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (iVar1 != 0) {
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                ((CSimpleStringT<unsigned_short,0> *)&this->field_0x8,
                 (CSimpleStringT<unsigned_short,0> *)&local_18);
      InPlaceEdit::SetPos(*(InPlaceEdit **)(this->pad_0x0 + 4),local_18);
      InPlaceEdit::NotifyInPlaceEditChange(*(InPlaceEdit **)(this->pad_0x0 + 4),local_18);
    }
    ATL::CStringData::Release((CStringData *)(local_18 + -8));
  }
  *param_4 = 0;
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// UIControls::InPlaceEditParentSubclasser::Detach
// Address: 10076945   Size: 50 bytes
// Mangled: ?Detach@InPlaceEditParentSubclasser@UIControls@@QAEXXZ
// ==========================================================================
/* public: void __thiscall UIControls::InPlaceEditParentSubclasser::Detach(void) */

void __thiscall UIControls::InPlaceEditParentSubclasser::Detach(InPlaceEditParentSubclasser *this)

{
  HWND hWnd;
  BOOL BVar1;
  
  if (*(int *)(this->pad_0x0 + 4) != 0) {
    hWnd = GetParent(*(HWND *)(*(int *)(this->pad_0x0 + 4) + 4));
    BVar1 = IsWindow(hWnd);
    if (BVar1 != 0) {
      _IsolationAwareRemoveWindowSubclass_12(hWnd,this);
    }
  }
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  return;
}

