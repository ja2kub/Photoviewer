typedef unsigned char   undefined;

typedef unsigned char    bool;
typedef unsigned char    byte;
typedef unsigned int    dword;
typedef unsigned long long    GUID;
typedef pointer32 ImageBaseOffset32;

typedef pointer64 ImageBaseOffset64;

typedef long long    int64_t;
typedef long long    longlong;
typedef unsigned long long    qword;
typedef unsigned char    uchar;
typedef unsigned int    uint;
typedef unsigned long long    uint64_t;
typedef unsigned long    ulong;
typedef unsigned long long    ulonglong;
typedef unsigned char    undefined1;
typedef unsigned short    undefined2;
typedef unsigned int    undefined4;
typedef unsigned long long    undefined8;
typedef unsigned short    ushort;
typedef unsigned short    wchar16;
typedef short    wchar_t;
typedef unsigned short    word;
typedef struct __POSITION __POSITION, *P__POSITION;

struct __POSITION { /* PlaceHolder Structure */
};

typedef struct __tagBRECORD __tagBRECORD, *P__tagBRECORD;

typedef void *PVOID;

typedef struct IRecordInfo IRecordInfo, *PIRecordInfo;

typedef struct IRecordInfoVtbl IRecordInfoVtbl, *PIRecordInfoVtbl;

struct __tagBRECORD {
    PVOID pvRecord;
    struct IRecordInfo *pRecInfo;
};

struct IRecordInfo {
    struct IRecordInfoVtbl *lpVtbl;
};

struct IRecordInfoVtbl {
    HRESULT (*QueryInterface)(struct IRecordInfo *, IID *, void **);
    ULONG (*AddRef)(struct IRecordInfo *);
    ULONG (*Release)(struct IRecordInfo *);
    HRESULT (*RecordInit)(struct IRecordInfo *, PVOID);
    HRESULT (*RecordClear)(struct IRecordInfo *, PVOID);
    HRESULT (*RecordCopy)(struct IRecordInfo *, PVOID, PVOID);
    HRESULT (*GetGuid)(struct IRecordInfo *, GUID *);
    HRESULT (*GetName)(struct IRecordInfo *, BSTR *);
    HRESULT (*GetSize)(struct IRecordInfo *, ULONG *);
    HRESULT (*GetTypeInfo)(struct IRecordInfo *, struct ITypeInfo **);
    HRESULT (*GetField)(struct IRecordInfo *, PVOID, LPCOLESTR, VARIANT *);
    HRESULT (*GetFieldNoCopy)(struct IRecordInfo *, PVOID, LPCOLESTR, VARIANT *, PVOID *);
    HRESULT (*PutField)(struct IRecordInfo *, ULONG, PVOID, LPCOLESTR, VARIANT *);
    HRESULT (*PutFieldNoCopy)(struct IRecordInfo *, ULONG, PVOID, LPCOLESTR, VARIANT *);
    HRESULT (*GetFieldNames)(struct IRecordInfo *, ULONG *, BSTR *);
    BOOL (*IsMatchingType)(struct IRecordInfo *, struct IRecordInfo *);
    PVOID (*RecordCreate)(struct IRecordInfo *);
    HRESULT (*RecordCreateCopy)(struct IRecordInfo *, PVOID, PVOID *);
    HRESULT (*RecordDestroy)(struct IRecordInfo *, PVOID);
};

typedef struct __tagVARIANT __tagVARIANT, *P__tagVARIANT;

typedef ushort VARTYPE;

typedef ushort WORD;

typedef union _union_2709 _union_2709, *P_union_2709;

typedef longlong LONGLONG;

typedef long LONG;

typedef uchar BYTE;

typedef short SHORT;

typedef float FLOAT;

typedef double DOUBLE;

typedef short VARIANT_BOOL;

typedef LONG SCODE;

typedef union tagCY tagCY, *PtagCY;

typedef union tagCY CY;

typedef double DATE;

typedef wchar_t WCHAR;

typedef WCHAR OLECHAR;

typedef OLECHAR *BSTR;

typedef struct IUnknown IUnknown, *PIUnknown;

typedef struct IDispatch IDispatch, *PIDispatch;

typedef struct tagSAFEARRAY tagSAFEARRAY, *PtagSAFEARRAY;

typedef struct tagSAFEARRAY SAFEARRAY;

typedef struct tagVARIANT tagVARIANT, *PtagVARIANT;

typedef struct tagVARIANT VARIANT;

typedef char CHAR;

typedef ushort USHORT;

typedef ulong DWORD;

typedef DWORD ULONG;

typedef ulonglong ULONGLONG;

typedef int INT;

typedef uint UINT;

typedef struct tagDEC tagDEC, *PtagDEC;

typedef struct tagDEC DECIMAL;

typedef struct _struct_1715 _struct_1715, *P_struct_1715;

typedef struct IUnknownVtbl IUnknownVtbl, *PIUnknownVtbl;

typedef struct IDispatchVtbl IDispatchVtbl, *PIDispatchVtbl;

typedef struct tagSAFEARRAYBOUND tagSAFEARRAYBOUND, *PtagSAFEARRAYBOUND;

typedef struct tagSAFEARRAYBOUND SAFEARRAYBOUND;

typedef union _union_2707 _union_2707, *P_union_2707;

typedef union _union_1717 _union_1717, *P_union_1717;

typedef union _union_1719 _union_1719, *P_union_1719;

typedef struct _struct_1718 _struct_1718, *P_struct_1718;

typedef struct _struct_1720 _struct_1720, *P_struct_1720;

struct __tagBRECORD {
    PVOID pvRecord;
    struct IRecordInfo *pRecInfo;
};

struct _struct_1715 {
    ulong Lo;
    long Hi;
};

struct IUnknown {
    struct IUnknownVtbl *lpVtbl;
};

struct IDispatch {
    struct IDispatchVtbl *lpVtbl;
};

struct tagSAFEARRAY {
    USHORT cDims;
    USHORT fFeatures;
    ULONG cbElements;
    ULONG cLocks;
    PVOID pvData;
    SAFEARRAYBOUND rgsabound[1];
};

struct IUnknownVtbl {
    HRESULT (*QueryInterface)(struct IUnknown *, IID *, void **);
    ULONG (*AddRef)(struct IUnknown *);
    ULONG (*Release)(struct IUnknown *);
};

struct IDispatchVtbl {
    HRESULT (*QueryInterface)(struct IDispatch *, IID *, void **);
    ULONG (*AddRef)(struct IDispatch *);
    ULONG (*Release)(struct IDispatch *);
    HRESULT (*GetTypeInfoCount)(struct IDispatch *, UINT *);
    HRESULT (*GetTypeInfo)(struct IDispatch *, UINT, LCID, struct ITypeInfo **);
    HRESULT (*GetIDsOfNames)(struct IDispatch *, IID *, LPOLESTR *, UINT, LCID, DISPID *);
    HRESULT (*Invoke)(struct IDispatch *, DISPID, IID *, LCID, WORD, DISPPARAMS *, VARIANT *, EXCEPINFO *, UINT *);
};

struct tagSAFEARRAYBOUND {
    ULONG cElements;
    LONG lLbound;
};

struct _struct_1718 {
    BYTE scale;
    BYTE sign;
};

struct _struct_1720 {
    ULONG Lo32;
    ULONG Mid32;
};

union _union_2709 {
    LONGLONG llVal;
    LONG lVal;
    BYTE bVal;
    SHORT iVal;
    FLOAT fltVal;
    DOUBLE dblVal;
    VARIANT_BOOL boolVal;
    SCODE scode;
    CY cyVal;
    DATE date;
    BSTR bstrVal;
    struct IUnknown *punkVal;
    struct IDispatch *pdispVal;
    SAFEARRAY *parray;
    BYTE *pbVal;
    SHORT *piVal;
    LONG *plVal;
    LONGLONG *pllVal;
    FLOAT *pfltVal;
    DOUBLE *pdblVal;
    VARIANT_BOOL *pboolVal;
    SCODE *pscode;
    CY *pcyVal;
    DATE *pdate;
    BSTR *pbstrVal;
    struct IUnknown **ppunkVal;
    struct IDispatch **ppdispVal;
    SAFEARRAY **pparray;
    VARIANT *pvarVal;
    PVOID byref;
    CHAR cVal;
    USHORT uiVal;
    ULONG ulVal;
    ULONGLONG ullVal;
    INT intVal;
    UINT uintVal;
    DECIMAL *pdecVal;
    CHAR *pcVal;
    USHORT *puiVal;
    ULONG *pulVal;
    ULONGLONG *pullVal;
    INT *pintVal;
    UINT *puintVal;
    struct __tagBRECORD brecVal;
};

union tagCY {
    struct _struct_1715 s;
    LONGLONG int64;
};

union _union_1717 {
    struct _struct_1718 s;
    USHORT signscale;
};

union _union_1719 {
    struct _struct_1720 s2;
    ULONGLONG Lo64;
};

struct __tagVARIANT {
    VARTYPE vt;
    WORD wReserved1;
    WORD wReserved2;
    WORD wReserved3;
    union _union_2709 n3;
};

struct tagDEC {
    USHORT wReserved;
    union _union_1717 u;
    ULONG Hi32;
    union _union_1719 u2;
};

union _union_2707 {
    struct __tagVARIANT n2;
    DECIMAL decVal;
};

struct tagVARIANT {
    union _union_2707 n1;
};

typedef longlong __time64_t;

typedef struct __type_info_node __type_info_node, *P__type_info_node;

struct __type_info_node { /* PlaceHolder Structure */
};

typedef uint64_t __uint64;

typedef struct _ATL_BASE_MODULE70 _ATL_BASE_MODULE70, *P_ATL_BASE_MODULE70;

struct _ATL_BASE_MODULE70 { /* PlaceHolder Structure */
};

typedef struct _ATL_CATMAP_ENTRY _ATL_CATMAP_ENTRY, *P_ATL_CATMAP_ENTRY;

struct _ATL_CATMAP_ENTRY { /* PlaceHolder Structure */
};

typedef struct _ATL_CHAINDATA _ATL_CHAINDATA, *P_ATL_CHAINDATA;

struct _ATL_CHAINDATA { /* PlaceHolder Structure */
};

typedef struct _ATL_COM_MODULE70 _ATL_COM_MODULE70, *P_ATL_COM_MODULE70;

struct _ATL_COM_MODULE70 { /* PlaceHolder Structure */
};

typedef struct _ATL_CREATORDATA _ATL_CREATORDATA, *P_ATL_CREATORDATA;

struct _ATL_CREATORDATA { /* PlaceHolder Structure */
};

typedef struct _ATL_INTMAP_ENTRY _ATL_INTMAP_ENTRY, *P_ATL_INTMAP_ENTRY;

struct _ATL_INTMAP_ENTRY { /* PlaceHolder Structure */
};

typedef struct _ATL_MODULE70 _ATL_MODULE70, *P_ATL_MODULE70;

struct _ATL_MODULE70 { /* PlaceHolder Structure */
};

typedef struct _ATL_OBJMAP_ENTRY30 _ATL_OBJMAP_ENTRY30, *P_ATL_OBJMAP_ENTRY30;

struct _ATL_OBJMAP_ENTRY30 { /* PlaceHolder Structure */
};

typedef struct _ATL_REGMAP_ENTRY _ATL_REGMAP_ENTRY, *P_ATL_REGMAP_ENTRY;

struct _ATL_REGMAP_ENTRY { /* PlaceHolder Structure */
};

typedef struct _ATL_WIN_MODULE70 _ATL_WIN_MODULE70, *P_ATL_WIN_MODULE70;

struct _ATL_WIN_MODULE70 { /* PlaceHolder Structure */
};

typedef struct _ATL_WNDCLASSINFOW _ATL_WNDCLASSINFOW, *P_ATL_WNDCLASSINFOW;

struct _ATL_WNDCLASSINFOW { /* PlaceHolder Structure */
};

typedef struct _ChevronMenuInfo _ChevronMenuInfo, *P_ChevronMenuInfo;

struct _ChevronMenuInfo { /* PlaceHolder Structure */
};

typedef struct _CMINVOKECOMMANDINFO _CMINVOKECOMMANDINFO, *P_CMINVOKECOMMANDINFO;

struct _CMINVOKECOMMANDINFO { /* PlaceHolder Structure */
};

typedef struct _CONTEXT _CONTEXT, *P_CONTEXT;

typedef ulonglong DWORD64;

typedef union _union_54 _union_54, *P_union_54;

typedef struct _M128A _M128A, *P_M128A;

typedef struct _M128A M128A;

typedef struct _XSAVE_FORMAT _XSAVE_FORMAT, *P_XSAVE_FORMAT;

typedef struct _XSAVE_FORMAT XSAVE_FORMAT;

typedef XSAVE_FORMAT XMM_SAVE_AREA32;

typedef struct _struct_55 _struct_55, *P_struct_55;

struct _struct_55 {
    M128A Header[2];
    M128A Legacy[8];
    M128A Xmm0;
    M128A Xmm1;
    M128A Xmm2;
    M128A Xmm3;
    M128A Xmm4;
    M128A Xmm5;
    M128A Xmm6;
    M128A Xmm7;
    M128A Xmm8;
    M128A Xmm9;
    M128A Xmm10;
    M128A Xmm11;
    M128A Xmm12;
    M128A Xmm13;
    M128A Xmm14;
    M128A Xmm15;
};

struct _M128A {
    ULONGLONG Low;
    LONGLONG High;
};

struct _XSAVE_FORMAT {
    WORD ControlWord;
    WORD StatusWord;
    BYTE TagWord;
    BYTE Reserved1;
    WORD ErrorOpcode;
    DWORD ErrorOffset;
    WORD ErrorSelector;
    WORD Reserved2;
    DWORD DataOffset;
    WORD DataSelector;
    WORD Reserved3;
    DWORD MxCsr;
    DWORD MxCsr_Mask;
    M128A FloatRegisters[8];
    M128A XmmRegisters[16];
    BYTE Reserved4[96];
};

union _union_54 {
    XMM_SAVE_AREA32 FltSave;
    struct _struct_55 s;
};

struct _CONTEXT {
    DWORD64 P1Home;
    DWORD64 P2Home;
    DWORD64 P3Home;
    DWORD64 P4Home;
    DWORD64 P5Home;
    DWORD64 P6Home;
    DWORD ContextFlags;
    DWORD MxCsr;
    WORD SegCs;
    WORD SegDs;
    WORD SegEs;
    WORD SegFs;
    WORD SegGs;
    WORD SegSs;
    DWORD EFlags;
    DWORD64 Dr0;
    DWORD64 Dr1;
    DWORD64 Dr2;
    DWORD64 Dr3;
    DWORD64 Dr6;
    DWORD64 Dr7;
    DWORD64 Rax;
    DWORD64 Rcx;
    DWORD64 Rdx;
    DWORD64 Rbx;
    DWORD64 Rsp;
    DWORD64 Rbp;
    DWORD64 Rsi;
    DWORD64 Rdi;
    DWORD64 R8;
    DWORD64 R9;
    DWORD64 R10;
    DWORD64 R11;
    DWORD64 R12;
    DWORD64 R13;
    DWORD64 R14;
    DWORD64 R15;
    DWORD64 Rip;
    union _union_54 u;
    M128A VectorRegister[26];
    DWORD64 VectorControl;
    DWORD64 DebugControl;
    DWORD64 LastBranchToRip;
    DWORD64 LastBranchFromRip;
    DWORD64 LastExceptionToRip;
    DWORD64 LastExceptionFromRip;
};

typedef struct _devicemodeW _devicemodeW, *P_devicemodeW;

typedef union _union_682 _union_682, *P_union_682;

typedef union _union_685 _union_685, *P_union_685;

typedef struct _struct_683 _struct_683, *P_struct_683;

typedef struct _struct_684 _struct_684, *P_struct_684;

typedef struct _POINTL _POINTL, *P_POINTL;

typedef struct _POINTL POINTL;

union _union_685 {
    DWORD dmDisplayFlags;
    DWORD dmNup;
};

struct _struct_683 {
    short dmOrientation;
    short dmPaperSize;
    short dmPaperLength;
    short dmPaperWidth;
    short dmScale;
    short dmCopies;
    short dmDefaultSource;
    short dmPrintQuality;
};

struct _struct_684 {
    POINTL dmPosition;
    DWORD dmDisplayOrientation;
    DWORD dmDisplayFixedOutput;
};

struct _POINTL {
    LONG x;
    LONG y;
};

union _union_682 {
    struct _struct_683 field0;
    struct _struct_684 field1;
};

struct _devicemodeW {
    WCHAR dmDeviceName[32];
    WORD dmSpecVersion;
    WORD dmDriverVersion;
    WORD dmSize;
    WORD dmDriverExtra;
    DWORD dmFields;
    union _union_682 field6_0x4c;
    short dmColor;
    short dmDuplex;
    short dmYResolution;
    short dmTTOption;
    short dmCollate;
    WCHAR dmFormName[32];
    WORD dmLogPixels;
    DWORD dmBitsPerPel;
    DWORD dmPelsWidth;
    DWORD dmPelsHeight;
    union _union_685 field17_0xb4;
    DWORD dmDisplayFrequency;
    DWORD dmICMMethod;
    DWORD dmICMIntent;
    DWORD dmMediaType;
    DWORD dmDitherType;
    DWORD dmReserved1;
    DWORD dmReserved2;
    DWORD dmPanningWidth;
    DWORD dmPanningHeight;
};

typedef struct _DISPATCHER_CONTEXT _DISPATCHER_CONTEXT, *P_DISPATCHER_CONTEXT;

struct _DISPATCHER_CONTEXT {
};

typedef struct _DISPLAY_DEVICEW _DISPLAY_DEVICEW, *P_DISPLAY_DEVICEW;

struct _DISPLAY_DEVICEW {
    DWORD cb;
    WCHAR DeviceName[32];
    WCHAR DeviceString[128];
    DWORD StateFlags;
    WCHAR DeviceID[128];
    WCHAR DeviceKey[128];
};

typedef struct _EVENT_TRACE_HEADER _EVENT_TRACE_HEADER, *P_EVENT_TRACE_HEADER;

struct _EVENT_TRACE_HEADER { /* PlaceHolder Structure */
};

typedef enum _EXCEPTION_DISPOSITION {
    ExceptionContinueExecution=0,
    ExceptionContinueSearch=1,
    ExceptionNestedException=2,
    ExceptionCollidedUnwind=3
} _EXCEPTION_DISPOSITION;

typedef struct _EXCEPTION_POINTERS _EXCEPTION_POINTERS, *P_EXCEPTION_POINTERS;

typedef struct _EXCEPTION_RECORD _EXCEPTION_RECORD, *P_EXCEPTION_RECORD;

typedef struct _EXCEPTION_RECORD EXCEPTION_RECORD;

typedef EXCEPTION_RECORD *PEXCEPTION_RECORD;

typedef struct _CONTEXT *PCONTEXT;

typedef ulonglong ULONG_PTR;

struct _EXCEPTION_POINTERS {
    PEXCEPTION_RECORD ExceptionRecord;
    PCONTEXT ContextRecord;
};

struct _EXCEPTION_RECORD {
    DWORD ExceptionCode;
    DWORD ExceptionFlags;
    struct _EXCEPTION_RECORD *ExceptionRecord;
    PVOID ExceptionAddress;
    DWORD NumberParameters;
    ULONG_PTR ExceptionInformation[15];
};

typedef struct _FILETIME _FILETIME, *P_FILETIME;

struct _FILETIME {
    DWORD dwLowDateTime;
    DWORD dwHighDateTime;
};

typedef enum _GET_FILEEX_INFO_LEVELS {
    GetFileExInfoStandard=0,
    GetFileExMaxInfoLevel=1
} _GET_FILEEX_INFO_LEVELS;

typedef struct _GUID _GUID, *P_GUID;

struct _GUID {
    ulong Data1;
    ushort Data2;
    ushort Data3;
    uchar Data4[8];
};

typedef struct _IMAGE_RUNTIME_FUNCTION_ENTRY _IMAGE_RUNTIME_FUNCTION_ENTRY, *P_IMAGE_RUNTIME_FUNCTION_ENTRY;

struct _IMAGE_RUNTIME_FUNCTION_ENTRY {
    ImageBaseOffset32 BeginAddress;
    dword EndAddress; /* Apply ImageBaseOffset32 to see reference */
    ImageBaseOffset32 UnwindInfoAddressOrData;
};

typedef struct _IMAGELIST _IMAGELIST, *P_IMAGELIST;

struct _IMAGELIST {
};

typedef struct _ITEMIDLIST _ITEMIDLIST, *P_ITEMIDLIST;

typedef struct _SHITEMID _SHITEMID, *P_SHITEMID;

typedef struct _SHITEMID SHITEMID;

struct _ITEMIDLIST {
    SHITEMID mkid;
};

struct _SHITEMID {
    USHORT cb;
    BYTE abID[1];
};

typedef struct _KNONVOLATILE_CONTEXT_POINTERS _KNONVOLATILE_CONTEXT_POINTERS, *P_KNONVOLATILE_CONTEXT_POINTERS;

typedef union _union_61 _union_61, *P_union_61;

typedef union _union_63 _union_63, *P_union_63;

typedef struct _M128A *PM128A;

typedef struct _struct_62 _struct_62, *P_struct_62;

typedef ulonglong *PDWORD64;

typedef struct _struct_64 _struct_64, *P_struct_64;

struct _struct_62 {
    PM128A Xmm0;
    PM128A Xmm1;
    PM128A Xmm2;
    PM128A Xmm3;
    PM128A Xmm4;
    PM128A Xmm5;
    PM128A Xmm6;
    PM128A Xmm7;
    PM128A Xmm8;
    PM128A Xmm9;
    PM128A Xmm10;
    PM128A Xmm11;
    PM128A Xmm12;
    PM128A Xmm13;
    PM128A Xmm14;
    PM128A Xmm15;
};

struct _struct_64 {
    PDWORD64 Rax;
    PDWORD64 Rcx;
    PDWORD64 Rdx;
    PDWORD64 Rbx;
    PDWORD64 Rsp;
    PDWORD64 Rbp;
    PDWORD64 Rsi;
    PDWORD64 Rdi;
    PDWORD64 R8;
    PDWORD64 R9;
    PDWORD64 R10;
    PDWORD64 R11;
    PDWORD64 R12;
    PDWORD64 R13;
    PDWORD64 R14;
    PDWORD64 R15;
};

union _union_61 {
    PM128A FloatingContext[16];
    struct _struct_62 s;
};

union _union_63 {
    PDWORD64 IntegerContext[16];
    struct _struct_64 s;
};

struct _KNONVOLATILE_CONTEXT_POINTERS {
    union _union_61 u;
    union _union_63 u2;
};

typedef struct _LANG_FONT_INDEX_INFO _LANG_FONT_INDEX_INFO, *P_LANG_FONT_INDEX_INFO;

struct _LANG_FONT_INDEX_INFO { /* PlaceHolder Structure */
};

typedef union _LARGE_INTEGER _LARGE_INTEGER, *P_LARGE_INTEGER;

typedef struct _struct_19 _struct_19, *P_struct_19;

typedef struct _struct_20 _struct_20, *P_struct_20;

struct _struct_19 {
    DWORD LowPart;
    LONG HighPart;
};

struct _struct_20 {
    DWORD LowPart;
    LONG HighPart;
};

union _LARGE_INTEGER {
    struct _struct_19 s;
    struct _struct_20 u;
    LONGLONG QuadPart;
};

typedef struct _LIST_ENTRY _LIST_ENTRY, *P_LIST_ENTRY;

struct _LIST_ENTRY {
    struct _LIST_ENTRY *Flink;
    struct _LIST_ENTRY *Blink;
};

typedef struct _MARGINS _MARGINS, *P_MARGINS;

struct _MARGINS {
    int cxLeftWidth;
    int cxRightWidth;
    int cyTopHeight;
    int cyBottomHeight;
};

typedef struct _MEMORY_BASIC_INFORMATION _MEMORY_BASIC_INFORMATION, *P_MEMORY_BASIC_INFORMATION;

typedef ULONG_PTR SIZE_T;

struct _MEMORY_BASIC_INFORMATION {
    PVOID BaseAddress;
    PVOID AllocationBase;
    DWORD AllocationProtect;
    SIZE_T RegionSize;
    DWORD State;
    DWORD Protect;
    DWORD Type;
};

typedef struct _MEMORYSTATUSEX _MEMORYSTATUSEX, *P_MEMORYSTATUSEX;

typedef ULONGLONG DWORDLONG;

struct _MEMORYSTATUSEX {
    DWORD dwLength;
    DWORD dwMemoryLoad;
    DWORDLONG ullTotalPhys;
    DWORDLONG ullAvailPhys;
    DWORDLONG ullTotalPageFile;
    DWORDLONG ullAvailPageFile;
    DWORDLONG ullTotalVirtual;
    DWORDLONG ullAvailVirtual;
    DWORDLONG ullAvailExtendedVirtual;
};

typedef struct _MODULE_INFO _MODULE_INFO, *P_MODULE_INFO;

struct _MODULE_INFO { /* PlaceHolder Structure */
};

typedef union _NOTIFICATION_INFORMATION _NOTIFICATION_INFORMATION, *P_NOTIFICATION_INFORMATION;

union _NOTIFICATION_INFORMATION {
};

typedef int (*_onexit_t)(void);

typedef struct _OSVERSIONINFOW _OSVERSIONINFOW, *P_OSVERSIONINFOW;

struct _OSVERSIONINFOW {
    DWORD dwOSVersionInfoSize;
    DWORD dwMajorVersion;
    DWORD dwMinorVersion;
    DWORD dwBuildNumber;
    DWORD dwPlatformId;
    WCHAR szCSDVersion[128];
};

typedef struct _RGNDATA _RGNDATA, *P_RGNDATA;

typedef struct _RGNDATAHEADER _RGNDATAHEADER, *P_RGNDATAHEADER;

typedef struct _RGNDATAHEADER RGNDATAHEADER;

typedef struct tagRECT tagRECT, *PtagRECT;

typedef struct tagRECT RECT;

struct _RGNDATA {
    RGNDATAHEADER rdh;
    char Buffer[1];
};

struct _RGNDATAHEADER {
    DWORD dwSize;
    DWORD iType;
    DWORD nCount;
    DWORD nRgnSize;
    RECT rcBound;
};

struct tagRECT {
    LONG left;
    LONG top;
    LONG right;
    LONG bottom;
};

typedef struct _RTL_CRITICAL_SECTION _RTL_CRITICAL_SECTION, *P_RTL_CRITICAL_SECTION;

typedef struct _RTL_CRITICAL_SECTION_DEBUG _RTL_CRITICAL_SECTION_DEBUG, *P_RTL_CRITICAL_SECTION_DEBUG;

typedef struct _RTL_CRITICAL_SECTION_DEBUG *PRTL_CRITICAL_SECTION_DEBUG;

typedef void *HANDLE;

typedef struct _LIST_ENTRY LIST_ENTRY;

struct _RTL_CRITICAL_SECTION {
    PRTL_CRITICAL_SECTION_DEBUG DebugInfo;
    LONG LockCount;
    LONG RecursionCount;
    HANDLE OwningThread;
    HANDLE LockSemaphore;
    ULONG_PTR SpinCount;
};

struct _RTL_CRITICAL_SECTION_DEBUG {
    WORD Type;
    WORD CreatorBackTraceIndex;
    struct _RTL_CRITICAL_SECTION *CriticalSection;
    LIST_ENTRY ProcessLocksList;
    DWORD EntryCount;
    DWORD ContentionCount;
    DWORD Flags;
    WORD CreatorBackTraceIndexHigh;
    WORD SpareWORD;
};

typedef union _RTL_RUN_ONCE _RTL_RUN_ONCE, *P_RTL_RUN_ONCE;

union _RTL_RUN_ONCE {
    PVOID Ptr;
};

typedef struct _RTL_SRWLOCK _RTL_SRWLOCK, *P_RTL_SRWLOCK;

struct _RTL_SRWLOCK {
    PVOID Ptr;
};

typedef struct _RUNTIME_FUNCTION _RUNTIME_FUNCTION, *P_RUNTIME_FUNCTION;

struct _RUNTIME_FUNCTION {
    DWORD BeginAddress;
    DWORD EndAddress;
    DWORD UnwindData;
};

typedef struct _s__RTTIBaseClassDescriptor _s__RTTIBaseClassDescriptor, *P_s__RTTIBaseClassDescriptor;

typedef struct PMD PMD, *PPMD;

struct PMD {
    int mdisp;
    int pdisp;
    int vdisp;
};

struct _s__RTTIBaseClassDescriptor {
    ImageBaseOffset32 pTypeDescriptor; /* ref to TypeDescriptor (RTTI 0) for class */
    dword numContainedBases; /* count of extended classes in BaseClassArray (RTTI 2) */
    struct PMD where; /* member displacement structure */
    dword attributes; /* bit flags */
    ImageBaseOffset32 pClassHierarchyDescriptor; /* ref to ClassHierarchyDescriptor (RTTI 3) for class */
};

typedef struct _s__RTTIClassHierarchyDescriptor _s__RTTIClassHierarchyDescriptor, *P_s__RTTIClassHierarchyDescriptor;

typedef struct _s__RTTIBaseClassDescriptor RTTIBaseClassDescriptor;

typedef RTTIBaseClassDescriptor *RTTIBaseClassDescriptor *32 __((image-base-relative));

typedef RTTIBaseClassDescriptor *32 __((image-base-relative)) *RTTIBaseClassDescriptor *32 __((image-base-relative)) *32 __((image-base-relative));

struct _s__RTTIClassHierarchyDescriptor {
    dword signature;
    dword attributes; /* bit flags */
    dword numBaseClasses; /* number of base classes (i.e. rtti1Count) */
    RTTIBaseClassDescriptor *32 __((image-base-relative)) *32 __((image-base-relative)) pBaseClassArray; /* ref to BaseClassArray (RTTI 2) */
};

typedef struct _s__RTTICompleteObjectLocator _s__RTTICompleteObjectLocator, *P_s__RTTICompleteObjectLocator;

struct _s__RTTICompleteObjectLocator {
    dword signature;
    dword offset; /* offset of vbtable within class */
    dword cdOffset; /* constructor displacement offset */
    ImageBaseOffset32 pTypeDescriptor; /* ref to TypeDescriptor (RTTI 0) for class */
    ImageBaseOffset32 pClassDescriptor; /* ref to ClassHierarchyDescriptor (RTTI 3) */
};

typedef struct _s_ThrowInfo _s_ThrowInfo, *P_s_ThrowInfo;

typedef int PMFN;

struct _s_ThrowInfo {
    uint attributes;
    PMFN pmfnUnwind;
    int pForwardCompat;
    int pCatchableTypeArray;
};

typedef struct _SECURITY_ATTRIBUTES _SECURITY_ATTRIBUTES, *P_SECURITY_ATTRIBUTES;

typedef void *LPVOID;

typedef int BOOL;

struct _SECURITY_ATTRIBUTES {
    DWORD nLength;
    LPVOID lpSecurityDescriptor;
    BOOL bInheritHandle;
};

typedef struct _SHChangeNotifyEntry _SHChangeNotifyEntry, *P_SHChangeNotifyEntry;

typedef struct _ITEMIDLIST ITEMIDLIST;

typedef ITEMIDLIST *LPCITEMIDLIST;

struct _SHChangeNotifyEntry {
    LPCITEMIDLIST pidl;
    BOOL fRecursive;
};

typedef struct _SHFILEINFOW _SHFILEINFOW, *P_SHFILEINFOW;

typedef struct HICON__ HICON__, *PHICON__;

typedef struct HICON__ *HICON;

struct _SHFILEINFOW {
    HICON hIcon;
    int iIcon;
    DWORD dwAttributes;
    WCHAR szDisplayName[260];
    WCHAR szTypeName[80];
};

struct HICON__ {
    int unused;
};

typedef struct _SLIST_ENTRY _SLIST_ENTRY, *P_SLIST_ENTRY;

typedef struct _SLIST_ENTRY *PSLIST_ENTRY;

struct _SLIST_ENTRY {
    PSLIST_ENTRY Next;
};

typedef union _SLIST_HEADER _SLIST_HEADER, *P_SLIST_HEADER;

typedef struct _struct_314 _struct_314, *P_struct_314;

typedef struct _struct_315 _struct_315, *P_struct_315;

typedef struct _struct_316 _struct_316, *P_struct_316;

typedef struct _struct_317 _struct_317, *P_struct_317;

struct _struct_314 {
    ULONGLONG Alignment;
    ULONGLONG Region;
};

struct _struct_315 {
    ULONGLONG Depth:16;
    ULONGLONG Sequence:9;
    ULONGLONG NextEntry:39;
    ULONGLONG HeaderType:1;
    ULONGLONG Init:1;
    ULONGLONG Reserved:59;
    ULONGLONG Region:3;
};

struct _struct_316 {
    ULONGLONG Depth:16;
    ULONGLONG Sequence:48;
    ULONGLONG HeaderType:1;
    ULONGLONG Init:1;
    ULONGLONG Reserved:2;
    ULONGLONG NextEntry:60;
};

struct _struct_317 {
    ULONGLONG Depth:16;
    ULONGLONG Sequence:48;
    ULONGLONG HeaderType:1;
    ULONGLONG Reserved:3;
    ULONGLONG NextEntry:60;
};

union _SLIST_HEADER {
    struct _struct_314 s;
    struct _struct_315 Header8;
    struct _struct_316 Header16;
    struct _struct_317 HeaderX64;
};

typedef struct _SQM_STREAM_ENTRY _SQM_STREAM_ENTRY, *P_SQM_STREAM_ENTRY;

struct _SQM_STREAM_ENTRY { /* PlaceHolder Structure */
};

typedef struct _STRRET _STRRET, *P_STRRET;

typedef union _union_3914 _union_3914, *P_union_3914;

typedef WCHAR *LPWSTR;

union _union_3914 {
    LPWSTR pOleStr;
    UINT uOffset;
    char cStr[260];
};

struct _STRRET {
    UINT uType;
    union _union_3914 u;
};

typedef struct _struct_22 _struct_22, *P_struct_22;

struct _struct_22 {
    DWORD LowPart;
    DWORD HighPart;
};

typedef struct _struct_23 _struct_23, *P_struct_23;

struct _struct_23 {
    DWORD LowPart;
    DWORD HighPart;
};

typedef struct _struct_553 _struct_553, *P_struct_553;

struct _struct_553 {
    WORD wProcessorArchitecture;
    WORD wReserved;
};

typedef struct _SYSTEM_INFO _SYSTEM_INFO, *P_SYSTEM_INFO;

typedef union _union_552 _union_552, *P_union_552;

typedef ULONG_PTR DWORD_PTR;

struct _struct_553 {
    WORD wProcessorArchitecture;
    WORD wReserved;
};

union _union_552 {
    DWORD dwOemId;
    struct _struct_553 s;
};

struct _SYSTEM_INFO {
    union _union_552 u;
    DWORD dwPageSize;
    LPVOID lpMinimumApplicationAddress;
    LPVOID lpMaximumApplicationAddress;
    DWORD_PTR dwActiveProcessorMask;
    DWORD dwNumberOfProcessors;
    DWORD dwProcessorType;
    DWORD dwAllocationGranularity;
    WORD wProcessorLevel;
    WORD wProcessorRevision;
};

typedef struct _SYSTEMTIME _SYSTEMTIME, *P_SYSTEMTIME;

struct _SYSTEMTIME {
    WORD wYear;
    WORD wMonth;
    WORD wDayOfWeek;
    WORD wDay;
    WORD wHour;
    WORD wMinute;
    WORD wSecond;
    WORD wMilliseconds;
};

typedef struct _tagpropertykey _tagpropertykey, *P_tagpropertykey;

struct _tagpropertykey { /* PlaceHolder Structure */
};

typedef struct _TASKDIALOGCONFIG _TASKDIALOGCONFIG, *P_TASKDIALOGCONFIG;

struct _TASKDIALOGCONFIG { /* PlaceHolder Structure */
};

typedef struct _U_MENUorID _U_MENUorID, *P_U_MENUorID;

struct _U_MENUorID { /* PlaceHolder Structure */
};

typedef struct _U_RECT _U_RECT, *P_U_RECT;

struct _U_RECT { /* PlaceHolder Structure */
};

typedef union _ULARGE_INTEGER _ULARGE_INTEGER, *P_ULARGE_INTEGER;

struct _struct_22 {
    DWORD LowPart;
    DWORD HighPart;
};

struct _struct_23 {
    DWORD LowPart;
    DWORD HighPart;
};

union _ULARGE_INTEGER {
    struct _struct_22 s;
    struct _struct_23 u;
    ULONGLONG QuadPart;
};

typedef union _union_2284 _union_2284, *P_union_2284;

typedef struct HBITMAP__ HBITMAP__, *PHBITMAP__;

typedef struct HBITMAP__ *HBITMAP;

typedef void *HMETAFILEPICT;

