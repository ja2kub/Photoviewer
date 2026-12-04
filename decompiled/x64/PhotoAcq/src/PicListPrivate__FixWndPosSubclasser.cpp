// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicListPrivate::FixWndPosSubclasser
#include "../types.h"

// ==========================================================================
// PicListPrivate::FixWndPosSubclasser::~FixWndPosSubclasser
// Address: 180087450   Size: 63 bytes
// Mangled: ??1FixWndPosSubclasser@PicListPrivate@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl PicListPrivate::FixWndPosSubclasser::~FixWndPosSubclasser(void)
   __ptr64 */

void __thiscall PicListPrivate::FixWndPosSubclasser::~FixWndPosSubclasser(FixWndPosSubclasser *this)

{
  BOOL BVar1;
  
  this->vftable = (FixWndPosSubclasser_vtbl *)&_vftable_;
  BVar1 = IsWindow((HWND)this->field_0x8);
  if (BVar1 != 0) {
    ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::UnsubclassWindow
              ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)this,0);
  }
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&this->field_0x28);
  return;
}

// ==========================================================================
// PicListPrivate::FixWndPosSubclasser::`vector_deleting_destructor'
// Address: 1800874f0   Size: 52 bytes
// Mangled: ??_EFixWndPosSubclasser@PicListPrivate@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl PicListPrivate::FixWndPosSubclasser::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PicListPrivate::FixWndPosSubclasser::_vector_deleting_destructor_
          (FixWndPosSubclasser *this,uint param_1)

{
  ~FixWndPosSubclasser(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x58);
  }
  return this;
}

// ==========================================================================
// PicListPrivate::FixWndPosSubclasser::Enforce
// Address: 180087628   Size: 230 bytes
// Mangled: ?Enforce@FixWndPosSubclasser@PicListPrivate@@SAXPEAUHWND__@@HHHH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl PicListPrivate::FixWndPosSubclasser::Enforce(struct HWND__ *
   __ptr64,int,int,int,int) */

void __cdecl
PicListPrivate::FixWndPosSubclasser::Enforce
          (HWND__ *param_1,int param_2,int param_3,int param_4,int param_5)

{
  BOOL BVar1;
  int iVar2;
  CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *this;
  
  BVar1 = IsWindow(param_1);
  if ((BVar1 != 0) &&
     (this = BasePrivate::New(0x58,true),
     this != (CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)0x0)) {
    this->field_0x8 = 0;
    this->field_0x28 = 0;
    *(undefined8 *)this->pad_0x30 = 0;
    *(undefined4 *)(this->pad_0x30 + 8) = 0;
    this->field_0x40 = DefWindowProcW_exref;
    *(undefined ***)this->pad_0x0 = &_vftable_;
    *(int *)this[1].pad_0x0 = param_2;
    *(int *)(this[1].pad_0x0 + 4) = param_3;
    *(int *)&this[1].field_0x8 = param_4;
    *(int *)((longlong)&this[1].field_0x8 + 4) = param_5;
    iVar2 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::SubclassWindow
                      (this,param_1);
    if (iVar2 == 0) {
      (**(code **)(*(longlong *)this->pad_0x0 + 8))(this,1);
    }
  }
  return;
}

// ==========================================================================
// PicListPrivate::FixWndPosSubclasser::OnFinalMessage
// Address: 180087a20   Size: 31 bytes
// Mangled: ?OnFinalMessage@FixWndPosSubclasser@PicListPrivate@@UEAAXPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl PicListPrivate::FixWndPosSubclasser::OnFinalMessage(struct HWND__ *
   __ptr64) __ptr64 */

void __thiscall
PicListPrivate::FixWndPosSubclasser::OnFinalMessage(FixWndPosSubclasser *this,HWND__ *param_1)

{
  if (this != (FixWndPosSubclasser *)0x0) {
    (*this->vftable->_vector_deleting_destructor_)(this,1);
  }
  return;
}

// ==========================================================================
// PicListPrivate::FixWndPosSubclasser::ProcessWindowMessage
// Address: 180089400   Size: 59 bytes
// Mangled: ?ProcessWindowMessage@FixWndPosSubclasser@PicListPrivate@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PicListPrivate::FixWndPosSubclasser::ProcessWindowMessage(struct
   HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64
    */

int __thiscall
PicListPrivate::FixWndPosSubclasser::ProcessWindowMessage
          (FixWndPosSubclasser *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  if ((param_6 == 0) && (param_2 == 0x46)) {
    *(undefined4 *)(param_4 + 0x10) = *(undefined4 *)&this->field_0x48;
    *(undefined4 *)(param_4 + 0x14) = *(undefined4 *)((longlong)&this->field_0x48 + 4);
    *(undefined4 *)(param_4 + 0x18) = *(undefined4 *)&this->field_0x50;
    *(undefined4 *)(param_4 + 0x1c) = *(undefined4 *)((longlong)&this->field_0x50 + 4);
    *param_5 = 0;
    return 1;
  }
  return 0;
}

