// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::TempFile
#include "../types.h"

// ==========================================================================
// Base::TempFile::~TempFile
// Address: 10078aba   Size: 53 bytes
// Mangled: ??1TempFile@Base@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall Base::TempFile::~TempFile(void) */

void __thiscall Base::TempFile::~TempFile(TempFile *this)

{
  this->vftable = (TempFile_vtbl *)&_vftable_;
  if (*(int *)&this->field_0x4 != -1) {
    FileHandle::Close((FileHandle *)&this->field_0x4);
  }
  if ((*(char *)((int)&this->field_0x8 + 5) == '\0') &&
     (*(char *)((int)&this->field_0x8 + 4) != '\0')) {
    DeleteFileW(*(LPCWSTR *)&this->field_0x8);
  }
  File::~File((File *)this);
  return;
}

// ==========================================================================
// Base::TempFile::`scalar_deleting_destructor'
// Address: 10078b00   Size: 36 bytes
// Mangled: ??_GTempFile@Base@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall Base::TempFile::`scalar deleting destructor'(unsigned int) */

void * __thiscall Base::TempFile::_scalar_deleting_destructor_(TempFile *this,uint param_1)

{
  ~TempFile(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

// ==========================================================================
// Base::TempFile::SetPath
// Address: 10078b30   Size: 25 bytes
// Mangled: ?SetPath@TempFile@Base@@UAEXPBG@Z
// ==========================================================================
/* public: virtual void __thiscall Base::TempFile::SetPath(unsigned short const *) */

void __thiscall Base::TempFile::SetPath(TempFile *this,ushort *param_1)

{
  File::SetPath((File *)this,param_1);
  *(undefined1 *)((int)&this->field_0x8 + 4) = 0;
  return;
}

// ==========================================================================
// Base::TempFile::GeneratePath
// Address: 10078b4f   Size: 276 bytes
// Mangled: ?GeneratePath@TempFile@Base@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall Base::TempFile::GeneratePath(void) */

void __thiscall Base::TempFile::GeneratePath(TempFile *this)

{
  CStringData *lpPrefixString;
  BOOL BVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  LPWSTR lpTempFileName;
  UINT UVar5;
  CStringData *lpPathName;
  CStringData *in_stack_ffffffd8;
  CStringData *local_18;
  CStringData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10078b5b;
  if (*(char *)((int)&this->field_0x8 + 4) != '\0') {
    return;
  }
  local_14[0] = ATL::CSimpleStringT<unsigned_short,0>::CloneData(in_stack_ffffffd8);
  local_14[0] = local_14[0] + 0x10;
  local_8 = 0;
  Path::RemoveFileSpec((Path *)local_14);
  lpPathName = local_14[0];
  if ((*(int *)(local_14[0] + -0xc) == 0) ||
     (BVar1 = PathFileExistsW((LPCWSTR)local_14[0]), BVar1 == 0)) {
    puVar2 = ATL::CSimpleStringT<unsigned_short,0>::GetBuffer
                       ((CSimpleStringT<unsigned_short,0> *)local_14,0x104);
    uVar3 = GetTempPath2W(0x105,puVar2);
    if ((uVar3 == 0) || (0x104 < uVar3)) {
      ATL::CSimpleStringT<unsigned_short,0>::SetString
                ((CSimpleStringT<unsigned_short,0> *)local_14,(ushort *)L".",1);
    }
    lpPathName = local_14[0];
    iVar4 = ATL::CSimpleStringT<unsigned_short,0>::StringLength((ushort *)in_stack_ffffffd8);
    ATL::CSimpleStringT<unsigned_short,0>::SetLength
              ((CSimpleStringT<unsigned_short,0> *)local_14,iVar4);
  }
  local_18 = ATL::CSimpleStringT<unsigned_short,0>::CloneData(in_stack_ffffffd8);
  local_18 = local_18 + 0x10;
  local_8 = CONCAT31(local_8._1_3_,1);
  Path::StripPath((Path *)&local_18);
  if (*(int *)(local_18 + -0xc) == 0) {
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)&local_18,(ushort *)L"~PI",3);
  }
  lpPrefixString = local_18;
  lpTempFileName =
       (LPWSTR)ATL::CSimpleStringT<unsigned_short,0>::GetBuffer
                         ((CSimpleStringT<unsigned_short,0> *)&this->field_0x8,0x104);
  UVar5 = GetTempFileNameW((LPCWSTR)lpPathName,(LPCWSTR)lpPrefixString,0,lpTempFileName);
  if (UVar5 == 0) {
    Base::ThrowLastError();
  }
  iVar4 = ATL::CSimpleStringT<unsigned_short,0>::StringLength((ushort *)in_stack_ffffffd8);
  ATL::CSimpleStringT<unsigned_short,0>::SetLength
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x8,iVar4);
  *(undefined1 *)((int)&this->field_0x8 + 4) = 1;
  ATL::CStringData::Release(lpPrefixString + -0x10);
  ATL::CStringData::Release(lpPathName + -0x10);
  return;
}

// ==========================================================================
// Base::TempFile::OpenImpl
// Address: 10078c70   Size: 42 bytes
// Mangled: ?OpenImpl@TempFile@Base@@MAEXKKPAU_SECURITY_ATTRIBUTES@@KKPAX@Z
// ==========================================================================
/* protected: virtual void __thiscall Base::TempFile::OpenImpl(unsigned long,unsigned long,struct
   _SECURITY_ATTRIBUTES *,unsigned long,unsigned long,void *) */

void __thiscall
Base::TempFile::OpenImpl
          (TempFile *this,ulong param_1,ulong param_2,_SECURITY_ATTRIBUTES *param_3,ulong param_4,
          ulong param_5,void *param_6)

{
  GeneratePath(this);
  File::OpenImpl((File *)this,param_1,param_2,param_3,3,param_5,param_6);
  return;
}

