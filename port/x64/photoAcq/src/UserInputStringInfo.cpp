// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UserInputStringInfo
#include "../types.h"

// ==========================================================================
// UserInputStringInfo__dtor_UserInputStringInfo
// Address: 180060df0   Size: 185 bytes
// Mangled: ??1UserInputStringInfo@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl UserInputStringInfo__dtor_UserInputStringInfo(void) __ptr64 */

void __thiscall UserInputStringInfo__dtor_UserInputStringInfo(UserInputStringInfo *self)

{
  *(undefined ***)self->pad_0x0 = &_vftable_;
  if ((HICON)self->field_0x98 != (HICON)0x0) {
    DestroyIcon((HICON)self->field_0x98);
    self->field_0x98 = 0;
  }
  if ((HGDIOBJ)self->field_0xa0 != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)self->field_0xa0);
    self->field_0xa0 = 0;
  }
  ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__dtor_CAtlArray__Base_String_ATL_CElementTraits_Base_String
            ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)&self->field_0x78);
  SysFreeString((BSTR)self->field_0x68);
  SysFreeString((BSTR)self->field_0x58);
  SysFreeString((BSTR)self->field_0x50);
  SysFreeString((BSTR)self->field_0x48);
  SysFreeString((BSTR)self->field_0x40);
  UserInputInfoBase__dtor_UserInputInfoBase((UserInputInfoBase *)self);
  return;
}

// ==========================================================================
// UserInputStringInfo__GhidraQ_vector_deleting_destructor
// Address: 180060ef0   Size: 52 bytes
// Mangled: ??_EUserInputStringInfo@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UserInputStringInfo::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
UserInputStringInfo___vector_deleting_destructor_(UserInputStringInfo *self,uint param_1)

{
  UserInputStringInfo__dtor_UserInputStringInfo(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xa8);
  }
  return self;
}

// ==========================================================================
// UserInputStringInfo__CopyMruInfo
// Address: 180060f2c   Size: 211 bytes
// Mangled: ?CopyMruInfo@UserInputStringInfo@@AEAAJPEAUIUserInputString@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl UserInputStringInfo__CopyMruInfo(struct IUserInputString * __ptr64) __ptr64
    */

long __thiscall
UserInputStringInfo__CopyMruInfo(UserInputStringInfo *self,IUserInputString *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint local_res18 [2];
  uint local_res20;
  BSTR local_50;
  longlong local_48 [4];
  
  local_res18[0] = 0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x50))(param_1,local_res18);
  uVar3 = 0;
  while( true ) {
    if (local_res18[0] <= uVar3) {
      if (-1 < iVar1) {
        *(uint *)((longlong)&self->field_0x70 + 4) = local_res18[0];
      }
      return iVar1;
    }
    if (iVar1 < 0) break;
    local_50 = (BSTR)0x0;
    local_res20 = uVar3;
    iVar1 = (**(code **)(*(longlong *)param_1 + 0x58))(param_1,uVar3,&local_50);
    if (-1 < iVar1) {
      puVar2 = (undefined8 *)Base__String__String((String *)local_48,(ushort *)local_50);
      ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__Add
                ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)&self->field_0x78,
                 (ushort *)*puVar2);
      ATL__CStringData__Release((CStringData *)(local_48[0] + -0x18));
    }
    SysFreeString(local_50);
    uVar3 = uVar3 + 1;
  }
  return iVar1;
}

// ==========================================================================
// UserInputStringInfo__GetImage
// Address: 1800611c0   Size: 284 bytes
// Mangled: ?GetImage@UserInputStringInfo@@QEAAJPEAPEAUHBITMAP__@@PEAPEAUHICON__@@@Z
// ==========================================================================
/* public: long __cdecl UserInputStringInfo__GetImage(struct HBITMAP__ * __ptr64 * __ptr64,struct
   HICON__ * __ptr64 * __ptr64) __ptr64 */

long __thiscall
UserInputStringInfo__GetImage(UserInputStringInfo *self,HBITMAP__ **param_1,HICON__ **param_2)

