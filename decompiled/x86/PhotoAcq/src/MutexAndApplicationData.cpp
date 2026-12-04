// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MutexAndApplicationData
#include "../types.h"

// ==========================================================================
// MutexAndApplicationData::~MutexAndApplicationData
// Address: 1001b1ee   Size: 42 bytes
// Mangled: ??1MutexAndApplicationData@@QAE@XZ
// ==========================================================================
/* public: __thiscall MutexAndApplicationData::~MutexAndApplicationData(void) */

void __thiscall MutexAndApplicationData::~MutexAndApplicationData(MutexAndApplicationData *this)

{
  if (*(int *)(this + 4) != 0) {
    CloseHandle(*(HANDLE *)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  if (*(int *)this != 0) {
    CloseHandle(*(HANDLE *)this);
    *(undefined4 *)this = 0;
  }
  return;
}

// ==========================================================================
// MutexAndApplicationData::LockSection
// Address: 10033013   Size: 82 bytes
// Mangled: ?LockSection@MutexAndApplicationData@@IAEJPAPAUApplicationInformation@1@@Z
// ==========================================================================
/* protected: long __thiscall MutexAndApplicationData::LockSection(struct
   MutexAndApplicationData::ApplicationInformation * *) */

long __thiscall
MutexAndApplicationData::LockSection(MutexAndApplicationData *this,ApplicationInformation **param_1)

{
  uint uVar1;
  ApplicationInformation *pAVar2;
  DWORD DVar3;
  ulong unaff_ESI;
  void *unaff_EDI;
  
  *param_1 = (ApplicationInformation *)0x0;
  uVar1 = AcquisitionHelpers::MsgWaitForSingleHandle(unaff_EDI,unaff_ESI);
  if (-1 < (int)uVar1) {
    pAVar2 = MapViewOfFile(*(HANDLE *)(this + 4),0xf001f,0,0,0x204);
    *param_1 = pAVar2;
    if (pAVar2 == (ApplicationInformation *)0x0) {
      DVar3 = GetLastError();
      uVar1 = DVar3 & 0xffff | 0x80070000;
    }
  }
  return uVar1;
}

// ==========================================================================
// MutexAndApplicationData::Open
// Address: 1003306b   Size: 228 bytes
// Mangled: ?Open@MutexAndApplicationData@@QAEJPBG0PAUHWND__@@0PA_N@Z
// ==========================================================================
/* public: long __thiscall MutexAndApplicationData::Open(unsigned short const *,unsigned short const
   *,struct HWND__ *,unsigned short const *,bool *) */

long __thiscall
MutexAndApplicationData::Open
          (MutexAndApplicationData *this,ushort *param_1,ushort *param_2,HWND__ *param_3,
          ushort *param_4,bool *param_5)

{
  ApplicationInformation *lpBaseAddress;
  HANDLE pvVar1;
  uint uVar2;
  DWORD DVar3;
  ushort *unaff_ESI;
  void *unaff_EDI;
  ApplicationInformation *local_8;
  
  *param_5 = false;
  local_8 = (ApplicationInformation *)this;
  pvVar1 = CreateMutexW((LPSECURITY_ATTRIBUTES)0x0,0,(LPCWSTR)param_1);
  *(HANDLE *)this = pvVar1;
  if (pvVar1 == (HANDLE)0x0) {
    DVar3 = GetLastError();
    uVar2 = DVar3 & 0xffff | 0x80070000;
  }
  else {
    uVar2 = AcquisitionHelpers::MsgWaitForSingleHandle(unaff_EDI,(ulong)unaff_ESI);
    if (-1 < (int)uVar2) {
      pvVar1 = OpenFileMappingW(0xf001f,0,(LPCWSTR)param_2);
      *(HANDLE *)(this + 4) = pvVar1;
      if (pvVar1 == (HANDLE)0x0) {
        *param_5 = false;
        pvVar1 = CreateFileMappingW((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x204,
                                    (LPCWSTR)param_2);
        *(HANDLE *)(this + 4) = pvVar1;
        if (pvVar1 == (HANDLE)0x0) {
          DVar3 = GetLastError();
          uVar2 = DVar3 & 0xffff | 0x80070000;
        }
        else {
          local_8 = (ApplicationInformation *)0x0;
          uVar2 = LockSection(this,&local_8);
          lpBaseAddress = local_8;
          if (-1 < (int)uVar2) {
            *(HWND__ **)local_8 = param_3;
            uVar2 = StringCchCopyW(param_4,(uint)unaff_EDI,unaff_ESI);
            UnmapViewOfFile(lpBaseAddress);
            ReleaseMutex(*(HANDLE *)this);
          }
        }
      }
      else {
        *param_5 = true;
      }
      ReleaseMutex(*(HANDLE *)this);
    }
  }
  return uVar2;
}

// ==========================================================================
// MutexAndApplicationData::GetApplicationName
// Address: 10033155   Size: 85 bytes
// Mangled: ?GetApplicationName@MutexAndApplicationData@@QAEJPAGI@Z
// ==========================================================================
/* public: long __thiscall MutexAndApplicationData::GetApplicationName(unsigned short *,unsigned
   int) */

long __thiscall
MutexAndApplicationData::GetApplicationName
          (MutexAndApplicationData *this,ushort *param_1,uint param_2)

{
  ApplicationInformation *lpBaseAddress;
  long lVar1;
  uint unaff_ESI;
  ushort *unaff_EDI;
  ApplicationInformation *local_8;
  
  local_8 = (ApplicationInformation *)0x0;
  *param_1 = 0;
  lVar1 = LockSection(this,&local_8);
  lpBaseAddress = local_8;
  if (-1 < lVar1) {
    lVar1 = StringCchCopyW((ushort *)(local_8 + 4),unaff_ESI,unaff_EDI);
    UnmapViewOfFile(lpBaseAddress);
    ReleaseMutex(*(HANDLE *)this);
  }
  return lVar1;
}