typedef struct HENHMETAFILE__ HENHMETAFILE__, *PHENHMETAFILE__;

typedef struct HENHMETAFILE__ *HENHMETAFILE;

typedef HANDLE HGLOBAL;

typedef OLECHAR *LPOLESTR;

typedef struct IStream IStream, *PIStream;

typedef struct IStorage IStorage, *PIStorage;

typedef struct IStreamVtbl IStreamVtbl, *PIStreamVtbl;

typedef struct IStorageVtbl IStorageVtbl, *PIStorageVtbl;

union _union_2284 {
    HBITMAP hBitmap;
    HMETAFILEPICT hMetaFilePict;
    HENHMETAFILE hEnhMetaFile;
    HGLOBAL hGlobal;
    LPOLESTR lpszFileName;
    struct IStream *pstm;
    struct IStorage *pstg;
};

struct HBITMAP__ {
    int unused;
};

struct HENHMETAFILE__ {
    int unused;
};

struct IStream {
    struct IStreamVtbl *lpVtbl;
};

struct IStorage {
    struct IStorageVtbl *lpVtbl;
};

struct IStreamVtbl {
    HRESULT (*QueryInterface)(struct IStream *, IID *, void **);
    ULONG (*AddRef)(struct IStream *);
    ULONG (*Release)(struct IStream *);
    HRESULT (*Read)(struct IStream *, void *, ULONG, ULONG *);
    HRESULT (*Write)(struct IStream *, void *, ULONG, ULONG *);
    HRESULT (*Seek)(struct IStream *, LARGE_INTEGER, DWORD, ULARGE_INTEGER *);
    HRESULT (*SetSize)(struct IStream *, ULARGE_INTEGER);
    HRESULT (*CopyTo)(struct IStream *, struct IStream *, ULARGE_INTEGER, ULARGE_INTEGER *, ULARGE_INTEGER *);
    HRESULT (*Commit)(struct IStream *, DWORD);
    HRESULT (*Revert)(struct IStream *);
    HRESULT (*LockRegion)(struct IStream *, ULARGE_INTEGER, ULARGE_INTEGER, DWORD);
    HRESULT (*UnlockRegion)(struct IStream *, ULARGE_INTEGER, ULARGE_INTEGER, DWORD);
    HRESULT (*Stat)(struct IStream *, STATSTG *, DWORD);
    HRESULT (*Clone)(struct IStream *, struct IStream **);
};

struct IStorageVtbl {
    HRESULT (*QueryInterface)(struct IStorage *, IID *, void **);
    ULONG (*AddRef)(struct IStorage *);
    ULONG (*Release)(struct IStorage *);
    HRESULT (*CreateStream)(struct IStorage *, OLECHAR *, DWORD, DWORD, DWORD, struct IStream **);
    HRESULT (*OpenStream)(struct IStorage *, OLECHAR *, void *, DWORD, DWORD, struct IStream **);
    HRESULT (*CreateStorage)(struct IStorage *, OLECHAR *, DWORD, DWORD, DWORD, struct IStorage **);
    HRESULT (*OpenStorage)(struct IStorage *, OLECHAR *, struct IStorage *, DWORD, SNB, DWORD, struct IStorage **);
    HRESULT (*CopyTo)(struct IStorage *, DWORD, IID *, SNB, struct IStorage *);
    HRESULT (*MoveElementTo)(struct IStorage *, OLECHAR *, struct IStorage *, OLECHAR *, DWORD);
    HRESULT (*Commit)(struct IStorage *, DWORD);
    HRESULT (*Revert)(struct IStorage *);
    HRESULT (*EnumElements)(struct IStorage *, DWORD, void *, DWORD, struct IEnumSTATSTG **);
    HRESULT (*DestroyElement)(struct IStorage *, OLECHAR *);
    HRESULT (*RenameElement)(struct IStorage *, OLECHAR *, OLECHAR *);
    HRESULT (*SetElementTimes)(struct IStorage *, OLECHAR *, FILETIME *, FILETIME *, FILETIME *);
    HRESULT (*SetClass)(struct IStorage *, IID *);
    HRESULT (*SetStateBits)(struct IStorage *, DWORD, DWORD);
    HRESULT (*Stat)(struct IStorage *, STATSTG *, DWORD);
};

typedef union _union_2715 _union_2715, *P_union_2715;

typedef struct tagTYPEDESC tagTYPEDESC, *PtagTYPEDESC;

typedef struct tagARRAYDESC tagARRAYDESC, *PtagARRAYDESC;

typedef DWORD HREFTYPE;

typedef struct tagTYPEDESC TYPEDESC;

union _union_2715 {
    struct tagTYPEDESC *lptdesc;
    struct tagARRAYDESC *lpadesc;
    HREFTYPE hreftype;
};

struct tagARRAYDESC {
    TYPEDESC tdescElem;
    USHORT cDims;
    SAFEARRAYBOUND rgbounds[1];
};

struct tagTYPEDESC {
    union _union_2715 u;
    VARTYPE vt;
};

typedef union _union_2726 _union_2726, *P_union_2726;

typedef struct tagIDLDESC tagIDLDESC, *PtagIDLDESC;

typedef struct tagIDLDESC IDLDESC;

typedef struct tagPARAMDESC tagPARAMDESC, *PtagPARAMDESC;

typedef struct tagPARAMDESC PARAMDESC;

typedef struct tagPARAMDESCEX tagPARAMDESCEX, *PtagPARAMDESCEX;

typedef struct tagPARAMDESCEX *LPPARAMDESCEX;

typedef VARIANT VARIANTARG;

union _union_2726 {
    IDLDESC idldesc;
    PARAMDESC paramdesc;
};

struct tagIDLDESC {
    ULONG_PTR dwReserved;
    USHORT wIDLFlags;
};

struct tagPARAMDESC {
    LPPARAMDESCEX pparamdescex;
    USHORT wParamFlags;
};

struct tagPARAMDESCEX {
    ULONG cBytes;
    VARIANTARG varDefaultValue;
};

typedef union _union_2735 _union_2735, *P_union_2735;

union _union_2735 {
    ULONG oInst;
    VARIANT *lpvarValue;
};

typedef struct _UNWIND_HISTORY_TABLE _UNWIND_HISTORY_TABLE, *P_UNWIND_HISTORY_TABLE;

typedef struct _UNWIND_HISTORY_TABLE_ENTRY _UNWIND_HISTORY_TABLE_ENTRY, *P_UNWIND_HISTORY_TABLE_ENTRY;

typedef struct _UNWIND_HISTORY_TABLE_ENTRY UNWIND_HISTORY_TABLE_ENTRY;

typedef struct _RUNTIME_FUNCTION *PRUNTIME_FUNCTION;

struct _UNWIND_HISTORY_TABLE {
    DWORD Count;
    BYTE LocalHint;
    BYTE GlobalHint;
    BYTE Search;
    BYTE Once;
    DWORD64 LowAddress;
    DWORD64 HighAddress;
    UNWIND_HISTORY_TABLE_ENTRY Entry[12];
};

struct _UNWIND_HISTORY_TABLE_ENTRY {
    DWORD64 ImageBase;
    PRUNTIME_FUNCTION FunctionEntry;
};

typedef enum AcceleratorCommand {
} AcceleratorCommand;

typedef DWORD ACCESS_MASK;

typedef struct AccessibleProxy<SlideshowFrameWindow> AccessibleProxy<SlideshowFrameWindow>, *PAccessibleProxy<SlideshowFrameWindow>;

struct AccessibleProxy<SlideshowFrameWindow> { /* PlaceHolder Structure */
    undefined1 pad_0x0[64];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
};

typedef struct AccessibleProxy<UIControls::ButtonEx> AccessibleProxy<UIControls::ButtonEx>, *PAccessibleProxy<UIControls::ButtonEx>;

struct AccessibleProxy<UIControls::ButtonEx> { /* PlaceHolder Structure */
    undefined1 pad_0x0[64];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
};

typedef struct tagACTCTX_SECTION_KEYED_DATA_ASSEMBLY_METADATA tagACTCTX_SECTION_KEYED_DATA_ASSEMBLY_METADATA, *PtagACTCTX_SECTION_KEYED_DATA_ASSEMBLY_METADATA;

typedef struct tagACTCTX_SECTION_KEYED_DATA_ASSEMBLY_METADATA ACTCTX_SECTION_KEYED_DATA_ASSEMBLY_METADATA;


/* WARNING! conflicting data type names: /WinDef.h/ULONG - /wtypes.h/ULONG */

struct tagACTCTX_SECTION_KEYED_DATA_ASSEMBLY_METADATA {
    PVOID lpInformation;
    PVOID lpSectionBase;
    ULONG ulSectionLength;
    PVOID lpSectionGlobalDataBase;
    ULONG ulSectionGlobalDataLength;
};

typedef struct tagACTCTXW tagACTCTXW, *PtagACTCTXW;

typedef struct tagACTCTXW ACTCTXW;

typedef WCHAR *LPCWSTR;

typedef WORD LANGID;

typedef struct HINSTANCE__ HINSTANCE__, *PHINSTANCE__;

typedef struct HINSTANCE__ *HINSTANCE;

typedef HINSTANCE HMODULE;

struct tagACTCTXW {
    ULONG cbSize;
    DWORD dwFlags;
    LPCWSTR lpSource;
    USHORT wProcessorArchitecture;
    LANGID wLangId;
    LPCWSTR lpAssemblyDirectory;
    LPCWSTR lpResourceName;
    LPCWSTR lpApplicationName;
    HMODULE hModule;
};

struct HINSTANCE__ {
    int unused;
};

typedef struct AssociatedAppInfo AssociatedAppInfo, *PAssociatedAppInfo;

struct AssociatedAppInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

typedef struct AtlModuleRegisterWndClassInfoParamW AtlModuleRegisterWndClassInfoParamW, *PAtlModuleRegisterWndClassInfoParamW;

struct AtlModuleRegisterWndClassInfoParamW { /* PlaceHolder Structure */
};

typedef struct ATLSTRINGRESOURCEIMAGE ATLSTRINGRESOURCEIMAGE, *PATLSTRINGRESOURCEIMAGE;

struct ATLSTRINGRESOURCEIMAGE { /* PlaceHolder Structure */
};

typedef WORD ATOM;

typedef struct AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser> AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>, *PAutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>;

struct AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser> { /* PlaceHolder Structure */
};

typedef struct AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser> AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser>, *PAutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser>;

struct AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser> { /* PlaceHolder Structure */
};

typedef struct AutoListIteratorFreeze AutoListIteratorFreeze, *PAutoListIteratorFreeze;

struct AutoListIteratorFreeze { /* PlaceHolder Structure */
};

typedef struct BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_> BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>, *PBaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>;

struct BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined1 pad_0x30[40];
    undefined8 field_0x58;
};

typedef struct BaseChildImpl<NavigationBar,ATL::CWindowImpl<NavigationBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_> BaseChildImpl<NavigationBar,ATL::CWindowImpl<NavigationBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>, *PBaseChildImpl<NavigationBar,ATL::CWindowImpl<NavigationBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>;

struct BaseChildImpl<NavigationBar,ATL::CWindowImpl<NavigationBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_> BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>, *PBaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>;

struct BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct BaseChildImpl<PagePane,ATL::CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_> BaseChildImpl<PagePane,ATL::CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>, *PBaseChildImpl<PagePane,ATL::CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>;

struct BaseChildImpl<PagePane,ATL::CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_> BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>, *PBaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>;

struct BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct tagBIND_OPTS tagBIND_OPTS, *PtagBIND_OPTS;

typedef struct tagBIND_OPTS BIND_OPTS;

struct tagBIND_OPTS {
    DWORD cbStruct;
    DWORD grfFlags;
    DWORD grfMode;
    DWORD dwTickCountDeadline;
};

typedef union tagBINDPTR tagBINDPTR, *PtagBINDPTR;

typedef union tagBINDPTR BINDPTR;

typedef struct tagFUNCDESC tagFUNCDESC, *PtagFUNCDESC;

typedef struct tagFUNCDESC FUNCDESC;

typedef struct tagVARDESC tagVARDESC, *PtagVARDESC;

typedef struct tagVARDESC VARDESC;

typedef struct ITypeComp ITypeComp, *PITypeComp;

typedef LONG DISPID;

typedef DISPID MEMBERID;

typedef struct tagELEMDESC tagELEMDESC, *PtagELEMDESC;

typedef struct tagELEMDESC ELEMDESC;

typedef enum tagFUNCKIND {
    FUNC_VIRTUAL=0,
    FUNC_PUREVIRTUAL=1,
    FUNC_NONVIRTUAL=2,
    FUNC_STATIC=3,
    FUNC_DISPATCH=4
} tagFUNCKIND;

typedef enum tagFUNCKIND FUNCKIND;

typedef enum tagINVOKEKIND {
    INVOKE_FUNC=1,
    INVOKE_PROPERTYGET=2,
    INVOKE_PROPERTYPUT=4,
    INVOKE_PROPERTYPUTREF=8
} tagINVOKEKIND;

typedef enum tagINVOKEKIND INVOKEKIND;

typedef enum tagCALLCONV {
    CC_FASTCALL=0,
    CC_CDECL=1,
    CC_MSCPASCAL=2,
    CC_PASCAL=3,
    CC_MACPASCAL=4,
    CC_STDCALL=5,
    CC_FPFASTCALL=6,
    CC_SYSCALL=7,
    CC_MPWCDECL=8,
    CC_MPWPASCAL=9,
    CC_MAX=10
} tagCALLCONV;

typedef enum tagCALLCONV CALLCONV;

typedef enum tagVARKIND {
    VAR_PERINSTANCE=0,
    VAR_STATIC=1,
    VAR_CONST=2,
    VAR_DISPATCH=3
} tagVARKIND;

typedef enum tagVARKIND VARKIND;

typedef struct ITypeCompVtbl ITypeCompVtbl, *PITypeCompVtbl;

union tagBINDPTR {
    FUNCDESC *lpfuncdesc;
    VARDESC *lpvardesc;
    struct ITypeComp *lptcomp;
};

struct tagFUNCDESC {
    MEMBERID memid;
    SCODE *lprgscode;
    ELEMDESC *lprgelemdescParam;
    FUNCKIND funckind;
    INVOKEKIND invkind;
    CALLCONV callconv;
    SHORT cParams;
    SHORT cParamsOpt;
    SHORT oVft;
    SHORT cScodes;
    ELEMDESC elemdescFunc;
    WORD wFuncFlags;
};

union _union_2735 {
    ULONG oInst;
    VARIANT *lpvarValue;
};

struct ITypeComp {
    struct ITypeCompVtbl *lpVtbl;
};

union _union_2726 {
    IDLDESC idldesc;
    PARAMDESC paramdesc;
};

struct ITypeCompVtbl {
    HRESULT (*QueryInterface)(struct ITypeComp *, IID *, void **);
    ULONG (*AddRef)(struct ITypeComp *);
    ULONG (*Release)(struct ITypeComp *);
    HRESULT (*Bind)(struct ITypeComp *, LPOLESTR, ULONG, WORD, struct ITypeInfo **, DESCKIND *, BINDPTR *);
    HRESULT (*BindType)(struct ITypeComp *, LPOLESTR, ULONG, struct ITypeInfo **, struct ITypeComp **);
};

struct tagVARDESC {
    MEMBERID memid;
    LPOLESTR lpstrSchema;
    union _union_2735 u;
    ELEMDESC elemdescVar;
    WORD wVarFlags;
    VARKIND varkind;
};

struct tagELEMDESC {
    TYPEDESC tdesc;
    union _union_2726 u;
};

typedef struct Bitmap Bitmap, *PBitmap;

typedef struct Bitmap_vtbl Bitmap_vtbl, *PBitmap_vtbl;

struct Bitmap { /* PlaceHolder Structure */
    struct Bitmap_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct Bitmap_vtbl {
    void *_vector_deleting_destructor_;
    void *Clone;
};

typedef struct BitmapCache BitmapCache, *PBitmapCache;

struct BitmapCache { /* PlaceHolder Structure */
};

typedef struct BitmapData BitmapData, *PBitmapData;

struct BitmapData { /* PlaceHolder Structure */
};

typedef struct tagBITMAPINFO tagBITMAPINFO, *PtagBITMAPINFO;

typedef struct tagBITMAPINFO BITMAPINFO;

typedef struct tagBITMAPINFOHEADER tagBITMAPINFOHEADER, *PtagBITMAPINFOHEADER;

typedef struct tagBITMAPINFOHEADER BITMAPINFOHEADER;

typedef struct tagRGBQUAD tagRGBQUAD, *PtagRGBQUAD;

typedef struct tagRGBQUAD RGBQUAD;

struct tagBITMAPINFO {
    BITMAPINFOHEADER bmiHeader;
    RGBQUAD bmiColors[1];
};

struct tagBITMAPINFOHEADER {
    DWORD biSize;
    LONG biWidth;
    LONG biHeight;
    WORD biPlanes;
    WORD biBitCount;
    DWORD biCompression;
    DWORD biSizeImage;
    LONG biXPelsPerMeter;
    LONG biYPelsPerMeter;
    DWORD biClrUsed;
    DWORD biClrImportant;
};

struct tagRGBQUAD {
    BYTE rgbBlue;
    BYTE rgbGreen;
    BYTE rgbRed;
    BYTE rgbReserved;
};

typedef struct BitmapOnlyButton BitmapOnlyButton, *PBitmapOnlyButton;

struct BitmapOnlyButton { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[176];
    undefined8 field_0xc0;
    undefined8 field_0xc8;
};

typedef struct BitMapOnlyButtonTransparentBack BitMapOnlyButtonTransparentBack, *PBitMapOnlyButtonTransparentBack;

struct BitMapOnlyButtonTransparentBack { /* PlaceHolder Structure */
    undefined1 pad_0x0[72];
    undefined8 field_0x48;
    undefined1 pad_0x50[16];
    undefined8 field_0x60;
    undefined1 pad_0x68[440];
    undefined8 field_0x220;
};

typedef struct Brush Brush, *PBrush;

struct Brush { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct BufferedPainter BufferedPainter, *PBufferedPainter;

struct BufferedPainter { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
};

typedef struct BufferedPainterBase BufferedPainterBase, *PBufferedPainterBase;

struct BufferedPainterBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
};

typedef struct BufferedPainterHelper<ModularWindow::CommandBar> BufferedPainterHelper<ModularWindow::CommandBar>, *PBufferedPainterHelper<ModularWindow::CommandBar>;

struct BufferedPainterHelper<ModularWindow::CommandBar> { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct BufferedPainterHelper<NavigationBar> BufferedPainterHelper<NavigationBar>, *PBufferedPainterHelper<NavigationBar>;

struct BufferedPainterHelper<NavigationBar> { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
};

typedef struct BufferedPainterHelper<PagePane> BufferedPainterHelper<PagePane>, *PBufferedPainterHelper<PagePane>;

struct BufferedPainterHelper<PagePane> { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
};

typedef struct BufferedPainterHelper<UIControls::ButtonEx> BufferedPainterHelper<UIControls::ButtonEx>, *PBufferedPainterHelper<UIControls::ButtonEx>;

struct BufferedPainterHelper<UIControls::ButtonEx> { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct BufferedPainterHelper<UIControls::StaticTextEx> BufferedPainterHelper<UIControls::StaticTextEx>, *PBufferedPainterHelper<UIControls::StaticTextEx>;

struct BufferedPainterHelper<UIControls::StaticTextEx> { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
};

typedef struct BufferedPainterOnGlass BufferedPainterOnGlass, *PBufferedPainterOnGlass;

struct BufferedPainterOnGlass { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

typedef struct ButtonEx ButtonEx, *PButtonEx;

struct ButtonEx { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined1 pad_0x118[40];
    undefined8 field_0x140;
    undefined1 pad_0x148[16];
    undefined8 field_0x158;
    undefined1 pad_0x160[40];
    undefined8 field_0x188;
    undefined1 pad_0x190[16];
    undefined8 field_0x1a0;
    undefined1 pad_0x1a8[40];
    undefined8 field_0x1d0;
    undefined1 pad_0x1d8[16];
    undefined8 field_0x1e8;
    undefined8 field_0x1f0;
    undefined8 field_0x1f8;
    undefined8 field_0x200;
    undefined8 field_0x208;
    undefined8 field_0x210;
    undefined8 field_0x218;
};

typedef struct ButtonExTransparentBack<CommandBarButton> ButtonExTransparentBack<CommandBarButton>, *PButtonExTransparentBack<CommandBarButton>;

struct ButtonExTransparentBack<CommandBarButton> { /* PlaceHolder Structure */
    undefined1 pad_0x0[72];
    undefined8 field_0x48;
    undefined1 pad_0x50[16];
    undefined8 field_0x60;
    undefined1 pad_0x68[480];
    undefined8 field_0x248;
};

typedef struct ButtonExTransparentBack<NavBarBitMapOnlyButton> ButtonExTransparentBack<NavBarBitMapOnlyButton>, *PButtonExTransparentBack<NavBarBitMapOnlyButton>;

struct ButtonExTransparentBack<NavBarBitMapOnlyButton> { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
    undefined1 pad_0x30[24];
    undefined8 field_0x48;
    undefined1 pad_0x50[16];
    undefined8 field_0x60;
    undefined1 pad_0x68[16];
    undefined8 field_0x78;
    undefined1 pad_0x80[32];
    undefined8 field_0xa0;
    undefined1 pad_0xa8[24];
    undefined8 field_0xc0;
    undefined1 pad_0xc8[16];
    undefined8 field_0xd8;
    undefined1 pad_0xe0[8];
    undefined8 field_0xe8;
    undefined1 pad_0xf0[8];
    undefined8 field_0xf8;
    undefined1 pad_0x100[8];
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined1 pad_0x118[64];
    undefined8 field_0x158;
    undefined1 pad_0x160[64];
    undefined8 field_0x1a0;
    undefined1 pad_0x1a8[72];
    undefined8 field_0x1f0;
    undefined1 pad_0x1f8[40];
    undefined8 field_0x220;
};

typedef struct ButtonFactory ButtonFactory, *PButtonFactory;

struct ButtonFactory { /* PlaceHolder Structure */
    undefined1 pad_0x0[568];
    undefined8 field_0x238;
    undefined1 pad_0x240[552];
    undefined8 field_0x468;
    undefined1 pad_0x470[552];
    undefined8 field_0x698;
    undefined8 field_0x6a0;
    undefined1 pad_0x6a8[512];
    undefined8 field_0x8a8;
    undefined8 field_0x8b0;
    undefined1 pad_0x8b8[16];
    undefined8 field_0x8c8;
    undefined1 pad_0x8d0[552];
    undefined8 field_0xaf8;
    undefined1 pad_0xb00[552];
    undefined8 field_0xd28;
    undefined1 pad_0xd30[552];
    undefined8 field_0xf58;
    undefined1 pad_0xf60[536];
    undefined8 field_0x1178;
    undefined1 pad_0x1180[8];
    undefined8 field_0x1188;
};

typedef struct ButtonList ButtonList, *PButtonList;

struct ButtonList { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct ButtonListFactory ButtonListFactory, *PButtonListFactory;

struct ButtonListFactory { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[5032];
    undefined8 field_0x13b8;
    undefined8 field_0x13c0;
};

typedef struct CacheBitmapData CacheBitmapData, *PCacheBitmapData;

struct CacheBitmapData { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAppModule CAppModule, *PCAppModule;

typedef struct CAppModule_vtbl CAppModule_vtbl, *PCAppModule_vtbl;

struct CAppModule { /* PlaceHolder Structure */
    struct CAppModule_vtbl *vftable;
};

struct CAppModule_vtbl {
    void *_vector_deleting_destructor_;
    void *Lock;
    void *Unlock;
    void *GetLockCount;
    void *GetGITPtr;
    void *AddCommonRGSReplacements;
    void *UpdateRegistryFromResourceD;
    void *UpdateRegistryFromResourceD_0x38;
    void *UpdateRegistryFromResourceS;
    void *UpdateRegistryFromResourceS_0x48;
};

typedef struct CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>, *PCAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>;

struct CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CAtlArray<_TASKDIALOG_BUTTON,ATL::CElementTraits<_TASKDIALOG_BUTTON>_> CAtlArray<_TASKDIALOG_BUTTON,ATL::CElementTraits<_TASKDIALOG_BUTTON>_>, *PCAtlArray<_TASKDIALOG_BUTTON,ATL::CElementTraits<_TASKDIALOG_BUTTON>_>;

struct CAtlArray<_TASKDIALOG_BUTTON,ATL::CElementTraits<_TASKDIALOG_BUTTON>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_> CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>, *PCAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>;

struct CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CAtlArray<ATL::CComQIPtr<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>,ATL::CComQIPtrElementTraits<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>_> CAtlArray<ATL::CComQIPtr<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>,ATL::CComQIPtrElementTraits<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>_>, *PCAtlArray<ATL::CComQIPtr<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>,ATL::CComQIPtrElementTraits<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>_>;

struct CAtlArray<ATL::CComQIPtr<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>,ATL::CComQIPtrElementTraits<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_> CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>, *PCAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>;

struct CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_> CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>, *PCAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>;

struct CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>, *PCAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>;

struct CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_> CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>, *PCAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>;

struct CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_> CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>, *PCAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>;

struct CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_> CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>, *PCAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>;

struct CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_> CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>, *PCAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>;

struct CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>, *PCAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>;

struct CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_> CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>, *PCAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>;

struct CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_> CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>, *PCAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_>;

struct CAtlArray<PhotoDocumentSaveWorker::FrameData,ATL::CElementTraits<PhotoDocumentSaveWorker::FrameData>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_> CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>, *PCAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>;

struct CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CAtlArray<unsigned___int64,ATL::CElementTraits<unsigned___int64>_> CAtlArray<unsigned___int64,ATL::CElementTraits<unsigned___int64>_>, *PCAtlArray<unsigned___int64,ATL::CElementTraits<unsigned___int64>_>;

struct CAtlArray<unsigned___int64,ATL::CElementTraits<unsigned___int64>_> { /* PlaceHolder Structure */
};

typedef struct CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>, *PCAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>;

struct CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CAtlBaseModule CAtlBaseModule, *PCAtlBaseModule;

struct CAtlBaseModule { /* PlaceHolder Structure */
};

typedef struct CAtlComModule CAtlComModule, *PCAtlComModule;

struct CAtlComModule { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

typedef struct CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_> CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>, *PCAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>;

struct CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_> CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>, *PCAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>;

struct CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_> CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>, *PCAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>;

struct CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_> CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>, *PCAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>;

struct CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

typedef struct CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_> CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>, *PCAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>;

struct CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_> CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>, *PCAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>;

struct CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_> CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>, *PCAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>;

struct CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_> CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>, *PCAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>;

struct CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined1 pad_0x38[8];
    undefined8 field_0x40;
};

typedef struct CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_> CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>, *PCAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>;

struct CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

typedef struct CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_> CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>, *PCAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>;

struct CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

typedef struct CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_> CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>, *PCAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>;

struct CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

typedef struct CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_> CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>, *PCAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>;

struct CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

typedef struct CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_> CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>, *PCAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>;

struct CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

typedef struct CAtlModule CAtlModule, *PCAtlModule;

struct CAtlModule { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[32];
    undefined8 field_0x40;
};

typedef struct CAtlModuleT<ATL::CComModule> CAtlModuleT<ATL::CComModule>, *PCAtlModuleT<ATL::CComModule>;

struct CAtlModuleT<ATL::CComModule> { /* PlaceHolder Structure */
};

typedef struct CAtlPlex CAtlPlex, *PCAtlPlex;

struct CAtlPlex { /* PlaceHolder Structure */
};

typedef struct CAtlSafeAllocBufferManager<ATL::CCRTAllocator> CAtlSafeAllocBufferManager<ATL::CCRTAllocator>, *PCAtlSafeAllocBufferManager<ATL::CCRTAllocator>;

struct CAtlSafeAllocBufferManager<ATL::CCRTAllocator> { /* PlaceHolder Structure */
};

typedef struct CAtlStringMgr CAtlStringMgr, *PCAtlStringMgr;

struct CAtlStringMgr { /* PlaceHolder Structure */
};

typedef struct CAtlWinModule CAtlWinModule, *PCAtlWinModule;

struct CAtlWinModule { /* PlaceHolder Structure */
};

typedef struct CAutoplay CAutoplay, *PCAutoplay;

struct CAutoplay { /* PlaceHolder Structure */
};

typedef struct CAutoPtr<ShellListIteratorNotification> CAutoPtr<ShellListIteratorNotification>, *PCAutoPtr<ShellListIteratorNotification>;

struct CAutoPtr<ShellListIteratorNotification> { /* PlaceHolder Structure */
};

typedef struct CAutoVectorPtr<unsigned_short> CAutoVectorPtr<unsigned_short>, *PCAutoVectorPtr<unsigned_short>;

struct CAutoVectorPtr<unsigned_short> { /* PlaceHolder Structure */
};

typedef struct CBitmapT<0> CBitmapT<0>, *PCBitmapT<0>;

struct CBitmapT<0> { /* PlaceHolder Structure */
};

typedef struct CBitmapT<1> CBitmapT<1>, *PCBitmapT<1>;

struct CBitmapT<1> { /* PlaceHolder Structure */
};

typedef struct CClientDC CClientDC, *PCClientDC;

struct CClientDC { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CCoInit CCoInit, *PCCoInit;

struct CCoInit { /* PlaceHolder Structure */
};

typedef struct CComAutoCriticalSection CComAutoCriticalSection, *PCComAutoCriticalSection;

struct CComAutoCriticalSection { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

typedef struct CComBSTR CComBSTR, *PCComBSTR;

struct CComBSTR { /* PlaceHolder Structure */
};

typedef struct CComClassFactory CComClassFactory, *PCComClassFactory;

typedef struct CComClassFactory_vtbl CComClassFactory_vtbl, *PCComClassFactory_vtbl;

struct CComClassFactory { /* PlaceHolder Structure */
    struct CComClassFactory_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined field9_0x10;
    undefined field10_0x11;
    undefined field11_0x12;
    undefined field12_0x13;
    undefined field13_0x14;
    undefined field14_0x15;
    undefined field15_0x16;
    undefined field16_0x17;
    undefined field17_0x18;
    undefined field18_0x19;
    undefined field19_0x1a;
    undefined field20_0x1b;
    undefined field21_0x1c;
    undefined field22_0x1d;
    undefined field23_0x1e;
    undefined field24_0x1f;
    undefined field25_0x20;
    undefined field26_0x21;
    undefined field27_0x22;
    undefined field28_0x23;
    undefined field29_0x24;
    undefined field30_0x25;
    undefined field31_0x26;
    undefined field32_0x27;
    undefined field33_0x28;
    undefined field34_0x29;
    undefined field35_0x2a;
    undefined field36_0x2b;
    undefined field37_0x2c;
    undefined field38_0x2d;
    undefined field39_0x2e;
    undefined field40_0x2f;
    undefined field41_0x30;
    undefined field42_0x31;
    undefined field43_0x32;
    undefined field44_0x33;
    undefined field45_0x34;
    undefined field46_0x35;
    undefined field47_0x36;
    undefined field48_0x37;
    undefined field49_0x38;
    undefined field50_0x39;
    undefined field51_0x3a;
    undefined field52_0x3b;
    undefined field53_0x3c;
    undefined field54_0x3d;
    undefined field55_0x3e;
    undefined field56_0x3f;
    undefined8 field_0x40;
};

struct CComClassFactory_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *CreateInstance;
    void *LockServer;
};

typedef struct CComCriticalSection CComCriticalSection, *PCComCriticalSection;

struct CComCriticalSection { /* PlaceHolder Structure */
};

typedef struct CComCritSecLock<ATL::CComCriticalSection> CComCritSecLock<ATL::CComCriticalSection>, *PCComCritSecLock<ATL::CComCriticalSection>;

struct CComCritSecLock<ATL::CComCriticalSection> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel> CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>, *PCComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>;

struct CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel> { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined1 pad_0x38[48];
    undefined8 field_0x68;
};

typedef enum CComEnumFlags {
} CComEnumFlags;

typedef struct CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_> CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>, *PCComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>;

struct CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CComModule CComModule, *PCComModule;

typedef struct CComModule_vtbl CComModule_vtbl, *PCComModule_vtbl;

struct CComModule { /* PlaceHolder Structure */
    struct CComModule_vtbl *vftable;
};

struct CComModule_vtbl {
    void *_vector_deleting_destructor_;
    void *Lock;
    void *Unlock;
    void *GetLockCount;
    void *GetGITPtr;
    void *AddCommonRGSReplacements;
    void *UpdateRegistryFromResourceD;
    void *UpdateRegistryFromResourceD_0x38;
    void *UpdateRegistryFromResourceS;
    void *UpdateRegistryFromResourceS_0x48;
};

typedef struct CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_> CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>, *PCComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>;

typedef struct CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>_vtbl CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>_vtbl, *PCComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>_vtbl;

struct CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_> { /* PlaceHolder Structure */
    struct CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined field9_0x10;
    undefined field10_0x11;
    undefined field11_0x12;
    undefined field12_0x13;
    undefined field13_0x14;
    undefined field14_0x15;
    undefined field15_0x16;
    undefined field16_0x17;
    undefined field17_0x18;
    undefined field18_0x19;
    undefined field19_0x1a;
    undefined field20_0x1b;
    undefined field21_0x1c;
    undefined field22_0x1d;
    undefined field23_0x1e;
    undefined field24_0x1f;
    undefined field25_0x20;
    undefined field26_0x21;
    undefined field27_0x22;
    undefined field28_0x23;
    undefined field29_0x24;
    undefined field30_0x25;
    undefined field31_0x26;
    undefined field32_0x27;
    undefined field33_0x28;
    undefined field34_0x29;
    undefined field35_0x2a;
    undefined field36_0x2b;
    undefined field37_0x2c;
    undefined field38_0x2d;
    undefined field39_0x2e;
    undefined field40_0x2f;
    undefined8 field_0x30;
};

struct CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *Next;
    void *Skip;
    void *Reset;
    void *Clone;
    void *_vector_deleting_destructor_;
};

typedef struct CComObject<CAutoplay> CComObject<CAutoplay>, *PCComObject<CAutoplay>;

typedef struct CComObject<CAutoplay>_vtbl CComObject<CAutoplay>_vtbl, *PCComObject<CAutoplay>_vtbl;

struct CComObject<CAutoplay> { /* PlaceHolder Structure */
    struct CComObject<CAutoplay>_vtbl *vftable;
    undefined8 field_0x8;
};

struct CComObject<CAutoplay>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *DragEnter;
    void *DragOver;
    void *UpdateRegistry;
    void *Drop;
    void *_vector_deleting_destructor_;
};

typedef struct CComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_> CComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_>, *PCComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_>;

struct CComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_LightweightFrameWindow> CComObject<class_LightweightFrameWindow>, *PCComObject<class_LightweightFrameWindow>;

struct CComObject<class_LightweightFrameWindow> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_LockObject> CComObject<class_LockObject>, *PCComObject<class_LockObject>;

struct CComObject<class_LockObject> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_ModularWindowClient> CComObject<class_ModularWindowClient>, *PCComObject<class_ModularWindowClient>;

struct CComObject<class_ModularWindowClient> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_PagePane> CComObject<class_PagePane>, *PCComObject<class_PagePane>;

struct CComObject<class_PagePane> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_PaintContextHWnd> CComObject<class_PaintContextHWnd>, *PCComObject<class_PaintContextHWnd>;

struct CComObject<class_PaintContextHWnd> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_PrintContextHWnd> CComObject<class_PrintContextHWnd>, *PCComObject<class_PrintContextHWnd>;

struct CComObject<class_PrintContextHWnd> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_ShellEasel> CComObject<class_ShellEasel>, *PCComObject<class_ShellEasel>;

struct CComObject<class_ShellEasel> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_ShellEaselDropTarget> CComObject<class_ShellEaselDropTarget>, *PCComObject<class_ShellEaselDropTarget>;

struct CComObject<class_ShellEaselDropTarget> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_ShellHost> CComObject<class_ShellHost>, *PCComObject<class_ShellHost>;

struct CComObject<class_ShellHost> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_ShellImagePhodeo> CComObject<class_ShellImagePhodeo>, *PCComObject<class_ShellImagePhodeo>;

struct CComObject<class_ShellImagePhodeo> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_ShellListIterator> CComObject<class_ShellListIterator>, *PCComObject<class_ShellListIterator>;

struct CComObject<class_ShellListIterator> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_ShellListManager> CComObject<class_ShellListManager>, *PCComObject<class_ShellListManager>;

struct CComObject<class_ShellListManager> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_ShellVideoPhodeo> CComObject<class_ShellVideoPhodeo>, *PCComObject<class_ShellVideoPhodeo>;

struct CComObject<class_ShellVideoPhodeo> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_SlideshowFrameWindow>_> CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_SlideshowFrameWindow>_>, *PCComObject<class_UIBase::AccPrivate::AccessibleProxy<class_SlideshowFrameWindow>_>;

struct CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_SlideshowFrameWindow>_> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_UIControls::ButtonEx>_> CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_UIControls::ButtonEx>_>, *PCComObject<class_UIBase::AccPrivate::AccessibleProxy<class_UIControls::ButtonEx>_>;

struct CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_UIControls::ButtonEx>_> { /* PlaceHolder Structure */
};

typedef struct CComObject<CPhotoVerbs> CComObject<CPhotoVerbs>, *PCComObject<CPhotoVerbs>;

struct CComObject<CPhotoVerbs> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined1 pad_0x38[32];
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
};

typedef struct CComObject<CVideoVerbs> CComObject<CVideoVerbs>, *PCComObject<CVideoVerbs>;

struct CComObject<CVideoVerbs> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CComObject<LightweightFrameWindow> CComObject<LightweightFrameWindow>, *PCComObject<LightweightFrameWindow>;

struct CComObject<LightweightFrameWindow> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined1 pad_0x30[200];
    undefined8 field_0xf8;
};

typedef struct CComObject<LockObject> CComObject<LockObject>, *PCComObject<LockObject>;

typedef struct CComObject<LockObject>_vtbl CComObject<LockObject>_vtbl, *PCComObject<LockObject>_vtbl;

struct CComObject<LockObject> { /* PlaceHolder Structure */
    struct CComObject<LockObject>_vtbl *vftable;
    undefined8 field_0x8;
};

struct CComObject<LockObject>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *_scalar_deleting_destructor_;
};

typedef struct CComObject<MediaHandlerFrame> CComObject<MediaHandlerFrame>, *PCComObject<MediaHandlerFrame>;

typedef struct CComObject<MediaHandlerFrame>_vtbl CComObject<MediaHandlerFrame>_vtbl, *PCComObject<MediaHandlerFrame>_vtbl;

struct CComObject<MediaHandlerFrame> { /* PlaceHolder Structure */
    struct CComObject<MediaHandlerFrame>_vtbl *vftable;
    undefined8 field_0x8;
};

struct CComObject<MediaHandlerFrame>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *Initialize;
    void *SetCanvas;
    void *GetIsListEmpty;
    void *GetIsMultiPageNavigationSupported;
    void *_scalar_deleting_destructor_;
};

typedef struct CComObject<ModularWindow::CommandBar> CComObject<ModularWindow::CommandBar>, *PCComObject<ModularWindow::CommandBar>;

struct CComObject<ModularWindow::CommandBar> { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined1 pad_0x18[48];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined1 pad_0x68[40];
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
};

typedef struct CComObject<ModularWindowClient> CComObject<ModularWindowClient>, *PCComObject<ModularWindowClient>;

struct CComObject<ModularWindowClient> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
};

