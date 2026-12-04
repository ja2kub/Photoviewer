// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: OpenWithHelper::AssociatedAppInfo
#include "../compat.h"

// ==========================================================================
// OpenWithHelper::AssociatedAppInfo::Create
// Address: 1005b20b   Size: 253 bytes
// Mangled: ?Create@AssociatedAppInfo@OpenWithHelper@@SGPAV12@PAUIAssocHandler@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static class OpenWithHelper::AssociatedAppInfo * __stdcall
   OpenWithHelper_AssociatedAppInfo_Create(struct IAssocHandler *) */

AssociatedAppInfo * OpenWithHelper_AssociatedAppInfo_Create(IAssocHandler *param_1)

{
  code *pcVar1;
  int iVar2;
  IAssocHandler *in_ECX;
  AssociatedAppInfo *pAVar3;
  IAssocHandler *pIVar4;
  ushort **ppuVar5;
  ushort *local_20;
  ushort *local_1c;
  LPVOID local_18;
  int local_14;
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_20 = (ushort *)0x0;
  local_8 = 0;
  uStack_7 = 0;
  pcVar1 = *(code **)(*(int *)in_ECX + 0xc);
  ppuVar5 = &local_20;
  pIVar4 = in_ECX;
  __empty_global_delete();
  iVar2 = (*pcVar1)();
  if (iVar2 < 0) {
    pAVar3 = (AssociatedAppInfo *)0x0;
  }
  else {
    local_1c = (ushort *)0x0;
    local_8 = 1;
    pcVar1 = *(code **)(*(int *)in_ECX + 0x10);
    __empty_global_delete();
    iVar2 = (*pcVar1)();
    if (iVar2 < 0) {
      pAVar3 = (AssociatedAppInfo *)0x0;
    }
    else {
      local_18 = (LPVOID)0x0;
      _local_8 = CONCAT31(uStack_7,2);
      local_14 = -1;
      pcVar1 = *(code **)(*(int *)in_ECX + 0x14);
      __empty_global_delete();
      iVar2 = (*pcVar1)();
      if (-1 < iVar2) {
        local_14 = UIBase_IconFromShellCache_GetCacheIndex((ushort *)pIVar4,(int)ppuVar5);
        if (local_14 == -1) {
          local_14 = Shell_GetCachedImageIndexW(L"shell32.dll",2,0);
        }
      }
      pAVar3 = BasePrivate__New(0x1c,true);
      local_8 = 3;
      if (pAVar3 == (AssociatedAppInfo *)0x0) {
        pAVar3 = (AssociatedAppInfo *)0x0;
      }
      else {
        pAVar3 = (AssociatedAppInfo *)GhidraCall_AssociatedAppInfo(pAVar3,in_ECX,local_1c,local_20,local_14);
      }
      CoTaskMemFree(local_18);
      local_18 = (LPVOID)0x0;
    }
    CoTaskMemFree(local_1c);
    local_1c = (ushort *)0x0;
  }
  CoTaskMemFree(local_20);
  return pAVar3;
}

// ==========================================================================
// OpenWithHelper::AssociatedAppInfo::AssociatedAppInfo
// Address: 1005b30e   Size: 111 bytes
// Mangled: ??0AssociatedAppInfo@OpenWithHelper@@AAE@PAUIAssocHandler@@PBG1H@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: __thiscall OpenWithHelper_AssociatedAppInfo_AssociatedAppInfo(struct IAssocHandler
   *,unsigned short const *,unsigned short const *,int) */

AssociatedAppInfo * __thiscall
OpenWithHelper_AssociatedAppInfo_AssociatedAppInfo
          (AssociatedAppInfo *self,IAssocHandler *param_1,ushort *param_2,ushort *param_3,
          int param_4)

{
  code *pcVar1;
  
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined ***)self->pad_0x0 = &_vftable_;
  *(IAssocHandler **)&self->field_0x8 = param_1;
  if (param_1 != (IAssocHandler *)0x0) {
    pcVar1 = *(code **)(*(int *)param_1 + 4);
    __empty_global_delete();
    (*pcVar1)(param_1);
  }
  Base_String_String((String *)((int)&self->field_0x8 + 4),param_2);
  Base_String_String((String *)&self->field_0x10,param_3);
  *(int *)((int)&self->field_0x10 + 4) = param_4;
  *(undefined4 *)&self->field_0x8 = 0;
  return self;
}

// ==========================================================================
// OpenWithHelper::AssociatedAppInfo::GhidraQ_vector_deleting_destructor
// Address: 1005b390   Size: 36 bytes
// Mangled: ??_EAssociatedAppInfo@OpenWithHelper@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
OpenWithHelper__AssociatedAppInfo___vector_deleting_destructor_
          (AssociatedAppInfo *self,uint param_1)

{
  dtor_AssociatedAppInfo(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x1c);
  }
  return self;
}

// ==========================================================================
// OpenWithHelper::(void (*)(void))0
// Address: 1005b3ba   Size: 51 bytes
// Mangled: ??1AssociatedAppInfo@OpenWithHelper@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall OpenWithHelper__AssociatedAppInfo__dtor_AssociatedAppInfo(void) */

void __thiscall OpenWithHelper__AssociatedAppInfo__dtor_AssociatedAppInfo(AssociatedAppInfo *self)

{
  WTL__CBitmapT_1__dtor_CBitmapT_1((CBitmapT_1 *)&self->field_0x8);
  ATL_CStringData_Release((CStringData *)(*(int *)&self->field_0x10 + -0x10));
  ATL_CStringData_Release((CStringData *)(*(int *)((int)&self->field_0x8 + 4) + -0x10));
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&self->field_0x8);
  *(undefined ***)self->pad_0x0 = &GhidraStatic_Base_GhidraVftable_RefCountBase;
  return;
}


