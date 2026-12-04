// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::TempFile
#include "../types.h"

// ==========================================================================
// Base::TempFile::~TempFile
// Address: 18006e1c0   Size: 75 bytes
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
// Address: 18006e2a0   Size: 52 bytes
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
// Address: 18006e6dc   Size: 459 bytes
// Mangled: ?GeneratePath@TempFile@Base@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl Base::TempFile::GeneratePath(void) __ptr64 */

void __thiscall Base::TempFile::GeneratePath(TempFile *this)

{
  undefined8 *this_00;
  code *pcVar1;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  UINT UVar5;
  wchar_t *pwVar6;
  undefined8 *puVar7;
  LPCWSTR pWVar8;
  LPWSTR pszPath;
  wchar_t *lpPrefixString;
  LPWSTR local_res8;
  wchar_t *local_res10;
  
  if (*(char *)&this->field_0x18 != '\0') {
    return;
  }
  this_00 = &this->field_0x10;
  puVar7 = this_00;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              *)&local_res8,
             (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
              *)this_00);
  iVar3 = (int)puVar7;
  if ((int)(*(int *)(local_res8 + -6) - 0x104U | 1U - *(int *)(local_res8 + -4)) < 0) {
    iVar3 = 0x104;
    ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
              ((CSimpleStringT<unsigned_short,0> *)&local_res8,0x104);
  }
  pszPath = local_res8;
  BVar2 = PathRemoveFileSpecW(local_res8);
  if (BVar2 != 0) {
    ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer
              ((CSimpleStringT<unsigned_short,0> *)&local_res8,iVar3);
  }
  if ((*(int *)(pszPath + -8) == 0) || (BVar2 = PathFileExistsW(pszPath), BVar2 == 0)) {
    if ((int)(*(int *)(pszPath + -6) - 0x104U | 1U - *(int *)(pszPath + -4)) < 0) {
      ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
                ((CSimpleStringT<unsigned_short,0> *)&local_res8,0x104);
      pszPath = local_res8;
    }
    pWVar8 = pszPath;
    iVar3 = GetTempPath2W(0x105);
    iVar4 = (int)pWVar8;
    if (0x103 < iVar3 - 1U) {
      iVar4 = -0x7fe5990c;
      String::operator=((String *)&local_res8,(ushort *)L".");
      pszPath = local_res8;
    }
    ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer
              ((CSimpleStringT<unsigned_short,0> *)&local_res8,iVar4);
  }
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              *)&local_res10,
             (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
              *)this_00);
  lpPrefixString = local_res10;
  iVar3 = 0x5c;
  pwVar6 = wcsrchr(local_res10,L'\\');
  if ((pwVar6 != (wchar_t *)0x0) &&
     (iVar4 = (int)((longlong)pwVar6 - (longlong)lpPrefixString >> 1), iVar4 != -1)) {
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    Delete((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            *)&local_res10,iVar3,iVar4 + 1);
    lpPrefixString = local_res10;
  }
  if (*(int *)(lpPrefixString + -8) == 0) {
    String::operator=((String *)&local_res10,(ushort *)L"~PI");
    lpPrefixString = local_res10;
  }
  if ((int)(*(int *)(*this_00 + -0xc) - 0x104U | 1U - *(int *)(*this_00 + -8)) < 0) {
    ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
              ((CSimpleStringT<unsigned_short,0> *)this_00,0x104);
  }
  pWVar8 = lpPrefixString;
  UVar5 = GetTempFileNameW(pszPath,lpPrefixString,0,(LPWSTR)*this_00);
  if (UVar5 == 0) {
    Base::ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer
            ((CSimpleStringT<unsigned_short,0> *)this_00,(int)pWVar8);
  *(undefined1 *)&this->field_0x18 = 1;
  ATL::CStringData::Release((CStringData *)(lpPrefixString + -0xc));
  ATL::CStringData::Release((CStringData *)(pszPath + -0xc));
  return;
}

// ==========================================================================
// Base::TempFile::OpenImpl
// Address: 18006ed20   Size: 80 bytes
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
// Address: 18006ee60   Size: 24 bytes
// Mangled: ?SetPath@TempFile@Base@@UEAAXPEBG@Z
// ==========================================================================
/* public: virtual void __cdecl Base::TempFile::SetPath(unsigned short const * __ptr64) __ptr64 */

void __thiscall Base::TempFile::SetPath(TempFile *this,ushort *param_1)

{
  File::SetPath((File *)this,param_1);
  *(undefined1 *)&this->field_0x18 = 0;
  return;
}