typedef struct CComObject<NavigationBar> CComObject<NavigationBar>, *PCComObject<NavigationBar>;

struct CComObject<NavigationBar> { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined1 pad_0x18[48];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined1 pad_0x60[48];
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
};

typedef struct CComObject<NavigationPane> CComObject<NavigationPane>, *PCComObject<NavigationPane>;

struct CComObject<NavigationPane> { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined1 pad_0x18[48];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined1 pad_0x60[48];
    undefined8 field_0x90;
    undefined8 field_0x98;
};

typedef struct CComObject<PagePane> CComObject<PagePane>, *PCComObject<PagePane>;

struct CComObject<PagePane> { /* PlaceHolder Structure */
    undefined1 pad_0x0[72];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined1 pad_0x60[48];
    undefined8 field_0x90;
    undefined8 field_0x98;
};

typedef struct CComObject<PaintContextHWnd> CComObject<PaintContextHWnd>, *PCComObject<PaintContextHWnd>;

struct CComObject<PaintContextHWnd> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
};

typedef struct CComObject<PhotoDocument> CComObject<PhotoDocument>, *PCComObject<PhotoDocument>;

struct CComObject<PhotoDocument> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[64];
    undefined8 field_0x70;
};

typedef struct CComObject<PhotoDocumentLoadWorker> CComObject<PhotoDocumentLoadWorker>, *PCComObject<PhotoDocumentLoadWorker>;

struct CComObject<PhotoDocumentLoadWorker> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
};

typedef struct CComObject<PhotoDocumentSaveWorker> CComObject<PhotoDocumentSaveWorker>, *PCComObject<PhotoDocumentSaveWorker>;

struct CComObject<PhotoDocumentSaveWorker> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
};

typedef struct CComObject<PhotoMediaHandler> CComObject<PhotoMediaHandler>, *PCComObject<PhotoMediaHandler>;

typedef struct CComObject<PhotoMediaHandler>_vtbl CComObject<PhotoMediaHandler>_vtbl, *PCComObject<PhotoMediaHandler>_vtbl;

struct CComObject<PhotoMediaHandler> { /* PlaceHolder Structure */
    struct CComObject<PhotoMediaHandler>_vtbl *vftable;
    undefined8 field_0x8;
};

struct CComObject<PhotoMediaHandler>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *Initialize;
    void *Shutdown;
    void *AddListener;
    void *RemoveListener;
    void *CreateDocument;
    void *GetCurrentLastModifiedDate;
    void *GetCurrentLastModifiedDate_0x48;
    void *SetCurrentDocument;
    void *GetCurrentDocument;
    void *Activate;
    void *Deactivate;
    void *GetIsProcessing;
    void *_vector_deleting_destructor_;
};

typedef struct CComObject<PhotoMediaHandlerCanvas> CComObject<PhotoMediaHandlerCanvas>, *PCComObject<PhotoMediaHandlerCanvas>;

struct CComObject<PhotoMediaHandlerCanvas> { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined1 pad_0x18[48];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined1 pad_0x60[48];
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
};

typedef struct CComObject<PrintContextHWnd> CComObject<PrintContextHWnd>, *PCComObject<PrintContextHWnd>;

struct CComObject<PrintContextHWnd> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
};

typedef struct CComObject<ShellEasel> CComObject<ShellEasel>, *PCComObject<ShellEasel>;

struct CComObject<ShellEasel> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
};

typedef struct CComObject<ShellEaselDropTarget> CComObject<ShellEaselDropTarget>, *PCComObject<ShellEaselDropTarget>;

struct CComObject<ShellEaselDropTarget> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
};

typedef struct CComObject<ShellEaselLocalServer> CComObject<ShellEaselLocalServer>, *PCComObject<ShellEaselLocalServer>;

struct CComObject<ShellEaselLocalServer> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CComObject<ShellHost> CComObject<ShellHost>, *PCComObject<ShellHost>;

struct CComObject<ShellHost> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
};

typedef struct CComObject<ShellImagePhodeo> CComObject<ShellImagePhodeo>, *PCComObject<ShellImagePhodeo>;

struct CComObject<ShellImagePhodeo> { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
    undefined1 pad_0x28[152];
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
};

typedef struct CComObject<ShellListIterator> CComObject<ShellListIterator>, *PCComObject<ShellListIterator>;

struct CComObject<ShellListIterator> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined1 pad_0x38[64];
    undefined8 field_0x78;
};

typedef struct CComObject<ShellListManager> CComObject<ShellListManager>, *PCComObject<ShellListManager>;

struct CComObject<ShellListManager> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined1 pad_0x68[2152];
    undefined8 field_0x8d0;
};

typedef struct CComObject<ShellVideoPhodeo> CComObject<ShellVideoPhodeo>, *PCComObject<ShellVideoPhodeo>;

struct CComObject<ShellVideoPhodeo> { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
    undefined1 pad_0x28[152];
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
};

typedef struct CComObject<SimpleSlideshowDisplay> CComObject<SimpleSlideshowDisplay>, *PCComObject<SimpleSlideshowDisplay>;

struct CComObject<SimpleSlideshowDisplay> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[64];
    undefined8 field_0x70;
};

typedef struct CComObject<SlideshowFrameWindow> CComObject<SlideshowFrameWindow>, *PCComObject<SlideshowFrameWindow>;

struct CComObject<SlideshowFrameWindow> { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
    undefined1 pad_0x38[48];
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined1 pad_0x88[8];
    undefined8 field_0x90;
    undefined8 field_0x98;
};

typedef struct CComObject<SlideshowModeControl> CComObject<SlideshowModeControl>, *PCComObject<SlideshowModeControl>;

struct CComObject<SlideshowModeControl> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined1 pad_0xc0[8];
    undefined8 field_0xc8;
};

typedef struct CComObject<SlideshowUserInterface> CComObject<SlideshowUserInterface>, *PCComObject<SlideshowUserInterface>;

struct CComObject<SlideshowUserInterface> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined1 pad_0x40[8];
    undefined8 field_0x48;
};

typedef struct CComObject<TweakerDisplay> CComObject<TweakerDisplay>, *PCComObject<TweakerDisplay>;

struct CComObject<TweakerDisplay> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined1 pad_0x40[8];
    undefined8 field_0x48;
    undefined1 pad_0x50[112];
    undefined8 field_0xc0;
};

typedef struct CComObject<TweakerModeControl> CComObject<TweakerModeControl>, *PCComObject<TweakerModeControl>;

struct CComObject<TweakerModeControl> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined1 pad_0x30[72];
    undefined8 field_0x78;
    undefined8 field_0x80;
};

typedef struct CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_> CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_>, *PCComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_>;

struct CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>, *PCComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>;

struct CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CComObjectCached<ATL::CComClassFactory> CComObjectCached<ATL::CComClassFactory>, *PCComObjectCached<ATL::CComClassFactory>;

typedef struct CComObjectCached<ATL::CComClassFactory>_vtbl CComObjectCached<ATL::CComClassFactory>_vtbl, *PCComObjectCached<ATL::CComClassFactory>_vtbl;

struct CComObjectCached<ATL::CComClassFactory> { /* PlaceHolder Structure */
    struct CComObjectCached<ATL::CComClassFactory>_vtbl *vftable;
    undefined8 field_0x8;
};

struct CComObjectCached<ATL::CComClassFactory>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *CreateInstance;
    void *LockServer;
};

typedef struct CComObjectRootEx<ATL::CComMultiThreadModel> CComObjectRootEx<ATL::CComMultiThreadModel>, *PCComObjectRootEx<ATL::CComMultiThreadModel>;

struct CComObjectRootEx<ATL::CComMultiThreadModel> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[32];
    undefined8 field_0x30;
};

typedef struct CComPtr<IAccessible> CComPtr<IAccessible>, *PCComPtr<IAccessible>;

struct CComPtr<IAccessible> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IActiveDesktop> CComPtr<IActiveDesktop>, *PCComPtr<IActiveDesktop>;

struct CComPtr<IActiveDesktop> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IAssocHandler> CComPtr<IAssocHandler>, *PCComPtr<IAssocHandler>;

struct CComPtr<IAssocHandler> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IBindCtx> CComPtr<IBindCtx>, *PCComPtr<IBindCtx>;

struct CComPtr<IBindCtx> { /* PlaceHolder Structure */
};

typedef struct CComPtr<ICDBurn> CComPtr<ICDBurn>, *PCComPtr<ICDBurn>;

struct CComPtr<ICDBurn> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IClassFactory> CComPtr<IClassFactory>, *PCComPtr<IClassFactory>;

struct CComPtr<IClassFactory> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IColorFillEffect> CComPtr<IColorFillEffect>, *PCComPtr<IColorFillEffect>;

struct CComPtr<IColorFillEffect> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IContextMenu> CComPtr<IContextMenu>, *PCComPtr<IContextMenu>;

struct CComPtr<IContextMenu> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IDataObject> CComPtr<IDataObject>, *PCComPtr<IDataObject>;

struct CComPtr<IDataObject> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IDestinationStreamFactory> CComPtr<IDestinationStreamFactory>, *PCComPtr<IDestinationStreamFactory>;

struct CComPtr<IDestinationStreamFactory> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IDirect3D9> CComPtr<IDirect3D9>, *PCComPtr<IDirect3D9>;

struct CComPtr<IDirect3D9> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IDisplayControlEventSink> CComPtr<IDisplayControlEventSink>, *PCComPtr<IDisplayControlEventSink>;

struct CComPtr<IDisplayControlEventSink> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IDisplayView> CComPtr<IDisplayView>, *PCComPtr<IDisplayView>;

struct CComPtr<IDisplayView> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IDocument> CComPtr<IDocument>, *PCComPtr<IDocument>;

struct CComPtr<IDocument> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IDropTarget> CComPtr<IDropTarget>, *PCComPtr<IDropTarget>;

struct CComPtr<IDropTarget> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IEaselPhodeo> CComPtr<IEaselPhodeo>, *PCComPtr<IEaselPhodeo>;

struct CComPtr<IEaselPhodeo> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IEaselPhodeoDisplayState> CComPtr<IEaselPhodeoDisplayState>, *PCComPtr<IEaselPhodeoDisplayState>;

struct CComPtr<IEaselPhodeoDisplayState> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IEaselSlideshowFrame> CComPtr<IEaselSlideshowFrame>, *PCComPtr<IEaselSlideshowFrame>;

struct CComPtr<IEaselSlideshowFrame> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IEffect> CComPtr<IEffect>, *PCComPtr<IEffect>;

struct CComPtr<IEffect> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IEngine> CComPtr<IEngine>, *PCComPtr<IEngine>;

struct CComPtr<IEngine> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IEnumAssocHandlers> CComPtr<IEnumAssocHandlers>, *PCComPtr<IEnumAssocHandlers>;

struct CComPtr<IEnumAssocHandlers> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IEnumUnknown> CComPtr<IEnumUnknown>, *PCComPtr<IEnumUnknown>;

struct CComPtr<IEnumUnknown> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IFolderView> CComPtr<IFolderView>, *PCComPtr<IFolderView>;

struct CComPtr<IFolderView> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IFreeThreadedItemContainer> CComPtr<IFreeThreadedItemContainer>, *PCComPtr<IFreeThreadedItemContainer>;

struct CComPtr<IFreeThreadedItemContainer> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IHxHelpPane> CComPtr<IHxHelpPane>, *PCComPtr<IHxHelpPane>;

struct CComPtr<IHxHelpPane> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IImageEffect> CComPtr<IImageEffect>, *PCComPtr<IImageEffect>;

struct CComPtr<IImageEffect> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IImageLayer> CComPtr<IImageLayer>, *PCComPtr<IImageLayer>;

struct CComPtr<IImageLayer> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IImageList2> CComPtr<IImageList2>, *PCComPtr<IImageList2>;

struct CComPtr<IImageList2> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IInitializeWithItem> CComPtr<IInitializeWithItem>, *PCComPtr<IInitializeWithItem>;

struct CComPtr<IInitializeWithItem> { /* PlaceHolder Structure */
};

typedef struct CComPtr<ILayer> CComPtr<ILayer>, *PCComPtr<ILayer>;

struct CComPtr<ILayer> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IListIterator> CComPtr<IListIterator>, *PCComPtr<IListIterator>;

struct CComPtr<IListIterator> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IListManager> CComPtr<IListManager>, *PCComPtr<IListManager>;

struct CComPtr<IListManager> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IMediaHandler> CComPtr<IMediaHandler>, *PCComPtr<IMediaHandler>;

struct CComPtr<IMediaHandler> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IMediaHandlerFrame> CComPtr<IMediaHandlerFrame>, *PCComPtr<IMediaHandlerFrame>;

struct CComPtr<IMediaHandlerFrame> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IModularWindow> CComPtr<IModularWindow>, *PCComPtr<IModularWindow>;

struct CComPtr<IModularWindow> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IModularWindowChild> CComPtr<IModularWindowChild>, *PCComPtr<IModularWindowChild>;

struct CComPtr<IModularWindowChild> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IModularWindowClient> CComPtr<IModularWindowClient>, *PCComPtr<IModularWindowClient>;

struct CComPtr<IModularWindowClient> { /* PlaceHolder Structure */
};

typedef struct CComPtr<INode> CComPtr<INode>, *PCComPtr<INode>;

struct CComPtr<INode> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoDocument> CComPtr<IPhotoDocument>, *PCComPtr<IPhotoDocument>;

struct CComPtr<IPhotoDocument> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoDocumentLoadWorker> CComPtr<IPhotoDocumentLoadWorker>, *PCComPtr<IPhotoDocumentLoadWorker>;

struct CComPtr<IPhotoDocumentLoadWorker> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoDocumentSaveWorker> CComPtr<IPhotoDocumentSaveWorker>, *PCComPtr<IPhotoDocumentSaveWorker>;

struct CComPtr<IPhotoDocumentSaveWorker> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoMediaHandlerCanvas> CComPtr<IPhotoMediaHandlerCanvas>, *PCComPtr<IPhotoMediaHandlerCanvas>;

struct CComPtr<IPhotoMediaHandlerCanvas> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoWorker> CComPtr<IPhotoWorker>, *PCComPtr<IPhotoWorker>;

struct CComPtr<IPhotoWorker> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IProgressDialog> CComPtr<IProgressDialog>, *PCComPtr<IProgressDialog>;

struct CComPtr<IProgressDialog> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPropertyBag2> CComPtr<IPropertyBag2>, *PCComPtr<IPropertyBag2>;

struct CComPtr<IPropertyBag2> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPropertyBag> CComPtr<IPropertyBag>, *PCComPtr<IPropertyBag>;

struct CComPtr<IPropertyBag> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPropertyStore> CComPtr<IPropertyStore>, *PCComPtr<IPropertyStore>;

struct CComPtr<IPropertyStore> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IQueryAssociations> CComPtr<IQueryAssociations>, *PCComPtr<IQueryAssociations>;

struct CComPtr<IQueryAssociations> { /* PlaceHolder Structure */
};

typedef struct CComPtr<ISaveView> CComPtr<ISaveView>, *PCComPtr<ISaveView>;

struct CComPtr<ISaveView> { /* PlaceHolder Structure */
};

typedef struct CComPtr<ISharedBitmap> CComPtr<ISharedBitmap>, *PCComPtr<ISharedBitmap>;

struct CComPtr<ISharedBitmap> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IShellFolder> CComPtr<IShellFolder>, *PCComPtr<IShellFolder>;

struct CComPtr<IShellFolder> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IShellItem2> CComPtr<IShellItem2>, *PCComPtr<IShellItem2>;

struct CComPtr<IShellItem2> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IShellItem> CComPtr<IShellItem>, *PCComPtr<IShellItem>;

struct CComPtr<IShellItem> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IShellItemArray> CComPtr<IShellItemArray>, *PCComPtr<IShellItemArray>;

struct CComPtr<IShellItemArray> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IShellLinkW> CComPtr<IShellLinkW>, *PCComPtr<IShellLinkW>;

struct CComPtr<IShellLinkW> { /* PlaceHolder Structure */
};

typedef struct CComPtr<ISlideshowCustomAccessibleHandler> CComPtr<ISlideshowCustomAccessibleHandler>, *PCComPtr<ISlideshowCustomAccessibleHandler>;

struct CComPtr<ISlideshowCustomAccessibleHandler> { /* PlaceHolder Structure */
};

typedef struct CComPtr<ISlideshowCustomEventHandler> CComPtr<ISlideshowCustomEventHandler>, *PCComPtr<ISlideshowCustomEventHandler>;

struct CComPtr<ISlideshowCustomEventHandler> { /* PlaceHolder Structure */
};

typedef struct CComPtr<ISlideshowCustomStateHandler> CComPtr<ISlideshowCustomStateHandler>, *PCComPtr<ISlideshowCustomStateHandler>;

struct CComPtr<ISlideshowCustomStateHandler> { /* PlaceHolder Structure */
};

typedef struct CComPtr<ISlideshowDisplay> CComPtr<ISlideshowDisplay>, *PCComPtr<ISlideshowDisplay>;

struct CComPtr<ISlideshowDisplay> { /* PlaceHolder Structure */
};

typedef struct CComPtr<ISlideshowUserInterface> CComPtr<ISlideshowUserInterface>, *PCComPtr<ISlideshowUserInterface>;

struct CComPtr<ISlideshowUserInterface> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IStream> CComPtr<IStream>, *PCComPtr<IStream>;

struct CComPtr<IStream> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IThumbnailCache> CComPtr<IThumbnailCache>, *PCComPtr<IThumbnailCache>;

struct CComPtr<IThumbnailCache> { /* PlaceHolder Structure */
};

typedef struct CComPtr<ITransformEffect> CComPtr<ITransformEffect>, *PCComPtr<ITransformEffect>;

struct CComPtr<ITransformEffect> { /* PlaceHolder Structure */
};

typedef struct CComPtr<ITweakerDisplay> CComPtr<ITweakerDisplay>, *PCComPtr<ITweakerDisplay>;

struct CComPtr<ITweakerDisplay> { /* PlaceHolder Structure */
};

typedef struct CComPtr<ITypeInfo2> CComPtr<ITypeInfo2>, *PCComPtr<ITypeInfo2>;

struct CComPtr<ITypeInfo2> { /* PlaceHolder Structure */
};

typedef struct CComPtr<ITypeInfo> CComPtr<ITypeInfo>, *PCComPtr<ITypeInfo>;

struct CComPtr<ITypeInfo> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IUnknown> CComPtr<IUnknown>, *PCComPtr<IUnknown>;

struct CComPtr<IUnknown> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICBitmap> CComPtr<IWICBitmap>, *PCComPtr<IWICBitmap>;

struct CComPtr<IWICBitmap> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICBitmapDecoder> CComPtr<IWICBitmapDecoder>, *PCComPtr<IWICBitmapDecoder>;

struct CComPtr<IWICBitmapDecoder> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICBitmapEncoder> CComPtr<IWICBitmapEncoder>, *PCComPtr<IWICBitmapEncoder>;

struct CComPtr<IWICBitmapEncoder> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICBitmapEncoderInfo> CComPtr<IWICBitmapEncoderInfo>, *PCComPtr<IWICBitmapEncoderInfo>;

struct CComPtr<IWICBitmapEncoderInfo> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICBitmapFlipRotator> CComPtr<IWICBitmapFlipRotator>, *PCComPtr<IWICBitmapFlipRotator>;

struct CComPtr<IWICBitmapFlipRotator> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICBitmapFrameDecode> CComPtr<IWICBitmapFrameDecode>, *PCComPtr<IWICBitmapFrameDecode>;

struct CComPtr<IWICBitmapFrameDecode> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICBitmapFrameEncode> CComPtr<IWICBitmapFrameEncode>, *PCComPtr<IWICBitmapFrameEncode>;

struct CComPtr<IWICBitmapFrameEncode> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICBitmapSource> CComPtr<IWICBitmapSource>, *PCComPtr<IWICBitmapSource>;

struct CComPtr<IWICBitmapSource> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICComponentInfo> CComPtr<IWICComponentInfo>, *PCComPtr<IWICComponentInfo>;

struct CComPtr<IWICComponentInfo> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICDevelopRaw> CComPtr<IWICDevelopRaw>, *PCComPtr<IWICDevelopRaw>;

struct CComPtr<IWICDevelopRaw> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICImagingFactory> CComPtr<IWICImagingFactory>, *PCComPtr<IWICImagingFactory>;

struct CComPtr<IWICImagingFactory> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICMetadataQueryReader> CComPtr<IWICMetadataQueryReader>, *PCComPtr<IWICMetadataQueryReader>;

struct CComPtr<IWICMetadataQueryReader> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICMetadataQueryWriter> CComPtr<IWICMetadataQueryWriter>, *PCComPtr<IWICMetadataQueryWriter>;

struct CComPtr<IWICMetadataQueryWriter> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICPalette> CComPtr<IWICPalette>, *PCComPtr<IWICPalette>;

struct CComPtr<IWICPalette> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICStream> CComPtr<IWICStream>, *PCComPtr<IWICStream>;

struct CComPtr<IWICStream> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IZoomableEventSink> CComPtr<IZoomableEventSink>, *PCComPtr<IZoomableEventSink>;

struct CComPtr<IZoomableEventSink> { /* PlaceHolder Structure */
};

typedef struct CComPtr<struct_INode> CComPtr<struct_INode>, *PCComPtr<struct_INode>;

struct CComPtr<struct_INode> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IAccessible> CComPtrBase<IAccessible>, *PCComPtrBase<IAccessible>;

struct CComPtrBase<IAccessible> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IActiveDesktop> CComPtrBase<IActiveDesktop>, *PCComPtrBase<IActiveDesktop>;

struct CComPtrBase<IActiveDesktop> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IAssocHandler> CComPtrBase<IAssocHandler>, *PCComPtrBase<IAssocHandler>;

struct CComPtrBase<IAssocHandler> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IBlendEffect> CComPtrBase<IBlendEffect>, *PCComPtrBase<IBlendEffect>;

struct CComPtrBase<IBlendEffect> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ICachedDocument> CComPtrBase<ICachedDocument>, *PCComPtrBase<ICachedDocument>;

struct CComPtrBase<ICachedDocument> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ICanvasView> CComPtrBase<ICanvasView>, *PCComPtrBase<ICanvasView>;

struct CComPtrBase<ICanvasView> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ICatRegister> CComPtrBase<ICatRegister>, *PCComPtrBase<ICatRegister>;

struct CComPtrBase<ICatRegister> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ICDBurn> CComPtrBase<ICDBurn>, *PCComPtrBase<ICDBurn>;

struct CComPtrBase<ICDBurn> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IClassFactory> CComPtrBase<IClassFactory>, *PCComPtrBase<IClassFactory>;

struct CComPtrBase<IClassFactory> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IColorFillEffect> CComPtrBase<IColorFillEffect>, *PCComPtrBase<IColorFillEffect>;

struct CComPtrBase<IColorFillEffect> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IContextMenu> CComPtrBase<IContextMenu>, *PCComPtrBase<IContextMenu>;

struct CComPtrBase<IContextMenu> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ICropEffect> CComPtrBase<ICropEffect>, *PCComPtrBase<ICropEffect>;

struct CComPtrBase<ICropEffect> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IDataObject> CComPtrBase<IDataObject>, *PCComPtrBase<IDataObject>;

struct CComPtrBase<IDataObject> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IDestinationStreamFactory> CComPtrBase<IDestinationStreamFactory>, *PCComPtrBase<IDestinationStreamFactory>;

struct CComPtrBase<IDestinationStreamFactory> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IDirect3D9> CComPtrBase<IDirect3D9>, *PCComPtrBase<IDirect3D9>;

struct CComPtrBase<IDirect3D9> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IDispatch> CComPtrBase<IDispatch>, *PCComPtrBase<IDispatch>;

struct CComPtrBase<IDispatch> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IDisplayControl> CComPtrBase<IDisplayControl>, *PCComPtrBase<IDisplayControl>;

struct CComPtrBase<IDisplayControl> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IDisplayControlEventSink> CComPtrBase<IDisplayControlEventSink>, *PCComPtrBase<IDisplayControlEventSink>;

struct CComPtrBase<IDisplayControlEventSink> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IDisplayView> CComPtrBase<IDisplayView>, *PCComPtrBase<IDisplayView>;

struct CComPtrBase<IDisplayView> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IDocument> CComPtrBase<IDocument>, *PCComPtrBase<IDocument>;

struct CComPtrBase<IDocument> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IDocumentEventSink> CComPtrBase<IDocumentEventSink>, *PCComPtrBase<IDocumentEventSink>;

struct CComPtrBase<IDocumentEventSink> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IDropTarget> CComPtrBase<IDropTarget>, *PCComPtrBase<IDropTarget>;

struct CComPtrBase<IDropTarget> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IEaselControl> CComPtrBase<IEaselControl>, *PCComPtrBase<IEaselControl>;

struct CComPtrBase<IEaselControl> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IEaselFrameHWnd> CComPtrBase<IEaselFrameHWnd>, *PCComPtrBase<IEaselFrameHWnd>;

struct CComPtrBase<IEaselFrameHWnd> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IEaselFrameInternal> CComPtrBase<IEaselFrameInternal>, *PCComPtrBase<IEaselFrameInternal>;

struct CComPtrBase<IEaselFrameInternal> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IEaselHost> CComPtrBase<IEaselHost>, *PCComPtrBase<IEaselHost>;

struct CComPtrBase<IEaselHost> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IEaselPhodeo> CComPtrBase<IEaselPhodeo>, *PCComPtrBase<IEaselPhodeo>;

struct CComPtrBase<IEaselPhodeo> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IEaselPhodeoDisplayState> CComPtrBase<IEaselPhodeoDisplayState>, *PCComPtrBase<IEaselPhodeoDisplayState>;

struct CComPtrBase<IEaselPhodeoDisplayState> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IEaselPhodeoEventSink> CComPtrBase<IEaselPhodeoEventSink>, *PCComPtrBase<IEaselPhodeoEventSink>;

struct CComPtrBase<IEaselPhodeoEventSink> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IEaselPhodeoExternalTriggers> CComPtrBase<IEaselPhodeoExternalTriggers>, *PCComPtrBase<IEaselPhodeoExternalTriggers>;

struct CComPtrBase<IEaselPhodeoExternalTriggers> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IEaselSlideshowFrame> CComPtrBase<IEaselSlideshowFrame>, *PCComPtrBase<IEaselSlideshowFrame>;

struct CComPtrBase<IEaselSlideshowFrame> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IEffect> CComPtrBase<IEffect>, *PCComPtrBase<IEffect>;

struct CComPtrBase<IEffect> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IEngine> CComPtrBase<IEngine>, *PCComPtrBase<IEngine>;

struct CComPtrBase<IEngine> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IEnumAssocHandlers> CComPtrBase<IEnumAssocHandlers>, *PCComPtrBase<IEnumAssocHandlers>;

struct CComPtrBase<IEnumAssocHandlers> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IEnumVARIANT> CComPtrBase<IEnumVARIANT>, *PCComPtrBase<IEnumVARIANT>;

struct CComPtrBase<IEnumVARIANT> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IFolderView> CComPtrBase<IFolderView>, *PCComPtrBase<IFolderView>;

struct CComPtrBase<IFolderView> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IFreeThreadedItemContainer> CComPtrBase<IFreeThreadedItemContainer>, *PCComPtrBase<IFreeThreadedItemContainer>;

struct CComPtrBase<IFreeThreadedItemContainer> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IHxHelpPane> CComPtrBase<IHxHelpPane>, *PCComPtrBase<IHxHelpPane>;

struct CComPtrBase<IHxHelpPane> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IImageEffect> CComPtrBase<IImageEffect>, *PCComPtrBase<IImageEffect>;

struct CComPtrBase<IImageEffect> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IImageLayer> CComPtrBase<IImageLayer>, *PCComPtrBase<IImageLayer>;

struct CComPtrBase<IImageLayer> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IImageList2> CComPtrBase<IImageList2>, *PCComPtrBase<IImageList2>;

struct CComPtrBase<IImageList2> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IImagePhodeo> CComPtrBase<IImagePhodeo>, *PCComPtrBase<IImagePhodeo>;

struct CComPtrBase<IImagePhodeo> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IInitializeWithFile> CComPtrBase<IInitializeWithFile>, *PCComPtrBase<IInitializeWithFile>;

struct CComPtrBase<IInitializeWithFile> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ILayer> CComPtrBase<ILayer>, *PCComPtrBase<ILayer>;

struct CComPtrBase<ILayer> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IListIterator> CComPtrBase<IListIterator>, *PCComPtrBase<IListIterator>;

struct CComPtrBase<IListIterator> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IListIteratorEventSink> CComPtrBase<IListIteratorEventSink>, *PCComPtrBase<IListIteratorEventSink>;

struct CComPtrBase<IListIteratorEventSink> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IListIteratorViewNavSettings> CComPtrBase<IListIteratorViewNavSettings>, *PCComPtrBase<IListIteratorViewNavSettings>;

struct CComPtrBase<IListIteratorViewNavSettings> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IListManager> CComPtrBase<IListManager>, *PCComPtrBase<IListManager>;

struct CComPtrBase<IListManager> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IMediaHandler> CComPtrBase<IMediaHandler>, *PCComPtrBase<IMediaHandler>;

struct CComPtrBase<IMediaHandler> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IMediaHandlerCanvasEventSink> CComPtrBase<IMediaHandlerCanvasEventSink>, *PCComPtrBase<IMediaHandlerCanvasEventSink>;

struct CComPtrBase<IMediaHandlerCanvasEventSink> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IMediaHandlerEventSink> CComPtrBase<IMediaHandlerEventSink>, *PCComPtrBase<IMediaHandlerEventSink>;

struct CComPtrBase<IMediaHandlerEventSink> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IMediaHandlerFrame> CComPtrBase<IMediaHandlerFrame>, *PCComPtrBase<IMediaHandlerFrame>;

struct CComPtrBase<IMediaHandlerFrame> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IModeControlAudioVideo> CComPtrBase<IModeControlAudioVideo>, *PCComPtrBase<IModeControlAudioVideo>;

struct CComPtrBase<IModeControlAudioVideo> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IModeControlSlideshowSettings> CComPtrBase<IModeControlSlideshowSettings>, *PCComPtrBase<IModeControlSlideshowSettings>;

struct CComPtrBase<IModeControlSlideshowSettings> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IModularWindow> CComPtrBase<IModularWindow>, *PCComPtrBase<IModularWindow>;

struct CComPtrBase<IModularWindow> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IModularWindowCapabilities> CComPtrBase<IModularWindowCapabilities>, *PCComPtrBase<IModularWindowCapabilities>;

struct CComPtrBase<IModularWindowCapabilities> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IModularWindowChild> CComPtrBase<IModularWindowChild>, *PCComPtrBase<IModularWindowChild>;

struct CComPtrBase<IModularWindowChild> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IModularWindowClient> CComPtrBase<IModularWindowClient>, *PCComPtrBase<IModularWindowClient>;

struct CComPtrBase<IModularWindowClient> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IModularWindowHwnd> CComPtrBase<IModularWindowHwnd>, *PCComPtrBase<IModularWindowHwnd>;

struct CComPtrBase<IModularWindowHwnd> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IModularWindowSimpleFrame> CComPtrBase<IModularWindowSimpleFrame>, *PCComPtrBase<IModularWindowSimpleFrame>;

struct CComPtrBase<IModularWindowSimpleFrame> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IModularWindowUIControl> CComPtrBase<IModularWindowUIControl>, *PCComPtrBase<IModularWindowUIControl>;

struct CComPtrBase<IModularWindowUIControl> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IModularWindowUIControlState> CComPtrBase<IModularWindowUIControlState>, *PCComPtrBase<IModularWindowUIControlState>;

struct CComPtrBase<IModularWindowUIControlState> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IMultiPage> CComPtrBase<IMultiPage>, *PCComPtrBase<IMultiPage>;

struct CComPtrBase<IMultiPage> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IMultiPageEventSink> CComPtrBase<IMultiPageEventSink>, *PCComPtrBase<IMultiPageEventSink>;

struct CComPtrBase<IMultiPageEventSink> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<INamespaceWalk> CComPtrBase<INamespaceWalk>, *PCComPtrBase<INamespaceWalk>;

struct CComPtrBase<INamespaceWalk> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<INavigationBar> CComPtrBase<INavigationBar>, *PCComPtrBase<INavigationBar>;

struct CComPtrBase<INavigationBar> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<INavigationPane> CComPtrBase<INavigationPane>, *PCComPtrBase<INavigationPane>;

struct CComPtrBase<INavigationPane> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<INode> CComPtrBase<INode>, *PCComPtrBase<INode>;

struct CComPtrBase<INode> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPaintContextHWnd> CComPtrBase<IPaintContextHWnd>, *PCComPtrBase<IPaintContextHWnd>;

struct CComPtrBase<IPaintContextHWnd> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoDocument> CComPtrBase<IPhotoDocument>, *PCComPtrBase<IPhotoDocument>;

struct CComPtrBase<IPhotoDocument> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoDocumentEventSink> CComPtrBase<IPhotoDocumentEventSink>, *PCComPtrBase<IPhotoDocumentEventSink>;

struct CComPtrBase<IPhotoDocumentEventSink> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoDocumentLoadWorker> CComPtrBase<IPhotoDocumentLoadWorker>, *PCComPtrBase<IPhotoDocumentLoadWorker>;

struct CComPtrBase<IPhotoDocumentLoadWorker> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoDocumentSaveWorker> CComPtrBase<IPhotoDocumentSaveWorker>, *PCComPtrBase<IPhotoDocumentSaveWorker>;

struct CComPtrBase<IPhotoDocumentSaveWorker> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoMediaHandlerCanvas> CComPtrBase<IPhotoMediaHandlerCanvas>, *PCComPtrBase<IPhotoMediaHandlerCanvas>;

struct CComPtrBase<IPhotoMediaHandlerCanvas> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoWorker> CComPtrBase<IPhotoWorker>, *PCComPtrBase<IPhotoWorker>;

struct CComPtrBase<IPhotoWorker> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPrintContextHWnd> CComPtrBase<IPrintContextHWnd>, *PCComPtrBase<IPrintContextHWnd>;

