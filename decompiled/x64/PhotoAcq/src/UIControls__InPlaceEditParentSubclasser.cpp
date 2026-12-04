// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::InPlaceEditParentSubclasser
#include "../types.h"

// ==========================================================================
// UIControls::InPlaceEditParentSubclasser::~InPlaceEditParentSubclasser
// Address: 180077314   Size: 42 bytes
// Mangled: ??1InPlaceEditParentSubclasser@UIControls@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIControls::InPlaceEditParentSubclasser::~InPlaceEditParentSubclasser(void)
   __ptr64 */

void __thiscall
UIControls::InPlaceEditParentSubclasser::~InPlaceEditParentSubclasser
          (InPlaceEditParentSubclasser *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable_;
  Detach(this);
  ATL::CStringData::Release((CStringData *)(this->field_0x10 + -0x18));
  return;
}

// ==========================================================================
// UIControls::InPlaceEditParentSubclasser::Detach
// Address: 180077bf0   Size: 85 bytes
// Mangled: ?Detach@InPlaceEditParentSubclasser@UIControls@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl UIControls::InPlaceEditParentSubclasser::Detach(void) __ptr64 */

void __thiscall UIControls::InPlaceEditParentSubclasser::Detach(InPlaceEditParentSubclasser *this)

{
  HWND__ *hWnd;
  BOOL BVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined1 local_res8 [8];
  
  if (this->field_0x8 != 0) {
    puVar3 = local_res8;
    puVar2 = (undefined8 *)ATL::CWindow::GetParent((CWindow *)(this->field_0x8 + 8));
    hWnd = (HWND__ *)*puVar2;
    BVar1 = IsWindow(hWnd);
    if (BVar1 != 0) {
      IsolationAwareRemoveWindowSubclass(hWnd,puVar3,(__uint64)this);
    }
  }
  this->field_0x8 = 0;
  return;
}

// ==========================================================================
// UIControls::InPlaceEditParentSubclasser::OnEditUpdate
// Address: 180078064   Size: 180 bytes
// Mangled: ?OnEditUpdate@InPlaceEditParentSubclasser@UIControls@@QEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* public: __int64 __cdecl UIControls::InPlaceEditParentSubclasser::OnEditUpdate(unsigned
   short,unsigned short,struct HWND__ * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls::InPlaceEditParentSubclasser::OnEditUpdate
          (InPlaceEditParentSubclasser *this,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  int iVar1;
  CAtlStringMgr *pCVar2;
  ushort *local_res8;
  
  if ((this->field_0x8 != 0) && (param_3 == *(HWND__ **)(this->field_0x8 + 8))) {
    pCVar2 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)&local_res8,(IAtlStringMgr *)pCVar2);
    ATL::CWindow::GetWindowTextW
              ((CWindow *)(this->field_0x8 + 8),(CSimpleStringT<unsigned_short,0> *)&local_res8);
    iVar1 = ATL::
            CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ::Compare((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                       *)&local_res8,(ushort *)this->field_0x10);
    if (iVar1 != 0) {
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                ((CSimpleStringT<unsigned_short,0> *)&this->field_0x10,
                 (CSimpleStringT<unsigned_short,0> *)&local_res8);
      InPlaceEdit::SetPos((InPlaceEdit *)this->field_0x8,local_res8);
      InPlaceEdit::NotifyInPlaceEditChange((InPlaceEdit *)this->field_0x8,local_res8);
    }
    ATL::CStringData::Release((CStringData *)(local_res8 + -0xc));
  }
  *param_4 = 0;
  return 0;
}

// ==========================================================================
// UIControls::InPlaceEditParentSubclasser::ProcessWindowMessage
// Address: 180078220   Size: 93 bytes
// Mangled: ?ProcessWindowMessage@InPlaceEditParentSubclasser@UIControls@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl UIControls::InPlaceEditParentSubclasser::ProcessWindowMessage(struct
   HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64
    */

int __thiscall
UIControls::InPlaceEditParentSubclasser::ProcessWindowMessage
          (InPlaceEditParentSubclasser *this,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  __int64 _Var1;
  uint uVar2;
  
  if (((param_6 == 0) && (param_2 == 0x111)) && ((short)(param_3 >> 0x10) == 0x400)) {
    param_6 = 1;
    _Var1 = OnEditUpdate(this,(ushort)param_1,0x111,(HWND__ *)param_4,(int *)&param_6);
    uVar2 = (uint)(param_6 != 0);
    *param_5 = _Var1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

