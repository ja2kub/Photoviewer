// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls__SpecialKeyGetter
#include "../types.h"

// ==========================================================================
// UIControls__SpecialKeyGetter__dtor_SpecialKeyGetter
// Address: 180077344   Size: 36 bytes
// Mangled: ??1SpecialKeyGetter@UIControls@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl UIControls__SpecialKeyGetter__dtor_SpecialKeyGetter(void) __ptr64 */

void __thiscall UIControls__SpecialKeyGetter__dtor_SpecialKeyGetter(SpecialKeyGetter *self)

{
  ATL__CStringData__Release((CStringData *)(self->field_0x48 + -0x18));
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&self->field_0x28);
  return;
}

// ==========================================================================
// UIControls__SpecialKeyGetter__GhidraQ_scalar_deleting_destructor
// Address: 1800773b0   Size: 52 bytes
// Mangled: ??_GSpecialKeyGetter@UIControls@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UIControls__SpecialKeyGetter::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
UIControls__SpecialKeyGetter___scalar_deleting_destructor_(SpecialKeyGetter *self,uint param_1)

{
  SpecialKeyGetter__dtor_SpecialKeyGetter(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x50);
  }
  return self;
}

// ==========================================================================
// UIControls__SpecialKeyGetter__ProcessWindowMessage
// Address: 180078290   Size: 156 bytes
// Mangled: ?ProcessWindowMessage@SpecialKeyGetter@UIControls@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl UIControls__SpecialKeyGetter__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
UIControls__SpecialKeyGetter__ProcessWindowMessage
          (SpecialKeyGetter *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  int iVar1;
  HWND hWnd;
  UINT Msg;
  
  if (param_6 == 0) {
    if (param_2 == 0x102) {
      iVar1 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Find((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                      *)&self->field_0x48,(ushort)param_3,0x102);
      if (iVar1 == -1) {
LAB_180078312:
        *param_5 = 0;
        goto LAB_180078315;
      }
      hWnd = (HWND)self->field_0x8;
      Msg = 0x807a;
    }
    else {
      if (param_2 != 0x100) goto LAB_180078315;
      if (param_3 != 9) goto LAB_180078312;
      hWnd = (HWND)self->field_0x8;
      Msg = 0x807b;
    }
    SendMessageW(hWnd,Msg,param_3,param_4);
    iVar1 = 1;
    *param_5 = 0;
  }
  else {
LAB_180078315:
    iVar1 = 0;
  }
  return iVar1;
}