struct CComPtrBase<IPrintContextHWnd> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IProgressDialog> CComPtrBase<IProgressDialog>, *PCComPtrBase<IProgressDialog>;

struct CComPtrBase<IProgressDialog> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPropertyBag2> CComPtrBase<IPropertyBag2>, *PCComPtrBase<IPropertyBag2>;

struct CComPtrBase<IPropertyBag2> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPropertyBag> CComPtrBase<IPropertyBag>, *PCComPtrBase<IPropertyBag>;

struct CComPtrBase<IPropertyBag> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPropertyStore> CComPtrBase<IPropertyStore>, *PCComPtrBase<IPropertyStore>;

struct CComPtrBase<IPropertyStore> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IRotateable> CComPtrBase<IRotateable>, *PCComPtrBase<IRotateable>;

struct CComPtrBase<IRotateable> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ISaveView> CComPtrBase<ISaveView>, *PCComPtrBase<ISaveView>;

struct CComPtrBase<ISaveView> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ISharedBitmap> CComPtrBase<ISharedBitmap>, *PCComPtrBase<ISharedBitmap>;

struct CComPtrBase<ISharedBitmap> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IShellExtInit> CComPtrBase<IShellExtInit>, *PCComPtrBase<IShellExtInit>;

struct CComPtrBase<IShellExtInit> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IShellFolder> CComPtrBase<IShellFolder>, *PCComPtrBase<IShellFolder>;

struct CComPtrBase<IShellFolder> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IShellItem2> CComPtrBase<IShellItem2>, *PCComPtrBase<IShellItem2>;

struct CComPtrBase<IShellItem2> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IShellItem> CComPtrBase<IShellItem>, *PCComPtrBase<IShellItem>;

struct CComPtrBase<IShellItem> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IShellItemArray> CComPtrBase<IShellItemArray>, *PCComPtrBase<IShellItemArray>;

struct CComPtrBase<IShellItemArray> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IShellLinkW> CComPtrBase<IShellLinkW>, *PCComPtrBase<IShellLinkW>;

struct CComPtrBase<IShellLinkW> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IShellListIterator> CComPtrBase<IShellListIterator>, *PCComPtrBase<IShellListIterator>;

struct CComPtrBase<IShellListIterator> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ISlideshowCustomAccessibleHandler> CComPtrBase<ISlideshowCustomAccessibleHandler>, *PCComPtrBase<ISlideshowCustomAccessibleHandler>;

struct CComPtrBase<ISlideshowCustomAccessibleHandler> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ISlideshowCustomEventHandler> CComPtrBase<ISlideshowCustomEventHandler>, *PCComPtrBase<ISlideshowCustomEventHandler>;

struct CComPtrBase<ISlideshowCustomEventHandler> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ISlideshowCustomStateHandler> CComPtrBase<ISlideshowCustomStateHandler>, *PCComPtrBase<ISlideshowCustomStateHandler>;

struct CComPtrBase<ISlideshowCustomStateHandler> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ISlideshowDisplay> CComPtrBase<ISlideshowDisplay>, *PCComPtrBase<ISlideshowDisplay>;

struct CComPtrBase<ISlideshowDisplay> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ISlideshowUserInterface> CComPtrBase<ISlideshowUserInterface>, *PCComPtrBase<ISlideshowUserInterface>;

struct CComPtrBase<ISlideshowUserInterface> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IStream> CComPtrBase<IStream>, *PCComPtrBase<IStream>;

struct CComPtrBase<IStream> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IThumbnailCache> CComPtrBase<IThumbnailCache>, *PCComPtrBase<IThumbnailCache>;

struct CComPtrBase<IThumbnailCache> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ITransformEffect> CComPtrBase<ITransformEffect>, *PCComPtrBase<ITransformEffect>;

struct CComPtrBase<ITransformEffect> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ITweakerDisplay> CComPtrBase<ITweakerDisplay>, *PCComPtrBase<ITweakerDisplay>;

struct CComPtrBase<ITweakerDisplay> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ITweakerDisplayEventSink> CComPtrBase<ITweakerDisplayEventSink>, *PCComPtrBase<ITweakerDisplayEventSink>;

struct CComPtrBase<ITweakerDisplayEventSink> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ITypeInfo2> CComPtrBase<ITypeInfo2>, *PCComPtrBase<ITypeInfo2>;

struct CComPtrBase<ITypeInfo2> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ITypeInfo> CComPtrBase<ITypeInfo>, *PCComPtrBase<ITypeInfo>;

struct CComPtrBase<ITypeInfo> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IUnknown> CComPtrBase<IUnknown>, *PCComPtrBase<IUnknown>;

struct CComPtrBase<IUnknown> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IUserInterfaceAudioVideo> CComPtrBase<IUserInterfaceAudioVideo>, *PCComPtrBase<IUserInterfaceAudioVideo>;

struct CComPtrBase<IUserInterfaceAudioVideo> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IUserInterfaceCommon> CComPtrBase<IUserInterfaceCommon>, *PCComPtrBase<IUserInterfaceCommon>;

struct CComPtrBase<IUserInterfaceCommon> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IUserInterfaceSlideshowSettings> CComPtrBase<IUserInterfaceSlideshowSettings>, *PCComPtrBase<IUserInterfaceSlideshowSettings>;

struct CComPtrBase<IUserInterfaceSlideshowSettings> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IVideoPhodeo> CComPtrBase<IVideoPhodeo>, *PCComPtrBase<IVideoPhodeo>;

struct CComPtrBase<IVideoPhodeo> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICBitmap> CComPtrBase<IWICBitmap>, *PCComPtrBase<IWICBitmap>;

struct CComPtrBase<IWICBitmap> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICBitmapDecoder> CComPtrBase<IWICBitmapDecoder>, *PCComPtrBase<IWICBitmapDecoder>;

struct CComPtrBase<IWICBitmapDecoder> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICBitmapEncoder> CComPtrBase<IWICBitmapEncoder>, *PCComPtrBase<IWICBitmapEncoder>;

struct CComPtrBase<IWICBitmapEncoder> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICBitmapEncoderInfo> CComPtrBase<IWICBitmapEncoderInfo>, *PCComPtrBase<IWICBitmapEncoderInfo>;

struct CComPtrBase<IWICBitmapEncoderInfo> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICBitmapFlipRotator> CComPtrBase<IWICBitmapFlipRotator>, *PCComPtrBase<IWICBitmapFlipRotator>;

struct CComPtrBase<IWICBitmapFlipRotator> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICBitmapFrameDecode> CComPtrBase<IWICBitmapFrameDecode>, *PCComPtrBase<IWICBitmapFrameDecode>;

struct CComPtrBase<IWICBitmapFrameDecode> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICBitmapFrameEncode> CComPtrBase<IWICBitmapFrameEncode>, *PCComPtrBase<IWICBitmapFrameEncode>;

struct CComPtrBase<IWICBitmapFrameEncode> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICBitmapSource> CComPtrBase<IWICBitmapSource>, *PCComPtrBase<IWICBitmapSource>;

struct CComPtrBase<IWICBitmapSource> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICComponentFactory> CComPtrBase<IWICComponentFactory>, *PCComPtrBase<IWICComponentFactory>;

struct CComPtrBase<IWICComponentFactory> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICComponentInfo> CComPtrBase<IWICComponentInfo>, *PCComPtrBase<IWICComponentInfo>;

struct CComPtrBase<IWICComponentInfo> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICDevelopRaw> CComPtrBase<IWICDevelopRaw>, *PCComPtrBase<IWICDevelopRaw>;

struct CComPtrBase<IWICDevelopRaw> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICImagingFactory> CComPtrBase<IWICImagingFactory>, *PCComPtrBase<IWICImagingFactory>;

struct CComPtrBase<IWICImagingFactory> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICMetadataBlockReader> CComPtrBase<IWICMetadataBlockReader>, *PCComPtrBase<IWICMetadataBlockReader>;

struct CComPtrBase<IWICMetadataBlockReader> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICMetadataBlockWriter> CComPtrBase<IWICMetadataBlockWriter>, *PCComPtrBase<IWICMetadataBlockWriter>;

struct CComPtrBase<IWICMetadataBlockWriter> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICMetadataQueryReader> CComPtrBase<IWICMetadataQueryReader>, *PCComPtrBase<IWICMetadataQueryReader>;

struct CComPtrBase<IWICMetadataQueryReader> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICMetadataQueryWriter> CComPtrBase<IWICMetadataQueryWriter>, *PCComPtrBase<IWICMetadataQueryWriter>;

struct CComPtrBase<IWICMetadataQueryWriter> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICPalette> CComPtrBase<IWICPalette>, *PCComPtrBase<IWICPalette>;

struct CComPtrBase<IWICPalette> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICPixelFormatInfo> CComPtrBase<IWICPixelFormatInfo>, *PCComPtrBase<IWICPixelFormatInfo>;

struct CComPtrBase<IWICPixelFormatInfo> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICStream> CComPtrBase<IWICStream>, *PCComPtrBase<IWICStream>;

struct CComPtrBase<IWICStream> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IZoomable> CComPtrBase<IZoomable>, *PCComPtrBase<IZoomable>;

struct CComPtrBase<IZoomable> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IZoomableEventSink> CComPtrBase<IZoomableEventSink>, *PCComPtrBase<IZoomableEventSink>;

struct CComPtrBase<IZoomableEventSink> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ModularWindow::ITemporaryTaskDisable> CComPtrBase<ModularWindow::ITemporaryTaskDisable>, *PCComPtrBase<ModularWindow::ITemporaryTaskDisable>;

struct CComPtrBase<ModularWindow::ITemporaryTaskDisable> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71> CComQIPtr<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71>, *PCComQIPtr<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71>;

struct CComQIPtr<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IBlendEffect,&struct___s_GUID_const__GUID_cfab7e02_7a9d_42e4_960c_7f11380e0b9e> CComQIPtr<IBlendEffect,&struct___s_GUID_const__GUID_cfab7e02_7a9d_42e4_960c_7f11380e0b9e>, *PCComQIPtr<IBlendEffect,&struct___s_GUID_const__GUID_cfab7e02_7a9d_42e4_960c_7f11380e0b9e>;

struct CComQIPtr<IBlendEffect,&struct___s_GUID_const__GUID_cfab7e02_7a9d_42e4_960c_7f11380e0b9e> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<ICachedDocument,&struct___s_GUID_const__GUID_031500bd_733e_4720_9fc6_234985c71bf4> CComQIPtr<ICachedDocument,&struct___s_GUID_const__GUID_031500bd_733e_4720_9fc6_234985c71bf4>, *PCComQIPtr<ICachedDocument,&struct___s_GUID_const__GUID_031500bd_733e_4720_9fc6_234985c71bf4>;

struct CComQIPtr<ICachedDocument,&struct___s_GUID_const__GUID_031500bd_733e_4720_9fc6_234985c71bf4> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IColorFillEffect,&struct___s_GUID_const__GUID_d1d84c36_e8b1_4895_837e_4262651841e6> CComQIPtr<IColorFillEffect,&struct___s_GUID_const__GUID_d1d84c36_e8b1_4895_837e_4262651841e6>, *PCComQIPtr<IColorFillEffect,&struct___s_GUID_const__GUID_d1d84c36_e8b1_4895_837e_4262651841e6>;

struct CComQIPtr<IColorFillEffect,&struct___s_GUID_const__GUID_d1d84c36_e8b1_4895_837e_4262651841e6> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506> CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>, *PCComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>;

struct CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IDisplayControl,&struct___s_GUID_const__GUID_ec773f4a_43b2_40a3_89da_04c99c4c971a> CComQIPtr<IDisplayControl,&struct___s_GUID_const__GUID_ec773f4a_43b2_40a3_89da_04c99c4c971a>, *PCComQIPtr<IDisplayControl,&struct___s_GUID_const__GUID_ec773f4a_43b2_40a3_89da_04c99c4c971a>;

struct CComQIPtr<IDisplayControl,&struct___s_GUID_const__GUID_ec773f4a_43b2_40a3_89da_04c99c4c971a> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627> CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>, *PCComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>;

struct CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IDocument,&struct___s_GUID_const__GUID_46a955fc_e84e_4299_b219_55b475a03018> CComQIPtr<IDocument,&struct___s_GUID_const__GUID_46a955fc_e84e_4299_b219_55b475a03018>, *PCComQIPtr<IDocument,&struct___s_GUID_const__GUID_46a955fc_e84e_4299_b219_55b475a03018>;

struct CComQIPtr<IDocument,&struct___s_GUID_const__GUID_46a955fc_e84e_4299_b219_55b475a03018> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8> CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>, *PCComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>;

struct CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IEaselFrameHWnd,&struct___s_GUID_const__GUID_c9ac7d83_3867_4f53_a3a6_97c5aaf651b2> CComQIPtr<IEaselFrameHWnd,&struct___s_GUID_const__GUID_c9ac7d83_3867_4f53_a3a6_97c5aaf651b2>, *PCComQIPtr<IEaselFrameHWnd,&struct___s_GUID_const__GUID_c9ac7d83_3867_4f53_a3a6_97c5aaf651b2>;

struct CComQIPtr<IEaselFrameHWnd,&struct___s_GUID_const__GUID_c9ac7d83_3867_4f53_a3a6_97c5aaf651b2> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3> CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>, *PCComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>;

struct CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85> CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>, *PCComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>;

struct CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444> CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>, *PCComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>;

struct CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0> CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>, *PCComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>;

struct CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IEaselSlideshowFrame,&struct___s_GUID_const__GUID_e2fdbf8c_7fdc_4ab9_a79a_352310db782e> CComQIPtr<IEaselSlideshowFrame,&struct___s_GUID_const__GUID_e2fdbf8c_7fdc_4ab9_a79a_352310db782e>, *PCComQIPtr<IEaselSlideshowFrame,&struct___s_GUID_const__GUID_e2fdbf8c_7fdc_4ab9_a79a_352310db782e>;

struct CComQIPtr<IEaselSlideshowFrame,&struct___s_GUID_const__GUID_e2fdbf8c_7fdc_4ab9_a79a_352310db782e> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be> CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>, *PCComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>;

struct CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1> CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>, *PCComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>;

struct CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IImagePhodeo,&struct___s_GUID_const__GUID_328d53dc_7a31_42da_a373_238fb43f0fa5> CComQIPtr<IImagePhodeo,&struct___s_GUID_const__GUID_328d53dc_7a31_42da_a373_238fb43f0fa5>, *PCComQIPtr<IImagePhodeo,&struct___s_GUID_const__GUID_328d53dc_7a31_42da_a373_238fb43f0fa5>;

struct CComQIPtr<IImagePhodeo,&struct___s_GUID_const__GUID_328d53dc_7a31_42da_a373_238fb43f0fa5> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IInitializeWithFile,&struct___s_GUID_const__GUID_b7d14566_0509_4cce_a71f_0a554233bd9b> CComQIPtr<IInitializeWithFile,&struct___s_GUID_const__GUID_b7d14566_0509_4cce_a71f_0a554233bd9b>, *PCComQIPtr<IInitializeWithFile,&struct___s_GUID_const__GUID_b7d14566_0509_4cce_a71f_0a554233bd9b>;

struct CComQIPtr<IInitializeWithFile,&struct___s_GUID_const__GUID_b7d14566_0509_4cce_a71f_0a554233bd9b> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IListManager,&struct___s_GUID_const__GUID_260773aa_9af9_442f_b728_d5f753ef2762> CComQIPtr<IListManager,&struct___s_GUID_const__GUID_260773aa_9af9_442f_b728_d5f753ef2762>, *PCComQIPtr<IListManager,&struct___s_GUID_const__GUID_260773aa_9af9_442f_b728_d5f753ef2762>;

struct CComQIPtr<IListManager,&struct___s_GUID_const__GUID_260773aa_9af9_442f_b728_d5f753ef2762> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IModularWindow,&struct___s_GUID_const__GUID_f22c6a77_f375_4c59_ae70_989847b0c999> CComQIPtr<IModularWindow,&struct___s_GUID_const__GUID_f22c6a77_f375_4c59_ae70_989847b0c999>, *PCComQIPtr<IModularWindow,&struct___s_GUID_const__GUID_f22c6a77_f375_4c59_ae70_989847b0c999>;

struct CComQIPtr<IModularWindow,&struct___s_GUID_const__GUID_f22c6a77_f375_4c59_ae70_989847b0c999> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960> CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>, *PCComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>;

struct CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IModularWindowSimpleFrame,&struct___s_GUID_const__GUID_0a130c84_dacf_41d4_8ad4_fc4a0f0e2fee> CComQIPtr<IModularWindowSimpleFrame,&struct___s_GUID_const__GUID_0a130c84_dacf_41d4_8ad4_fc4a0f0e2fee>, *PCComQIPtr<IModularWindowSimpleFrame,&struct___s_GUID_const__GUID_0a130c84_dacf_41d4_8ad4_fc4a0f0e2fee>;

struct CComQIPtr<IModularWindowSimpleFrame,&struct___s_GUID_const__GUID_0a130c84_dacf_41d4_8ad4_fc4a0f0e2fee> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488> CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>, *PCComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>;

struct CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IModularWindowUIControlState,&struct___s_GUID_const__GUID_b729aed1_f844_462e_971b_c5bad0422432> CComQIPtr<IModularWindowUIControlState,&struct___s_GUID_const__GUID_b729aed1_f844_462e_971b_c5bad0422432>, *PCComQIPtr<IModularWindowUIControlState,&struct___s_GUID_const__GUID_b729aed1_f844_462e_971b_c5bad0422432>;

struct CComQIPtr<IModularWindowUIControlState,&struct___s_GUID_const__GUID_b729aed1_f844_462e_971b_c5bad0422432> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a> CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>, *PCComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>;

struct CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08> CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>, *PCComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>;

struct CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<INavigationPane,&struct___s_GUID_const__GUID_808857c2_5e86_405d_b0d5_4d38bfdfe1a4> CComQIPtr<INavigationPane,&struct___s_GUID_const__GUID_808857c2_5e86_405d_b0d5_4d38bfdfe1a4>, *PCComQIPtr<INavigationPane,&struct___s_GUID_const__GUID_808857c2_5e86_405d_b0d5_4d38bfdfe1a4>;

struct CComQIPtr<INavigationPane,&struct___s_GUID_const__GUID_808857c2_5e86_405d_b0d5_4d38bfdfe1a4> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<INode,&struct___s_GUID_const__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066> CComQIPtr<INode,&struct___s_GUID_const__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066>, *PCComQIPtr<INode,&struct___s_GUID_const__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066>;

struct CComQIPtr<INode,&struct___s_GUID_const__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30> CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>, *PCComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>;

struct CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IPhotoDocumentEventSink,&struct___s_GUID_const__GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a> CComQIPtr<IPhotoDocumentEventSink,&struct___s_GUID_const__GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a>, *PCComQIPtr<IPhotoDocumentEventSink,&struct___s_GUID_const__GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a>;

struct CComQIPtr<IPhotoDocumentEventSink,&struct___s_GUID_const__GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IPropertyBag,&struct___s_GUID_const__GUID_55272a00_42cb_11ce_8135_00aa004bb851> CComQIPtr<IPropertyBag,&struct___s_GUID_const__GUID_55272a00_42cb_11ce_8135_00aa004bb851>, *PCComQIPtr<IPropertyBag,&struct___s_GUID_const__GUID_55272a00_42cb_11ce_8135_00aa004bb851>;

struct CComQIPtr<IPropertyBag,&struct___s_GUID_const__GUID_55272a00_42cb_11ce_8135_00aa004bb851> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203> CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>, *PCComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>;

struct CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IShellExtInit,&struct___s_GUID_const__GUID_000214e8_0000_0000_c000_000000000046> CComQIPtr<IShellExtInit,&struct___s_GUID_const__GUID_000214e8_0000_0000_c000_000000000046>, *PCComQIPtr<IShellExtInit,&struct___s_GUID_const__GUID_000214e8_0000_0000_c000_000000000046>;

struct CComQIPtr<IShellExtInit,&struct___s_GUID_const__GUID_000214e8_0000_0000_c000_000000000046> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IShellItem2,&struct___s_GUID_const__GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93> CComQIPtr<IShellItem2,&struct___s_GUID_const__GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93>, *PCComQIPtr<IShellItem2,&struct___s_GUID_const__GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93>;

struct CComQIPtr<IShellItem2,&struct___s_GUID_const__GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52> CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>, *PCComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>;

struct CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<ITransformEffect,&struct___s_GUID_const__GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03> CComQIPtr<ITransformEffect,&struct___s_GUID_const__GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03>, *PCComQIPtr<ITransformEffect,&struct___s_GUID_const__GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03>;

struct CComQIPtr<ITransformEffect,&struct___s_GUID_const__GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<ITweakerDisplay,&struct___s_GUID_const__GUID_f1e7a4f8_feb9_4797_9012_c0c3d478dfa4> CComQIPtr<ITweakerDisplay,&struct___s_GUID_const__GUID_f1e7a4f8_feb9_4797_9012_c0c3d478dfa4>, *PCComQIPtr<ITweakerDisplay,&struct___s_GUID_const__GUID_f1e7a4f8_feb9_4797_9012_c0c3d478dfa4>;

struct CComQIPtr<ITweakerDisplay,&struct___s_GUID_const__GUID_f1e7a4f8_feb9_4797_9012_c0c3d478dfa4> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<ITweakerDisplayEventSink,&struct___s_GUID_const__GUID_1953bd18_d2ec_4b6f_bc38_e1679ef3ccc9> CComQIPtr<ITweakerDisplayEventSink,&struct___s_GUID_const__GUID_1953bd18_d2ec_4b6f_bc38_e1679ef3ccc9>, *PCComQIPtr<ITweakerDisplayEventSink,&struct___s_GUID_const__GUID_1953bd18_d2ec_4b6f_bc38_e1679ef3ccc9>;

struct CComQIPtr<ITweakerDisplayEventSink,&struct___s_GUID_const__GUID_1953bd18_d2ec_4b6f_bc38_e1679ef3ccc9> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IUserInterfaceAudioVideo,&struct___s_GUID_const__GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2> CComQIPtr<IUserInterfaceAudioVideo,&struct___s_GUID_const__GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2>, *PCComQIPtr<IUserInterfaceAudioVideo,&struct___s_GUID_const__GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2>;

struct CComQIPtr<IUserInterfaceAudioVideo,&struct___s_GUID_const__GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IUserInterfaceCommon,&struct___s_GUID_const__GUID_949a033b_54a1_40a7_bb74_e99ad7ebbd62> CComQIPtr<IUserInterfaceCommon,&struct___s_GUID_const__GUID_949a033b_54a1_40a7_bb74_e99ad7ebbd62>, *PCComQIPtr<IUserInterfaceCommon,&struct___s_GUID_const__GUID_949a033b_54a1_40a7_bb74_e99ad7ebbd62>;

struct CComQIPtr<IUserInterfaceCommon,&struct___s_GUID_const__GUID_949a033b_54a1_40a7_bb74_e99ad7ebbd62> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IUserInterfaceSlideshowSettings,&struct___s_GUID_const__GUID_c707fcb0_3c02_49e1_93f8_78bccc804e9c> CComQIPtr<IUserInterfaceSlideshowSettings,&struct___s_GUID_const__GUID_c707fcb0_3c02_49e1_93f8_78bccc804e9c>, *PCComQIPtr<IUserInterfaceSlideshowSettings,&struct___s_GUID_const__GUID_c707fcb0_3c02_49e1_93f8_78bccc804e9c>;

struct CComQIPtr<IUserInterfaceSlideshowSettings,&struct___s_GUID_const__GUID_c707fcb0_3c02_49e1_93f8_78bccc804e9c> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb> CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>, *PCComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>;

struct CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IWICComponentFactory,&struct___s_GUID_const__GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb> CComQIPtr<IWICComponentFactory,&struct___s_GUID_const__GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb>, *PCComQIPtr<IWICComponentFactory,&struct___s_GUID_const__GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb>;

struct CComQIPtr<IWICComponentFactory,&struct___s_GUID_const__GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IWICDevelopRaw,&struct___s_GUID_const__GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d> CComQIPtr<IWICDevelopRaw,&struct___s_GUID_const__GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d>, *PCComQIPtr<IWICDevelopRaw,&struct___s_GUID_const__GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d>;

struct CComQIPtr<IWICDevelopRaw,&struct___s_GUID_const__GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IWICMetadataBlockReader,&struct___s_GUID_const__GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1> CComQIPtr<IWICMetadataBlockReader,&struct___s_GUID_const__GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1>, *PCComQIPtr<IWICMetadataBlockReader,&struct___s_GUID_const__GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1>;

struct CComQIPtr<IWICMetadataBlockReader,&struct___s_GUID_const__GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1> CComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>, *PCComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>;

struct CComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IWICPixelFormatInfo,&struct___s_GUID_const__GUID_e8eda601_3d48_431a_ab44_69059be88bbe> CComQIPtr<IWICPixelFormatInfo,&struct___s_GUID_const__GUID_e8eda601_3d48_431a_ab44_69059be88bbe>, *PCComQIPtr<IWICPixelFormatInfo,&struct___s_GUID_const__GUID_e8eda601_3d48_431a_ab44_69059be88bbe>;

struct CComQIPtr<IWICPixelFormatInfo,&struct___s_GUID_const__GUID_e8eda601_3d48_431a_ab44_69059be88bbe> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IZoomable,&struct___s_GUID_const__GUID_c4bd78b0_f54c_4cdc_b8c1_54fa5b002860> CComQIPtr<IZoomable,&struct___s_GUID_const__GUID_c4bd78b0_f54c_4cdc_b8c1_54fa5b002860>, *PCComQIPtr<IZoomable,&struct___s_GUID_const__GUID_c4bd78b0_f54c_4cdc_b8c1_54fa5b002860>;

struct CComQIPtr<IZoomable,&struct___s_GUID_const__GUID_c4bd78b0_f54c_4cdc_b8c1_54fa5b002860> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141> CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>, *PCComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>;

struct CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141> { /* PlaceHolder Structure */
};

typedef struct CComSafeDeleteCriticalSection CComSafeDeleteCriticalSection, *PCComSafeDeleteCriticalSection;

struct CComSafeDeleteCriticalSection { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
};

typedef struct CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_> CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>, *PCComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>;

typedef struct CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>_vtbl CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>_vtbl, *PCComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>_vtbl;

struct CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_> { /* PlaceHolder Structure */
    struct CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>_vtbl *vftable;
    undefined8 field_0x8;
    undefined1 pad_0x10[48];
    undefined8 field_0x40;
};

struct CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *Next;
    void *Skip;
    void *Reset;
    void *Clone;
};

typedef struct CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_> CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>, *PCComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>;

typedef struct CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>_vtbl CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>_vtbl, *PCComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>_vtbl;

struct CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_> { /* PlaceHolder Structure */
    struct CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>_vtbl *vftable;
    undefined8 field_0x8;
    undefined1 pad_0x10[48];
    undefined8 field_0x40;
};

struct CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *Next;
    void *Skip;
    void *Reset;
    void *Clone;
};

typedef struct CComTypeInfoHolder CComTypeInfoHolder, *PCComTypeInfoHolder;

struct CComTypeInfoHolder { /* PlaceHolder Structure */
};

typedef struct CComVariant CComVariant, *PCComVariant;

struct CComVariant { /* PlaceHolder Structure */
};

typedef struct CCriticalSection CCriticalSection, *PCCriticalSection;

struct CCriticalSection { /* PlaceHolder Structure */
};

typedef struct CCritSecLock CCritSecLock, *PCCritSecLock;

struct CCritSecLock { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CDCT<0> CDCT<0>, *PCDCT<0>;

struct CDCT<0> { /* PlaceHolder Structure */
};

typedef struct CDCT<1> CDCT<1>, *PCDCT<1>;

struct CDCT<1> { /* PlaceHolder Structure */
};

typedef struct CDynamicStdCallThunk2 CDynamicStdCallThunk2, *PCDynamicStdCallThunk2;

struct CDynamicStdCallThunk2 { /* PlaceHolder Structure */
};

typedef struct CExpansionVector CExpansionVector, *PCExpansionVector;

struct CExpansionVector { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
};

typedef struct CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_> CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>, *PCFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>;

struct CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[64];
    undefined8 field_0x40;
    undefined1 pad_0x48[24];
    undefined8 field_0x60;
};

typedef struct CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>, *PCFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>;

struct CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[32];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
};

typedef struct CFrameWndClassInfo CFrameWndClassInfo, *PCFrameWndClassInfo;

struct CFrameWndClassInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined1 pad_0x70[40];
    undefined8 field_0x98;
};

typedef struct CGetBuffer<Base::String> CGetBuffer<Base::String>, *PCGetBuffer<Base::String>;

struct CGetBuffer<Base::String> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CHandle CHandle, *PCHandle;

struct CHandle { /* PlaceHolder Structure */
};

typedef struct CHeapPtr<unsigned_short,ATL::CLocalAllocator> CHeapPtr<unsigned_short,ATL::CLocalAllocator>, *PCHeapPtr<unsigned_short,ATL::CLocalAllocator>;

struct CHeapPtr<unsigned_short,ATL::CLocalAllocator> { /* PlaceHolder Structure */
};

typedef struct ChildWindowCompositionHelper ChildWindowCompositionHelper, *PChildWindowCompositionHelper;

