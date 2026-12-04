// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: OpenWithHelper::AssociatedAppInfo
#include "../types.h"

// ==========================================================================
// OpenWithHelper::AssociatedAppInfo::Create
// Address: 1005b20b   Size: 253 bytes
// Mangled: ?Create@AssociatedAppInfo@OpenWithHelper@@SGPAV12@PAUIAssocHandler@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static class OpenWithHelper::AssociatedAppInfo * __stdcall
   OpenWithHelper::AssociatedAppInfo::Create(struct IAssocHandler *) */

AssociatedAppInfo * OpenWithHelper::AssociatedAppInfo::Create(IAssocHandler *param_1)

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
        local_14 = UIBase::IconFromShellCache::GetCacheIndex((ushort *)pIVar4,(int)ppuVar5);
        if (local_14 == -1) {
          local_14 = Shell_GetCachedImageIndexW(L"shell32.dll",2,0);
        }
      }
      pAVar3 = BasePrivate::New(0x1c,true);
      local_8 = 3;
      if (pAVar3 == (AssociatedAppInfo *)0x0) {
        pAVar3 = (AssociatedAppInfo *)0x0;
      }
      else {
        pAVar3 = (AssociatedAppInfo *)AssociatedAppInfo(pAVar3,in_ECX,local_1c,local_20,local_14);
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
/* private: __thiscall OpenWithHelper::AssociatedAppInfo::AssociatedAppInfo(struct IAssocHandler
   *,unsigned short const *,unsigned short const *,int) */

AssociatedAppInfo * __thiscall
OpenWithHelper::AssociatedAppInfo::AssociatedAppInfo
          (AssociatedAppInfo *this,IAssocHandler *param_1,ushort *param_2,ushort *param_3,
          int param_4)

{
  code *pcVar1;
  
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined ***)this->pad_0x0 = &_vftable_;
  *(IAssocHandler **)&this->field_0x8 = param_1;
  if (param_1 != (IAssocHandler *)0x0) {
    pcVar1 = *(code **)(*(int *)param_1 + 4);
    __empty_global_delete();
    (*pcVar1)(param_1);
  }
  Base::String::String((String *)((int)&this->field_0x8 + 4),param_2);
  Base::String::String((String *)&this->field_0x10,param_3);
  *(int *)((int)&this->field_0x10 + 4) = param_4;
  *(undefined4 *)&this->field_0x18 = 0;
  return this;
}

// ==========================================================================
// OpenWithHelper::AssociatedAppInfo::`vector_deleting_destructor'
// Address: 1005b390   Size: 36 bytes
// Mangled: ??_EAssociatedAppInfo@OpenWithHelper@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall OpenWithHelper::AssociatedAppInfo::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
OpenWithHelper::AssociatedAppInfo::_vector_deleting_destructor_
          (AssociatedAppInfo *this,uint param_1)

{
  ~AssociatedAppInfo(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x1c);
  }
  return this;
}

// ==========================================================================
// OpenWithHelper::AssociatedAppInfo::~AssociatedAppInfo
// Address: 1005b3ba   Size: 51 bytes
// Mangled: ??1AssociatedAppInfo@OpenWithHelper@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall OpenWithHelper::AssociatedAppInfo::~AssociatedAppInfo(void) */

void __thiscall OpenWithHelper::AssociatedAppInfo::~AssociatedAppInfo(AssociatedAppInfo *this)

{
  WTL::CBitmapT<1>::~CBitmapT<1>((CBitmapT<1> *)&this->field_0x18);
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x10 + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)((int)&this->field_0x8 + 4) + -0x10));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x8);
  *(undefined ***)this->pad_0x0 = &Base::RefCountBase::_vftable_;
  return;
}

