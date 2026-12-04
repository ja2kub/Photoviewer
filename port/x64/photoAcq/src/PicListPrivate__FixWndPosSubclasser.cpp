// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicListPrivate__FixWndPosSubclasser
#include "../types.h"

// ==========================================================================
// PicListPrivate__FixWndPosSubclasser__dtor_FixWndPosSubclasser
// Address: 180087450   Size: 63 bytes
// Mangled: ??1FixWndPosSubclasser@PicListPrivate@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl PicListPrivate__FixWndPosSubclasser__dtor_FixWndPosSubclasser(void)
   __ptr64 */

void __thiscall PicListPrivate__FixWndPosSubclasser__dtor_FixWndPosSubclasser(FixWndPosSubclasser *self)

{
  BOOL BVar1;
  
  self->vftable = (FixWndPosSubclasser_vtbl *)&_vftable_;
  BVar1 = IsWindow((HWND)self->field_0x8);
  if (BVar1 != 0) {
    ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__UnsubclassWindow
              ((CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *)self,0);
  }
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&self->field_0x28);
  return;
}

// ==========================================================================
// PicListPrivate__FixWndPosSubclasser__GhidraQ_vector_deleting_destructor
// Address: 1800874f0   Size: 52 bytes
// Mangled: ??_EFixWndPosSubclasser@PicListPrivate@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl PicListPrivate__FixWndPosSubclasser::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PicListPrivate__FixWndPosSubclasser___vector_deleting_destructor_
          (FixWndPosSubclasser *self,uint param_1)

{
  PicListPrivate__FixWndPosSubclasser__dtor_FixWndPosSubclasser(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x58);
  }
  return self;
}

// ==========================================================================
// PicListPrivate__FixWndPosSubclasser__Enforce
// Address: 180087628   Size: 230 bytes
// Mangled: ?Enforce@FixWndPosSubclasser@PicListPrivate@@SAXPEAUHWND__@@HHHH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl PicListPrivate__FixWndPosSubclasser__Enforce(struct HWND__ *
   __ptr64,int,int,int,int) */

void __cdecl
PicListPrivate__FixWndPosSubclasser__Enforce
          (HWND__ *param_1,int param_2,int param_3,int param_4,int param_5)

{
  BOOL BVar1;
  int iVar2;
  CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *self;
  
  BVar1 = IsWindow(param_1);
  if ((BVar1 != 0) &&
     (self = BasePrivate__New(0x58,true),
     self != (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *)0x0)) {
    self->field_0x8 = 0;
    self->field_0x28 = 0;
    *(undefined8 *)self->pad_0x30 = 0;
    *(undefined4 *)(self->pad_0x30 + 8) = 0;
    self->field_0x40 = DefWindowProcW_exref;
    *(undefined ***)self->pad_0x0 = &_vftable_;
    *(int *)self[1].pad_0x0 = param_2;
    *(int *)(self[1].pad_0x0 + 4) = param_3;
    *(int *)&self[1].field_0x8 = param_4;
    *(int *)((longlong)&self[1].field_0x8 + 4) = param_5;
    iVar2 = ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__SubclassWindow
                      (self,param_1);
    if (iVar2 == 0) {
      (**(code **)(*(longlong *)self->pad_0x0 + 8))(self,1);
    }
  }
  return;
}

// ==========================================================================
// PicListPrivate__FixWndPosSubclasser__OnFinalMessage
// Address: 180087a20   Size: 31 bytes
// Mangled: ?OnFinalMessage@FixWndPosSubclasser@PicListPrivate@@UEAAXPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl PicListPrivate__FixWndPosSubclasser__OnFinalMessage(struct HWND__ *
   __ptr64) __ptr64 */

void __thiscall
PicListPrivate__FixWndPosSubclasser__OnFinalMessage(FixWndPosSubclasser *self,HWND__ *param_1)

{
  if (self != (FixWndPosSubclasser *)0x0) {
    (*(*(code **)((char *)(self->vftable) + 0)))(self,1);
  }
  return;
}

// ==========================================================================
// PicListPrivate__FixWndPosSubclasser__ProcessWindowMessage
// Address: 180089400   Size: 59 bytes
// Mangled: ?ProcessWindowMessage@FixWndPosSubclasser@PicListPrivate@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PicListPrivate__FixWndPosSubclasser__ProcessWindowMessage(struct
   HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64
    */

int __thiscall
PicListPrivate__FixWndPosSubclasser__ProcessWindowMessage
          (FixWndPosSubclasser *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  if ((param_6 == 0) && (param_2 == 0x46)) {
    *(undefined4 *)(param_4 + 0x10) = *(undefined4 *)&self->field_0x48;
    *(undefined4 *)(param_4 + 0x14) = *(undefined4 *)((longlong)&self->field_0x48 + 4);
    *(undefined4 *)(param_4 + 0x18) = *(undefined4 *)&self->field_0x50;
    *(undefined4 *)(param_4 + 0x1c) = *(undefined4 *)((longlong)&self->field_0x50 + 4);
    *param_5 = 0;
    return 1;
  }
  return 0;
}

