// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::TempFile
#include "../types.h"

// ==========================================================================
// Base::TempFile::TempFile
// Address: 180082718   Size: 83 bytes
// Mangled: ??0TempFile@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::TempFile::TempFile(void) __ptr64 */

TempFile * __thiscall Base::TempFile::TempFile(TempFile *this)

{
  CAtlStringMgr *pCVar1;
  
  this->vftable = (TempFile_vtbl *)&File::_vftable_;
  this->field_0x8 = 0xffffffffffffffff;
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x10,(IAtlStringMgr *)pCVar1);
  this->vftable = (TempFile_vtbl *)&_vftable_;
  *(undefined2 *)&this->field_0x18 = 0;
  return this;
}

// ==========================================================================
// Base::TempFile::~TempFile
// Address: 180082774   Size: 75 bytes
// Mangled: ??1TempFile@Base@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl Base::TempFile::~TempFile(void) __ptr64 */

void __thiscall Base::TempFile::~TempFile(TempFile *this)

{
  this->vftable = (TempFile_vtbl *)&_vftable_;
  if (this->field_0x8 != -1) {
    FileHandle::Close((FileHandle *)&this->field_0x8);
  }
  if ((*(char *)((longlong)&this->field_0x18 + 1) == '\0') && (*(char *)&this->field_0x18 != '\0'))
  {
    DeleteFileW((LPCWSTR)this->field_0x10);
  }
  File::~File((File *)this);
  return;
}

// ==========================================================================
// Base::TempFile::`vector_deleting_destructor'
// Address: 1800827d0   Size: 52 bytes
// Mangled: ??_ETempFile@Base@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl Base::TempFile::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall Base::TempFile::_vector_deleting_destructor_(TempFile *this,uint param_1)

{
  ~TempFile(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x20);
  }
  return this;
}

// ==========================================================================
// Base::TempFile::GeneratePath
// Address: 180082e04   Size: 369 bytes
// Mangled: ?GeneratePath@TempFile@Base@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl Base::TempFile::GeneratePath(void) __ptr64 */

void __thiscall Base::TempFile::GeneratePath(TempFile *this)

{
  undefined8 *this_00;
  code *pcVar1;
  bool bVar2;
  int iVar3;
  UINT UVar4;
  LPCWSTR lpPathName;
  LPCWSTR lpPrefixString;
  LPCWSTR local_res8;
  LPCWSTR local_res10;
  
  if (*(char *)&this->field_0x18 != '\0') {
    return;
  }
  this_00 = &this->field_0x10;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              *)&local_res8,(String *)this_00);
  Path::RemoveFileSpec((Path *)&local_res8);
  lpPathName = local_res8;
  if ((*(int *)(local_res8 + -8) == 0) || (bVar2 = Path::FileExists((Path *)&local_res8), !bVar2)) {
    if ((int)(*(int *)(lpPathName + -6) - 0x104U | 1U - *(int *)(lpPathName + -4)) < 0) {
      ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
                ((CSimpleStringT<unsigned_short,0> *)&local_res8,0x104);
      lpPathName = local_res8;
    }
    iVar3 = GetTempPath2W(0x105);
    if (0x103 < iVar3 - 1U) {
      ATL::CSimpleStringT<unsigned_short,0>::SetString
                ((CSimpleStringT<unsigned_short,0> *)&local_res8,(ushort *)L".");
      lpPathName = local_res8;
    }
    ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer
              ((CSimpleStringT<unsigned_short,0> *)&local_res8,-1);
  }
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              *)&local_res10,(String *)this_00);
  Path::StripPath((Path *)&local_res10);
  lpPrefixString = local_res10;
  if (*(int *)(local_res10 + -8) == 0) {
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)&local_res10,(ushort *)L"~PI");
    lpPrefixString = local_res10;
  }
  if ((int)(1U - *(int *)(*this_00 + -8) | *(int *)(*this_00 + -0xc) - 0x104U) < 0) {
    ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
              ((CSimpleStringT<unsigned_short,0> *)this_00,0x104);
  }
  UVar4 = GetTempFileNameW(lpPathName,lpPrefixString,0,(LPWSTR)*this_00);
  if (UVar4 == 0) {
    Base::ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer
            ((CSimpleStringT<unsigned_short,0> *)this_00,-1);
  *(undefined1 *)&this->field_0x18 = 1;
  ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res10);
  ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res8);
  return;
}

// ==========================================================================
// Base::TempFile::OpenImpl
// Address: 1800830e0   Size: 80 bytes
// Mangled: ?OpenImpl@TempFile@Base@@MEAAXKKPEAU_SECURITY_ATTRIBUTES@@KKPEAX@Z
// ==========================================================================
/* protected: virtual void __cdecl Base::TempFile::OpenImpl(unsigned long,unsigned long,struct
   _SECURITY_ATTRIBUTES * __ptr64,unsigned long,unsigned long,void * __ptr64) __ptr64 */

void __thiscall
Base::TempFile::OpenImpl
          (TempFile *this,ulong param_1,ulong param_2,_SECURITY_ATTRIBUTES *param_3,ulong param_4,
          ulong param_5,void *param_6)

{
  GeneratePath(this);
  File::OpenImpl((File *)this,param_1,param_2,param_3,3,param_5,param_6);
  return;
}

// ==========================================================================
// Base::TempFile::SetPath
// Address: 180083980   Size: 24 bytes
// Mangled: ?SetPath@TempFile@Base@@UEAAXPEBG@Z
// ==========================================================================
/* public: virtual void __cdecl Base::TempFile::SetPath(unsigned short const * __ptr64) __ptr64 */

void __thiscall Base::TempFile::SetPath(TempFile *this,ushort *param_1)

{
  File::SetPath((File *)this,param_1);
  *(undefined1 *)&this->field_0x18 = 0;
  return;
}