struct ChildWindowCompositionHelper { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CInterfaceArray<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb> CInterfaceArray<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>, *PCInterfaceArray<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>;

struct CInterfaceArray<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb> { /* PlaceHolder Structure */
};

typedef struct CInterfaceList<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42> CInterfaceList<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>, *PCInterfaceList<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>;

struct CInterfaceList<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42> { /* PlaceHolder Structure */
};

typedef struct CLIENT_ID CLIENT_ID, *PCLIENT_ID;

struct CLIENT_ID {
    void *UniqueProcess;
    void *UniqueThread;
};

typedef WORD CLIPFORMAT;


/* WARNING! conflicting data type names: /guiddef.h/GUID - /GUID */

typedef GUID CLSID;

typedef struct CMenuT<0> CMenuT<0>, *PCMenuT<0>;

struct CMenuT<0> { /* PlaceHolder Structure */
};

typedef struct CMessageFilter CMessageFilter, *PCMessageFilter;

struct CMessageFilter { /* PlaceHolder Structure */
};

typedef struct CMessageLoop CMessageLoop, *PCMessageLoop;

typedef struct CMessageLoop_vtbl CMessageLoop_vtbl, *PCMessageLoop_vtbl;

struct CMessageLoop { /* PlaceHolder Structure */
    struct CMessageLoop_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct CMessageLoop_vtbl {
    void *PreTranslateMessage;
    void *OnIdle;
};

typedef struct CNode CNode, *PCNode;

struct CNode { /* PlaceHolder Structure */
};

typedef struct CodecEncDecHelper CodecEncDecHelper, *PCodecEncDecHelper;

struct CodecEncDecHelper { /* PlaceHolder Structure */
};

typedef struct Color Color, *PColor;

struct Color { /* PlaceHolder Structure */
};

typedef DWORD COLORREF;

typedef enum CombineMode {
} CombineMode;

typedef struct CommandBar CommandBar, *PCommandBar;

struct CommandBar { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined1 pad_0xf8[472];
    undefined8 field_0x2d0;
    undefined1 pad_0x2d8[144];
    undefined8 field_0x368;
    undefined8 field_0x370;
    undefined1 pad_0x378[480];
    undefined8 field_0x558;
    undefined1 pad_0x560[136];
    undefined8 field_0x5e8;
    undefined1 pad_0x5f0[480];
    undefined8 field_0x7d0;
    undefined1 pad_0x7d8[144];
    undefined8 field_0x868;
    undefined1 pad_0x870[488];
    undefined8 field_0xa58;
    undefined1 pad_0xa60[136];
    undefined8 field_0xae8;
    undefined8 field_0xaf0;
    undefined1 pad_0xaf8[624];
    undefined8 field_0xd68;
    undefined8 field_0xd70;
    undefined1 pad_0xd78[624];
    undefined8 field_0xfe8;
    undefined1 pad_0xff0[520];
    undefined8 field_0x11f8;
    undefined1 pad_0x1200[16];
    undefined8 field_0x1210;
    undefined1 pad_0x1218[8];
    undefined8 field_0x1220;
    undefined1 pad_0x1228[88];
    undefined8 field_0x1280;
    undefined1 pad_0x1288[24];
    undefined8 field_0x12a0;
    undefined8 field_0x12a8;
    undefined8 field_0x12b0;
    undefined8 field_0x12b8;
    undefined8 field_0x12c0;
    undefined8 field_0x12c8;
    undefined8 field_0x12d0;
    undefined8 field_0x12d8;
    undefined8 field_0x12e0;
    undefined8 field_0x12e8;
    undefined8 field_0x12f0;
    undefined1 pad_0x12f8[64];
    undefined8 field_0x1338;
    undefined1 pad_0x1340[120];
    undefined8 field_0x13b8;
    undefined8 field_0x13c0;
    undefined1 pad_0x13c8[16];
    undefined8 field_0x13d8;
    undefined1 pad_0x13e0[8];
    undefined8 field_0x13e8;
    undefined1 pad_0x13f0[40];
    undefined8 field_0x1418;
    undefined1 pad_0x1420[8];
    undefined8 field_0x1428;
    undefined1 pad_0x1430[56];
    undefined8 field_0x1468;
    undefined8 field_0x1470;
    undefined8 field_0x1478;
    undefined8 field_0x1480;
    undefined8 field_0x1488;
    undefined1 pad_0x1490[48];
    undefined8 field_0x14c0;
    undefined8 field_0x14c8;
    undefined1 pad_0x14d0[64];
    undefined8 field_0x1510;
};

typedef struct CommandBarButton CommandBarButton, *PCommandBarButton;

struct CommandBarButton { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[80];
    undefined8 field_0x60;
    undefined1 pad_0x68[8];
    undefined8 field_0x70;
    undefined1 pad_0x78[456];
    undefined8 field_0x240;
    undefined1 pad_0x248[16];
    undefined8 field_0x258;
    undefined1 pad_0x260[8];
    undefined8 field_0x268;
};

typedef struct ContextMenu ContextMenu, *PContextMenu;

struct ContextMenu { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined1 pad_0x78[24];
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined1 pad_0xa0[40];
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined1 pad_0xd8[16];
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined1 pad_0x100[40];
    undefined8 field_0x128;
};

typedef enum ContextOfSupportedFile {
} ContextOfSupportedFile;

typedef struct CPaintDC CPaintDC, *PCPaintDC;

struct CPaintDC { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CPair CPair, *PCPair;

struct CPair { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CParseBuffer CParseBuffer, *PCParseBuffer;

struct CParseBuffer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CPhotoVerbs CPhotoVerbs, *PCPhotoVerbs;

struct CPhotoVerbs { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
    undefined1 pad_0x38[16];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
};

typedef struct CPoint CPoint, *PCPoint;

struct CPoint { /* PlaceHolder Structure */
};

typedef struct CPropertyStoreHelperBase<IPropertyStore> CPropertyStoreHelperBase<IPropertyStore>, *PCPropertyStoreHelperBase<IPropertyStore>;

struct CPropertyStoreHelperBase<IPropertyStore> { /* PlaceHolder Structure */
};

typedef struct CPropVariant CPropVariant, *PCPropVariant;

struct CPropVariant { /* PlaceHolder Structure */
};

typedef struct CReadOnlyStreamOnStaticMemory CReadOnlyStreamOnStaticMemory, *PCReadOnlyStreamOnStaticMemory;

struct CReadOnlyStreamOnStaticMemory { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

typedef struct CRegKey CRegKey, *PCRegKey;

struct CRegKey { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CRegObject CRegObject, *PCRegObject;

typedef struct CRegObject_vtbl CRegObject_vtbl, *PCRegObject_vtbl;

struct CRegObject { /* PlaceHolder Structure */
    struct CRegObject_vtbl *vftable;
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
};

struct CRegObject_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *UpdateRegistry;
    void *AddReplacement;
    void *ClearReplacements;
    void *_vector_deleting_destructor_;
};

typedef struct CRegParser CRegParser, *PCRegParser;

struct CRegParser { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CRotateThreadProc CRotateThreadProc, *PCRotateThreadProc;

typedef struct CRotateThreadProc_vtbl CRotateThreadProc_vtbl, *PCRotateThreadProc_vtbl;

struct CRotateThreadProc { /* PlaceHolder Structure */
    struct CRotateThreadProc_vtbl *vftable;
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
};

struct CRotateThreadProc_vtbl {
    void *ThreadProc;
    void *_vector_deleting_destructor_;
};

typedef struct CRunVerbOnThread CRunVerbOnThread, *PCRunVerbOnThread;

typedef struct CRunVerbOnThread_vtbl CRunVerbOnThread_vtbl, *PCRunVerbOnThread_vtbl;

struct CRunVerbOnThread { /* PlaceHolder Structure */
    struct CRunVerbOnThread_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct CRunVerbOnThread_vtbl {
    void *_o__purecall;
    void *_scalar_deleting_destructor_;
};

typedef struct CSimpleArray<HINSTANCE__*___ptr64,ATL::CSimpleArrayEqualHelper<HINSTANCE__*___ptr64>_> CSimpleArray<HINSTANCE__*___ptr64,ATL::CSimpleArrayEqualHelper<HINSTANCE__*___ptr64>_>, *PCSimpleArray<HINSTANCE__*___ptr64,ATL::CSimpleArrayEqualHelper<HINSTANCE__*___ptr64>_>;

struct CSimpleArray<HINSTANCE__*___ptr64,ATL::CSimpleArrayEqualHelper<HINSTANCE__*___ptr64>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>, *PCSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>;

struct CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CSimpleArray<WTL::CMessageFilter*___ptr64,ATL::CSimpleArrayEqualHelper<WTL::CMessageFilter*___ptr64>_> CSimpleArray<WTL::CMessageFilter*___ptr64,ATL::CSimpleArrayEqualHelper<WTL::CMessageFilter*___ptr64>_>, *PCSimpleArray<WTL::CMessageFilter*___ptr64,ATL::CSimpleArrayEqualHelper<WTL::CMessageFilter*___ptr64>_>;

struct CSimpleArray<WTL::CMessageFilter*___ptr64,ATL::CSimpleArrayEqualHelper<WTL::CMessageFilter*___ptr64>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CSimpleMap<unsigned_long,WTL::CMessageLoop*___ptr64,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*___ptr64>_> CSimpleMap<unsigned_long,WTL::CMessageLoop*___ptr64,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*___ptr64>_>, *PCSimpleMap<unsigned_long,WTL::CMessageLoop*___ptr64,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*___ptr64>_>;

struct CSimpleMap<unsigned_long,WTL::CMessageLoop*___ptr64,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*___ptr64>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CSimpleMap<unsigned_short*___ptr64,unsigned_short*___ptr64,ATL::CExpansionVectorEqualHelper> CSimpleMap<unsigned_short*___ptr64,unsigned_short*___ptr64,ATL::CExpansionVectorEqualHelper>, *PCSimpleMap<unsigned_short*___ptr64,unsigned_short*___ptr64,ATL::CExpansionVectorEqualHelper>;

struct CSimpleMap<unsigned_short*___ptr64,unsigned_short*___ptr64,ATL::CExpansionVectorEqualHelper> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CSimpleStringT<unsigned_short,0> CSimpleStringT<unsigned_short,0>, *PCSimpleStringT<unsigned_short,0>;

struct CSimpleStringT<unsigned_short,0> { /* PlaceHolder Structure */
};

typedef struct CSize CSize, *PCSize;

struct CSize { /* PlaceHolder Structure */
};

typedef struct CStaticDataInitCriticalSectionLock CStaticDataInitCriticalSectionLock, *PCStaticDataInitCriticalSectionLock;

struct CStaticDataInitCriticalSectionLock { /* PlaceHolder Structure */
};

typedef struct CStringData CStringData, *PCStringData;

struct CStringData { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
};

typedef struct CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_> CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>, *PCStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>;

struct CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_> { /* PlaceHolder Structure */
};

typedef struct CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>, *PCStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>;

struct CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> { /* PlaceHolder Structure */
};

typedef struct CTempBuffer<unsigned_char,256,ATL::CCRTAllocator> CTempBuffer<unsigned_char,256,ATL::CCRTAllocator>, *PCTempBuffer<unsigned_char,256,ATL::CCRTAllocator>;

struct CTempBuffer<unsigned_char,256,ATL::CCRTAllocator> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator> CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator>, *PCTempBuffer<unsigned_short,1024,ATL::CCRTAllocator>;

struct CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator> { /* PlaceHolder Structure */
};

typedef struct CTempBuffer<unsigned_short,256,ATL::CCRTAllocator> CTempBuffer<unsigned_short,256,ATL::CCRTAllocator>, *PCTempBuffer<unsigned_short,256,ATL::CCRTAllocator>;

struct CTempBuffer<unsigned_short,256,ATL::CCRTAllocator> { /* PlaceHolder Structure */
};

typedef struct CTypeWrapper<unsigned_char*___ptr64> CTypeWrapper<unsigned_char*___ptr64>, *PCTypeWrapper<unsigned_char*___ptr64>;

struct CTypeWrapper<unsigned_char*___ptr64> { /* PlaceHolder Structure */
};

typedef struct CTypeWrapper<unsigned_short*___ptr64*___ptr64> CTypeWrapper<unsigned_short*___ptr64*___ptr64>, *PCTypeWrapper<unsigned_short*___ptr64*___ptr64>;

struct CTypeWrapper<unsigned_short*___ptr64*___ptr64> { /* PlaceHolder Structure */
};

typedef struct CVideoVerbs CVideoVerbs, *PCVideoVerbs;

struct CVideoVerbs { /* PlaceHolder Class Structure */
};

typedef struct CWindow CWindow, *PCWindow;

struct CWindow { /* PlaceHolder Structure */
};

typedef struct CWindowImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> CWindowImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>, *PCWindowImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>;

struct CWindowImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
};

typedef struct CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_> CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>, *PCWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>;

struct CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[64];
    undefined8 field_0x40;
};

typedef struct CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_> CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>, *PCWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>;

struct CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[64];
    undefined8 field_0x40;
};

typedef struct CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1107296256,65536>_> CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>, *PCWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>;

struct CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1107296256,65536>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>, *PCWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>;

struct CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> { /* PlaceHolder Structure */
};

typedef struct CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409286144,0>_> CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409286144,0>_>, *PCWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409286144,0>_>;

struct CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409286144,0>_> { /* PlaceHolder Structure */
};

typedef struct CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409351680,0>_> CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409351680,0>_>, *PCWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409351680,0>_>;

struct CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409351680,0>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>, *PCWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>;

struct CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_> CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_>, *PCWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_>;

struct CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<47120384,256>_> CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<47120384,256>_>, *PCWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<47120384,256>_>;

struct CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<47120384,256>_> { /* PlaceHolder Structure */
};

typedef struct CWindowImplBaseT<WTL::CTrackBarCtrlT<ATL::CWindow>,ATL::CWinTraits<1442840576,0>_> CWindowImplBaseT<WTL::CTrackBarCtrlT<ATL::CWindow>,ATL::CWinTraits<1442840576,0>_>, *PCWindowImplBaseT<WTL::CTrackBarCtrlT<ATL::CWindow>,ATL::CWinTraits<1442840576,0>_>;

struct CWindowImplBaseT<WTL::CTrackBarCtrlT<ATL::CWindow>,ATL::CWinTraits<1442840576,0>_> { /* PlaceHolder Structure */
};

typedef struct DeferWindowPos DeferWindowPos, *PDeferWindowPos;

struct DeferWindowPos { /* PlaceHolder Structure */
};

typedef enum tagDESCKIND {
    DESCKIND_NONE=0,
    DESCKIND_FUNCDESC=1,
    DESCKIND_VARDESC=2,
    DESCKIND_TYPECOMP=3,
    DESCKIND_IMPLICITAPPOBJ=4,
    DESCKIND_MAX=5
} tagDESCKIND;

typedef enum tagDESCKIND DESCKIND;

typedef struct _devicemodeW DEVMODEW;

typedef struct DibSection DibSection, *PDibSection;

struct DibSection { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

typedef struct tagDISPPARAMS tagDISPPARAMS, *PtagDISPPARAMS;

typedef struct tagDISPPARAMS DISPPARAMS;

struct tagDISPPARAMS {
    VARIANTARG *rgvarg;
    DISPID *rgdispidNamedArgs;
    UINT cArgs;
    UINT cNamedArgs;
};

typedef struct DocumentCache DocumentCache, *PDocumentCache;

struct DocumentCache { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[24];
    undefined8 field_0x30;
};

typedef struct DocumentCacheEntry DocumentCacheEntry, *PDocumentCacheEntry;

struct DocumentCacheEntry { /* PlaceHolder Structure */
};

typedef enum DocumentNotify {
} DocumentNotify;

typedef struct DotNetPdbInfo DotNetPdbInfo, *PDotNetPdbInfo;

struct DotNetPdbInfo {
    char signature[4];
    GUID guid;
    dword age;
    char pdbpath[15];
};

typedef enum DrawStyle {
} DrawStyle;

typedef enum DvrtType {
    IMAGE_DYNAMIC_RELOCATION_GUARD_RF_PROLOGUE=1,
    IMAGE_DYNAMIC_RELOCATION_GUARD_RF_EPILOGUE=2,
    IMAGE_DYNAMIC_RELOCATION_IMPORT_CONTROL_TRANSFER=3,
    IMAGE_DYNAMIC_RELOCATION_INDIR_CONTROL_TRANSFER=4,
    IMAGE_DYNAMIC_RELOCATION_SWITCHABLE_BRANCH=5,
    IMAGE_DYNAMIC_RELOCATION_ARM64X=6,
    IMAGE_DYNAMIC_RELOCATION_FUNCTION_OVERRIDE=7,
    IMAGE_DYNAMIC_RELOCATION_ARM64_KERNEL_IMPORT_CALL_TRANSFER=8,
    IMAGE_DYNAMIC_RELOCATION_UNKNOWN=256
} DvrtType;

typedef struct tagDVTARGETDEVICE tagDVTARGETDEVICE, *PtagDVTARGETDEVICE;

typedef struct tagDVTARGETDEVICE DVTARGETDEVICE;

struct tagDVTARGETDEVICE {
    DWORD tdSize;
    WORD tdDriverNameOffset;
    WORD tdDeviceNameOffset;
    WORD tdPortNameOffset;
    WORD tdExtDevmodeOffset;
    BYTE tdData[1];
};

typedef enum EGlobalStateTransitionAnimationEnabled {
} EGlobalStateTransitionAnimationEnabled;

typedef enum EHoverStyle {
} EHoverStyle;

typedef enum EImageMirroring {
} EImageMirroring;

typedef enum EImagePlacement {
} EImagePlacement;

typedef enum EnumDisplayState {
} EnumDisplayState;

typedef enum EnumSlideshowSpeed {
} EnumSlideshowSpeed;

typedef struct EnumVariantTearOff<SlideshowFrameWindow> EnumVariantTearOff<SlideshowFrameWindow>, *PEnumVariantTearOff<SlideshowFrameWindow>;

struct EnumVariantTearOff<SlideshowFrameWindow> { /* PlaceHolder Structure */
    undefined1 pad_0x0[64];
    undefined8 field_0x40;
    undefined8 field_0x48;
};

typedef struct EnumVariantTearOff<UIControls::ButtonEx> EnumVariantTearOff<UIControls::ButtonEx>, *PEnumVariantTearOff<UIControls::ButtonEx>;

struct EnumVariantTearOff<UIControls::ButtonEx> { /* PlaceHolder Structure */
    undefined1 pad_0x0[64];
    undefined8 field_0x40;
    undefined8 field_0x48;
};

typedef int errno_t;

typedef enum ERunMode {
} ERunMode;

typedef enum EStateOfControl {
} EStateOfControl;

typedef struct EventSinkHelper<IDisplayControlEventSink> EventSinkHelper<IDisplayControlEventSink>, *PEventSinkHelper<IDisplayControlEventSink>;

struct EventSinkHelper<IDisplayControlEventSink> { /* PlaceHolder Structure */
};

typedef struct EventSinkHelper<IMediaHandlerCanvasEventSink> EventSinkHelper<IMediaHandlerCanvasEventSink>, *PEventSinkHelper<IMediaHandlerCanvasEventSink>;

struct EventSinkHelper<IMediaHandlerCanvasEventSink> { /* PlaceHolder Structure */
};

typedef struct EventSinkHelper<IZoomableEventSink> EventSinkHelper<IZoomableEventSink>, *PEventSinkHelper<IZoomableEventSink>;

struct EventSinkHelper<IZoomableEventSink> { /* PlaceHolder Structure */
};

typedef struct tagEXCEPINFO tagEXCEPINFO, *PtagEXCEPINFO;

typedef struct tagEXCEPINFO EXCEPINFO;

struct tagEXCEPINFO {
    WORD wCode;
    WORD wReserved;
    BSTR bstrSource;
    BSTR bstrDescription;
    BSTR bstrHelpFile;
    DWORD dwHelpContext;
    PVOID pvReserved;
    HRESULT (*pfnDeferredFillIn)(struct tagEXCEPINFO *);
    SCODE scode;
};

typedef struct Exception Exception, *PException;

struct Exception { /* PlaceHolder Structure */
};

typedef enum _EXCEPTION_DISPOSITION EXCEPTION_DISPOSITION;

typedef EXCEPTION_DISPOSITION (EXCEPTION_ROUTINE)(struct _EXCEPTION_RECORD *, PVOID, struct _CONTEXT *, PVOID);

typedef DWORD EXECUTION_STATE;

typedef struct ExtensionCache ExtensionCache, *PExtensionCache;

struct ExtensionCache { /* PlaceHolder Structure */
    undefined1 pad_0x0[2104];
    undefined8 field_0x838;
};

typedef struct FadeAnimateContext FadeAnimateContext, *PFadeAnimateContext;

struct FadeAnimateContext { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
};

typedef longlong INT_PTR;

typedef INT_PTR (*FARPROC)(void);

typedef struct File File, *PFile;

typedef struct File_vtbl File_vtbl, *PFile_vtbl;

struct File { /* PlaceHolder Structure */
    struct File_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct File_vtbl {
    void *_scalar_deleting_destructor_;
    void *SetPath;
    void *OpenImpl;
    void *QueryInterface_adjustor_16__;
    void *AddRef_adjustor_16__;
    void *Release_adjustor_16__;
    void *TemporarilyDisableCommandClass;
    void *RestoreCommandClassState;
    void *ProcessWindowMessage;
    void *_vector_deleting_destructor__adjustor_40__;
    void *GetWindowProc;
    void *OnFinalMessage;
    void *CreateCommandBar;
    void *QueryInterface_adjustor_24__;
    void *AddRef_adjustor_24__;
    void *Release_adjustor_24__;
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *SetCallback;
    void *EnableCommand;
    void *NotifyCommandActivated;
    void *GetCommandData;
    void *QueryInterface_adjustor_8__;
    void *AddRef_adjustor_8__;
    void *Release_adjustor_8__;
    void *SetCanvas;
    void *SetCurrentSelectionName;
    void *_o__purecall;
    void *_o__purecall;
    void *_o__purecall;
    void *LoadAddRef;
    void *LoadRelease;
    void *ProcessWindowMessage;
    void *_vector_deleting_destructor__adjustor_40__;
    void *GetWindowProc;
    void *OnFinalMessage;
    void *_o__purecall;
    void *_o__purecall;
    void *_o__purecall;
    void *_o__purecall;
    void *_o__purecall;
    void *_o__purecall;
    void *Initialize;
    void *AddListener;
    void *RemoveListener;
    void *Load;
    void *Refresh;
    void *Unload;
    void *Save;
    void *GetCanDelete;
    void *Delete;
    void *GetIsLoaded;
    void *GetLoadStatus;
    void *GetSaveStatus;
    void *GetCurrentLastModifiedDate;
    void *GetCurrentLastModifiedDate;
    void *GetPhodeo;
    void *SetAllowMultiPageNavigation;
    void *GetGraphRootNode;
    void *GetDimensions;
    void *GetPreferredRenderPixelFormat;
    void *SetIsInView;
    void *GetCurrentColorProfile;
    void *SetWorkerGarbageCollector;
    void *NotifyRenderCompletion;
    void *_o__purecall;
    void *_o__purecall;
    void *_o__purecall;
    void *GetIsRotateSupported;
    void *GetIsRotationDirty;
    void *Rotate;
    void *_o__purecall;
    void *_o__purecall;
    void *_o__purecall;
    void *GetPageCount;
    void *GetCurrentPage;
    void *SetCurrentPage;
    void *ProcessWindowMessage;
    void *_vector_deleting_destructor_;
    void *GetWindowProc;
    void *OnFinalMessage;
    void *_o__purecall;
    void *_o__purecall;
    void *_o__purecall;
    void *_o__purecall;
    void *_o__purecall;
    void *_o__purecall;
    void *_o__purecall;
    void *_o__purecall;
    void *_o__purecall;
    void *_o__purecall;
    void *_o__purecall;
    void *_o__purecall;
    void *_o__purecall;
    void *_o__purecall;
    void *_o__purecall;
};

typedef struct FileHandle FileHandle, *PFileHandle;

struct FileHandle { /* PlaceHolder Structure */
};

typedef struct _FILETIME FILETIME;

typedef struct Font Font, *PFont;

struct Font { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct FontCache FontCache, *PFontCache;

struct FontCache { /* PlaceHolder Structure */
};

typedef struct FontCacheEntry FontCacheEntry, *PFontCacheEntry;

struct FontCacheEntry { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct FontCollection FontCollection, *PFontCollection;

struct FontCollection { /* PlaceHolder Structure */
};

typedef struct FontFamily FontFamily, *PFontFamily;

struct FontFamily { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef enum FontStyle {
} FontStyle;

typedef struct tagFORMATETC tagFORMATETC, *PtagFORMATETC;

typedef struct tagFORMATETC FORMATETC;

struct tagFORMATETC {
    CLIPFORMAT cfFormat;
    DVTARGETDEVICE *ptd;
    DWORD dwAspect;
    LONG lindex;
    DWORD tymed;
};

typedef struct FrameData FrameData, *PFrameData;

struct FrameData { /* PlaceHolder Structure */
};

typedef struct FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>, *PFrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>;

struct FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined1 pad_0x90[24];
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined1 pad_0xc8[72];
    undefined8 field_0x110;
};

typedef struct GdiException GdiException, *PGdiException;

struct GdiException { /* PlaceHolder Class Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
};

typedef struct GdiplusPalette GdiplusPalette, *PGdiplusPalette;

struct GdiplusPalette { /* PlaceHolder Structure */
};

typedef struct GdiplusStartupWrapper GdiplusStartupWrapper, *PGdiplusStartupWrapper;

struct GdiplusStartupWrapper { /* PlaceHolder Structure */
};

typedef enum _GET_FILEEX_INFO_LEVELS GET_FILEEX_INFO_LEVELS;

typedef struct GetClipAndRestore GetClipAndRestore, *PGetClipAndRestore;

struct GetClipAndRestore { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct GetTransformAndRestore GetTransformAndRestore, *PGetTransformAndRestore;

struct GetTransformAndRestore { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct Graphics Graphics, *PGraphics;

struct Graphics { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct GraphicsPath GraphicsPath, *PGraphicsPath;

struct GraphicsPath { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct GuardCfgTableEntry GuardCfgTableEntry, *PGuardCfgTableEntry;

struct GuardCfgTableEntry {
    ImageBaseOffset32 Offset;
    byte Pad[1];
};

typedef struct HACCEL__ HACCEL__, *PHACCEL__;

typedef struct HACCEL__ *HACCEL;

struct HACCEL__ {
    int unused;
};

typedef struct HBRUSH__ HBRUSH__, *PHBRUSH__;

typedef struct HBRUSH__ *HBRUSH;

struct HBRUSH__ {
    int unused;
};

typedef HICON HCURSOR;

typedef struct HDC__ HDC__, *PHDC__;

typedef struct HDC__ *HDC;

struct HDC__ {
    int unused;
};

typedef struct HDropData HDropData, *PHDropData;

struct HDropData { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

typedef HANDLE HDWP;

typedef struct HFONT__ HFONT__, *PHFONT__;

struct HFONT__ { /* PlaceHolder Structure */
};

typedef void *HGDIOBJ;

typedef struct HGESTUREINFO__ HGESTUREINFO__, *PHGESTUREINFO__;

typedef struct HGESTUREINFO__ *HGESTUREINFO;

struct HGESTUREINFO__ {
    int unused;
};

typedef struct HHOOK__ HHOOK__, *PHHOOK__;

typedef struct HHOOK__ *HHOOK;

struct HHOOK__ {
    int unused;
};

typedef struct _IMAGELIST *HIMAGELIST;

typedef struct HKEY__ HKEY__, *PHKEY__;

typedef struct HKEY__ *HKEY;

struct HKEY__ {
    int unused;
};

typedef HANDLE HLOCAL;

typedef struct HMENU__ HMENU__, *PHMENU__;

typedef struct HMENU__ *HMENU;

struct HMENU__ {
    int unused;
};

typedef struct HMONITOR__ HMONITOR__, *PHMONITOR__;

typedef struct HMONITOR__ *HMONITOR;

struct HMONITOR__ {
    int unused;
};

typedef longlong LONG_PTR;

typedef LONG_PTR LRESULT;

typedef ulonglong UINT_PTR;

typedef UINT_PTR WPARAM;

typedef LONG_PTR LPARAM;

typedef LRESULT (*HOOKPROC)(int, WPARAM, LPARAM);

typedef enum HotkeyPrefix {
} HotkeyPrefix;

typedef struct HPALETTE__ HPALETTE__, *PHPALETTE__;

typedef struct HPALETTE__ *HPALETTE;

struct HPALETTE__ {
    int unused;
};

typedef long HRESULT;

typedef struct HRGN__ HRGN__, *PHRGN__;

typedef struct HRGN__ *HRGN;

struct HRGN__ {
    int unused;
};

typedef struct HRSRC__ HRSRC__, *PHRSRC__;

typedef struct HRSRC__ *HRSRC;

struct HRSRC__ {
    int unused;
};

typedef HANDLE HTHEME;

typedef struct HWND__ HWND__, *PHWND__;

typedef struct HWND__ *HWND;

struct HWND__ {
    int unused;
};

typedef struct IAccessible IAccessible, *PIAccessible;

struct IAccessible { /* PlaceHolder Structure */
};

typedef struct IAdviseSink IAdviseSink, *PIAdviseSink;

typedef struct IAdviseSinkVtbl IAdviseSinkVtbl, *PIAdviseSinkVtbl;

struct IAdviseSink {
    struct IAdviseSinkVtbl *lpVtbl;
};

struct IAdviseSinkVtbl {
    HRESULT (*QueryInterface)(struct IAdviseSink *, IID *, void **);
    ULONG (*AddRef)(struct IAdviseSink *);
    ULONG (*Release)(struct IAdviseSink *);
    void (*OnDataChange)(struct IAdviseSink *, FORMATETC *, STGMEDIUM *);
    void (*OnViewChange)(struct IAdviseSink *, DWORD, LONG);
    void (*OnRename)(struct IAdviseSink *, struct IMoniker *);
    void (*OnSave)(struct IAdviseSink *);
    void (*OnClose)(struct IAdviseSink *);
};

typedef struct IAssocHandler IAssocHandler, *PIAssocHandler;

struct IAssocHandler { /* PlaceHolder Structure */
};

typedef struct IAtlStringMgr IAtlStringMgr, *PIAtlStringMgr;

struct IAtlStringMgr { /* PlaceHolder Structure */
};

typedef struct IBindCtx IBindCtx, *PIBindCtx;

typedef struct IBindCtxVtbl IBindCtxVtbl, *PIBindCtxVtbl;

struct IBindCtx {
    struct IBindCtxVtbl *lpVtbl;
};

struct IBindCtxVtbl {
    HRESULT (*QueryInterface)(struct IBindCtx *, IID *, void **);
    ULONG (*AddRef)(struct IBindCtx *);
    ULONG (*Release)(struct IBindCtx *);
    HRESULT (*RegisterObjectBound)(struct IBindCtx *, struct IUnknown *);
    HRESULT (*RevokeObjectBound)(struct IBindCtx *, struct IUnknown *);
    HRESULT (*ReleaseBoundObjects)(struct IBindCtx *);
    HRESULT (*SetBindOptions)(struct IBindCtx *, BIND_OPTS *);
    HRESULT (*GetBindOptions)(struct IBindCtx *, BIND_OPTS *);
    HRESULT (*GetRunningObjectTable)(struct IBindCtx *, struct IRunningObjectTable **);
    HRESULT (*RegisterObjectParam)(struct IBindCtx *, LPOLESTR, struct IUnknown *);
    HRESULT (*GetObjectParam)(struct IBindCtx *, LPOLESTR, struct IUnknown **);
    HRESULT (*EnumObjectParam)(struct IBindCtx *, struct IEnumString **);
    HRESULT (*RevokeObjectParam)(struct IBindCtx *, LPOLESTR);
};

typedef struct ICachedDocument ICachedDocument, *PICachedDocument;

struct ICachedDocument { /* PlaceHolder Structure */
};

typedef struct ICanvasView ICanvasView, *PICanvasView;

struct ICanvasView { /* PlaceHolder Structure */
};

typedef struct IColorFillEffect IColorFillEffect, *PIColorFillEffect;

struct IColorFillEffect { /* PlaceHolder Structure */
};

typedef struct Icon Icon, *PIcon;

typedef struct Icon_vtbl Icon_vtbl, *PIcon_vtbl;

struct Icon { /* PlaceHolder Structure */
    struct Icon_vtbl *vftable;
};

struct Icon_vtbl {
    void *_vector_deleting_destructor_;
    void *_o__purecall;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *_o__purecall_0x20;
};

typedef struct IconFromShellCache IconFromShellCache, *PIconFromShellCache;

typedef struct IconFromShellCache_vtbl IconFromShellCache_vtbl, *PIconFromShellCache_vtbl;

struct IconFromShellCache { /* PlaceHolder Structure */
    struct IconFromShellCache_vtbl *vftable;
    undefined8 field_0x8;
};

struct IconFromShellCache_vtbl {
    void *_scalar_deleting_destructor_;
    void *HasIcon;
    void *DrawIcon;
    void *GetIcon;
    void *GetImageListInfo;
};

typedef struct IconTitleFont IconTitleFont, *PIconTitleFont;

struct IconTitleFont { /* PlaceHolder Structure */
};

typedef struct IDataObject IDataObject, *PIDataObject;

typedef struct IDataObjectVtbl IDataObjectVtbl, *PIDataObjectVtbl;

struct IDataObject {
    struct IDataObjectVtbl *lpVtbl;
};

struct IDataObjectVtbl {
    HRESULT (*QueryInterface)(struct IDataObject *, IID *, void **);
    ULONG (*AddRef)(struct IDataObject *);
    ULONG (*Release)(struct IDataObject *);
    HRESULT (*GetData)(struct IDataObject *, FORMATETC *, STGMEDIUM *);
    HRESULT (*GetDataHere)(struct IDataObject *, FORMATETC *, STGMEDIUM *);
    HRESULT (*QueryGetData)(struct IDataObject *, FORMATETC *);
    HRESULT (*GetCanonicalFormatEtc)(struct IDataObject *, FORMATETC *, FORMATETC *);
    HRESULT (*SetData)(struct IDataObject *, FORMATETC *, STGMEDIUM *, BOOL);
    HRESULT (*EnumFormatEtc)(struct IDataObject *, DWORD, struct IEnumFORMATETC **);
    HRESULT (*DAdvise)(struct IDataObject *, FORMATETC *, DWORD, struct IAdviseSink *, DWORD *);
    HRESULT (*DUnadvise)(struct IDataObject *, DWORD);
    HRESULT (*EnumDAdvise)(struct IDataObject *, struct IEnumSTATDATA **);
};

typedef struct IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder> IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>, *PIDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>;

struct IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder> { /* PlaceHolder Structure */
};

typedef struct IDisplayControl IDisplayControl, *PIDisplayControl;

struct IDisplayControl { /* PlaceHolder Structure */
};

typedef struct IDisplayControlEventSink IDisplayControlEventSink, *PIDisplayControlEventSink;

struct IDisplayControlEventSink { /* PlaceHolder Structure */
};

typedef struct IDisplayView IDisplayView, *PIDisplayView;

struct IDisplayView { /* PlaceHolder Structure */
};

typedef struct IDocument IDocument, *PIDocument;

struct IDocument { /* PlaceHolder Structure */
};

typedef struct IDocumentEventSink IDocumentEventSink, *PIDocumentEventSink;

struct IDocumentEventSink { /* PlaceHolder Structure */
};

typedef struct IDropTarget IDropTarget, *PIDropTarget;

struct IDropTarget { /* PlaceHolder Structure */
};

typedef struct IEaselHost IEaselHost, *PIEaselHost;

struct IEaselHost { /* PlaceHolder Structure */
};

typedef struct IEaselPhodeo IEaselPhodeo, *PIEaselPhodeo;

struct IEaselPhodeo { /* PlaceHolder Structure */
};

typedef struct IEaselPhodeoDisplayState IEaselPhodeoDisplayState, *PIEaselPhodeoDisplayState;

struct IEaselPhodeoDisplayState { /* PlaceHolder Structure */
};

typedef struct IEaselPhodeoEventSink IEaselPhodeoEventSink, *PIEaselPhodeoEventSink;

struct IEaselPhodeoEventSink { /* PlaceHolder Structure */
};

typedef struct IEaselSlideshowFrame IEaselSlideshowFrame, *PIEaselSlideshowFrame;

struct IEaselSlideshowFrame { /* PlaceHolder Structure */
};

typedef struct IEngine IEngine, *PIEngine;

struct IEngine { /* PlaceHolder Structure */
};

typedef struct IEnumFORMATETC IEnumFORMATETC, *PIEnumFORMATETC;

typedef struct IEnumFORMATETCVtbl IEnumFORMATETCVtbl, *PIEnumFORMATETCVtbl;

struct IEnumFORMATETC {
    struct IEnumFORMATETCVtbl *lpVtbl;
};

struct IEnumFORMATETCVtbl {
    HRESULT (*QueryInterface)(struct IEnumFORMATETC *, IID *, void **);
    ULONG (*AddRef)(struct IEnumFORMATETC *);
    ULONG (*Release)(struct IEnumFORMATETC *);
    HRESULT (*Next)(struct IEnumFORMATETC *, ULONG, FORMATETC *, ULONG *);
    HRESULT (*Skip)(struct IEnumFORMATETC *, ULONG);
    HRESULT (*Reset)(struct IEnumFORMATETC *);
    HRESULT (*Clone)(struct IEnumFORMATETC *, struct IEnumFORMATETC **);
};

typedef struct IEnumIDList IEnumIDList, *PIEnumIDList;

typedef struct IEnumIDListVtbl IEnumIDListVtbl, *PIEnumIDListVtbl;

struct IEnumIDList {
    struct IEnumIDListVtbl *lpVtbl;
};

struct IEnumIDListVtbl {
    HRESULT (*QueryInterface)(struct IEnumIDList *, IID *, void **);
    ULONG (*AddRef)(struct IEnumIDList *);
    ULONG (*Release)(struct IEnumIDList *);
    HRESULT (*Next)(struct IEnumIDList *, ULONG, LPITEMIDLIST *, ULONG *);
    HRESULT (*Skip)(struct IEnumIDList *, ULONG);
    HRESULT (*Reset)(struct IEnumIDList *);
    HRESULT (*Clone)(struct IEnumIDList *, struct IEnumIDList **);
};

typedef struct IEnumMoniker IEnumMoniker, *PIEnumMoniker;

typedef struct IEnumMonikerVtbl IEnumMonikerVtbl, *PIEnumMonikerVtbl;

struct IEnumMoniker {
    struct IEnumMonikerVtbl *lpVtbl;
};

struct IEnumMonikerVtbl {
    HRESULT (*QueryInterface)(struct IEnumMoniker *, IID *, void **);
    ULONG (*AddRef)(struct IEnumMoniker *);
    ULONG (*Release)(struct IEnumMoniker *);
    HRESULT (*Next)(struct IEnumMoniker *, ULONG, struct IMoniker **, ULONG *);
    HRESULT (*Skip)(struct IEnumMoniker *, ULONG);
    HRESULT (*Reset)(struct IEnumMoniker *);
    HRESULT (*Clone)(struct IEnumMoniker *, struct IEnumMoniker **);
};

typedef struct IEnumSTATDATA IEnumSTATDATA, *PIEnumSTATDATA;

typedef struct IEnumSTATDATAVtbl IEnumSTATDATAVtbl, *PIEnumSTATDATAVtbl;

struct IEnumSTATDATA {
    struct IEnumSTATDATAVtbl *lpVtbl;
};

struct IEnumSTATDATAVtbl {
    HRESULT (*QueryInterface)(struct IEnumSTATDATA *, IID *, void **);
    ULONG (*AddRef)(struct IEnumSTATDATA *);
    ULONG (*Release)(struct IEnumSTATDATA *);
    HRESULT (*Next)(struct IEnumSTATDATA *, ULONG, STATDATA *, ULONG *);
    HRESULT (*Skip)(struct IEnumSTATDATA *, ULONG);
    HRESULT (*Reset)(struct IEnumSTATDATA *);
    HRESULT (*Clone)(struct IEnumSTATDATA *, struct IEnumSTATDATA **);
};

typedef struct IEnumSTATSTG IEnumSTATSTG, *PIEnumSTATSTG;

typedef struct IEnumSTATSTGVtbl IEnumSTATSTGVtbl, *PIEnumSTATSTGVtbl;

struct IEnumSTATSTG {
    struct IEnumSTATSTGVtbl *lpVtbl;
};

struct IEnumSTATSTGVtbl {
    HRESULT (*QueryInterface)(struct IEnumSTATSTG *, IID *, void **);
    ULONG (*AddRef)(struct IEnumSTATSTG *);
    ULONG (*Release)(struct IEnumSTATSTG *);
    HRESULT (*Next)(struct IEnumSTATSTG *, ULONG, STATSTG *, ULONG *);
    HRESULT (*Skip)(struct IEnumSTATSTG *, ULONG);
    HRESULT (*Reset)(struct IEnumSTATSTG *);
    HRESULT (*Clone)(struct IEnumSTATSTG *, struct IEnumSTATSTG **);
};

typedef struct IEnumString IEnumString, *PIEnumString;

typedef struct IEnumStringVtbl IEnumStringVtbl, *PIEnumStringVtbl;

struct IEnumString {
    struct IEnumStringVtbl *lpVtbl;
};

struct IEnumStringVtbl {
    HRESULT (*QueryInterface)(struct IEnumString *, IID *, void **);
    ULONG (*AddRef)(struct IEnumString *);
    ULONG (*Release)(struct IEnumString *);
    HRESULT (*Next)(struct IEnumString *, ULONG, LPOLESTR *, ULONG *);
    HRESULT (*Skip)(struct IEnumString *, ULONG);
    HRESULT (*Reset)(struct IEnumString *);
    HRESULT (*Clone)(struct IEnumString *, struct IEnumString **);
};

typedef struct IEnumVARIANT IEnumVARIANT, *PIEnumVARIANT;

struct IEnumVARIANT { /* PlaceHolder Structure */
};

typedef struct IFolderView IFolderView, *PIFolderView;

struct IFolderView { /* PlaceHolder Structure */
};

typedef struct IGlobalInterfaceTable IGlobalInterfaceTable, *PIGlobalInterfaceTable;

struct IGlobalInterfaceTable { /* PlaceHolder Structure */
};

typedef GUID IID;

typedef struct IImageEffect IImageEffect, *PIImageEffect;

struct IImageEffect { /* PlaceHolder Structure */
};

typedef struct IImageLayer IImageLayer, *PIImageLayer;

struct IImageLayer { /* PlaceHolder Structure */
};

typedef struct IListIterator IListIterator, *PIListIterator;

struct IListIterator { /* PlaceHolder Structure */
};

typedef struct IListIteratorEventSink IListIteratorEventSink, *PIListIteratorEventSink;

struct IListIteratorEventSink { /* PlaceHolder Structure */
};

typedef struct IListManager IListManager, *PIListManager;

struct IListManager { /* PlaceHolder Structure */
};

typedef struct Image Image, *PImage;

struct Image { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct IMAGE_BASE_RELOCATION IMAGE_BASE_RELOCATION, *PIMAGE_BASE_RELOCATION;

struct IMAGE_BASE_RELOCATION {
    dword VirtualAddress;
    dword SizeOfBlock;
};

typedef struct IMAGE_BDD_DYNAMIC_RELOCATION IMAGE_BDD_DYNAMIC_RELOCATION, *PIMAGE_BDD_DYNAMIC_RELOCATION;

struct IMAGE_BDD_DYNAMIC_RELOCATION {
    word Left; /* Index of FALSE edge in BDD array */
    word Right; /* Index of TRUE edge in BDD array */
    dword Value; /* Either FeatureNumber or Index into RVAs array */
};

typedef struct IMAGE_BDD_INFO IMAGE_BDD_INFO, *PIMAGE_BDD_INFO;

struct IMAGE_BDD_INFO {
    dword Version; /* decides the semantics of serialzed BDD */
    dword BDDSize;
};

typedef struct IMAGE_DATA_DIRECTORY IMAGE_DATA_DIRECTORY, *PIMAGE_DATA_DIRECTORY;

struct IMAGE_DATA_DIRECTORY {
    ImageBaseOffset32 VirtualAddress;
    dword Size;
};

typedef struct IMAGE_DEBUG_DIRECTORY IMAGE_DEBUG_DIRECTORY, *PIMAGE_DEBUG_DIRECTORY;

struct IMAGE_DEBUG_DIRECTORY {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    dword Type;
    dword SizeOfData;
    dword AddressOfRawData;
    dword PointerToRawData;
};

typedef struct IMAGE_DIRECTORY_ENTRY_EXPORT IMAGE_DIRECTORY_ENTRY_EXPORT, *PIMAGE_DIRECTORY_ENTRY_EXPORT;

struct IMAGE_DIRECTORY_ENTRY_EXPORT {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    ImageBaseOffset32 Name;
    dword Base;
    dword NumberOfFunctions;
    dword NumberOfNames;
    ImageBaseOffset32 AddressOfFunctions;
    ImageBaseOffset32 AddressOfNames;
    ImageBaseOffset32 AddressOfNameOrdinals;
};

typedef struct IMAGE_DOS_HEADER IMAGE_DOS_HEADER, *PIMAGE_DOS_HEADER;

struct IMAGE_DOS_HEADER {
    char e_magic[2]; /* Magic number */
    word e_cblp; /* Bytes of last page */
    word e_cp; /* Pages in file */
    word e_crlc; /* Relocations */
    word e_cparhdr; /* Size of header in paragraphs */
    word e_minalloc; /* Minimum extra paragraphs needed */
    word e_maxalloc; /* Maximum extra paragraphs needed */
    word e_ss; /* Initial (relative) SS value */
    word e_sp; /* Initial SP value */
    word e_csum; /* Checksum */
    word e_ip; /* Initial IP value */
    word e_cs; /* Initial (relative) CS value */
    word e_lfarlc; /* File address of relocation table */
    word e_ovno; /* Overlay number */
    word e_res[4][4]; /* Reserved words */
    word e_oemid; /* OEM identifier (for e_oeminfo) */
    word e_oeminfo; /* OEM information; e_oemid specific */
    word e_res2[10][10]; /* Reserved words */
    dword e_lfanew; /* File address of new exe header */
    byte e_program[64]; /* Actual DOS program */
};

typedef struct IMAGE_DYNAMIC_RELOCATION IMAGE_DYNAMIC_RELOCATION, *PIMAGE_DYNAMIC_RELOCATION;

struct IMAGE_DYNAMIC_RELOCATION {
    enum DvrtType Symbol;
    dword BaseRelocSize;
};

typedef struct IMAGE_DYNAMIC_RELOCATION_TABLE IMAGE_DYNAMIC_RELOCATION_TABLE, *PIMAGE_DYNAMIC_RELOCATION_TABLE;

struct IMAGE_DYNAMIC_RELOCATION_TABLE {
    dword Version;
    dword Size;
};

typedef struct IMAGE_FILE_HEADER IMAGE_FILE_HEADER, *PIMAGE_FILE_HEADER;

struct IMAGE_FILE_HEADER {
    word Machine; /* 34404 */
    word NumberOfSections;
    dword TimeDateStamp;
    dword PointerToSymbolTable;
    dword NumberOfSymbols;
    word SizeOfOptionalHeader;
    word Characteristics;
};

typedef struct IMAGE_FUNCTION_OVERRIDE_DYNAMIC_RELOCATION IMAGE_FUNCTION_OVERRIDE_DYNAMIC_RELOCATION, *PIMAGE_FUNCTION_OVERRIDE_DYNAMIC_RELOCATION;

struct IMAGE_FUNCTION_OVERRIDE_DYNAMIC_RELOCATION {
    dword OriginalRva; /* RVA of original function */
    dword BDDOffset; /* Offset into the BDD region */
    dword RvaSize; /* Size in bytes taken by RVAs. Must be multiple of sizeof(DWORD). */
    dword BaseRelocSize; /* Size in bytes taken by BaseRelocs */
};

typedef struct IMAGE_FUNCTION_OVERRIDE_HEADER IMAGE_FUNCTION_OVERRIDE_HEADER, *PIMAGE_FUNCTION_OVERRIDE_HEADER;

struct IMAGE_FUNCTION_OVERRIDE_HEADER {
    dword FuncOverrideSize;
};

typedef enum IMAGE_GUARD_FLAGS {
    IMAGE_GUARD_CF_INSTRUMENTED=256,
    IMAGE_GUARD_CFW_INSTRUMENTED=512,
    IMAGE_GUARD_CF_FUNCTION_TABLE_PRESENT=1024,
    IMAGE_GUARD_SECURITY_COOKIE_UNUSED=2048,
    IMAGE_GUARD_PROTECT_DELAYLOAD_IAT=4096,
    IMAGE_GUARD_DELAYLOAD_IAT_IN_ITS_OWN_SECTION=8192,
    IMAGE_GUARD_CF_EXPORT_SUPPRESSION_INFO_PRESENT=16384,
    IMAGE_GUARD_CF_ENABLE_EXPORT_SUPPRESSION=32768,
    IMAGE_GUARD_CF_LONGJUMP_TABLE_PRESENT=65536,
    IMAGE_GUARD_RF_INSTRUMENTED=131072,
    IMAGE_GUARD_RF_ENABLE=262144,
    IMAGE_GUARD_RF_STRICT=524288,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_1=268435456,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_2=536870912,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_4=1073741824,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_8=2147483648
} IMAGE_GUARD_FLAGS;

typedef struct IMAGE_IMPORT_BY_NAME_20 IMAGE_IMPORT_BY_NAME_20, *PIMAGE_IMPORT_BY_NAME_20;

struct IMAGE_IMPORT_BY_NAME_20 {
    word Hint;
    char Name[20];
};

typedef struct IMAGE_IMPORT_BY_NAME_24 IMAGE_IMPORT_BY_NAME_24, *PIMAGE_IMPORT_BY_NAME_24;

struct IMAGE_IMPORT_BY_NAME_24 {
    word Hint;
    char Name[24];
};

typedef struct IMAGE_IMPORT_BY_NAME_26 IMAGE_IMPORT_BY_NAME_26, *PIMAGE_IMPORT_BY_NAME_26;

struct IMAGE_IMPORT_BY_NAME_26 {
    word Hint;
    char Name[26];
};

typedef struct IMAGE_IMPORT_BY_NAME_27 IMAGE_IMPORT_BY_NAME_27, *PIMAGE_IMPORT_BY_NAME_27;

struct IMAGE_IMPORT_BY_NAME_27 {
    word Hint;
    char Name[27];
};

typedef struct IMAGE_IMPORT_BY_NAME_28 IMAGE_IMPORT_BY_NAME_28, *PIMAGE_IMPORT_BY_NAME_28;

struct IMAGE_IMPORT_BY_NAME_28 {
    word Hint;
    char Name[28];
};

typedef struct IMAGE_IMPORT_BY_NAME_29 IMAGE_IMPORT_BY_NAME_29, *PIMAGE_IMPORT_BY_NAME_29;

struct IMAGE_IMPORT_BY_NAME_29 {
    word Hint;
    char Name[29];
};

typedef struct IMAGE_IMPORT_BY_NAME_30 IMAGE_IMPORT_BY_NAME_30, *PIMAGE_IMPORT_BY_NAME_30;

struct IMAGE_IMPORT_BY_NAME_30 {
    word Hint;
    char Name[30];
};

typedef struct IMAGE_IMPORT_BY_NAME_31 IMAGE_IMPORT_BY_NAME_31, *PIMAGE_IMPORT_BY_NAME_31;

struct IMAGE_IMPORT_BY_NAME_31 {
    word Hint;
    char Name[31];
};

typedef struct IMAGE_IMPORT_BY_NAME_34 IMAGE_IMPORT_BY_NAME_34, *PIMAGE_IMPORT_BY_NAME_34;

struct IMAGE_IMPORT_BY_NAME_34 {
    word Hint;
    char Name[34];
};

typedef struct IMAGE_IMPORT_BY_NAME_35 IMAGE_IMPORT_BY_NAME_35, *PIMAGE_IMPORT_BY_NAME_35;

struct IMAGE_IMPORT_BY_NAME_35 {
    word Hint;
    char Name[35];
};

typedef struct IMAGE_IMPORT_BY_NAME_37 IMAGE_IMPORT_BY_NAME_37, *PIMAGE_IMPORT_BY_NAME_37;

struct IMAGE_IMPORT_BY_NAME_37 {
    word Hint;
    char Name[37];
};

typedef struct IMAGE_IMPORT_BY_NAME_50 IMAGE_IMPORT_BY_NAME_50, *PIMAGE_IMPORT_BY_NAME_50;

struct IMAGE_IMPORT_BY_NAME_50 {
    word Hint;
    char Name[50];
};

typedef struct IMAGE_IMPORT_BY_NAME_58 IMAGE_IMPORT_BY_NAME_58, *PIMAGE_IMPORT_BY_NAME_58;

struct IMAGE_IMPORT_BY_NAME_58 {
    word Hint;
    char Name[58];
};

typedef struct IMAGE_IMPORT_BY_NAME_63 IMAGE_IMPORT_BY_NAME_63, *PIMAGE_IMPORT_BY_NAME_63;

struct IMAGE_IMPORT_BY_NAME_63 {
    word Hint;
    char Name[63];
};

typedef struct IMAGE_LOAD_CONFIG_CODE_INTEGRITY IMAGE_LOAD_CONFIG_CODE_INTEGRITY, *PIMAGE_LOAD_CONFIG_CODE_INTEGRITY;

struct IMAGE_LOAD_CONFIG_CODE_INTEGRITY {
    word Flags;
    word Catalog;
    dword CatalogOffset;
    dword Reserved;
};

typedef struct IMAGE_LOAD_CONFIG_DIRECTORY64 IMAGE_LOAD_CONFIG_DIRECTORY64, *PIMAGE_LOAD_CONFIG_DIRECTORY64;

struct IMAGE_LOAD_CONFIG_CODE_INTEGRITY {
    word Flags;
    word Catalog;
    dword CatalogOffset;
    dword Reserved;
};

struct IMAGE_LOAD_CONFIG_DIRECTORY64 {
    dword Size;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    dword GlobalFlagsClear;
    dword GlobalFlagsSet;
    dword CriticalSectionDefaultTimeout;
    qword DeCommitFreeBlockThreshold;
    qword DeCommitTotalFreeThreshold;
    pointer64 LockPrefixTable;
    qword MaximumAllocationSize;
    qword VirtualMemoryThreshold;
    qword ProcessAffinityMask;
    dword ProcessHeapFlags;
    word CsdVersion;
    word DependentLoadFlags;
    pointer64 EditList;
    pointer64 SecurityCookie;
    pointer64 SEHandlerTable;
    qword SEHandlerCount;
    pointer64 GuardCFCCheckFunctionPointer;
    pointer64 GuardCFDispatchFunctionPointer;
    pointer64 GuardCFFunctionTable;
    qword GuardCFFunctionCount;
    enum IMAGE_GUARD_FLAGS GuardFlags;
    struct IMAGE_LOAD_CONFIG_CODE_INTEGRITY CodeIntegrity;
    pointer64 GuardAddressTakenIatEntryTable;
    qword GuardAddressTakenIatEntryCount;
    pointer64 GuardLongJumpTargetTable;
    qword GuardLongJumpTargetCount;
    pointer64 DynamicValueRelocTable;
    pointer64 CHPEMetadataPointer;
    pointer64 GuardRFFailureRoutine;
    pointer64 GuardRFFailureRoutineFunctionPointer;
    dword DynamicValueRelocTableOffset;
    word DynamicValueRelocTableSection;
    word Reserved2;
    pointer64 GuardRFVerifyStackPointerFunctionPointer;
    dword HotPatchTableOffset;
    dword Reserved3;
    pointer64 EnclaveConfigurationPointer;
    pointer64 VolatileMetadataPointer;
    pointer64 GuardEHContinuationTable;
    qword GuardEHContinuationCount;
    pointer64 GuardXFGCheckFunctionPointer;
    pointer64 GuardXFGDispatchFunctionPointer;
    pointer64 GuardXFGTableDispatchFunctionPointer;
    pointer64 CastGuardOsDeterminedFailureMode;
    pointer64 GuardMemcpyFunctionPointer;
    pointer64 UmaFunctionPointers;
};

typedef struct IMAGE_NT_HEADERS64 IMAGE_NT_HEADERS64, *PIMAGE_NT_HEADERS64;

typedef struct IMAGE_OPTIONAL_HEADER64 IMAGE_OPTIONAL_HEADER64, *PIMAGE_OPTIONAL_HEADER64;

struct IMAGE_FILE_HEADER {
    word Machine; /* 34404 */
    word NumberOfSections;
    dword TimeDateStamp;
    dword PointerToSymbolTable;
    dword NumberOfSymbols;
    word SizeOfOptionalHeader;
    word Characteristics;
};

struct IMAGE_OPTIONAL_HEADER64 {
    word Magic;
    byte MajorLinkerVersion;
    byte MinorLinkerVersion;
    dword SizeOfCode;
    dword SizeOfInitializedData;
    dword SizeOfUninitializedData;
    ImageBaseOffset32 AddressOfEntryPoint;
    ImageBaseOffset32 BaseOfCode;
    pointer64 ImageBase;
    dword SectionAlignment;
    dword FileAlignment;
    word MajorOperatingSystemVersion;
    word MinorOperatingSystemVersion;
    word MajorImageVersion;
    word MinorImageVersion;
    word MajorSubsystemVersion;
    word MinorSubsystemVersion;
    dword Win32VersionValue;
    dword SizeOfImage;
    dword SizeOfHeaders;
    dword CheckSum;
    word Subsystem;
    word DllCharacteristics;
    qword SizeOfStackReserve;
    qword SizeOfStackCommit;
    qword SizeOfHeapReserve;
    qword SizeOfHeapCommit;
    dword LoaderFlags;
    dword NumberOfRvaAndSizes;
    struct IMAGE_DATA_DIRECTORY DataDirectory[16];
};

struct IMAGE_NT_HEADERS64 {
    char Signature[4];
    struct IMAGE_FILE_HEADER FileHeader;
    struct IMAGE_OPTIONAL_HEADER64 OptionalHeader;
};

typedef struct IMAGE_RESOURCE_DATA_ENTRY IMAGE_RESOURCE_DATA_ENTRY, *PIMAGE_RESOURCE_DATA_ENTRY;

struct IMAGE_RESOURCE_DATA_ENTRY {
    dword OffsetToData;
    dword Size;
    dword CodePage;
    dword Reserved;
};

typedef struct IMAGE_RESOURCE_DIR_STRING_U_16 IMAGE_RESOURCE_DIR_STRING_U_16, *PIMAGE_RESOURCE_DIR_STRING_U_16;

struct IMAGE_RESOURCE_DIR_STRING_U_16 {
    word Length;
    wchar16 NameString[8];
};

typedef struct IMAGE_RESOURCE_DIR_STRING_U_2 IMAGE_RESOURCE_DIR_STRING_U_2, *PIMAGE_RESOURCE_DIR_STRING_U_2;

struct IMAGE_RESOURCE_DIR_STRING_U_2 {
    word Length;
    wchar16 NameString[1];
};

typedef struct IMAGE_RESOURCE_DIR_STRING_U_22 IMAGE_RESOURCE_DIR_STRING_U_22, *PIMAGE_RESOURCE_DIR_STRING_U_22;

struct IMAGE_RESOURCE_DIR_STRING_U_22 {
    word Length;
    wchar16 NameString[11];
};

typedef struct IMAGE_RESOURCE_DIR_STRING_U_34 IMAGE_RESOURCE_DIR_STRING_U_34, *PIMAGE_RESOURCE_DIR_STRING_U_34;

struct IMAGE_RESOURCE_DIR_STRING_U_34 {
    word Length;
    wchar16 NameString[17];
};

typedef struct IMAGE_RESOURCE_DIR_STRING_U_6 IMAGE_RESOURCE_DIR_STRING_U_6, *PIMAGE_RESOURCE_DIR_STRING_U_6;

struct IMAGE_RESOURCE_DIR_STRING_U_6 {
    word Length;
    wchar16 NameString[3];
};

typedef struct IMAGE_RESOURCE_DIRECTORY IMAGE_RESOURCE_DIRECTORY, *PIMAGE_RESOURCE_DIRECTORY;

struct IMAGE_RESOURCE_DIRECTORY {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    word NumberOfNamedEntries;
    word NumberOfIdEntries;
};

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY IMAGE_RESOURCE_DIRECTORY_ENTRY, *PIMAGE_RESOURCE_DIRECTORY_ENTRY;

typedef union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion;

typedef union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion;

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct;

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct {
    dword NameOffset:31;
    dword NameIsString:1;
};

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct {
    dword OffsetToDirectory:31;
    dword DataIsDirectory:1;
};

union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion {
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct;
    dword Name;
    word Id;
};

union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion {
    dword OffsetToData;
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;
};

struct IMAGE_RESOURCE_DIRECTORY_ENTRY {
    union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion NameUnion;
    union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion DirectoryUnion;
};

typedef struct IMAGE_SECTION_HEADER IMAGE_SECTION_HEADER, *PIMAGE_SECTION_HEADER;

typedef union Misc Misc, *PMisc;

typedef enum SectionFlags {
    IMAGE_SCN_TYPE_NO_PAD=8,
    IMAGE_SCN_RESERVED_0001=16,
    IMAGE_SCN_CNT_CODE=32,
    IMAGE_SCN_CNT_INITIALIZED_DATA=64,
    IMAGE_SCN_CNT_UNINITIALIZED_DATA=128,
    IMAGE_SCN_LNK_OTHER=256,
    IMAGE_SCN_LNK_INFO=512,
    IMAGE_SCN_RESERVED_0040=1024,
    IMAGE_SCN_LNK_REMOVE=2048,
    IMAGE_SCN_LNK_COMDAT=4096,
    IMAGE_SCN_GPREL=32768,
    IMAGE_SCN_MEM_16BIT=131072,
    IMAGE_SCN_MEM_PURGEABLE=131072,
    IMAGE_SCN_MEM_LOCKED=262144,
    IMAGE_SCN_MEM_PRELOAD=524288,
    IMAGE_SCN_ALIGN_1BYTES=1048576,
    IMAGE_SCN_ALIGN_2BYTES=2097152,
    IMAGE_SCN_ALIGN_4BYTES=3145728,
    IMAGE_SCN_ALIGN_8BYTES=4194304,
    IMAGE_SCN_ALIGN_16BYTES=5242880,
    IMAGE_SCN_ALIGN_32BYTES=6291456,
    IMAGE_SCN_ALIGN_64BYTES=7340032,
    IMAGE_SCN_ALIGN_128BYTES=8388608,
    IMAGE_SCN_ALIGN_256BYTES=9437184,
    IMAGE_SCN_ALIGN_512BYTES=10485760,
    IMAGE_SCN_ALIGN_1024BYTES=11534336,
    IMAGE_SCN_ALIGN_2048BYTES=12582912,
    IMAGE_SCN_ALIGN_4096BYTES=13631488,
    IMAGE_SCN_ALIGN_8192BYTES=14680064,
    IMAGE_SCN_LNK_NRELOC_OVFL=16777216,
    IMAGE_SCN_MEM_DISCARDABLE=33554432,
    IMAGE_SCN_MEM_NOT_CACHED=67108864,
    IMAGE_SCN_MEM_NOT_PAGED=134217728,
    IMAGE_SCN_MEM_SHARED=268435456,
    IMAGE_SCN_MEM_EXECUTE=536870912,
    IMAGE_SCN_MEM_READ=1073741824,
    IMAGE_SCN_MEM_WRITE=2147483648
} SectionFlags;

union Misc {
    dword PhysicalAddress;
    dword VirtualSize;
};

struct IMAGE_SECTION_HEADER {
    char Name[8];
    union Misc Misc;
    ImageBaseOffset32 VirtualAddress;
    dword SizeOfRawData;
    dword PointerToRawData;
    dword PointerToRelocations;
    dword PointerToLinenumbers;
    word NumberOfRelocations;
    word NumberOfLinenumbers;
    enum SectionFlags Characteristics;
};

typedef struct IMAGE_THUNK_DATA64 IMAGE_THUNK_DATA64, *PIMAGE_THUNK_DATA64;

struct IMAGE_THUNK_DATA64 {
    qword StartAddressOfRawData;
    qword EndAddressOfRawData;
    qword AddressOfIndex;
    qword AddressOfCallBacks;
    dword SizeOfZeroFill;
    dword Characteristics;
};

typedef struct ImageAttributes ImageAttributes, *PImageAttributes;

struct ImageAttributes { /* PlaceHolder Structure */
};

typedef struct IMediaHandler IMediaHandler, *PIMediaHandler;

struct IMediaHandler { /* PlaceHolder Structure */
};

typedef struct IMediaHandlerCanvasEventSink IMediaHandlerCanvasEventSink, *PIMediaHandlerCanvasEventSink;

struct IMediaHandlerCanvasEventSink { /* PlaceHolder Structure */
};

typedef struct IMediaHandlerEventSink IMediaHandlerEventSink, *PIMediaHandlerEventSink;

struct IMediaHandlerEventSink { /* PlaceHolder Structure */
};

typedef struct IMediaHandlerFrame IMediaHandlerFrame, *PIMediaHandlerFrame;

struct IMediaHandlerFrame { /* PlaceHolder Structure */
};

typedef struct ImgDelayDescr ImgDelayDescr, *PImgDelayDescr;

struct ImgDelayDescr {
    dword grAttrs;
    ImageBaseOffset32 szName;
    ImageBaseOffset32 phmod;
    ImageBaseOffset32 pIAT;
    ImageBaseOffset32 pINT;
    ImageBaseOffset32 pBoundIAT;
    ImageBaseOffset32 pUnloadIAT;
    dword dwTimeStamp;
};

typedef struct IModeControlCommon IModeControlCommon, *PIModeControlCommon;

struct IModeControlCommon { /* PlaceHolder Structure */
};

typedef struct IModularWindow IModularWindow, *PIModularWindow;

struct IModularWindow { /* PlaceHolder Structure */
};

typedef struct IModularWindowChild IModularWindowChild, *PIModularWindowChild;

struct IModularWindowChild { /* PlaceHolder Structure */
};

typedef struct IModularWindowClient IModularWindowClient, *PIModularWindowClient;

struct IModularWindowClient { /* PlaceHolder Structure */
};

typedef struct IModularWindowUIControl IModularWindowUIControl, *PIModularWindowUIControl;

struct IModularWindowUIControl { /* PlaceHolder Structure */
};

typedef struct IMoniker IMoniker, *PIMoniker;

typedef struct IMonikerVtbl IMonikerVtbl, *PIMonikerVtbl;

struct IMoniker {
    struct IMonikerVtbl *lpVtbl;
};

struct IMonikerVtbl {
    HRESULT (*QueryInterface)(struct IMoniker *, IID *, void **);
    ULONG (*AddRef)(struct IMoniker *);
    ULONG (*Release)(struct IMoniker *);
    HRESULT (*GetClassID)(struct IMoniker *, CLSID *);
    HRESULT (*IsDirty)(struct IMoniker *);
    HRESULT (*Load)(struct IMoniker *, struct IStream *);
    HRESULT (*Save)(struct IMoniker *, struct IStream *, BOOL);
    HRESULT (*GetSizeMax)(struct IMoniker *, ULARGE_INTEGER *);
    HRESULT (*BindToObject)(struct IMoniker *, struct IBindCtx *, struct IMoniker *, IID *, void **);
    HRESULT (*BindToStorage)(struct IMoniker *, struct IBindCtx *, struct IMoniker *, IID *, void **);
    HRESULT (*Reduce)(struct IMoniker *, struct IBindCtx *, DWORD, struct IMoniker **, struct IMoniker **);
    HRESULT (*ComposeWith)(struct IMoniker *, struct IMoniker *, BOOL, struct IMoniker **);
    HRESULT (*Enum)(struct IMoniker *, BOOL, struct IEnumMoniker **);
    HRESULT (*IsEqual)(struct IMoniker *, struct IMoniker *);
    HRESULT (*Hash)(struct IMoniker *, DWORD *);
    HRESULT (*IsRunning)(struct IMoniker *, struct IBindCtx *, struct IMoniker *, struct IMoniker *);
    HRESULT (*GetTimeOfLastChange)(struct IMoniker *, struct IBindCtx *, struct IMoniker *, FILETIME *);
    HRESULT (*Inverse)(struct IMoniker *, struct IMoniker **);
    HRESULT (*CommonPrefixWith)(struct IMoniker *, struct IMoniker *, struct IMoniker **);
    HRESULT (*RelativePathTo)(struct IMoniker *, struct IMoniker *, struct IMoniker **);
    HRESULT (*GetDisplayName)(struct IMoniker *, struct IBindCtx *, struct IMoniker *, LPOLESTR *);
    HRESULT (*ParseDisplayName)(struct IMoniker *, struct IBindCtx *, struct IMoniker *, LPOLESTR, ULONG *, struct IMoniker **);
    HRESULT (*IsSystemMoniker)(struct IMoniker *, DWORD *);
};

typedef struct IMultiPage IMultiPage, *PIMultiPage;

struct IMultiPage { /* PlaceHolder Structure */
};

typedef struct IMultiPageEventSink IMultiPageEventSink, *PIMultiPageEventSink;

struct IMultiPageEventSink { /* PlaceHolder Structure */
};

typedef struct Initializable Initializable, *PInitializable;

struct Initializable { /* PlaceHolder Structure */
};

typedef struct INode INode, *PINode;

struct INode { /* PlaceHolder Structure */
};

typedef struct IObjectDatabase IObjectDatabase, *PIObjectDatabase;

struct IObjectDatabase { /* PlaceHolder Structure */
};

typedef struct IPaintContext IPaintContext, *PIPaintContext;

struct IPaintContext { /* PlaceHolder Structure */
};

typedef struct IPhotoDocument IPhotoDocument, *PIPhotoDocument;

struct IPhotoDocument { /* PlaceHolder Structure */
};

typedef struct IPhotoDocumentLoadWorker IPhotoDocumentLoadWorker, *PIPhotoDocumentLoadWorker;

struct IPhotoDocumentLoadWorker { /* PlaceHolder Structure */
};

typedef struct IPrintContext IPrintContext, *PIPrintContext;

struct IPrintContext { /* PlaceHolder Structure */
};

typedef struct IPropertyBag2 IPropertyBag2, *PIPropertyBag2;

struct IPropertyBag2 { /* PlaceHolder Structure */
};

typedef struct IPropertyStore IPropertyStore, *PIPropertyStore;

struct IPropertyStore { /* PlaceHolder Structure */
};

typedef struct IRegistrarBase IRegistrarBase, *PIRegistrarBase;

struct IRegistrarBase { /* PlaceHolder Structure */
};

typedef struct IRunningObjectTable IRunningObjectTable, *PIRunningObjectTable;

typedef struct IRunningObjectTableVtbl IRunningObjectTableVtbl, *PIRunningObjectTableVtbl;

struct IRunningObjectTable {
    struct IRunningObjectTableVtbl *lpVtbl;
};

struct IRunningObjectTableVtbl {
    HRESULT (*QueryInterface)(struct IRunningObjectTable *, IID *, void **);
    ULONG (*AddRef)(struct IRunningObjectTable *);
    ULONG (*Release)(struct IRunningObjectTable *);
    HRESULT (*Register)(struct IRunningObjectTable *, DWORD, struct IUnknown *, struct IMoniker *, DWORD *);
    HRESULT (*Revoke)(struct IRunningObjectTable *, DWORD);
    HRESULT (*IsRunning)(struct IRunningObjectTable *, struct IMoniker *);
    HRESULT (*GetObjectA)(struct IRunningObjectTable *, struct IMoniker *, struct IUnknown **);
    HRESULT (*NoteChangeTime)(struct IRunningObjectTable *, DWORD, FILETIME *);
    HRESULT (*GetTimeOfLastChange)(struct IRunningObjectTable *, struct IMoniker *, FILETIME *);
    HRESULT (*EnumRunning)(struct IRunningObjectTable *, struct IEnumMoniker **);
};

typedef struct ISaveView ISaveView, *PISaveView;

struct ISaveView { /* PlaceHolder Structure */
};

typedef struct IsExistingObjectHelper IsExistingObjectHelper, *PIsExistingObjectHelper;

typedef struct IsExistingObjectHelper_vtbl IsExistingObjectHelper_vtbl, *PIsExistingObjectHelper_vtbl;

struct IsExistingObjectHelper { /* PlaceHolder Structure */
    struct IsExistingObjectHelper_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined field9_0x10;
    undefined field10_0x11;
    undefined field11_0x12;
    undefined field12_0x13;
    undefined field13_0x14;
    undefined field14_0x15;
    undefined field15_0x16;
    undefined field16_0x17;
    undefined8 field_0x18;
};

struct IsExistingObjectHelper_vtbl {
    void *_vector_deleting_destructor_;
    void *GetItemSynchronously;
};

typedef struct ISharedBitmap ISharedBitmap, *PISharedBitmap;

struct ISharedBitmap { /* PlaceHolder Structure */
};

typedef struct IShellFolder IShellFolder, *PIShellFolder;

typedef struct IShellFolderVtbl IShellFolderVtbl, *PIShellFolderVtbl;

struct IShellFolder {
    struct IShellFolderVtbl *lpVtbl;
};

struct IShellFolderVtbl {
    HRESULT (*QueryInterface)(struct IShellFolder *, IID *, void **);
    ULONG (*AddRef)(struct IShellFolder *);
    ULONG (*Release)(struct IShellFolder *);
    HRESULT (*ParseDisplayName)(struct IShellFolder *, HWND, struct IBindCtx *, LPWSTR, ULONG *, LPITEMIDLIST *, ULONG *);
    HRESULT (*EnumObjects)(struct IShellFolder *, HWND, SHCONTF, struct IEnumIDList **);
    HRESULT (*BindToObject)(struct IShellFolder *, LPCITEMIDLIST, struct IBindCtx *, IID *, void **);
    HRESULT (*BindToStorage)(struct IShellFolder *, LPCITEMIDLIST, struct IBindCtx *, IID *, void **);
    HRESULT (*CompareIDs)(struct IShellFolder *, LPARAM, LPCITEMIDLIST, LPCITEMIDLIST);
    HRESULT (*CreateViewObject)(struct IShellFolder *, HWND, IID *, void **);
    HRESULT (*GetAttributesOf)(struct IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *);
    HRESULT (*GetUIObjectOf)(struct IShellFolder *, HWND, UINT, LPCITEMIDLIST *, IID *, UINT *, void **);
    HRESULT (*GetDisplayNameOf)(struct IShellFolder *, LPCITEMIDLIST, SHGDNF, STRRET *);
    HRESULT (*SetNameOf)(struct IShellFolder *, HWND, LPCITEMIDLIST, LPCWSTR, SHGDNF, LPITEMIDLIST *);
};

typedef struct IShellItem IShellItem, *PIShellItem;

struct IShellItem { /* PlaceHolder Structure */
};

typedef struct IShellItemArray IShellItemArray, *PIShellItemArray;

struct IShellItemArray { /* PlaceHolder Structure */
};

typedef struct IShellItemWatcherCookie IShellItemWatcherCookie, *PIShellItemWatcherCookie;

struct IShellItemWatcherCookie { /* PlaceHolder Structure */
};

typedef struct ISlideshowCustomAccessibleHandler ISlideshowCustomAccessibleHandler, *PISlideshowCustomAccessibleHandler;

struct ISlideshowCustomAccessibleHandler { /* PlaceHolder Structure */
};

typedef struct ISlideshowCustomEventHandler ISlideshowCustomEventHandler, *PISlideshowCustomEventHandler;

struct ISlideshowCustomEventHandler { /* PlaceHolder Structure */
};

typedef struct ISlideshowCustomStateHandler ISlideshowCustomStateHandler, *PISlideshowCustomStateHandler;

struct ISlideshowCustomStateHandler { /* PlaceHolder Structure */
};

typedef struct ISlideshowDisplay ISlideshowDisplay, *PISlideshowDisplay;

struct ISlideshowDisplay { /* PlaceHolder Structure */
};

typedef struct ISlideshowFrameController ISlideshowFrameController, *PISlideshowFrameController;

struct ISlideshowFrameController { /* PlaceHolder Structure */
};

typedef struct IsolationAwarePrivate_zHGnoyr_zBqHyr_vAsB IsolationAwarePrivate_zHGnoyr_zBqHyr_vAsB, *PIsolationAwarePrivate_zHGnoyr_zBqHyr_vAsB;

struct IsolationAwarePrivate_zHGnoyr_zBqHyr_vAsB { /* PlaceHolder Structure */
};

typedef struct IsolationAwareTaskDialog IsolationAwareTaskDialog, *PIsolationAwareTaskDialog;

struct IsolationAwareTaskDialog { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined1 pad_0x20[128];
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
};

typedef struct ItemTimeout<bool> ItemTimeout<bool>, *PItemTimeout<bool>;

struct ItemTimeout<bool> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct ITweakerDisplay ITweakerDisplay, *PITweakerDisplay;

struct ITweakerDisplay { /* PlaceHolder Structure */
};

typedef struct ITweakerDisplayEventSink ITweakerDisplayEventSink, *PITweakerDisplayEventSink;

struct ITweakerDisplayEventSink { /* PlaceHolder Structure */
};

typedef struct ITypeInfo ITypeInfo, *PITypeInfo;

typedef struct ITypeInfoVtbl ITypeInfoVtbl, *PITypeInfoVtbl;

struct ITypeInfo {
    struct ITypeInfoVtbl *lpVtbl;
};

struct ITypeInfoVtbl {
    HRESULT (*QueryInterface)(struct ITypeInfo *, IID *, void **);
    ULONG (*AddRef)(struct ITypeInfo *);
    ULONG (*Release)(struct ITypeInfo *);
    HRESULT (*GetTypeAttr)(struct ITypeInfo *, TYPEATTR **);
    HRESULT (*GetTypeComp)(struct ITypeInfo *, struct ITypeComp **);
    HRESULT (*GetFuncDesc)(struct ITypeInfo *, UINT, FUNCDESC **);
    HRESULT (*GetVarDesc)(struct ITypeInfo *, UINT, VARDESC **);
    HRESULT (*GetNames)(struct ITypeInfo *, MEMBERID, BSTR *, UINT, UINT *);
    HRESULT (*GetRefTypeOfImplType)(struct ITypeInfo *, UINT, HREFTYPE *);
    HRESULT (*GetImplTypeFlags)(struct ITypeInfo *, UINT, INT *);
    HRESULT (*GetIDsOfNames)(struct ITypeInfo *, LPOLESTR *, UINT, MEMBERID *);
    HRESULT (*Invoke)(struct ITypeInfo *, PVOID, MEMBERID, WORD, DISPPARAMS *, VARIANT *, EXCEPINFO *, UINT *);
    HRESULT (*GetDocumentation)(struct ITypeInfo *, MEMBERID, BSTR *, BSTR *, DWORD *, BSTR *);
    HRESULT (*GetDllEntry)(struct ITypeInfo *, MEMBERID, INVOKEKIND, BSTR *, BSTR *, WORD *);
    HRESULT (*GetRefTypeInfo)(struct ITypeInfo *, HREFTYPE, struct ITypeInfo **);
    HRESULT (*AddressOfMember)(struct ITypeInfo *, MEMBERID, INVOKEKIND, PVOID *);
    HRESULT (*CreateInstance)(struct ITypeInfo *, struct IUnknown *, IID *, PVOID *);
    HRESULT (*GetMops)(struct ITypeInfo *, MEMBERID, BSTR *);
    HRESULT (*GetContainingTypeLib)(struct ITypeInfo *, struct ITypeLib **, UINT *);
    void (*ReleaseTypeAttr)(struct ITypeInfo *, TYPEATTR *);
    void (*ReleaseFuncDesc)(struct ITypeInfo *, FUNCDESC *);
    void (*ReleaseVarDesc)(struct ITypeInfo *, VARDESC *);
};

typedef struct ITypeLib ITypeLib, *PITypeLib;

typedef struct ITypeLibVtbl ITypeLibVtbl, *PITypeLibVtbl;

struct ITypeLib {
    struct ITypeLibVtbl *lpVtbl;
};

struct ITypeLibVtbl {
    HRESULT (*QueryInterface)(struct ITypeLib *, IID *, void **);
    ULONG (*AddRef)(struct ITypeLib *);
    ULONG (*Release)(struct ITypeLib *);
    UINT (*GetTypeInfoCount)(struct ITypeLib *);
    HRESULT (*GetTypeInfo)(struct ITypeLib *, UINT, struct ITypeInfo **);
    HRESULT (*GetTypeInfoType)(struct ITypeLib *, UINT, TYPEKIND *);
    HRESULT (*GetTypeInfoOfGuid)(struct ITypeLib *, GUID *, struct ITypeInfo **);
    HRESULT (*GetLibAttr)(struct ITypeLib *, TLIBATTR **);
    HRESULT (*GetTypeComp)(struct ITypeLib *, struct ITypeComp **);
    HRESULT (*GetDocumentation)(struct ITypeLib *, INT, BSTR *, BSTR *, DWORD *, BSTR *);
    HRESULT (*IsName)(struct ITypeLib *, LPOLESTR, ULONG, BOOL *);
    HRESULT (*FindName)(struct ITypeLib *, LPOLESTR, ULONG, struct ITypeInfo **, MEMBERID *, USHORT *);
    void (*ReleaseTLibAttr)(struct ITypeLib *, TLIBATTR *);
};

typedef struct IUserInterfaceCommon IUserInterfaceCommon, *PIUserInterfaceCommon;

struct IUserInterfaceCommon { /* PlaceHolder Structure */
};

typedef struct IWICBitmapDecoder IWICBitmapDecoder, *PIWICBitmapDecoder;

struct IWICBitmapDecoder { /* PlaceHolder Structure */
};

typedef struct IWICBitmapEncoder IWICBitmapEncoder, *PIWICBitmapEncoder;

struct IWICBitmapEncoder { /* PlaceHolder Structure */
};

typedef struct IWICBitmapEncoderInfo IWICBitmapEncoderInfo, *PIWICBitmapEncoderInfo;

struct IWICBitmapEncoderInfo { /* PlaceHolder Structure */
};

typedef struct IWICBitmapFrameDecode IWICBitmapFrameDecode, *PIWICBitmapFrameDecode;

struct IWICBitmapFrameDecode { /* PlaceHolder Structure */
};

typedef struct IWICBitmapFrameEncode IWICBitmapFrameEncode, *PIWICBitmapFrameEncode;

struct IWICBitmapFrameEncode { /* PlaceHolder Structure */
};

typedef struct IWICBitmapSource IWICBitmapSource, *PIWICBitmapSource;

struct IWICBitmapSource { /* PlaceHolder Structure */
};

typedef struct IWICImagingFactory IWICImagingFactory, *PIWICImagingFactory;

struct IWICImagingFactory { /* PlaceHolder Structure */
};

typedef struct IWICMetadataQueryReader IWICMetadataQueryReader, *PIWICMetadataQueryReader;

struct IWICMetadataQueryReader { /* PlaceHolder Structure */
};

typedef struct IWICMetadataQueryWriter IWICMetadataQueryWriter, *PIWICMetadataQueryWriter;

struct IWICMetadataQueryWriter { /* PlaceHolder Structure */
};

typedef struct IZoomable IZoomable, *PIZoomable;

struct IZoomable { /* PlaceHolder Structure */
};

typedef struct IZoomableEventSink IZoomableEventSink, *PIZoomableEventSink;

typedef struct IZoomableEventSink_vtbl IZoomableEventSink_vtbl, *PIZoomableEventSink_vtbl;

struct IZoomableEventSink { /* PlaceHolder Structure */
    struct IZoomableEventSink_vtbl *vftable;
};

struct IZoomableEventSink_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *_o__purecall_0x20;
    void *_o__purecall_0x28;
    void *_o__purecall_0x30;
    void *_o__purecall_0x38;
};

typedef union _LARGE_INTEGER LARGE_INTEGER;

typedef struct LayerDefinition LayerDefinition, *PLayerDefinition;

struct LayerDefinition { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[32];
    undefined8 field_0x30;
    undefined1 pad_0x38[16];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

typedef DWORD LCID;

typedef DWORD LCTYPE;

typedef struct LightweightFrameWindow LightweightFrameWindow, *PLightweightFrameWindow;

struct LightweightFrameWindow { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined1 pad_0x38[40];
    undefined8 field_0x60;
    undefined1 pad_0x68[16];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined1 pad_0xb8[24];
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined1 pad_0xe0[16];
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined8 field_0x120;
    undefined8 field_0x128;
    undefined8 field_0x130;
    undefined8 field_0x138;
};

typedef struct LinearGradientBrush LinearGradientBrush, *PLinearGradientBrush;

struct LinearGradientBrush { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef enum LinearGradientMode {
} LinearGradientMode;

typedef struct LocalComLibraries LocalComLibraries, *PLocalComLibraries;

struct LocalComLibraries { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

typedef struct LockLayerExclusive LockLayerExclusive, *PLockLayerExclusive;

struct LockLayerExclusive { /* PlaceHolder Structure */
};

typedef struct IBindCtx *LPBC;

typedef struct tagBITMAPINFO *LPBITMAPINFO;

typedef BYTE *LPBYTE;

typedef CLSID *LPCLSID;

typedef struct tagMENUINFO tagMENUINFO, *PtagMENUINFO;

typedef struct tagMENUINFO MENUINFO;

typedef MENUINFO *LPCMENUINFO;

struct tagMENUINFO {
    DWORD cbSize;
    DWORD fMask;
    DWORD dwStyle;
    UINT cyMax;
    HBRUSH hbrBack;
    DWORD dwContextHelpID;
    ULONG_PTR dwMenuData;
};

typedef struct tagMENUITEMINFOW tagMENUITEMINFOW, *PtagMENUITEMINFOW;

typedef struct tagMENUITEMINFOW MENUITEMINFOW;

typedef MENUITEMINFOW *LPCMENUITEMINFOW;

struct tagMENUITEMINFOW {
    UINT cbSize;
    UINT fMask;
    UINT fType;
    UINT fState;
    UINT wID;
    HMENU hSubMenu;
    HBITMAP hbmpChecked;
    HBITMAP hbmpUnchecked;
    ULONG_PTR dwItemData;
    LPWSTR dwTypeData;
    UINT cch;
    HBITMAP hbmpItem;
};

typedef OLECHAR *LPCOLESTR;

typedef RECT *LPCRECT;

typedef struct _RTL_CRITICAL_SECTION *PRTL_CRITICAL_SECTION;

typedef PRTL_CRITICAL_SECTION LPCRITICAL_SECTION;

typedef CHAR *LPCSTR;

typedef void *LPCVOID;

typedef struct IDataObject *LPDATAOBJECT;

typedef DWORD *LPDWORD;

typedef struct _FILETIME *LPFILETIME;

typedef union _RTL_RUN_ONCE *PRTL_RUN_ONCE;

typedef PRTL_RUN_ONCE LPINIT_ONCE;

typedef ITEMIDLIST *LPITEMIDLIST;

typedef long *LPLONG;

typedef struct _MEMORYSTATUSEX *LPMEMORYSTATUSEX;

typedef struct tagMENUITEMINFOW *LPMENUITEMINFOW;

typedef struct tagMONITORINFO tagMONITORINFO, *PtagMONITORINFO;

typedef struct tagMONITORINFO *LPMONITORINFO;

struct tagMONITORINFO {
    DWORD cbSize;
    RECT rcMonitor;
    RECT rcWork;
    DWORD dwFlags;
};

typedef struct tagMSG tagMSG, *PtagMSG;

typedef struct tagMSG *LPMSG;

typedef struct tagPOINT tagPOINT, *PtagPOINT;

typedef struct tagPOINT POINT;

struct tagMSG {
    HWND hwnd;
    UINT message;
    WPARAM wParam;
    LPARAM lParam;
    DWORD time;
    POINT pt;
};

struct tagPOINT {
    LONG x;
    LONG y;
};

typedef struct _OSVERSIONINFOW *LPOSVERSIONINFOW;

typedef struct tagPAINTSTRUCT tagPAINTSTRUCT, *PtagPAINTSTRUCT;

typedef struct tagPAINTSTRUCT *LPPAINTSTRUCT;

struct tagPAINTSTRUCT {
    HDC hdc;
    BOOL fErase;
    RECT rcPaint;
    BOOL fRestore;
    BOOL fIncUpdate;
    BYTE rgbReserved[32];
};

typedef struct tagPOINT *LPPOINT;

typedef struct tagRECT *LPRECT;

typedef struct _RGNDATA *LPRGNDATA;

typedef struct _SECURITY_ATTRIBUTES *LPSECURITY_ATTRIBUTES;

typedef struct tagSTGMEDIUM tagSTGMEDIUM, *PtagSTGMEDIUM;

typedef struct tagSTGMEDIUM uSTGMEDIUM;

typedef uSTGMEDIUM STGMEDIUM;

typedef STGMEDIUM *LPSTGMEDIUM;

union _union_2284 {
    HBITMAP hBitmap;
    HMETAFILEPICT hMetaFilePict;
    HENHMETAFILE hEnhMetaFile;
    HGLOBAL hGlobal;
    LPOLESTR lpszFileName;
    struct IStream *pstm;
    struct IStorage *pstg;
};

struct tagSTGMEDIUM {
    DWORD tymed;
    union _union_2284 u;
    struct IUnknown *pUnkForRelease;
};

typedef CHAR *LPSTR;

typedef struct IStream *LPSTREAM;

typedef struct _SYSTEM_INFO *LPSYSTEM_INFO;

typedef struct _SYSTEMTIME *LPSYSTEMTIME;

typedef DWORD (*PTHREAD_START_ROUTINE)(LPVOID);

typedef PTHREAD_START_ROUTINE LPTHREAD_START_ROUTINE;

typedef LONG (*PTOP_LEVEL_EXCEPTION_FILTER)(struct _EXCEPTION_POINTERS *);

typedef PTOP_LEVEL_EXCEPTION_FILTER LPTOP_LEVEL_EXCEPTION_FILTER;

typedef struct tagTPMPARAMS tagTPMPARAMS, *PtagTPMPARAMS;

typedef struct tagTPMPARAMS TPMPARAMS;

typedef TPMPARAMS *LPTPMPARAMS;

struct tagTPMPARAMS {
    UINT cbSize;
    RECT rcExclude;
};

typedef struct tagTRACKMOUSEEVENT tagTRACKMOUSEEVENT, *PtagTRACKMOUSEEVENT;

typedef struct tagTRACKMOUSEEVENT *LPTRACKMOUSEEVENT;

struct tagTRACKMOUSEEVENT {
    DWORD cbSize;
    DWORD dwFlags;
    HWND hwndTrack;
    DWORD dwHoverTime;
};

typedef struct IUnknown *LPUNKNOWN;

typedef struct tagWNDCLASSEXW tagWNDCLASSEXW, *PtagWNDCLASSEXW;

typedef struct tagWNDCLASSEXW *LPWNDCLASSEXW;

typedef LRESULT (*WNDPROC)(HWND, UINT, WPARAM, LPARAM);

struct tagWNDCLASSEXW {
    UINT cbSize;
    UINT style;
    WNDPROC lpfnWndProc;
    int cbClsExtra;
    int cbWndExtra;
    HINSTANCE hInstance;
    HICON hIcon;
    HCURSOR hCursor;
    HBRUSH hbrBackground;
    LPCWSTR lpszMenuName;
    LPCWSTR lpszClassName;
    HICON hIconSm;
};

typedef WORD *LPWORD;

typedef struct tagXFORM tagXFORM, *PtagXFORM;

typedef struct tagXFORM *LPXFORM;

struct tagXFORM {
    FLOAT eM11;
    FLOAT eM12;
    FLOAT eM21;
    FLOAT eM22;
    FLOAT eDx;
    FLOAT eDy;
};

typedef LONG LSTATUS;

typedef struct _MARGINS MARGINS;

typedef struct Matrix Matrix, *PMatrix;

struct Matrix { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef enum MatrixOrder {
} MatrixOrder;

typedef struct MediaHandlerFrame MediaHandlerFrame, *PMediaHandlerFrame;

struct MediaHandlerFrame { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[48];
    undefined8 field_0x40;
    undefined8 field_0x48;
};

typedef struct MenuBitmapsHelper MenuBitmapsHelper, *PMenuBitmapsHelper;

struct MenuBitmapsHelper { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
};

typedef struct MenuItem MenuItem, *PMenuItem;

struct MenuItem { /* PlaceHolder Structure */
};

typedef struct ModeControlCommon ModeControlCommon, *PModeControlCommon;

struct ModeControlCommon { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[40];
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
};

typedef struct ModularWindowClient ModularWindowClient, *PModularWindowClient;

struct ModularWindowClient { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[48];
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
};

typedef enum ModularWindowCommand {
} ModularWindowCommand;

typedef enum ModularWindowMode {
} ModularWindowMode;

typedef struct ModuleLockHelper ModuleLockHelper, *PModuleLockHelper;

struct ModuleLockHelper { /* PlaceHolder Structure */
};

typedef BOOL (*MONITORENUMPROC)(HMONITOR, HDC, LPRECT, LPARAM);

typedef struct tagMSG MSG;

typedef struct Mutex Mutex, *PMutex;

struct Mutex { /* PlaceHolder Structure */
};

typedef struct NavBarBitMapOnlyButton NavBarBitMapOnlyButton, *PNavBarBitMapOnlyButton;

struct NavBarBitMapOnlyButton { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[176];
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined1 pad_0xd0[336];
    undefined8 field_0x220;
};

typedef struct NavigationBar NavigationBar, *PNavigationBar;

struct NavigationBar { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined1 pad_0x100[32];
    undefined8 field_0x120;
    undefined8 field_0x128;
    undefined8 field_0x130;
    undefined8 field_0x138;
    undefined8 field_0x140;
    undefined8 field_0x148;
    undefined8 field_0x150;
    undefined8 field_0x158;
    undefined8 field_0x160;
    undefined8 field_0x168;
    undefined8 field_0x170;
    undefined8 field_0x178;
    undefined8 field_0x180;
    undefined8 field_0x188;
    undefined8 field_0x190;
    undefined8 field_0x198;
    undefined8 field_0x1a0;
    undefined8 field_0x1a8;
    undefined8 field_0x1b0;
    undefined8 field_0x1b8;
    undefined8 field_0x1c0;
    undefined8 field_0x1c8;
    undefined8 field_0x1d0;
    undefined1 pad_0x1d8[136];
    undefined8 field_0x260;
    undefined8 field_0x268;
    undefined1 pad_0x270[16];
    undefined8 field_0x280;
    undefined8 field_0x288;
    undefined8 field_0x290;
    undefined1 pad_0x298[16];
    undefined8 field_0x2a8;
    undefined8 field_0x2b0;
    undefined8 field_0x2b8;
    undefined8 field_0x2c0;
    undefined1 pad_0x2c8[48];
    undefined8 field_0x2f8;
};

typedef struct NavigationBarButton NavigationBarButton, *PNavigationBarButton;

struct NavigationBarButton { /* PlaceHolder Structure */
};

typedef struct NavigationPane NavigationPane, *PNavigationPane;

struct NavigationPane { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
};

typedef struct Node Node, *PNode;

struct Node { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
};

typedef struct NotificationWindow NotificationWindow, *PNotificationWindow;

typedef struct NotificationWindow_vtbl NotificationWindow_vtbl, *PNotificationWindow_vtbl;

struct NotificationWindow { /* PlaceHolder Structure */
    struct NotificationWindow_vtbl *vftable;
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined1 pad_0x30[24];
    undefined8 field_0x48;
    undefined8 field_0x50;
};

struct NotificationWindow_vtbl {
    void *ProcessWindowMessage;
    void *_vector_deleting_destructor_;
    void *GetWindowProc;
    void *OnFinalMessage;
};

typedef enum NotifyCode {
} NotifyCode;

typedef struct OpenThreadProc OpenThreadProc, *POpenThreadProc;

typedef struct OpenThreadProc_vtbl OpenThreadProc_vtbl, *POpenThreadProc_vtbl;

struct OpenThreadProc { /* PlaceHolder Structure */
    struct OpenThreadProc_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[40];
    undefined8 field_0x48;
};

struct OpenThreadProc_vtbl {
    void *AddRef;
    void *Release;
    void *VerbWithThreadRefCB;
    void *VerbWithThreadRef;
    void *VerbWithThreadRefCB_0x20;
    void *VerbWithoutThreadRef;
    void *_vector_deleting_destructor_;
};

typedef struct OpenWithHelper OpenWithHelper, *POpenWithHelper;

struct OpenWithHelper { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
};

typedef struct OverlayInfo OverlayInfo, *POverlayInfo;

struct OverlayInfo { /* PlaceHolder Structure */
};

typedef struct tagACTCTX_SECTION_KEYED_DATA tagACTCTX_SECTION_KEYED_DATA, *PtagACTCTX_SECTION_KEYED_DATA;

typedef struct tagACTCTX_SECTION_KEYED_DATA *PACTCTX_SECTION_KEYED_DATA;

struct tagACTCTX_SECTION_KEYED_DATA {
    ULONG cbSize;
    ULONG ulDataFormatVersion;
    PVOID lpData;
    ULONG ulLength;
    PVOID lpSectionGlobalData;
    ULONG ulSectionGlobalDataLength;
    PVOID lpSectionBase;
    ULONG ulSectionTotalLength;
    HANDLE hActCtx;
    ULONG ulAssemblyRosterIndex;
    ULONG ulFlags;
    ACTCTX_SECTION_KEYED_DATA_ASSEMBLY_METADATA AssemblyMetadata;
};

typedef struct PagePane PagePane, *PPagePane;

struct PagePane { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined1 pad_0xa8[8];
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined1 pad_0x100[48];
    undefined8 field_0x130;
    undefined1 pad_0x138[80];
    undefined8 field_0x188;
    undefined8 field_0x190;
    undefined1 pad_0x198[8];
    undefined8 field_0x1a0;
    undefined1 pad_0x1a8[16];
    undefined8 field_0x1b8;
    undefined8 field_0x1c0;
    undefined8 field_0x1c8;
    undefined1 pad_0x1d0[384];
    undefined8 field_0x350;
    undefined1 pad_0x358[136];
    undefined8 field_0x3e0;
    undefined8 field_0x3e8;
    undefined1 pad_0x3f0[376];
    undefined8 field_0x568;
    undefined8 field_0x570;
    undefined1 pad_0x578[136];
    undefined8 field_0x600;
    undefined8 field_0x608;
};

typedef struct PaintContextHWnd PaintContextHWnd, *PPaintContextHWnd;

struct PaintContextHWnd { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined1 pad_0x18[56];
    undefined8 field_0x50;
};

typedef struct tagPAINTSTRUCT PAINTSTRUCT;

typedef struct PalettizedGraphics PalettizedGraphics, *PPalettizedGraphics;

struct PalettizedGraphics { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct PaneStaticText PaneStaticText, *PPaneStaticText;

struct PaneStaticText { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[184];
    undefined8 field_0xc8;
};

typedef struct Path Path, *PPath;

struct Path { /* PlaceHolder Structure */
};

typedef struct PathGradientBrush PathGradientBrush, *PPathGradientBrush;

typedef struct PathGradientBrush_vtbl PathGradientBrush_vtbl, *PPathGradientBrush_vtbl;

struct PathGradientBrush { /* PlaceHolder Structure */
    struct PathGradientBrush_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct PathGradientBrush_vtbl {
    void *_scalar_deleting_destructor_;
    void *Clone;
};

typedef BOOL *PBOOL;

typedef ACTCTXW *PCACTCTXW;

typedef WCHAR *PCNZWCH;

typedef WCHAR *PCWSTR;

typedef struct _DISPLAY_DEVICEW *PDISPLAY_DEVICEW;

typedef DWORD *PDWORD;

typedef struct Pen Pen, *PPen;

struct Pen { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef enum PenAlignment {
} PenAlignment;

typedef EXCEPTION_ROUTINE *PEXCEPTION_ROUTINE;

typedef struct _FILETIME *PFILETIME;

typedef struct tagGESTURECONFIG tagGESTURECONFIG, *PtagGESTURECONFIG;

typedef struct tagGESTURECONFIG *PGESTURECONFIG;

struct tagGESTURECONFIG {
    DWORD dwID;
    DWORD dwWant;
    DWORD dwBlock;
};

typedef struct tagGESTUREINFO tagGESTUREINFO, *PtagGESTUREINFO;

typedef struct tagGESTUREINFO *PGESTUREINFO;

typedef struct tagPOINTS tagPOINTS, *PtagPOINTS;

typedef struct tagPOINTS POINTS;

struct tagGESTUREINFO {
    UINT cbSize;
    DWORD dwFlags;
    DWORD dwID;
    HWND hwndTarget;
    POINTS ptsLocation;
    DWORD dwInstanceID;
    DWORD dwSequenceID;
    ULONGLONG ullArguments;
    UINT cbExtraArgs;
};

struct tagPOINTS {
    SHORT x;
    SHORT y;
};

typedef HKEY *PHKEY;

typedef enum PhodeoToDisplay {
} PhodeoToDisplay;

typedef struct PhotoDocument PhotoDocument, *PPhotoDocument;

struct PhotoDocument { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined1 pad_0x38[24];
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined8 field_0x120;
    undefined8 field_0x128;
    undefined8 field_0x130;
    undefined8 field_0x138;
    undefined8 field_0x140;
    undefined8 field_0x148;
    undefined8 field_0x150;
    undefined8 field_0x158;
};

typedef struct PhotoDocumentFrame PhotoDocumentFrame, *PPhotoDocumentFrame;

struct PhotoDocumentFrame { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined1 pad_0x38[8];
    undefined8 field_0x40;
    undefined8 field_0x48;
};

typedef struct PhotoDocumentLoadWorker PhotoDocumentLoadWorker, *PPhotoDocumentLoadWorker;

struct PhotoDocumentLoadWorker { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined1 pad_0xb8[8];
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined1 pad_0xd0[24];
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined1 pad_0x120[24];
    undefined8 field_0x138;
    undefined8 field_0x140;
    undefined8 field_0x148;
    undefined8 field_0x150;
    undefined8 field_0x158;
    undefined8 field_0x160;
    undefined1 pad_0x168[24];
    undefined8 field_0x180;
    undefined8 field_0x188;
    undefined8 field_0x190;
    undefined8 field_0x198;
    undefined8 field_0x1a0;
    undefined8 field_0x1a8;
    undefined8 field_0x1b0;
    undefined8 field_0x1b8;
    undefined8 field_0x1c0;
    undefined1 pad_0x1c8[32];
    undefined8 field_0x1e8;
};

typedef struct PhotoDocumentSaveWorker PhotoDocumentSaveWorker, *PPhotoDocumentSaveWorker;

struct PhotoDocumentSaveWorker { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
};

typedef struct PhotoEngine PhotoEngine, *PPhotoEngine;

struct PhotoEngine { /* PlaceHolder Structure */
};

typedef struct PhotoMediaHandler PhotoMediaHandler, *PPhotoMediaHandler;

typedef struct PhotoMediaHandler_vtbl PhotoMediaHandler_vtbl, *PPhotoMediaHandler_vtbl;

struct PhotoMediaHandler { /* PlaceHolder Structure */
    struct PhotoMediaHandler_vtbl *vftable;
    undefined8 field_0x8;
    undefined1 pad_0x10[48];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined1 pad_0x50[32];
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
};

struct PhotoMediaHandler_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *Initialize;
    void *Shutdown;
    void *AddListener;
    void *RemoveListener;
    void *CreateDocument;
    void *GetCurrentLastModifiedDate;
    void *GetCurrentLastModifiedDate_0x48;
    void *SetCurrentDocument;
    void *GetCurrentDocument;
    void *Activate;
    void *Deactivate;
    void *GetIsProcessing;
};

typedef struct PhotoMediaHandlerCanvas PhotoMediaHandlerCanvas, *PPhotoMediaHandlerCanvas;

struct PhotoMediaHandlerCanvas { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined8 field_0x120;
    undefined1 pad_0x128[2032];
    undefined8 field_0x918;
    undefined1 pad_0x920[32];
    undefined8 field_0x940;
    undefined1 pad_0x948[24];
    undefined8 field_0x960;
    undefined1 pad_0x968[40];
    undefined8 field_0x990;
    undefined8 field_0x998;
    undefined8 field_0x9a0;
    undefined8 field_0x9a8;
    undefined8 field_0x9b0;
    undefined8 field_0x9b8;
    undefined8 field_0x9c0;
    undefined8 field_0x9c8;
    undefined8 field_0x9d0;
    undefined8 field_0x9d8;
    undefined8 field_0x9e0;
    undefined8 field_0x9e8;
    undefined8 field_0x9f0;
    undefined8 field_0x9f8;
    undefined8 field_0xa00;
    undefined8 field_0xa08;
    undefined8 field_0xa10;
    undefined8 field_0xa18;
    undefined8 field_0xa20;
    undefined8 field_0xa28;
    undefined8 field_0xa30;
    undefined8 field_0xa38;
    undefined8 field_0xa40;
    undefined8 field_0xa48;
    undefined8 field_0xa50;
    undefined8 field_0xa58;
    undefined8 field_0xa60;
    undefined8 field_0xa68;
    undefined8 field_0xa70;
    undefined8 field_0xa78;
};

typedef struct PhotoWorkerMessagePump PhotoWorkerMessagePump, *PPhotoWorkerMessagePump;

struct PhotoWorkerMessagePump { /* PlaceHolder Structure */
};

typedef struct _KNONVOLATILE_CONTEXT_POINTERS *PKNONVOLATILE_CONTEXT_POINTERS;

typedef struct _MEMORY_BASIC_INFORMATION *PMEMORY_BASIC_INFORMATION;

typedef struct Point Point, *PPoint;

struct Point { /* PlaceHolder Structure */
};

typedef struct PointF PointF, *PPointF;

struct PointF { /* PlaceHolder Structure */
};

typedef struct PopupSlider PopupSlider, *PPopupSlider;

typedef struct PopupSlider_vtbl PopupSlider_vtbl, *PPopupSlider_vtbl;

struct PopupSlider { /* PlaceHolder Structure */
    struct PopupSlider_vtbl *vftable;
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined1 pad_0x58[24];
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
};

struct PopupSlider_vtbl {
    void *ProcessWindowMessage;
    void *_vector_deleting_destructor_;
    void *GetWindowProc;
    void *OnFinalMessage;
};

typedef struct PopupSliderTrackBar PopupSliderTrackBar, *PPopupSliderTrackBar;

typedef struct PopupSliderTrackBar_vtbl PopupSliderTrackBar_vtbl, *PPopupSliderTrackBar_vtbl;

struct PopupSliderTrackBar { /* PlaceHolder Structure */
    struct PopupSliderTrackBar_vtbl *vftable;
    undefined8 field_0x8;
    undefined1 pad_0x10[56];
    undefined8 field_0x48;
};

struct PopupSliderTrackBar_vtbl {
    void *ProcessWindowMessage;
    void *_scalar_deleting_destructor_;
    void *GetWindowProc;
    void *OnFinalMessage;
};

typedef enum PositionType {
} PositionType;

typedef struct PrivateAutoPerfTrace PrivateAutoPerfTrace, *PPrivateAutoPerfTrace;

struct PrivateAutoPerfTrace { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct ProcessLock ProcessLock, *PProcessLock;

struct ProcessLock { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct tagPROPVARIANT tagPROPVARIANT, *PtagPROPVARIANT;

typedef struct tagPROPVARIANT PROPVARIANT;

struct tagPROPVARIANT {
};

typedef struct _SLIST_ENTRY *PSLIST_ENTRY.conflict;

typedef union _SLIST_HEADER *PSLIST_HEADER;

typedef struct _RTL_SRWLOCK RTL_SRWLOCK;

typedef RTL_SRWLOCK *PSRWLOCK;

typedef struct Ptr<Gdiplus::Bitmap> Ptr<Gdiplus::Bitmap>, *PPtr<Gdiplus::Bitmap>;

struct Ptr<Gdiplus::Bitmap> { /* PlaceHolder Structure */
};

typedef struct Ptr<Gdiplus::Font> Ptr<Gdiplus::Font>, *PPtr<Gdiplus::Font>;

struct Ptr<Gdiplus::Font> { /* PlaceHolder Structure */
};

typedef struct Ptr<Gdiplus::Graphics> Ptr<Gdiplus::Graphics>, *PPtr<Gdiplus::Graphics>;

struct Ptr<Gdiplus::Graphics> { /* PlaceHolder Structure */
};

typedef struct Ptr<Gdiplus::TextureBrush> Ptr<Gdiplus::TextureBrush>, *PPtr<Gdiplus::TextureBrush>;

struct Ptr<Gdiplus::TextureBrush> { /* PlaceHolder Structure */
};

typedef struct Ptr<ShellEaselRunHelper> Ptr<ShellEaselRunHelper>, *PPtr<ShellEaselRunHelper>;

struct Ptr<ShellEaselRunHelper> { /* PlaceHolder Structure */
};

typedef struct Ptr<ShellItemWatcher::NotificationWindow> Ptr<ShellItemWatcher::NotificationWindow>, *PPtr<ShellItemWatcher::NotificationWindow>;

struct Ptr<ShellItemWatcher::NotificationWindow> { /* PlaceHolder Structure */
};

typedef struct Ptr<ShellListIteratorNotification> Ptr<ShellListIteratorNotification>, *PPtr<ShellListIteratorNotification>;

struct Ptr<ShellListIteratorNotification> { /* PlaceHolder Structure */
};

typedef struct PtrArray<_GUID> PtrArray<_GUID>, *PPtrArray<_GUID>;

struct PtrArray<_GUID> { /* PlaceHolder Structure */
};

typedef struct PtrArray<unsigned_char> PtrArray<unsigned_char>, *PPtrArray<unsigned_char>;

struct PtrArray<unsigned_char> { /* PlaceHolder Structure */
};

typedef struct PtrHeapCom<_ITEMIDLIST> PtrHeapCom<_ITEMIDLIST>, *PPtrHeapCom<_ITEMIDLIST>;

struct PtrHeapCom<_ITEMIDLIST> { /* PlaceHolder Structure */
};

typedef struct PtrHeapCom<unsigned_short> PtrHeapCom<unsigned_short>, *PPtrHeapCom<unsigned_short>;

struct PtrHeapCom<unsigned_short> { /* PlaceHolder Structure */
};

typedef struct PtrHLock<_IDA> PtrHLock<_IDA>, *PPtrHLock<_IDA>;

struct PtrHLock<_IDA> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct PtrRef<class_ModularWindowClient> PtrRef<class_ModularWindowClient>, *PPtrRef<class_ModularWindowClient>;

struct PtrRef<class_ModularWindowClient> { /* PlaceHolder Structure */
};

typedef struct PtrRef<class_WorkerGarbageCollector> PtrRef<class_WorkerGarbageCollector>, *PPtrRef<class_WorkerGarbageCollector>;

struct PtrRef<class_WorkerGarbageCollector> { /* PlaceHolder Structure */
};

typedef struct PtrRef<CReadOnlyStreamOnStaticMemory> PtrRef<CReadOnlyStreamOnStaticMemory>, *PPtrRef<CReadOnlyStreamOnStaticMemory>;

struct PtrRef<CReadOnlyStreamOnStaticMemory> { /* PlaceHolder Structure */
};

typedef struct PtrRef<IModularWindowUIControl> PtrRef<IModularWindowUIControl>, *PPtrRef<IModularWindowUIControl>;

struct PtrRef<IModularWindowUIControl> { /* PlaceHolder Structure */
};

typedef struct PtrRef<IShellItemWatcherCookie> PtrRef<IShellItemWatcherCookie>, *PPtrRef<IShellItemWatcherCookie>;

struct PtrRef<IShellItemWatcherCookie> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ModularWindow::ContextMenu> PtrRef<ModularWindow::ContextMenu>, *PPtrRef<ModularWindow::ContextMenu>;

struct PtrRef<ModularWindow::ContextMenu> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ModularWindowClient> PtrRef<ModularWindowClient>, *PPtrRef<ModularWindowClient>;

struct PtrRef<ModularWindowClient> { /* PlaceHolder Structure */
};

typedef struct PtrRef<OpenThreadProc> PtrRef<OpenThreadProc>, *PPtrRef<OpenThreadProc>;

struct PtrRef<OpenThreadProc> { /* PlaceHolder Structure */
};

typedef struct PtrRef<OpenWithHelper::AssociatedAppInfo> PtrRef<OpenWithHelper::AssociatedAppInfo>, *PPtrRef<OpenWithHelper::AssociatedAppInfo>;

struct PtrRef<OpenWithHelper::AssociatedAppInfo> { /* PlaceHolder Structure */
};

typedef struct PtrRef<PagePane> PtrRef<PagePane>, *PPtrRef<PagePane>;

struct PtrRef<PagePane> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ShellEasel> PtrRef<ShellEasel>, *PPtrRef<ShellEasel>;

struct PtrRef<ShellEasel> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ShellHost> PtrRef<ShellHost>, *PPtrRef<ShellHost>;

struct PtrRef<ShellHost> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ShellImagePhodeo> PtrRef<ShellImagePhodeo>, *PPtrRef<ShellImagePhodeo>;

struct PtrRef<ShellImagePhodeo> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ShellVideoPhodeo> PtrRef<ShellVideoPhodeo>, *PPtrRef<ShellVideoPhodeo>;

struct PtrRef<ShellVideoPhodeo> { /* PlaceHolder Structure */
};

typedef struct PtrRef<struct_IModularWindowUIControl> PtrRef<struct_IModularWindowUIControl>, *PPtrRef<struct_IModularWindowUIControl>;

struct PtrRef<struct_IModularWindowUIControl> { /* PlaceHolder Structure */
};

typedef struct PtrRef<struct_IShellItemWatcherCookie> PtrRef<struct_IShellItemWatcherCookie>, *PPtrRef<struct_IShellItemWatcherCookie>;

struct PtrRef<struct_IShellItemWatcherCookie> { /* PlaceHolder Structure */
};

typedef struct PtrRef<WorkerGarbageCollector> PtrRef<WorkerGarbageCollector>, *PPtrRef<WorkerGarbageCollector>;

struct PtrRef<WorkerGarbageCollector> { /* PlaceHolder Structure */
};

typedef uint *PUINT;

typedef struct _UNWIND_HISTORY_TABLE *PUNWIND_HISTORY_TABLE;

typedef struct Rect Rect, *PRect;

struct Rect { /* PlaceHolder Structure */
};

typedef struct RectF RectF, *PRectF;

struct RectF { /* PlaceHolder Structure */
};

typedef struct RefCountBase RefCountBase, *PRefCountBase;

struct RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct RefCountBaseMultiThreaded RefCountBaseMultiThreaded, *PRefCountBaseMultiThreaded;

struct RefCountBaseMultiThreaded { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef ACCESS_MASK REGSAM;

typedef enum RenderFormat {
} RenderFormat;

typedef struct ResourceString ResourceString, *PResourceString;

struct ResourceString { /* PlaceHolder Structure */
};

typedef struct ResourceStringFormat ResourceStringFormat, *PResourceStringFormat;

struct ResourceStringFormat { /* PlaceHolder Structure */
};

typedef enum RESTRICTIONS {
    REST_NONE=0,
    REST_NORUN=1,
    REST_NOCLOSE=2,
    REST_NOSAVESET=4,
    REST_NOFILEMENU=8,
    REST_NOSETFOLDERS=16,
    REST_NOSETTASKBAR=32,
    REST_NODESKTOP=64,
    REST_NOFIND=128,
    REST_NODRIVES=256,
    REST_NODRIVEAUTORUN=512,
    REST_NODRIVETYPEAUTORUN=1024,
    REST_NONETHOOD=2048,
    REST_STARTBANNER=4096,
    REST_RESTRICTRUN=8192,
    REST_NOPRINTERTABS=16384,
    REST_NOPRINTERDELETE=32768,
    REST_NOPRINTERADD=65536,
    REST_NOSTARTMENUSUBFOLDERS=131072,
    REST_MYDOCSONNET=262144,
    REST_NOEXITTODOS=524288,
    REST_ENFORCESHELLEXTSECURITY=1048576,
    REST_LINKRESOLVEIGNORELINKINFO=2097152,
    REST_NOCOMMONGROUPS=4194304,
    REST_SEPARATEDESKTOPPROCESS=8388608,
    REST_NOWEB=16777216,
    REST_NOTRAYCONTEXTMENU=33554432,
    REST_NOVIEWCONTEXTMENU=67108864,
    REST_NONETCONNECTDISCONNECT=134217728,
    REST_STARTMENULOGOFF=268435456,
    REST_NOSETTINGSASSIST=536870912,
    REST_NOINTERNETICON=1073741825,
    REST_NORECENTDOCSHISTORY=1073741826,
    REST_NORECENTDOCSMENU=1073741827,
    REST_NOACTIVEDESKTOP=1073741828,
    REST_NOACTIVEDESKTOPCHANGES=1073741829,
    REST_NOFAVORITESMENU=1073741830,
    REST_CLEARRECENTDOCSONEXIT=1073741831,
    REST_CLASSICSHELL=1073741832,
    REST_NOCUSTOMIZEWEBVIEW=1073741833,
    REST_NOHTMLWALLPAPER=1073741840,
    REST_NOCHANGINGWALLPAPER=1073741841,
    REST_NODESKCOMP=1073741842,
    REST_NOADDDESKCOMP=1073741843,
    REST_NODELDESKCOMP=1073741844,
    REST_NOCLOSEDESKCOMP=1073741845,
    REST_NOCLOSE_DRAGDROPBAND=1073741846,
    REST_NOMOVINGBAND=1073741847,
    REST_NOEDITDESKCOMP=1073741848,
    REST_NORESOLVESEARCH=1073741849,
    REST_NORESOLVETRACK=1073741850,
    REST_FORCECOPYACLWITHFILE=1073741851,
    REST_NOLOGO3CHANNELNOTIFY=1073741852,
    REST_NOFORGETSOFTWAREUPDATE=1073741853,
    REST_NOSETACTIVEDESKTOP=1073741854,
    REST_NOUPDATEWINDOWS=1073741855,
    REST_NOCHANGESTARMENU=1073741856,
    REST_NOFOLDEROPTIONS=1073741857,
    REST_HASFINDCOMPUTERS=1073741858,
    REST_INTELLIMENUS=1073741859,
    REST_RUNDLGMEMCHECKBOX=1073741860,
    REST_ARP_ShowPostSetup=1073741861,
    REST_NOCSC=1073741862,
    REST_NOCONTROLPANEL=1073741863,
    REST_ENUMWORKGROUP=1073741864,
    REST_ARP_NOARP=1073741865,
    REST_ARP_NOREMOVEPAGE=1073741866,
    REST_ARP_NOADDPAGE=1073741867,
    REST_ARP_NOWINSETUPPAGE=1073741868,
    REST_GREYMSIADS=1073741869,
    REST_NOCHANGEMAPPEDDRIVELABEL=1073741870,
    REST_NOCHANGEMAPPEDDRIVECOMMENT=1073741871,
    REST_MaxRecentDocs=1073741872,
    REST_NONETWORKCONNECTIONS=1073741873,
    REST_FORCESTARTMENULOGOFF=1073741874,
    REST_NOWEBVIEW=1073741875,
    REST_NOCUSTOMIZETHISFOLDER=1073741876,
    REST_NOENCRYPTION=1073741877,
    REST_DONTSHOWSUPERHIDDEN=1073741879,
    REST_NOSHELLSEARCHBUTTON=1073741880,
    REST_NOHARDWARETAB=1073741881,
    REST_NORUNASINSTALLPROMPT=1073741882,
    REST_PROMPTRUNASINSTALLNETPATH=1073741883,
    REST_NOMANAGEMYCOMPUTERVERB=1073741884,
    REST_DISALLOWRUN=1073741886,
    REST_NOWELCOMESCREEN=1073741887,
    REST_RESTRICTCPL=1073741888,
    REST_DISALLOWCPL=1073741889,
    REST_NOSMBALLOONTIP=1073741890,
    REST_NOSMHELP=1073741891,
    REST_NOWINKEYS=1073741892,
    REST_NOENCRYPTONMOVE=1073741893,
    REST_NOLOCALMACHINERUN=1073741894,
    REST_NOCURRENTUSERRUN=1073741895,
    REST_NOLOCALMACHINERUNONCE=1073741896,
    REST_NOCURRENTUSERRUNONCE=1073741897,
    REST_FORCEACTIVEDESKTOPON=1073741898,
    REST_NOVIEWONDRIVE=1073741900,
    REST_NOSMMYDOCS=1073741903,
    REST_ALLOWLEGACYWEBVIEW=1073741955,
    REST_ARP_DONTGROUPPATCHES=1073741996,
    REST_ARP_NOCHOOSEPROGRAMSPAGE=1073741997,
    REST_NODISCONNECT=1090519041,
    REST_NOSECURITY=1090519042,
    REST_NOFILEASSOCIATE=1090519043
} RESTRICTIONS;

typedef struct _RGNDATA RGNDATA;

typedef struct RoundRectPath RoundRectPath, *PRoundRectPath;

struct RoundRectPath { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef ulonglong size_t;

typedef size_t rsize_t;

typedef struct _s__RTTIClassHierarchyDescriptor RTTIClassHierarchyDescriptor;

typedef struct _s__RTTICompleteObjectLocator RTTICompleteObjectLocator;

typedef struct SafeInt<unsigned___int64> SafeInt<unsigned___int64>, *PSafeInt<unsigned___int64>;

struct SafeInt<unsigned___int64> { /* PlaceHolder Structure */
};

typedef struct SaveValue<bool> SaveValue<bool>, *PSaveValue<bool>;

struct SaveValue<bool> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct SelfVariant SelfVariant, *PSelfVariant;

struct SelfVariant { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct SetOnExit<bool> SetOnExit<bool>, *PSetOnExit<bool>;

struct SetOnExit<bool> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct SetPageUnitAndRestore SetPageUnitAndRestore, *PSetPageUnitAndRestore;

struct SetPageUnitAndRestore { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct SetSmoothingModeAndRestore SetSmoothingModeAndRestore, *PSetSmoothingModeAndRestore;

struct SetSmoothingModeAndRestore { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef ULONG SFGAOF;

typedef struct SH<void*___ptr64,SH_HANDLE> SH<void*___ptr64,SH_HANDLE>, *PSH<void*___ptr64,SH_HANDLE>;

struct SH<void*___ptr64,SH_HANDLE> { /* PlaceHolder Structure */
};

typedef struct _SHChangeNotifyEntry SHChangeNotifyEntry;

typedef DWORD SHCONTF;

typedef DWORD SHCT_FLAGS;

typedef struct ShellEasel ShellEasel, *PShellEasel;

struct ShellEasel { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined1 pad_0xb8[2144];
    undefined8 field_0x918;
    undefined8 field_0x920;
};

typedef struct ShellEaselDropTarget ShellEaselDropTarget, *PShellEaselDropTarget;

struct ShellEaselDropTarget { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined1 pad_0x20[40];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
};

typedef struct ShellEaselLocalServer ShellEaselLocalServer, *PShellEaselLocalServer;

struct ShellEaselLocalServer { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
};

typedef struct ShellEaselRunHelper ShellEaselRunHelper, *PShellEaselRunHelper;

struct ShellEaselRunHelper { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct ShellHost ShellHost, *PShellHost;

struct ShellHost { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[48];
    undefined8 field_0x50;
    undefined8 field_0x58;
};

typedef struct ShellImagePhodeo ShellImagePhodeo, *PShellImagePhodeo;

struct ShellImagePhodeo { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct ShellItemExistenceChecker ShellItemExistenceChecker, *PShellItemExistenceChecker;

struct ShellItemExistenceChecker { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct ShellItemWatcher ShellItemWatcher, *PShellItemWatcher;

struct ShellItemWatcher { /* PlaceHolder Structure */
};

typedef struct ShellItemWatcherCookie ShellItemWatcherCookie, *PShellItemWatcherCookie;

struct ShellItemWatcherCookie { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct ShellListIterator ShellListIterator, *PShellListIterator;

struct ShellListIterator { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined1 pad_0x40[24];
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined8 field_0x120;
    undefined8 field_0x128;
    undefined8 field_0x130;
    undefined8 field_0x138;
    undefined8 field_0x140;
    undefined8 field_0x148;
    undefined8 field_0x150;
    undefined8 field_0x158;
    undefined8 field_0x160;
    undefined8 field_0x168;
    undefined8 field_0x170;
    undefined8 field_0x178;
    undefined8 field_0x180;
    undefined8 field_0x188;
    undefined8 field_0x190;
    undefined8 field_0x198;
    undefined8 field_0x1a0;
    undefined8 field_0x1a8;
    undefined8 field_0x1b0;
    undefined8 field_0x1b8;
    undefined8 field_0x1c0;
    undefined1 pad_0x1c8[2152];
    undefined8 field_0xa30;
};

typedef struct ShellListIteratorNotification ShellListIteratorNotification, *PShellListIteratorNotification;

struct ShellListIteratorNotification { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct ShellListManager ShellListManager, *PShellListManager;

struct ShellListManager { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[40];
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined1 pad_0x68[2144];
    undefined8 field_0x8c8;
    undefined8 field_0x8d0;
};

typedef struct ShellPhodeo ShellPhodeo, *PShellPhodeo;

struct ShellPhodeo { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[32];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
};

typedef struct ShellVideoPhodeo ShellVideoPhodeo, *PShellVideoPhodeo;

struct ShellVideoPhodeo { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[192];
    undefined8 field_0xe0;
};

typedef struct _SHFILEINFOW SHFILEINFOW;

typedef DWORD SHGDNF;

typedef struct ShowFocusSetter ShowFocusSetter, *PShowFocusSetter;

struct ShowFocusSetter { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct SimpleSlideshowDisplay SimpleSlideshowDisplay, *PSimpleSlideshowDisplay;

struct SimpleSlideshowDisplay { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined1 pad_0x38[24];
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined8 field_0x120;
    undefined8 field_0x128;
};

typedef struct SLibInfo SLibInfo, *PSLibInfo;

struct SLibInfo { /* PlaceHolder Structure */
};

typedef struct SlideshowBackgroundWindow SlideshowBackgroundWindow, *PSlideshowBackgroundWindow;

typedef struct SlideshowBackgroundWindow_vtbl SlideshowBackgroundWindow_vtbl, *PSlideshowBackgroundWindow_vtbl;

struct SlideshowBackgroundWindow { /* PlaceHolder Structure */
    struct SlideshowBackgroundWindow_vtbl *vftable;
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined1 pad_0x30[24];
    undefined8 field_0x48;
};

struct SlideshowBackgroundWindow_vtbl {
    void *ProcessWindowMessage;
    void *_scalar_deleting_destructor_;
    void *GetWindowProc;
    void *OnFinalMessage;
};

typedef struct SlideshowFrameWindow SlideshowFrameWindow, *PSlideshowFrameWindow;

struct SlideshowFrameWindow { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined8 field_0x120;
    undefined8 field_0x128;
    undefined8 field_0x130;
    undefined8 field_0x138;
    undefined8 field_0x140;
    undefined8 field_0x148;
    undefined8 field_0x150;
    undefined8 field_0x158;
    undefined8 field_0x160;
    undefined8 field_0x168;
    undefined8 field_0x170;
    undefined8 field_0x178;
    undefined8 field_0x180;
    undefined8 field_0x188;
    undefined8 field_0x190;
};

typedef struct SlideshowModeControl SlideshowModeControl, *PSlideshowModeControl;

struct SlideshowModeControl { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined1 pad_0x38[24];
    undefined8 field_0x50;
    undefined1 pad_0x58[16];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
};

typedef struct SlideshowUserInterface SlideshowUserInterface, *PSlideshowUserInterface;

struct SlideshowUserInterface { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined1 pad_0xb0[8];
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
};

typedef struct SmartCoInit SmartCoInit, *PSmartCoInit;

struct SmartCoInit { /* PlaceHolder Structure */
};

typedef struct SmartEngineSuspend SmartEngineSuspend, *PSmartEngineSuspend;

struct SmartEngineSuspend { /* PlaceHolder Structure */
};

typedef struct SmartFontCacheEntry SmartFontCacheEntry, *PSmartFontCacheEntry;

struct SmartFontCacheEntry { /* PlaceHolder Structure */
};

typedef struct SmartLockBits SmartLockBits, *PSmartLockBits;

struct SmartLockBits { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct SmartMenu SmartMenu, *PSmartMenu;

struct SmartMenu { /* PlaceHolder Structure */
};

typedef struct SmartOleInit SmartOleInit, *PSmartOleInit;

struct SmartOleInit { /* PlaceHolder Structure */
};

typedef struct SmartPopupMenu SmartPopupMenu, *PSmartPopupMenu;

struct SmartPopupMenu { /* PlaceHolder Structure */
};

typedef struct SmartShellChangeNotificationLock SmartShellChangeNotificationLock, *PSmartShellChangeNotificationLock;

struct SmartShellChangeNotificationLock { /* PlaceHolder Structure */
};

typedef struct SmartStgMedium SmartStgMedium, *PSmartStgMedium;

struct SmartStgMedium { /* PlaceHolder Structure */
};

typedef struct SmartStreamTimer SmartStreamTimer, *PSmartStreamTimer;

struct SmartStreamTimer { /* PlaceHolder Structure */
};

typedef struct SmartViewNavSettings SmartViewNavSettings, *PSmartViewNavSettings;

struct SmartViewNavSettings { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef enum SmoothingMode {
} SmoothingMode;

typedef LPOLESTR *SNB;

typedef struct SolidBrush SolidBrush, *PSolidBrush;

struct SolidBrush { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct SP<unsigned_char,class_SP_HLOCAL<unsigned_char>_> SP<unsigned_char,class_SP_HLOCAL<unsigned_char>_>, *PSP<unsigned_char,class_SP_HLOCAL<unsigned_char>_>;

struct SP<unsigned_char,class_SP_HLOCAL<unsigned_char>_> { /* PlaceHolder Structure */
};

typedef struct SP<unsigned_char,SP_HLOCAL<unsigned_char>_> SP<unsigned_char,SP_HLOCAL<unsigned_char>_>, *PSP<unsigned_char,SP_HLOCAL<unsigned_char>_>;

struct SP<unsigned_char,SP_HLOCAL<unsigned_char>_> { /* PlaceHolder Structure */
};

typedef struct SP<unsigned_char,SP_MEM<unsigned_char>_> SP<unsigned_char,SP_MEM<unsigned_char>_>, *PSP<unsigned_char,SP_MEM<unsigned_char>_>;

struct SP<unsigned_char,SP_MEM<unsigned_char>_> { /* PlaceHolder Structure */
};

typedef struct SP<unsigned_short*___ptr64,class_SP_MEM<unsigned_short*___ptr64>_> SP<unsigned_short*___ptr64,class_SP_MEM<unsigned_short*___ptr64>_>, *PSP<unsigned_short*___ptr64,class_SP_MEM<unsigned_short*___ptr64>_>;

struct SP<unsigned_short*___ptr64,class_SP_MEM<unsigned_short*___ptr64>_> { /* PlaceHolder Structure */
};

typedef struct SP<unsigned_short*___ptr64,SP_MEM<unsigned_short*___ptr64>_> SP<unsigned_short*___ptr64,SP_MEM<unsigned_short*___ptr64>_>, *PSP<unsigned_short*___ptr64,SP_MEM<unsigned_short*___ptr64>_>;

struct SP<unsigned_short*___ptr64,SP_MEM<unsigned_short*___ptr64>_> { /* PlaceHolder Structure */
};

typedef enum SplitArrowMode {
} SplitArrowMode;

typedef struct SplitButtonEx SplitButtonEx, *PSplitButtonEx;

struct SplitButtonEx { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[56];
    undefined8 field_0x48;
    undefined1 pad_0x50[16];
    undefined8 field_0x60;
    undefined1 pad_0x68[8];
    undefined8 field_0x70;
    undefined1 pad_0x78[48];
    undefined8 field_0xa8;
    undefined1 pad_0xb0[16];
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined1 pad_0xd0[32];
    undefined8 field_0xf0;
    undefined1 pad_0xf8[312];
    undefined8 field_0x230;
    undefined8 field_0x238;
    undefined8 field_0x240;
    undefined8 field_0x248;
    undefined8 field_0x250;
    undefined8 field_0x258;
    undefined8 field_0x260;
    undefined8 field_0x268;
    undefined8 field_0x270;
};

typedef struct SplitButtonInfo SplitButtonInfo, *PSplitButtonInfo;

struct SplitButtonInfo { /* PlaceHolder Structure */
};

typedef enum SplitMode {
} SplitMode;

typedef enum SqmHelpEntryPoint {
} SqmHelpEntryPoint;

typedef struct SqmTuple SqmTuple, *PSqmTuple;

struct SqmTuple { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct tagSTATDATA tagSTATDATA, *PtagSTATDATA;

typedef struct tagSTATDATA STATDATA;

struct tagSTATDATA {
    FORMATETC formatetc;
    DWORD advf;
    struct IAdviseSink *pAdvSink;
    DWORD dwConnection;
};

typedef struct StaticTextEx StaticTextEx, *PStaticTextEx;

typedef struct StaticTextEx_vtbl StaticTextEx_vtbl, *PStaticTextEx_vtbl;

struct StaticTextEx { /* PlaceHolder Structure */
    struct StaticTextEx_vtbl *vftable;
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
};

struct StaticTextEx_vtbl {
    void *ProcessWindowMessage;
    void *_scalar_deleting_destructor_;
    void *GetWindowProc;
    void *OnFinalMessage;
    void *PaintBackground;
    void *PaintContent;
};

typedef struct StaticTextExTransparentBack<PaneStaticText> StaticTextExTransparentBack<PaneStaticText>, *PStaticTextExTransparentBack<PaneStaticText>;

typedef struct StaticTextExTransparentBack<PaneStaticText>_vtbl StaticTextExTransparentBack<PaneStaticText>_vtbl, *PStaticTextExTransparentBack<PaneStaticText>_vtbl;

struct StaticTextExTransparentBack<PaneStaticText> { /* PlaceHolder Structure */
    struct StaticTextExTransparentBack<PaneStaticText>_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined field9_0x10;
    undefined field10_0x11;
    undefined field11_0x12;
    undefined field12_0x13;
    undefined field13_0x14;
    undefined field14_0x15;
    undefined field15_0x16;
    undefined field16_0x17;
    undefined field17_0x18;
    undefined field18_0x19;
    undefined field19_0x1a;
    undefined field20_0x1b;
    undefined field21_0x1c;
    undefined field22_0x1d;
    undefined field23_0x1e;
    undefined field24_0x1f;
    undefined field25_0x20;
    undefined field26_0x21;
    undefined field27_0x22;
    undefined field28_0x23;
    undefined field29_0x24;
    undefined field30_0x25;
    undefined field31_0x26;
    undefined field32_0x27;
    undefined field33_0x28;
    undefined field34_0x29;
    undefined field35_0x2a;
    undefined field36_0x2b;
    undefined field37_0x2c;
    undefined field38_0x2d;
    undefined field39_0x2e;
    undefined field40_0x2f;
    undefined field41_0x30;
    undefined field42_0x31;
    undefined field43_0x32;
    undefined field44_0x33;
    undefined field45_0x34;
    undefined field46_0x35;
    undefined field47_0x36;
    undefined field48_0x37;
    undefined field49_0x38;
    undefined field50_0x39;
    undefined field51_0x3a;
    undefined field52_0x3b;
    undefined field53_0x3c;
    undefined field54_0x3d;
    undefined field55_0x3e;
    undefined field56_0x3f;
    undefined field57_0x40;
    undefined field58_0x41;
    undefined field59_0x42;
    undefined field60_0x43;
    undefined field61_0x44;
    undefined field62_0x45;
    undefined field63_0x46;
    undefined field64_0x47;
    undefined field65_0x48;
    undefined field66_0x49;
    undefined field67_0x4a;
    undefined field68_0x4b;
    undefined field69_0x4c;
    undefined field70_0x4d;
    undefined field71_0x4e;
    undefined field72_0x4f;
    undefined field73_0x50;
    undefined field74_0x51;
    undefined field75_0x52;
    undefined field76_0x53;
    undefined field77_0x54;
    undefined field78_0x55;
    undefined field79_0x56;
    undefined field80_0x57;
    undefined field81_0x58;
    undefined field82_0x59;
    undefined field83_0x5a;
    undefined field84_0x5b;
    undefined field85_0x5c;
    undefined field86_0x5d;
    undefined field87_0x5e;
    undefined field88_0x5f;
    undefined field89_0x60;
    undefined field90_0x61;
    undefined field91_0x62;
    undefined field92_0x63;
    undefined field93_0x64;
    undefined field94_0x65;
    undefined field95_0x66;
    undefined field96_0x67;
    undefined field97_0x68;
    undefined field98_0x69;
    undefined field99_0x6a;
    undefined field100_0x6b;
    undefined field101_0x6c;
    undefined field102_0x6d;
    undefined field103_0x6e;
    undefined field104_0x6f;
    undefined field105_0x70;
    undefined field106_0x71;
    undefined field107_0x72;
    undefined field108_0x73;
    undefined field109_0x74;
    undefined field110_0x75;
    undefined field111_0x76;
    undefined field112_0x77;
    undefined field113_0x78;
    undefined field114_0x79;
    undefined field115_0x7a;
    undefined field116_0x7b;
    undefined field117_0x7c;
    undefined field118_0x7d;
    undefined field119_0x7e;
    undefined field120_0x7f;
    undefined field121_0x80;
    undefined field122_0x81;
    undefined field123_0x82;
    undefined field124_0x83;
    undefined field125_0x84;
    undefined field126_0x85;
    undefined field127_0x86;
    undefined field128_0x87;
    undefined field129_0x88;
    undefined field130_0x89;
    undefined field131_0x8a;
    undefined field132_0x8b;
    undefined field133_0x8c;
    undefined field134_0x8d;
    undefined field135_0x8e;
    undefined field136_0x8f;
    undefined field137_0x90;
    undefined field138_0x91;
    undefined field139_0x92;
    undefined field140_0x93;
    undefined field141_0x94;
    undefined field142_0x95;
    undefined field143_0x96;
    undefined field144_0x97;
    undefined field145_0x98;
    undefined field146_0x99;
    undefined field147_0x9a;
    undefined field148_0x9b;
    undefined field149_0x9c;
    undefined field150_0x9d;
    undefined field151_0x9e;
    undefined field152_0x9f;
    undefined field153_0xa0;
    undefined field154_0xa1;
    undefined field155_0xa2;
    undefined field156_0xa3;
    undefined field157_0xa4;
    undefined field158_0xa5;
    undefined field159_0xa6;
    undefined field160_0xa7;
    undefined field161_0xa8;
    undefined field162_0xa9;
    undefined field163_0xaa;
    undefined field164_0xab;
    undefined field165_0xac;
    undefined field166_0xad;
    undefined field167_0xae;
    undefined field168_0xaf;
    undefined field169_0xb0;
    undefined field170_0xb1;
    undefined field171_0xb2;
    undefined field172_0xb3;
    undefined field173_0xb4;
    undefined field174_0xb5;
    undefined field175_0xb6;
    undefined field176_0xb7;
    undefined field177_0xb8;
    undefined field178_0xb9;
    undefined field179_0xba;
    undefined field180_0xbb;
    undefined field181_0xbc;
    undefined field182_0xbd;
    undefined field183_0xbe;
    undefined field184_0xbf;
    undefined field185_0xc0;
    undefined field186_0xc1;
    undefined field187_0xc2;
    undefined field188_0xc3;
    undefined field189_0xc4;
    undefined field190_0xc5;
    undefined field191_0xc6;
    undefined field192_0xc7;
    undefined field193_0xc8;
    undefined field194_0xc9;
    undefined field195_0xca;
    undefined field196_0xcb;
    undefined field197_0xcc;
    undefined field198_0xcd;
    undefined field199_0xce;
    undefined field200_0xcf;
    undefined8 field_0xd0;
};

struct StaticTextExTransparentBack<PaneStaticText>_vtbl {
    void *ProcessWindowMessage;
    void *_vector_deleting_destructor_;
    void *GetWindowProc;
    void *OnFinalMessage;
    void *PaintBackground;
    void *PaintContent;
};

typedef struct tagSTATSTG tagSTATSTG, *PtagSTATSTG;

typedef struct tagSTATSTG STATSTG;

typedef union _ULARGE_INTEGER ULARGE_INTEGER;

struct tagSTATSTG {
    LPOLESTR pwcsName;
    DWORD type;
    ULARGE_INTEGER cbSize;
    FILETIME mtime;
    FILETIME ctime;
    FILETIME atime;
    DWORD grfMode;
    DWORD grfLocksSupported;
    CLSID clsid;
    DWORD grfStateBits;
    DWORD reserved;
};

typedef enum Status {
} Status;

typedef struct String String, *PString;

struct String { /* PlaceHolder Structure */
};

typedef enum StringAlignment {
} StringAlignment;

typedef enum StringDigitSubstitute {
} StringDigitSubstitute;

typedef struct stringdispid stringdispid, *Pstringdispid;

struct stringdispid { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct StringFileInfo StringFileInfo, *PStringFileInfo;

struct StringFileInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct StringFormat StringFormat, *PStringFormat;

struct StringFormat { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct StringInfo StringInfo, *PStringInfo;

struct StringInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct StringLinkedList StringLinkedList, *PStringLinkedList;

struct StringLinkedList { /* PlaceHolder Structure */
};

typedef struct StringTable StringTable, *PStringTable;

struct StringTable {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct _STRRET STRRET;

typedef wchar_t *STRSAFE_LPWSTR;

typedef wchar_t *STRSAFE_PCNZWCH;

typedef struct SupportedFileTypes SupportedFileTypes, *PSupportedFileTypes;

struct SupportedFileTypes { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[2088];
    undefined8 field_0x840;
    undefined8 field_0x848;
};

typedef enum tagSYSKIND {
    SYS_WIN16=0,
    SYS_WIN32=1,
    SYS_MAC=2,
    SYS_WIN64=3
} tagSYSKIND;

typedef enum tagSYSKIND SYSKIND;

typedef struct SystemCursorT<32514> SystemCursorT<32514>, *PSystemCursorT<32514>;

struct SystemCursorT<32514> { /* PlaceHolder Structure */
};

typedef struct _SYSTEMTIME SYSTEMTIME;

typedef struct tagCREATESTRUCTW tagCREATESTRUCTW, *PtagCREATESTRUCTW;

struct tagCREATESTRUCTW { /* PlaceHolder Structure */
};

typedef struct tagHELPINFO tagHELPINFO, *PtagHELPINFO;

struct tagHELPINFO { /* PlaceHolder Structure */
};

typedef struct tagINITCOMMONCONTROLSEX tagINITCOMMONCONTROLSEX, *PtagINITCOMMONCONTROLSEX;

struct tagINITCOMMONCONTROLSEX { /* PlaceHolder Structure */
};

typedef struct tagNMHDR tagNMHDR, *PtagNMHDR;

struct tagNMHDR { /* PlaceHolder Structure */
};

typedef struct tagOFNW tagOFNW, *PtagOFNW;

struct tagOFNW { /* PlaceHolder Structure */
};

typedef struct tagPROFILE tagPROFILE, *PtagPROFILE;

struct tagPROFILE { /* PlaceHolder Structure */
};

typedef struct tagSIZE tagSIZE, *PtagSIZE;

struct tagSIZE { /* PlaceHolder Structure */
};

typedef struct tagTLIBATTR tagTLIBATTR, *PtagTLIBATTR;

struct tagTLIBATTR {
    GUID guid;
    LCID lcid;
    SYSKIND syskind;
    WORD wMajorVerNum;
    WORD wMinorVerNum;
    WORD wLibFlags;
};

typedef struct tagTOOLINFOW tagTOOLINFOW, *PtagTOOLINFOW;

struct tagTOOLINFOW { /* PlaceHolder Structure */
};

typedef struct tagTYPEATTR tagTYPEATTR, *PtagTYPEATTR;

typedef enum tagTYPEKIND {
    TKIND_ENUM=0,
    TKIND_RECORD=1,
    TKIND_MODULE=2,
    TKIND_INTERFACE=3,
    TKIND_DISPATCH=4,
    TKIND_COCLASS=5,
    TKIND_ALIAS=6,
    TKIND_UNION=7,
    TKIND_MAX=8
} tagTYPEKIND;

typedef enum tagTYPEKIND TYPEKIND;

struct tagTYPEATTR {
    GUID guid;
    LCID lcid;
    DWORD dwReserved;
    MEMBERID memidConstructor;
    MEMBERID memidDestructor;
    LPOLESTR lpstrSchema;
    ULONG cbSizeInstance;
    TYPEKIND typekind;
    WORD cFuncs;
    WORD cVars;
    WORD cImplTypes;
    WORD cbSizeVft;
    WORD cbAlignment;
    WORD wTypeFlags;
    WORD wMajorVerNum;
    WORD wMinorVerNum;
    TYPEDESC tdescAlias;
    IDLDESC idldescType;
};

typedef struct tagWINDOWPLACEMENT tagWINDOWPLACEMENT, *PtagWINDOWPLACEMENT;

struct tagWINDOWPLACEMENT {
    UINT length;
    UINT flags;
    UINT showCmd;
    POINT ptMinPosition;
    POINT ptMaxPosition;
    RECT rcNormalPosition;
};

typedef struct TaskModelState TaskModelState, *PTaskModelState;

struct TaskModelState { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined1 pad_0x18[48];
    undefined8 field_0x48;
    undefined1 pad_0x50[8];
    undefined8 field_0x58;
};

typedef enum TaskState {
} TaskState;

typedef struct TempFile TempFile, *PTempFile;

typedef struct TempFile_vtbl TempFile_vtbl, *PTempFile_vtbl;

struct TempFile { /* PlaceHolder Structure */
    struct TempFile_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct TempFile_vtbl {
    void *_vector_deleting_destructor_;
    void *SetPath;
    void *OpenImpl;
};

typedef enum TextRenderingHint {
} TextRenderingHint;

typedef struct TextureBrush TextureBrush, *PTextureBrush;

struct TextureBrush { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct ThemedImageResource ThemedImageResource, *PThemedImageResource;

struct ThemedImageResource { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct Thread Thread, *PThread;

typedef struct Thread_vtbl Thread_vtbl, *PThread_vtbl;

struct Thread { /* PlaceHolder Structure */
    struct Thread_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct Thread_vtbl {
    void *_scalar_deleting_destructor_;
    void *_o__purecall;
};

typedef struct _s_ThrowInfo ThrowInfo;

typedef void (*TIMERPROC)(HWND, UINT, UINT_PTR, DWORD);

typedef struct tagTLIBATTR TLIBATTR;

typedef struct TopLevelWindowCompositionHelper TopLevelWindowCompositionHelper, *PTopLevelWindowCompositionHelper;

struct TopLevelWindowCompositionHelper { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct TransparentBackControlBase<NavigationBar> TransparentBackControlBase<NavigationBar>, *PTransparentBackControlBase<NavigationBar>;

struct TransparentBackControlBase<NavigationBar> { /* PlaceHolder Structure */
};

typedef struct TransparentBackControlBase<UIControls::BitMapOnlyButtonTransparentBack> TransparentBackControlBase<UIControls::BitMapOnlyButtonTransparentBack>, *PTransparentBackControlBase<UIControls::BitMapOnlyButtonTransparentBack>;

struct TransparentBackControlBase<UIControls::BitMapOnlyButtonTransparentBack> { /* PlaceHolder Structure */
};

typedef struct TransparentBackControlBase<UIControls::ButtonExTransparentBack<CommandBarButton>_> TransparentBackControlBase<UIControls::ButtonExTransparentBack<CommandBarButton>_>, *PTransparentBackControlBase<UIControls::ButtonExTransparentBack<CommandBarButton>_>;

struct TransparentBackControlBase<UIControls::ButtonExTransparentBack<CommandBarButton>_> { /* PlaceHolder Structure */
};

typedef struct TransparentBackControlBase<UIControls::StaticTextExTransparentBack<PaneStaticText>_> TransparentBackControlBase<UIControls::StaticTextExTransparentBack<PaneStaticText>_>, *PTransparentBackControlBase<UIControls::StaticTextExTransparentBack<PaneStaticText>_>;

struct TransparentBackControlBase<UIControls::StaticTextExTransparentBack<PaneStaticText>_> { /* PlaceHolder Structure */
};

typedef struct TryFastLockLayerShared TryFastLockLayerShared, *PTryFastLockLayerShared;

struct TryFastLockLayerShared { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct TweakerDisplay TweakerDisplay, *PTweakerDisplay;

struct TweakerDisplay { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined1 pad_0x58[24];
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined8 field_0x120;
    undefined8 field_0x128;
    undefined8 field_0x130;
    undefined8 field_0x138;
    undefined8 field_0x140;
    undefined8 field_0x148;
    undefined8 field_0x150;
    undefined8 field_0x158;
    undefined8 field_0x160;
    undefined8 field_0x168;
    undefined8 field_0x170;
    undefined8 field_0x178;
};

typedef struct TweakerModeControl TweakerModeControl, *PTweakerModeControl;

struct TweakerModeControl { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined1 pad_0xb0[160];
    undefined8 field_0x150;
};

typedef struct type_info type_info, *Ptype_info;

struct type_info { /* PlaceHolder Class Structure */
};

typedef struct tagTYPEATTR TYPEATTR;

typedef struct TypeDescriptor TypeDescriptor, *PTypeDescriptor;

struct TypeDescriptor {
    void *pVFTable;
    void *spare;
    char name[0];
};

typedef enum TypeOfButton {
} TypeOfButton;

typedef enum TypeOfModularWindowClient {
} TypeOfModularWindowClient;

typedef enum TypeOfPhodeoSource {
} TypeOfPhodeoSource;

typedef BOOL (*UILANGUAGE_ENUMPROCW)(LPWSTR, LONG_PTR);

typedef ulonglong uintptr_t;

typedef enum Unit {
} Unit;

typedef char *va_list;

typedef struct Var Var, *PVar;

struct Var {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct VarFileInfo VarFileInfo, *PVarFileInfo;

struct VarFileInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef enum VERB_TYPE {
} VERB_TYPE;

typedef struct VerbThreadProc VerbThreadProc, *PVerbThreadProc;

typedef struct VerbThreadProc_vtbl VerbThreadProc_vtbl, *PVerbThreadProc_vtbl;

struct VerbThreadProc { /* PlaceHolder Structure */
    struct VerbThreadProc_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

struct VerbThreadProc_vtbl {
    void *AddRef;
    void *Release;
    void *_o__purecall;
    void *_o__purecall_0x18;
    void *_o__purecall_0x20;
    void *_o__purecall_0x28;
    void *_scalar_deleting_destructor_;
};

typedef struct VS_VERSION_INFO VS_VERSION_INFO, *PVS_VERSION_INFO;

struct VS_VERSION_INFO {
    word StructLength;
    word ValueLength;
    word StructType;
    wchar16 Info[16];
    byte Padding[2];
    dword Signature;
    word StructVersion[2];
    word FileVersion[4];
    word ProductVersion[4];
    dword FileFlagsMask[2];
    dword FileFlags;
    dword FileOS;
    dword FileType;
    dword FileSubtype;
    dword FileTimestamp;
};

typedef enum WaitStatus {
} WaitStatus;

typedef struct WantWmMouseLeave WantWmMouseLeave, *PWantWmMouseLeave;

struct WantWmMouseLeave { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef enum WICBitmapTransformOptions {
} WICBitmapTransformOptions;

typedef struct Window<SlideshowFrameWindow,10,UIBase::Acc::NameNonMnemonicWindowText> Window<SlideshowFrameWindow,10,UIBase::Acc::NameNonMnemonicWindowText>, *PWindow<SlideshowFrameWindow,10,UIBase::Acc::NameNonMnemonicWindowText>;

struct Window<SlideshowFrameWindow,10,UIBase::Acc::NameNonMnemonicWindowText> { /* PlaceHolder Structure */
};

typedef struct Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>, *PWindow<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>;

struct Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> { /* PlaceHolder Structure */
};

typedef struct WindowBase WindowBase, *PWindowBase;

struct WindowBase { /* PlaceHolder Structure */
};

typedef struct WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>, *PWindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>;

struct WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> { /* PlaceHolder Structure */
};

typedef struct tagWINDOWPLACEMENT WINDOWPLACEMENT;

typedef struct WindowPositionHelper WindowPositionHelper, *PWindowPositionHelper;

struct WindowPositionHelper { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct WindowRoot<SlideshowFrameWindow> WindowRoot<SlideshowFrameWindow>, *PWindowRoot<SlideshowFrameWindow>;

struct WindowRoot<SlideshowFrameWindow> { /* PlaceHolder Structure */
};

typedef struct WindowRoot<UIControls::ButtonEx> WindowRoot<UIControls::ButtonEx>, *PWindowRoot<UIControls::ButtonEx>;

struct WindowRoot<UIControls::ButtonEx> { /* PlaceHolder Structure */
};

typedef struct WmPaintBufferedPainter<GdipUtil::BufferedPainter> WmPaintBufferedPainter<GdipUtil::BufferedPainter>, *PWmPaintBufferedPainter<GdipUtil::BufferedPainter>;

struct WmPaintBufferedPainter<GdipUtil::BufferedPainter> { /* PlaceHolder Structure */
    undefined1 pad_0x0[80];
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
};

typedef struct WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass> WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>, *PWmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>;

struct WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass> { /* PlaceHolder Structure */
    undefined1 pad_0x0[72];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
};

typedef struct WmPaintGraphics WmPaintGraphics, *PWmPaintGraphics;

struct WmPaintGraphics { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[64];
    undefined8 field_0x58;
    undefined8 field_0x60;
};

typedef struct tagWNDCLASSEXW WNDCLASSEXW;

typedef BOOL (*WNDENUMPROC)(HWND, LPARAM);

typedef struct WorkerGarbageCollector WorkerGarbageCollector, *PWorkerGarbageCollector;

struct WorkerGarbageCollector { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined1 pad_0x60[32];
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined1 pad_0xb8[32];
    undefined8 field_0xd8;
};

typedef enum WrapMode {
} WrapMode;

typedef struct tagXFORM XFORM;

typedef enum ZoomScale {
} ZoomScale;