{
  HICON hIcon;
  HBITMAP__ *ho;
  uint uVar1;
  
  if (param_1 != (HBITMAP__ **)0x0) {
    *param_1 = (HBITMAP__ *)0x0;
  }
  if (param_2 == (HICON__ **)0x0) {
    hIcon = (HICON)0x0;
    uVar1 = 0;
  }
  else {
    *param_2 = (HICON__ *)0x0;
    if ((HANDLE)self->field_0x98 == (HANDLE)0x0) {
      uVar1 = 0x80004005;
      hIcon = (HICON)0x0;
    }
    else {
      hIcon = CopyImage((HANDLE)self->field_0x98,1,0,0,0);
      uVar1 = ~-(uint)(hIcon != (HICON)0x0) & 0x80004005;
    }
  }
  ho = (HBITMAP__ *)0x0;
  if (param_1 != (HBITMAP__ **)0x0) {
    if ((int)uVar1 < 0) goto LAB_180061299;
    if ((HANDLE)self->field_0xa0 == (HANDLE)0x0) {
      uVar1 = 0x80004005;
      goto LAB_180061299;
    }
    ho = CopyImage((HANDLE)self->field_0xa0,0,0,0,0x2000);
    if (ho != (HBITMAP__ *)0x0) goto LAB_180061282;
    uVar1 = 0x80004005;
  }
  if (-1 < (int)uVar1) {
LAB_180061282:
    if (param_2 != (HICON__ **)0x0) {
      *param_2 = hIcon;
    }
    if (param_1 == (HBITMAP__ **)0x0) {
      return uVar1;
    }
    *param_1 = ho;
    return uVar1;
  }
LAB_180061299:
  if (hIcon != (HICON)0x0) {
    DestroyIcon(hIcon);
  }
  if (ho != (HBITMAP__ *)0x0) {
    DeleteObject(ho);
  }
  return uVar1;
}

// ==========================================================================
// UserInputStringInfo__GetMruEntryAt
// Address: 1800612e4   Size: 49 bytes
// Mangled: ?GetMruEntryAt@UserInputStringInfo@@QEBAJIPEAPEAG@Z
// ==========================================================================
/* public: long __cdecl UserInputStringInfo__GetMruEntryAt(unsigned int,unsigned short * __ptr64 *
   __ptr64)const __ptr64 */

long __thiscall
UserInputStringInfo__GetMruEntryAt(UserInputStringInfo *self,uint param_1,ushort **param_2)

{
  long lVar1;
  
  *param_2 = (ushort *)0x0;
  if ((ulonglong)(param_1 < *(ulonglong *)((char *)&self->field_0x80))) {
    lVar1 = AcquisitionHelpers__SysAllocString
                      (*(ushort **)(self->field_0x78 + (ulonglong)param_1 * 8),param_2);
  }
  else {
    lVar1 = -0x7fffbffb;
  }
  return lVar1;
}

// ==========================================================================
// UserInputStringInfo__Initialize
// Address: 180061320   Size: 269 bytes
// Mangled: ?Initialize@UserInputStringInfo@@QEAAJPEAUIUserInputString@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl UserInputStringInfo__Initialize(struct IUserInputString * __ptr64) __ptr64
    */

long __thiscall UserInputStringInfo__Initialize(UserInputStringInfo *self,IUserInputString *param_1)

{
  long lVar1;
  
  lVar1 = AcquisitionHelpers__CreateSimpleEvent((void **)&self->field_0x18,(int)param_1,0);
  if (-1 < lVar1) {
    lVar1 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,&self->field_0x40);
    if (-1 < lVar1) {
      lVar1 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1,&self->field_0x48);
      if (-1 < lVar1) {
        lVar1 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,&self->field_0x50);
        if (-1 < lVar1) {
          lVar1 = (**(code **)(*(longlong *)param_1 + 0x48))(param_1,&self->field_0x58);
          if (-1 < lVar1) {
            lVar1 = (**(code **)(*(longlong *)param_1 + 0x30))(param_1,&self->field_0x60);
            if (-1 < lVar1) {
              lVar1 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,&self->field_0x68);
              if (-1 < lVar1) {
                lVar1 = (**(code **)(*(longlong *)param_1 + 0x40))(param_1,&self->field_0x70);
                if (-1 < lVar1) {
                  lVar1 = CopyMruInfo(self,param_1);
                  if (-1 < lVar1) {
                    lVar1 = (**(code **)(*(longlong *)param_1 + 0x60))
                                      (param_1,0x600060,&self->field_0xa0,&self->field_0x98);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return lVar1;
}

