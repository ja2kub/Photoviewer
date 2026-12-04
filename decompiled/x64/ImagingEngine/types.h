typedef unsigned char   undefined;

typedef unsigned char    bool;
typedef unsigned char    byte;
typedef unsigned int    dword;
typedef unsigned long long    GUID;
typedef pointer32 ImageBaseOffset32;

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

typedef struct __type_info_node __type_info_node, *P__type_info_node;

struct __type_info_node { /* PlaceHolder Structure */
};

typedef uint64_t __uint64;

typedef struct _ATL_BASE_MODULE70 _ATL_BASE_MODULE70, *P_ATL_BASE_MODULE70;

struct _ATL_BASE_MODULE70 { /* PlaceHolder Structure */
    undefined1 pad_0x0[80];
    undefined8 field_0x50;
    undefined8 field_0x58;
};

typedef struct _ATL_WIN_MODULE70 _ATL_WIN_MODULE70, *P_ATL_WIN_MODULE70;

struct _ATL_WIN_MODULE70 { /* PlaceHolder Structure */
};

typedef struct _ATL_WNDCLASSINFOW _ATL_WNDCLASSINFOW, *P_ATL_WNDCLASSINFOW;

struct _ATL_WNDCLASSINFOW { /* PlaceHolder Structure */
};

typedef struct _CONTEXT _CONTEXT, *P_CONTEXT;

typedef ulonglong DWORD64;

typedef ulong DWORD;

typedef ushort WORD;

typedef union _union_54 _union_54, *P_union_54;

typedef struct _M128A _M128A, *P_M128A;

typedef struct _M128A M128A;

typedef struct _XSAVE_FORMAT _XSAVE_FORMAT, *P_XSAVE_FORMAT;

typedef struct _XSAVE_FORMAT XSAVE_FORMAT;

typedef XSAVE_FORMAT XMM_SAVE_AREA32;

typedef struct _struct_55 _struct_55, *P_struct_55;

typedef ulonglong ULONGLONG;

typedef longlong LONGLONG;

typedef uchar BYTE;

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

typedef struct _D3DBOX _D3DBOX, *P_D3DBOX;

struct _D3DBOX { /* PlaceHolder Structure */
};

typedef struct _D3DCAPS9 _D3DCAPS9, *P_D3DCAPS9;

struct _D3DCAPS9 { /* PlaceHolder Structure */
};

typedef struct _D3DCLIPSTATUS9 _D3DCLIPSTATUS9, *P_D3DCLIPSTATUS9;

struct _D3DCLIPSTATUS9 { /* PlaceHolder Structure */
};

typedef enum _D3DFORMAT {
} _D3DFORMAT;

typedef struct _D3DLIGHT9 _D3DLIGHT9, *P_D3DLIGHT9;

struct _D3DLIGHT9 { /* PlaceHolder Structure */
};

typedef struct _D3DLOCKED_RECT _D3DLOCKED_RECT, *P_D3DLOCKED_RECT;

struct _D3DLOCKED_RECT { /* PlaceHolder Structure */
};

typedef struct _D3DMATERIAL9 _D3DMATERIAL9, *P_D3DMATERIAL9;

struct _D3DMATERIAL9 { /* PlaceHolder Structure */
};

typedef struct _D3DMATRIX _D3DMATRIX, *P_D3DMATRIX;

struct _D3DMATRIX { /* PlaceHolder Structure */
};

typedef enum _D3DPOOL {
} _D3DPOOL;

typedef enum _D3DRENDERSTATETYPE {
} _D3DRENDERSTATETYPE;

typedef enum _D3DRESOURCETYPE {
} _D3DRESOURCETYPE;

typedef enum _D3DSAMPLERSTATETYPE {
} _D3DSAMPLERSTATETYPE;

typedef struct _D3DSURFACE_DESC _D3DSURFACE_DESC, *P_D3DSURFACE_DESC;

struct _D3DSURFACE_DESC { /* PlaceHolder Structure */
};

typedef enum _D3DTEXTURESTAGESTATETYPE {
} _D3DTEXTURESTAGESTATETYPE;

typedef enum _D3DTRANSFORMSTATETYPE {
} _D3DTRANSFORMSTATETYPE;

typedef struct _D3DVERTEXELEMENT9 _D3DVERTEXELEMENT9, *P_D3DVERTEXELEMENT9;

struct _D3DVERTEXELEMENT9 { /* PlaceHolder Structure */
};

typedef struct _D3DVIEWPORT9 _D3DVIEWPORT9, *P_D3DVIEWPORT9;

struct _D3DVIEWPORT9 { /* PlaceHolder Structure */
};

typedef enum _D3DX_CPU_OPTIMIZATION {
} _D3DX_CPU_OPTIMIZATION;

typedef enum _D3DXCOMPONENT_TYPE {
} _D3DXCOMPONENT_TYPE;

typedef struct _D3DXCONSTANT_DESC _D3DXCONSTANT_DESC, *P_D3DXCONSTANT_DESC;

struct _D3DXCONSTANT_DESC { /* PlaceHolder Structure */
};

typedef struct _D3DXCONSTANTTABLE_DESC _D3DXCONSTANTTABLE_DESC, *P_D3DXCONSTANTTABLE_DESC;

struct _D3DXCONSTANTTABLE_DESC { /* PlaceHolder Structure */
};

typedef struct _D3DXCP_DATA _D3DXCP_DATA, *P_D3DXCP_DATA;

struct _D3DXCP_DATA { /* PlaceHolder Structure */
};

typedef enum _D3DXDECL_TYPE {
} _D3DXDECL_TYPE;

typedef struct _D3DXEFFECT_DESC _D3DXEFFECT_DESC, *P_D3DXEFFECT_DESC;

struct _D3DXEFFECT_DESC { /* PlaceHolder Structure */
};

typedef enum _D3DXEXPR_OP {
} _D3DXEXPR_OP;

typedef struct _D3DXFUNCTION_DESC _D3DXFUNCTION_DESC, *P_D3DXFUNCTION_DESC;

struct _D3DXFUNCTION_DESC { /* PlaceHolder Structure */
};

typedef enum _D3DXINCLUDE_TYPE {
} _D3DXINCLUDE_TYPE;

typedef struct _D3DXMACRO _D3DXMACRO, *P_D3DXMACRO;

struct _D3DXMACRO { /* PlaceHolder Structure */
};

typedef struct _D3DXPARAMETER_DESC _D3DXPARAMETER_DESC, *P_D3DXPARAMETER_DESC;

struct _D3DXPARAMETER_DESC { /* PlaceHolder Structure */
};

typedef enum _D3DXPARAMETER_TYPE {
} _D3DXPARAMETER_TYPE;

typedef struct _D3DXPASS_DESC _D3DXPASS_DESC, *P_D3DXPASS_DESC;

struct _D3DXPASS_DESC { /* PlaceHolder Structure */
};

typedef struct _D3DXRANGE _D3DXRANGE, *P_D3DXRANGE;

struct _D3DXRANGE { /* PlaceHolder Structure */
};

typedef struct _D3DXRTS_DESC _D3DXRTS_DESC, *P_D3DXRTS_DESC;

struct _D3DXRTS_DESC { /* PlaceHolder Structure */
};

typedef enum _D3DXSCOPE_TYPE {
} _D3DXSCOPE_TYPE;

typedef struct _D3DXSHADER_CONSTANTINFO _D3DXSHADER_CONSTANTINFO, *P_D3DXSHADER_CONSTANTINFO;

struct _D3DXSHADER_CONSTANTINFO { /* PlaceHolder Structure */
};

typedef struct _D3DXSHADER_CONSTANTTABLE _D3DXSHADER_CONSTANTTABLE, *P_D3DXSHADER_CONSTANTTABLE;

struct _D3DXSHADER_CONSTANTTABLE { /* PlaceHolder Structure */
};

typedef struct _D3DXSHADER_TYPEINFO _D3DXSHADER_TYPEINFO, *P_D3DXSHADER_TYPEINFO;

struct _D3DXSHADER_TYPEINFO { /* PlaceHolder Structure */
};

typedef struct _D3DXTECHNIQUE_DESC _D3DXTECHNIQUE_DESC, *P_D3DXTECHNIQUE_DESC;

struct _D3DXTECHNIQUE_DESC { /* PlaceHolder Structure */
};

typedef enum _D3DXTYPE_TEMPLATE {
} _D3DXTYPE_TEMPLATE;

typedef struct _D3DXVALUE _D3DXVALUE, *P_D3DXVALUE;

struct _D3DXVALUE { /* PlaceHolder Structure */
};

typedef struct _devicemodeW _devicemodeW, *P_devicemodeW;

typedef wchar_t WCHAR;

typedef union _union_682 _union_682, *P_union_682;

typedef union _union_685 _union_685, *P_union_685;

typedef struct _struct_683 _struct_683, *P_struct_683;

typedef struct _struct_684 _struct_684, *P_struct_684;

typedef struct _POINTL _POINTL, *P_POINTL;

typedef struct _POINTL POINTL;

typedef long LONG;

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

typedef void *PVOID;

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

typedef int (*_onexit_t)(void);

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

typedef struct _U_MENUorID _U_MENUorID, *P_U_MENUorID;

struct _U_MENUorID { /* PlaceHolder Structure */
};

typedef struct _U_RECT _U_RECT, *P_U_RECT;

struct _U_RECT { /* PlaceHolder Structure */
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

typedef DWORD ACCESS_MASK;

typedef struct tagACTCTX_SECTION_KEYED_DATA_ASSEMBLY_METADATA tagACTCTX_SECTION_KEYED_DATA_ASSEMBLY_METADATA, *PtagACTCTX_SECTION_KEYED_DATA_ASSEMBLY_METADATA;

typedef struct tagACTCTX_SECTION_KEYED_DATA_ASSEMBLY_METADATA ACTCTX_SECTION_KEYED_DATA_ASSEMBLY_METADATA;

typedef ulong ULONG;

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

typedef ushort USHORT;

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

typedef struct AdaptToComObject<class_ImagingEngine::BufferViewToCom> AdaptToComObject<class_ImagingEngine::BufferViewToCom>, *PAdaptToComObject<class_ImagingEngine::BufferViewToCom>;

struct AdaptToComObject<class_ImagingEngine::BufferViewToCom> { /* PlaceHolder Structure */
};

typedef struct AdaptToComObject<class_ImagingEngine::EffectToCom> AdaptToComObject<class_ImagingEngine::EffectToCom>, *PAdaptToComObject<class_ImagingEngine::EffectToCom>;

struct AdaptToComObject<class_ImagingEngine::EffectToCom> { /* PlaceHolder Structure */
};

typedef struct AdaptToComObject<ImagingEngine::BlendEffectToCom> AdaptToComObject<ImagingEngine::BlendEffectToCom>, *PAdaptToComObject<ImagingEngine::BlendEffectToCom>;

typedef struct AdaptToComObject<ImagingEngine::BlendEffectToCom>_vtbl AdaptToComObject<ImagingEngine::BlendEffectToCom>_vtbl, *PAdaptToComObject<ImagingEngine::BlendEffectToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::BlendEffectToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::BlendEffectToCom>_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct AdaptToComObject<ImagingEngine::BlendEffectToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetOpacity;
    void *GetOpacity;
    void *SetBlendMode;
    void *GetBlendMode;
    void *SetAlphaMode;
    void *GetAlphaMode;
    void *TreatMaskAlphaZeroAsTransparent;
    void *IsMaskAlphaZeroTransparent;
};

typedef struct AdaptToComObject<ImagingEngine::BufferSourceToCom> AdaptToComObject<ImagingEngine::BufferSourceToCom>, *PAdaptToComObject<ImagingEngine::BufferSourceToCom>;

typedef struct AdaptToComObject<ImagingEngine::BufferSourceToCom>_vtbl AdaptToComObject<ImagingEngine::BufferSourceToCom>_vtbl, *PAdaptToComObject<ImagingEngine::BufferSourceToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::BufferSourceToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::BufferSourceToCom>_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::BufferSourceToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputBuffer;
    void *CreateBuffer;
    void *CreateBufferFromCache;
    void *GetMaxImageBufferSize;
    void *IsFormatSupportedInHardware;
    void *GetInputBounds;
    void *_vector_deleting_destructor_;
};

typedef struct AdaptToComObject<ImagingEngine::BufferViewToCom> AdaptToComObject<ImagingEngine::BufferViewToCom>, *PAdaptToComObject<ImagingEngine::BufferViewToCom>;

struct AdaptToComObject<ImagingEngine::BufferViewToCom> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

typedef struct AdaptToComObject<ImagingEngine::ChannelMixerEffectCom> AdaptToComObject<ImagingEngine::ChannelMixerEffectCom>, *PAdaptToComObject<ImagingEngine::ChannelMixerEffectCom>;

typedef struct AdaptToComObject<ImagingEngine::ChannelMixerEffectCom>_vtbl AdaptToComObject<ImagingEngine::ChannelMixerEffectCom>_vtbl, *PAdaptToComObject<ImagingEngine::ChannelMixerEffectCom>_vtbl;

struct AdaptToComObject<ImagingEngine::ChannelMixerEffectCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::ChannelMixerEffectCom>_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct AdaptToComObject<ImagingEngine::ChannelMixerEffectCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetMatrix;
    void *GetMatrix;
};

typedef struct AdaptToComObject<ImagingEngine::CollectionLayerCom> AdaptToComObject<ImagingEngine::CollectionLayerCom>, *PAdaptToComObject<ImagingEngine::CollectionLayerCom>;

struct AdaptToComObject<ImagingEngine::CollectionLayerCom> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[32];
    undefined8 field_0x30;
};

typedef struct AdaptToComObject<ImagingEngine::ColorExposureEffectCom> AdaptToComObject<ImagingEngine::ColorExposureEffectCom>, *PAdaptToComObject<ImagingEngine::ColorExposureEffectCom>;

typedef struct AdaptToComObject<ImagingEngine::ColorExposureEffectCom>_vtbl AdaptToComObject<ImagingEngine::ColorExposureEffectCom>_vtbl, *PAdaptToComObject<ImagingEngine::ColorExposureEffectCom>_vtbl;

struct AdaptToComObject<ImagingEngine::ColorExposureEffectCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::ColorExposureEffectCom>_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct AdaptToComObject<ImagingEngine::ColorExposureEffectCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
};

typedef struct AdaptToComObject<ImagingEngine::ColorFillEffectToCom> AdaptToComObject<ImagingEngine::ColorFillEffectToCom>, *PAdaptToComObject<ImagingEngine::ColorFillEffectToCom>;

typedef struct AdaptToComObject<ImagingEngine::ColorFillEffectToCom>_vtbl AdaptToComObject<ImagingEngine::ColorFillEffectToCom>_vtbl, *PAdaptToComObject<ImagingEngine::ColorFillEffectToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::ColorFillEffectToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::ColorFillEffectToCom>_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct AdaptToComObject<ImagingEngine::ColorFillEffectToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetFillColor;
    void *GetFillColor;
    void *SetColorProfile;
};

typedef struct AdaptToComObject<ImagingEngine::ColorManagementEffectToCom> AdaptToComObject<ImagingEngine::ColorManagementEffectToCom>, *PAdaptToComObject<ImagingEngine::ColorManagementEffectToCom>;

typedef struct AdaptToComObject<ImagingEngine::ColorManagementEffectToCom>_vtbl AdaptToComObject<ImagingEngine::ColorManagementEffectToCom>_vtbl, *PAdaptToComObject<ImagingEngine::ColorManagementEffectToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::ColorManagementEffectToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::ColorManagementEffectToCom>_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct AdaptToComObject<ImagingEngine::ColorManagementEffectToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetDestinationColorProfile;
    void *GetDestinationColorProfile;
    void *SetSourceColorProfile;
    void *GetSourceColorProfile;
    void *SetColorManagementConversionMode;
    void *GetColorManagementConversionMode;
};

typedef struct AdaptToComObject<ImagingEngine::ColorTemperatureEffectCom> AdaptToComObject<ImagingEngine::ColorTemperatureEffectCom>, *PAdaptToComObject<ImagingEngine::ColorTemperatureEffectCom>;

typedef struct AdaptToComObject<ImagingEngine::ColorTemperatureEffectCom>_vtbl AdaptToComObject<ImagingEngine::ColorTemperatureEffectCom>_vtbl, *PAdaptToComObject<ImagingEngine::ColorTemperatureEffectCom>_vtbl;

struct AdaptToComObject<ImagingEngine::ColorTemperatureEffectCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::ColorTemperatureEffectCom>_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct AdaptToComObject<ImagingEngine::ColorTemperatureEffectCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *SetCameraSettingsColorTemperature;
    void *SetSceneColorTemperature;
    void *SetCameraSettingsGreenTint;
    void *SetSceneGreenTint;
    void *GetCameraSettingsColorTemperature;
    void *GetSceneColorTemperature;
    void *GetSceneGreenTint;
    void *GetCameraSettingsGreenTint;
    void *AdjustSceneTemperatureAndTint;
    void *CalculateSceneTemperatureAndTint;
};

typedef struct AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom> AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom>, *PAdaptToComObject<ImagingEngine::ColorTemperatureLayerCom>;

struct AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[32];
    undefined8 field_0x30;
};

typedef struct AdaptToComObject<ImagingEngine::ContrastEffectCom> AdaptToComObject<ImagingEngine::ContrastEffectCom>, *PAdaptToComObject<ImagingEngine::ContrastEffectCom>;

typedef struct AdaptToComObject<ImagingEngine::ContrastEffectCom>_vtbl AdaptToComObject<ImagingEngine::ContrastEffectCom>_vtbl, *PAdaptToComObject<ImagingEngine::ContrastEffectCom>_vtbl;

struct AdaptToComObject<ImagingEngine::ContrastEffectCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::ContrastEffectCom>_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct AdaptToComObject<ImagingEngine::ContrastEffectCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *SetContrast;
    void *GetContrast;
};

typedef struct AdaptToComObject<ImagingEngine::CropEffectToCom> AdaptToComObject<ImagingEngine::CropEffectToCom>, *PAdaptToComObject<ImagingEngine::CropEffectToCom>;

typedef struct AdaptToComObject<ImagingEngine::CropEffectToCom>_vtbl AdaptToComObject<ImagingEngine::CropEffectToCom>_vtbl, *PAdaptToComObject<ImagingEngine::CropEffectToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::CropEffectToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::CropEffectToCom>_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct AdaptToComObject<ImagingEngine::CropEffectToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetMode;
    void *GetMode;
    void *SetCropRect;
    void *GetCropRect;
};

typedef struct AdaptToComObject<ImagingEngine::CropUIEffectToCom> AdaptToComObject<ImagingEngine::CropUIEffectToCom>, *PAdaptToComObject<ImagingEngine::CropUIEffectToCom>;

struct AdaptToComObject<ImagingEngine::CropUIEffectToCom> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[32];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
};

typedef struct AdaptToComObject<ImagingEngine::CurveEffectCom> AdaptToComObject<ImagingEngine::CurveEffectCom>, *PAdaptToComObject<ImagingEngine::CurveEffectCom>;

typedef struct AdaptToComObject<ImagingEngine::CurveEffectCom>_vtbl AdaptToComObject<ImagingEngine::CurveEffectCom>_vtbl, *PAdaptToComObject<ImagingEngine::CurveEffectCom>_vtbl;

struct AdaptToComObject<ImagingEngine::CurveEffectCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::CurveEffectCom>_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct AdaptToComObject<ImagingEngine::CurveEffectCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *InsertPoint;
    void *FindPoint;
    void *SetCurve;
    void *SetEqualDistanceCurvePoints;
    void *SetPoint;
    void *GetPoint;
    void *RemovePoints;
};

typedef struct AdaptToComObject<ImagingEngine::EffectLayerCom> AdaptToComObject<ImagingEngine::EffectLayerCom>, *PAdaptToComObject<ImagingEngine::EffectLayerCom>;

struct AdaptToComObject<ImagingEngine::EffectLayerCom> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[32];
    undefined8 field_0x30;
};

typedef struct AdaptToComObject<ImagingEngine::EffectToCom> AdaptToComObject<ImagingEngine::EffectToCom>, *PAdaptToComObject<ImagingEngine::EffectToCom>;

struct AdaptToComObject<ImagingEngine::EffectToCom> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
};

typedef struct AdaptToComObject<ImagingEngine::EngineCom> AdaptToComObject<ImagingEngine::EngineCom>, *PAdaptToComObject<ImagingEngine::EngineCom>;

struct AdaptToComObject<ImagingEngine::EngineCom> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
};

typedef struct AdaptToComObject<ImagingEngine::ExposureEffectCom> AdaptToComObject<ImagingEngine::ExposureEffectCom>, *PAdaptToComObject<ImagingEngine::ExposureEffectCom>;

typedef struct AdaptToComObject<ImagingEngine::ExposureEffectCom>_vtbl AdaptToComObject<ImagingEngine::ExposureEffectCom>_vtbl, *PAdaptToComObject<ImagingEngine::ExposureEffectCom>_vtbl;

struct AdaptToComObject<ImagingEngine::ExposureEffectCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::ExposureEffectCom>_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct AdaptToComObject<ImagingEngine::ExposureEffectCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *SetBlackWhitePoints;
    void *GetBlackWhitePoints;
    void *ConvertExposureValueToWhitePoint;
    void *ConvertWhitePointToExposureValue;
};

typedef struct AdaptToComObject<ImagingEngine::ExposureLayerCom> AdaptToComObject<ImagingEngine::ExposureLayerCom>, *PAdaptToComObject<ImagingEngine::ExposureLayerCom>;

struct AdaptToComObject<ImagingEngine::ExposureLayerCom> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[32];
    undefined8 field_0x30;
};

typedef struct AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom> AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>, *PAdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>;

typedef struct AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>_vtbl AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>_vtbl, *PAdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetRadius;
    void *GetOpacity;
};

typedef struct AdaptToComObject<ImagingEngine::HistogramToCom> AdaptToComObject<ImagingEngine::HistogramToCom>, *PAdaptToComObject<ImagingEngine::HistogramToCom>;

typedef struct AdaptToComObject<ImagingEngine::HistogramToCom>_vtbl AdaptToComObject<ImagingEngine::HistogramToCom>_vtbl, *PAdaptToComObject<ImagingEngine::HistogramToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::HistogramToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::HistogramToCom>_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::HistogramToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *Calculate;
    void *_scalar_deleting_destructor_;
};

typedef struct AdaptToComObject<ImagingEngine::ImageBufferCom> AdaptToComObject<ImagingEngine::ImageBufferCom>, *PAdaptToComObject<ImagingEngine::ImageBufferCom>;

typedef struct AdaptToComObject<ImagingEngine::ImageBufferCom>_vtbl AdaptToComObject<ImagingEngine::ImageBufferCom>_vtbl, *PAdaptToComObject<ImagingEngine::ImageBufferCom>_vtbl;

struct AdaptToComObject<ImagingEngine::ImageBufferCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::ImageBufferCom>_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::ImageBufferCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetRenderedRect;
    void *GetSize;
    void *GetPixelFormat;
    void *GetImageCache;
    void *Clear;
    void *Copy;
    void *PartialCopy;
    void *Clone;
    void *ConvertTo;
    void *GetSystemImageReader;
    void *GetSystemImageWriter;
    void *_scalar_deleting_destructor_;
};

typedef struct AdaptToComObject<ImagingEngine::ImageCacheCom> AdaptToComObject<ImagingEngine::ImageCacheCom>, *PAdaptToComObject<ImagingEngine::ImageCacheCom>;

typedef struct AdaptToComObject<ImagingEngine::ImageCacheCom>_vtbl AdaptToComObject<ImagingEngine::ImageCacheCom>_vtbl, *PAdaptToComObject<ImagingEngine::ImageCacheCom>_vtbl;

struct AdaptToComObject<ImagingEngine::ImageCacheCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::ImageCacheCom>_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::ImageCacheCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *_scalar_deleting_destructor_;
};

typedef struct AdaptToComObject<ImagingEngine::ImageEffectToCom> AdaptToComObject<ImagingEngine::ImageEffectToCom>, *PAdaptToComObject<ImagingEngine::ImageEffectToCom>;

struct AdaptToComObject<ImagingEngine::ImageEffectToCom> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
};

typedef struct AdaptToComObject<ImagingEngine::ImageLayerCom> AdaptToComObject<ImagingEngine::ImageLayerCom>, *PAdaptToComObject<ImagingEngine::ImageLayerCom>;

struct AdaptToComObject<ImagingEngine::ImageLayerCom> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[32];
    undefined8 field_0x30;
};

typedef struct AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>, *PAdaptToComObject<ImagingEngine::MouseClickUIEffectCom>;

struct AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[48];
    undefined8 field_0x50;
};

typedef struct AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>, *PAdaptToComObject<ImagingEngine::MouseDragUIEffectCom>;

typedef struct AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>_vtbl AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>_vtbl, *PAdaptToComObject<ImagingEngine::MouseDragUIEffectCom>_vtbl;

struct AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[48];
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *ForwardMessage;
    void *SetEffectNodeInstanceId;
    void *GetEffectNodeInstanceId;
    void *SetUnhandledMouseCursor;
    void *GetUnhandledMouseCursor;
    void *Advise;
    void *Unadvise;
    void *SetMouseCursor;
    void *GetMouseCursor;
    void *SetRect;
    void *GetRect;
    void *SetStrokeColor;
    void *GetStrokeColor;
    void *SetFillColor;
    void *GetFillColor;
};

typedef struct AdaptToComObject<ImagingEngine::MultiCurveLayerCom> AdaptToComObject<ImagingEngine::MultiCurveLayerCom>, *PAdaptToComObject<ImagingEngine::MultiCurveLayerCom>;

struct AdaptToComObject<ImagingEngine::MultiCurveLayerCom> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[32];
    undefined8 field_0x30;
};

typedef struct AdaptToComObject<ImagingEngine::NodeToCom> AdaptToComObject<ImagingEngine::NodeToCom>, *PAdaptToComObject<ImagingEngine::NodeToCom>;

typedef struct AdaptToComObject<ImagingEngine::NodeToCom>_vtbl AdaptToComObject<ImagingEngine::NodeToCom>_vtbl, *PAdaptToComObject<ImagingEngine::NodeToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::NodeToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::NodeToCom>_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::NodeToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *GetInput;
    void *SetInput;
    void *GetEffect;
    void *GetBounds;
    void *Advise;
    void *Unadvise;
    void *GetInstanceId;
    void *SetUIInfoEnabled;
    void *GetUIInfoEnabled;
    void *_vector_deleting_destructor_;
};

typedef struct AdaptToComObject<ImagingEngine::NoOpEffectToCom> AdaptToComObject<ImagingEngine::NoOpEffectToCom>, *PAdaptToComObject<ImagingEngine::NoOpEffectToCom>;

typedef struct AdaptToComObject<ImagingEngine::NoOpEffectToCom>_vtbl AdaptToComObject<ImagingEngine::NoOpEffectToCom>_vtbl, *PAdaptToComObject<ImagingEngine::NoOpEffectToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::NoOpEffectToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::NoOpEffectToCom>_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct AdaptToComObject<ImagingEngine::NoOpEffectToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
};

typedef struct AdaptToComObject<ImagingEngine::RedEyeFixEffectCom> AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>, *PAdaptToComObject<ImagingEngine::RedEyeFixEffectCom>;

typedef struct AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>_vtbl AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>_vtbl, *PAdaptToComObject<ImagingEngine::RedEyeFixEffectCom>_vtbl;

struct AdaptToComObject<ImagingEngine::RedEyeFixEffectCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetMatrix;
    void *GetMatrix;
};

typedef struct AdaptToComObject<ImagingEngine::RedEyeLayerCom> AdaptToComObject<ImagingEngine::RedEyeLayerCom>, *PAdaptToComObject<ImagingEngine::RedEyeLayerCom>;

typedef struct AdaptToComObject<ImagingEngine::RedEyeLayerCom>_vtbl AdaptToComObject<ImagingEngine::RedEyeLayerCom>_vtbl, *PAdaptToComObject<ImagingEngine::RedEyeLayerCom>_vtbl;

struct AdaptToComObject<ImagingEngine::RedEyeLayerCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::RedEyeLayerCom>_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[32];
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
};

struct AdaptToComObject<ImagingEngine::RedEyeLayerCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputNode;
    void *SetInputNode;
    void *GetOutputNode;
    void *GetBlendNode;
    void *SetBlendNode;
    void *CreateDefaultBlendNode;
    void *GetMaskNode;
    void *SetMaskNode;
    void *GetMaskTransformEffect;
    void *GetTransformEffect;
    void *GetVisible;
    void *SetVisible;
    void *Advise;
    void *Unadvise;
    void *GetEffectNode;
    void *SetEffectNode;
    void *PrepareAnalysis;
    void *Analyze;
    void *SetEyesData;
    void *AppendEyesData;
    void *RemoveLastEyesData;
    void *GetEyesCount;
    void *GetEyesData;
    void *FindClosestEye;
    void *GetUIInfoNodeInstanceId;
};

typedef struct AdaptToComObject<ImagingEngine::RedEyeMaskEffectCom> AdaptToComObject<ImagingEngine::RedEyeMaskEffectCom>, *PAdaptToComObject<ImagingEngine::RedEyeMaskEffectCom>;

typedef struct AdaptToComObject<ImagingEngine::RedEyeMaskEffectCom>_vtbl AdaptToComObject<ImagingEngine::RedEyeMaskEffectCom>_vtbl, *PAdaptToComObject<ImagingEngine::RedEyeMaskEffectCom>_vtbl;

struct AdaptToComObject<ImagingEngine::RedEyeMaskEffectCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::RedEyeMaskEffectCom>_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct AdaptToComObject<ImagingEngine::RedEyeMaskEffectCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetEyesData;
    void *AppendEyesData;
    void *RemoveLastEyesData;
    void *GetEyesCount;
    void *GetEyesData;
    void *FindClosestEye;
};

typedef struct AdaptToComObject<ImagingEngine::SaturationEffectToCom> AdaptToComObject<ImagingEngine::SaturationEffectToCom>, *PAdaptToComObject<ImagingEngine::SaturationEffectToCom>;

typedef struct AdaptToComObject<ImagingEngine::SaturationEffectToCom>_vtbl AdaptToComObject<ImagingEngine::SaturationEffectToCom>_vtbl, *PAdaptToComObject<ImagingEngine::SaturationEffectToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::SaturationEffectToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::SaturationEffectToCom>_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct AdaptToComObject<ImagingEngine::SaturationEffectToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetSaturationAmount;
    void *GetSaturationAmount;
};

typedef struct AdaptToComObject<ImagingEngine::SaveViewToCom> AdaptToComObject<ImagingEngine::SaveViewToCom>, *PAdaptToComObject<ImagingEngine::SaveViewToCom>;

typedef struct AdaptToComObject<ImagingEngine::SaveViewToCom>_vtbl AdaptToComObject<ImagingEngine::SaveViewToCom>_vtbl, *PAdaptToComObject<ImagingEngine::SaveViewToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::SaveViewToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::SaveViewToCom>_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::SaveViewToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetEffectGraph;
    void *SetEffectGraph;
    void *GetBackgroundGraph;
    void *SetBackgroundGraph;
    void *GetRenderQuality;
    void *SetRenderQuality;
    void *GetSoftwareRenderOnly;
    void *SetSoftwareRenderOnly;
    void *GetRenderFormatPreferences;
    void *SetRenderFormatPreferences;
    void *GetBounds;
    void *HitTest;
    void *Save;
    void *SetCreateThumbnail;
    void *GetCreateThumbnail;
    void *SetProgressCallback;
    void *_scalar_deleting_destructor_;
};

typedef struct AdaptToComObject<ImagingEngine::ShaderCom> AdaptToComObject<ImagingEngine::ShaderCom>, *PAdaptToComObject<ImagingEngine::ShaderCom>;

typedef struct AdaptToComObject<ImagingEngine::ShaderCom>_vtbl AdaptToComObject<ImagingEngine::ShaderCom>_vtbl, *PAdaptToComObject<ImagingEngine::ShaderCom>_vtbl;

struct AdaptToComObject<ImagingEngine::ShaderCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::ShaderCom>_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::ShaderCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *LoadFromBuffer;
    void *SetTechnique;
    void *Render;
    void *CreateVertexBuffer;
    void *GetBool;
    void *SetBool;
    void *GetInt;
    void *SetInt;
    void *GetFloat;
    void *SetFloat;
    void *GetVector;
    void *SetColor;
    void *GetColor;
    void *SetColor_0x80;
    void *GetMatrix;
    void *SetMatrix;
    void *SetIntArray;
    void *GetIntArray;
    void *SetBoolArray;
    void *GetBoolArray;
    void *SetFloatArray;
    void *GetFloatArray;
    void *SetColorArray;
    void *GetVectorArray;
    void *SetColorArray_0xd8;
    void *GetVectorArray_0xe0;
    void *SetMatrixArray;
    void *GetMatrixArray;
    void *SetValue;
    void *GetValue;
    void *_scalar_deleting_destructor_;
};

typedef struct AdaptToComObject<ImagingEngine::SystemImageReaderCom> AdaptToComObject<ImagingEngine::SystemImageReaderCom>, *PAdaptToComObject<ImagingEngine::SystemImageReaderCom>;

typedef struct AdaptToComObject<ImagingEngine::SystemImageReaderCom>_vtbl AdaptToComObject<ImagingEngine::SystemImageReaderCom>_vtbl, *PAdaptToComObject<ImagingEngine::SystemImageReaderCom>_vtbl;

struct AdaptToComObject<ImagingEngine::SystemImageReaderCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::SystemImageReaderCom>_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::SystemImageReaderCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetPixelDataInfo;
    void *_vector_deleting_destructor_;
};

typedef struct AdaptToComObject<ImagingEngine::SystemImageWriterCom> AdaptToComObject<ImagingEngine::SystemImageWriterCom>, *PAdaptToComObject<ImagingEngine::SystemImageWriterCom>;

typedef struct AdaptToComObject<ImagingEngine::SystemImageWriterCom>_vtbl AdaptToComObject<ImagingEngine::SystemImageWriterCom>_vtbl, *PAdaptToComObject<ImagingEngine::SystemImageWriterCom>_vtbl;

struct AdaptToComObject<ImagingEngine::SystemImageWriterCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::SystemImageWriterCom>_vtbl *vftable;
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

struct AdaptToComObject<ImagingEngine::SystemImageWriterCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetPixelDataInfo;
    void *_vector_deleting_destructor_;
};

typedef struct AdaptToComObject<ImagingEngine::TransformEffectToCom> AdaptToComObject<ImagingEngine::TransformEffectToCom>, *PAdaptToComObject<ImagingEngine::TransformEffectToCom>;

typedef struct AdaptToComObject<ImagingEngine::TransformEffectToCom>_vtbl AdaptToComObject<ImagingEngine::TransformEffectToCom>_vtbl, *PAdaptToComObject<ImagingEngine::TransformEffectToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::TransformEffectToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::TransformEffectToCom>_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct AdaptToComObject<ImagingEngine::TransformEffectToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetTransform;
    void *GetMatrix;
    void *SetLocallyAppliedTransform;
    void *GetLocallyAppliedTransform;
    void *SetInterpolationMode;
    void *GetInterpolationMode;
};

typedef struct AdaptToComObject<ImagingEngine::UIDisplayViewToCom> AdaptToComObject<ImagingEngine::UIDisplayViewToCom>, *PAdaptToComObject<ImagingEngine::UIDisplayViewToCom>;

struct AdaptToComObject<ImagingEngine::UIDisplayViewToCom> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[32];
    undefined8 field_0x30;
};

typedef struct AdaptToComObject<ImagingEngine::UIInfoCollectionToCom> AdaptToComObject<ImagingEngine::UIInfoCollectionToCom>, *PAdaptToComObject<ImagingEngine::UIInfoCollectionToCom>;

typedef struct AdaptToComObject<ImagingEngine::UIInfoCollectionToCom>_vtbl AdaptToComObject<ImagingEngine::UIInfoCollectionToCom>_vtbl, *PAdaptToComObject<ImagingEngine::UIInfoCollectionToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::UIInfoCollectionToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::UIInfoCollectionToCom>_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::UIInfoCollectionToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetUIInfo;
    void *SetUIInfo;
    void *RemoveUIInfo;
    void *_vector_deleting_destructor_;
};

typedef struct AdaptToComObject<ImagingEngine::UnsharpMaskLayerCom> AdaptToComObject<ImagingEngine::UnsharpMaskLayerCom>, *PAdaptToComObject<ImagingEngine::UnsharpMaskLayerCom>;

struct AdaptToComObject<ImagingEngine::UnsharpMaskLayerCom> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[32];
    undefined8 field_0x30;
};

typedef struct AdaptToComObject<ImagingEngine::VertexBufferCom> AdaptToComObject<ImagingEngine::VertexBufferCom>, *PAdaptToComObject<ImagingEngine::VertexBufferCom>;

typedef struct AdaptToComObject<ImagingEngine::VertexBufferCom>_vtbl AdaptToComObject<ImagingEngine::VertexBufferCom>_vtbl, *PAdaptToComObject<ImagingEngine::VertexBufferCom>_vtbl;

struct AdaptToComObject<ImagingEngine::VertexBufferCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::VertexBufferCom>_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::VertexBufferCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *SetVertexData;
    void *_vector_deleting_destructor_;
};

typedef struct AdaptToNativeObject<ImagingEngine::EffectToNative> AdaptToNativeObject<ImagingEngine::EffectToNative>, *PAdaptToNativeObject<ImagingEngine::EffectToNative>;

struct AdaptToNativeObject<ImagingEngine::EffectToNative> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct AdaptToNativeObject<ImagingEngine::HitTestToNative> AdaptToNativeObject<ImagingEngine::HitTestToNative>, *PAdaptToNativeObject<ImagingEngine::HitTestToNative>;

struct AdaptToNativeObject<ImagingEngine::HitTestToNative> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct AdaptToNativeObject<ImagingEngine::LayerToNative> AdaptToNativeObject<ImagingEngine::LayerToNative>, *PAdaptToNativeObject<ImagingEngine::LayerToNative>;

struct AdaptToNativeObject<ImagingEngine::LayerToNative> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative> AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>, *PAdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>;

struct AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
};

typedef struct AdaptToNativeObject<ImagingEngine::ViewCallbackToNative> AdaptToNativeObject<ImagingEngine::ViewCallbackToNative>, *PAdaptToNativeObject<ImagingEngine::ViewCallbackToNative>;

struct AdaptToNativeObject<ImagingEngine::ViewCallbackToNative> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
};

typedef struct AdviseImpl<API::IEffectEventReceiver> AdviseImpl<API::IEffectEventReceiver>, *PAdviseImpl<API::IEffectEventReceiver>;

struct AdviseImpl<API::IEffectEventReceiver> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct AdviseImpl<API::IMouseClickEventReceiver> AdviseImpl<API::IMouseClickEventReceiver>, *PAdviseImpl<API::IMouseClickEventReceiver>;

struct AdviseImpl<API::IMouseClickEventReceiver> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct AdviseImpl<ImagingEngine::INodeEventReceiver> AdviseImpl<ImagingEngine::INodeEventReceiver>, *PAdviseImpl<ImagingEngine::INodeEventReceiver>;

struct AdviseImpl<ImagingEngine::INodeEventReceiver> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct ApplyCurveEffect ApplyCurveEffect, *PApplyCurveEffect;

typedef struct ApplyCurveEffect_vtbl ApplyCurveEffect_vtbl, *PApplyCurveEffect_vtbl;

struct ApplyCurveEffect { /* PlaceHolder Structure */
    struct ApplyCurveEffect_vtbl *vftable;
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

struct ApplyCurveEffect_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *Print;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *DoesModifyContext;
    void *ModifyContext;
    void *Print_0x60;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print_0x80;
    void *_scalar_deleting_destructor_;
};

typedef enum Aspect {
} Aspect;

typedef struct AtlModuleRegisterWndClassInfoParamW AtlModuleRegisterWndClassInfoParamW, *PAtlModuleRegisterWndClassInfoParamW;

struct AtlModuleRegisterWndClassInfoParamW { /* PlaceHolder Structure */
};

typedef struct ATLSTRINGRESOURCEIMAGE ATLSTRINGRESOURCEIMAGE, *PATLSTRINGRESOURCEIMAGE;

struct ATLSTRINGRESOURCEIMAGE { /* PlaceHolder Structure */
};

typedef WORD ATOM;

typedef struct AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser> AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser>, *PAutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser>;

struct AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser> { /* PlaceHolder Structure */
};

typedef struct AutoImageCacheLock AutoImageCacheLock, *PAutoImageCacheLock;

struct AutoImageCacheLock { /* PlaceHolder Structure */
};

typedef struct AutoNeutralPointExtractor AutoNeutralPointExtractor, *PAutoNeutralPointExtractor;

typedef struct AutoNeutralPointExtractor_vtbl AutoNeutralPointExtractor_vtbl, *PAutoNeutralPointExtractor_vtbl;

struct AutoNeutralPointExtractor { /* PlaceHolder Structure */
    struct AutoNeutralPointExtractor_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct AutoNeutralPointExtractor_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *Reset;
    void *ProcessBuffer;
    void *_scalar_deleting_destructor_;
};

typedef struct AutoNodeThreadControl AutoNodeThreadControl, *PAutoNodeThreadControl;

struct AutoNodeThreadControl { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct BeginEndPaint BeginEndPaint, *PBeginEndPaint;

struct BeginEndPaint { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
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

typedef struct BitSource BitSource, *PBitSource;

struct BitSource { /* PlaceHolder Structure */
};

typedef struct BlendEffect BlendEffect, *PBlendEffect;

typedef struct BlendEffect_vtbl BlendEffect_vtbl, *PBlendEffect_vtbl;

struct BlendEffect { /* PlaceHolder Structure */
    struct BlendEffect_vtbl *vftable;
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
    undefined1 pad_0x78[16];
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
};

struct BlendEffect_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *GetUIEffect;
    void *SetMaskNode;
    void *Print;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print_0x80;
    void *_vector_deleting_destructor_;
};

typedef struct BlendEffectToCom BlendEffectToCom, *PBlendEffectToCom;

typedef struct BlendEffectToCom_vtbl BlendEffectToCom_vtbl, *PBlendEffectToCom_vtbl;

struct BlendEffectToCom { /* PlaceHolder Structure */
    struct BlendEffectToCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct BlendEffectToCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetOpacity;
    void *GetOpacity;
    void *SetBlendMode;
    void *GetBlendMode;
    void *SetAlphaMode;
    void *GetAlphaMode;
    void *TreatMaskAlphaZeroAsTransparent;
    void *IsMaskAlphaZeroTransparent;
};

typedef struct BlendModeNameMap BlendModeNameMap, *PBlendModeNameMap;

struct BlendModeNameMap { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef enum BoundsType {
} BoundsType;

typedef struct BridgeEffect BridgeEffect, *PBridgeEffect;

typedef struct BridgeEffect_vtbl BridgeEffect_vtbl, *PBridgeEffect_vtbl;

struct BridgeEffect { /* PlaceHolder Structure */
    struct BridgeEffect_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[32];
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

struct BridgeEffect_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *GetUIEffect;
    void *SetMaskNode;
    void *Print;
    void *HardwareRender;
    void *SoftwareRender;
    void *Print_0x78;
    void *Print_0x80;
    void *_vector_deleting_destructor_;
};

typedef struct BroadcastWrapper BroadcastWrapper, *PBroadcastWrapper;

struct BroadcastWrapper { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};


/* WARNING! conflicting data type names: /Demangler/ImagingEngine/AdviseImpl<ImagingEngine::INodeEventReceiver>/BroadcastWrapper - /Demangler/ImagingEngine/AdviseImpl<API::ILayerEventReceiver>/BroadcastWrapper */

typedef WCHAR OLECHAR;

typedef OLECHAR *BSTR;

typedef struct BufferSource BufferSource, *PBufferSource;

typedef struct BufferSource_vtbl BufferSource_vtbl, *PBufferSource_vtbl;

struct BufferSource { /* PlaceHolder Structure */
    struct BufferSource_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct BufferSource_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputBuffer;
    void *_scalar_deleting_destructor_;
};

typedef struct BufferSourceToCom BufferSourceToCom, *PBufferSourceToCom;

typedef struct BufferSourceToCom_vtbl BufferSourceToCom_vtbl, *PBufferSourceToCom_vtbl;

struct BufferSourceToCom { /* PlaceHolder Structure */
    struct BufferSourceToCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct BufferSourceToCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetInputBuffer;
    void *CreateBuffer;
    void *CreateBufferFromCache;
    void *GetMaxImageBufferSize;
    void *IsFormatSupportedInHardware;
    void *GetInputBounds;
    void *_vector_deleting_destructor_;
};

typedef struct BufferView BufferView, *PBufferView;

struct BufferView { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[272];
    undefined8 field_0x128;
    undefined8 field_0x130;
    undefined8 field_0x138;
    undefined8 field_0x140;
    undefined1 pad_0x148[40];
    undefined8 field_0x170;
    undefined1 pad_0x178[40];
    undefined8 field_0x1a0;
};

typedef struct BufferViewCallback BufferViewCallback, *PBufferViewCallback;

typedef struct BufferViewCallback_vtbl BufferViewCallback_vtbl, *PBufferViewCallback_vtbl;

struct BufferViewCallback { /* PlaceHolder Structure */
    struct BufferViewCallback_vtbl *vftable;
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
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct BufferViewCallback_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *ThreadGuardianTakeControl;
    void *ProcessBuffer;
    void *_vector_deleting_destructor_;
};

typedef struct BufferViewToCom BufferViewToCom, *PBufferViewToCom;

struct BufferViewToCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct C30Program C30Program, *PC30Program;

typedef struct C30Program_vtbl C30Program_vtbl, *PC30Program_vtbl;

struct C30Program { /* PlaceHolder Structure */
    struct C30Program_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined1 pad_0x68[8];
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined1 pad_0xa8[32];
    undefined8 field_0xc8;
    undefined1 pad_0xd0[32];
    undefined8 field_0xf0;
    undefined1 pad_0xf8[8];
    undefined8 field_0x100;
    undefined1 pad_0x108[8];
    undefined8 field_0x110;
    undefined1 pad_0x118[40];
    undefined8 field_0x140;
    undefined8 field_0x148;
    undefined8 field_0x150;
    undefined8 field_0x158;
    undefined8 field_0x160;
    undefined8 field_0x168;
    undefined8 field_0x170;
    undefined1 pad_0x178[8];
    undefined8 field_0x180;
    undefined8 field_0x188;
    undefined1 pad_0x190[32];
    undefined8 field_0x1b0;
    undefined8 field_0x1b8;
    undefined1 pad_0x1c0[40];
    undefined8 field_0x1e8;
    undefined8 field_0x1f0;
    undefined1 pad_0x1f8[32];
    undefined8 field_0x218;
    undefined1 pad_0x220[56];
    undefined8 field_0x258;
    undefined8 field_0x260;
    undefined1 pad_0x268[48];
    undefined8 field_0x298;
};

struct C30Program_vtbl {
    void *_vector_deleting_destructor_;
    void *IndexSemantic;
    void *GenerateCode;
    void *InitCaps;
    void *Translate;
    void *Reschedule;
    void *Constrain;
    void *GetArgumentName;
    void *ViolatesPortConstraints;
    void *EmitInstructions;
    void *PatternMatch;
    void *ValidateOutput;
    void *SetVertexShader;
    void *SetVertexShader_0x68;
    void *EmitVersion;
    void *EmitDEF;
    void *EmitDEFi;
    void *EmitDCL;
    void *EmitObjectDCL;
    void *FindObjectDims;
    void *MakeSemantic;
    void *SemanticType;
    void *SemanticIndex;
    void *CoIssue;
    void *EmitSize;
    void *EmitDest;
    void *EmitSrc;
    void *DestRegister;
    void *DestMask;
    void *SrcRegister;
    void *SrcSwizzle;
    void *PredRegister;
    void *TempRegister;
    void *FindOutput;
    void *FindInput;
    void *CalcNumExtraSymbolTableEntries;
    void *AddExtraSymbolTableEntries;
    void *AddUserOffsetInfo;
    void *PropCentroid;
    void *ConstrainPortsArgumentTest;
    void *ValidateArguments;
};

typedef struct CachedBitmapSource CachedBitmapSource, *PCachedBitmapSource;

struct CachedBitmapSource { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

typedef struct CallbackObject<ImagingEngine::AutoNeutralPointExtractor> CallbackObject<ImagingEngine::AutoNeutralPointExtractor>, *PCallbackObject<ImagingEngine::AutoNeutralPointExtractor>;

struct CallbackObject<ImagingEngine::AutoNeutralPointExtractor> { /* PlaceHolder Structure */
    undefined1 pad_0x0[64];
    undefined8 field_0x40;
    undefined8 field_0x48;
};

typedef struct CallbackObject<ImagingEngine::BufferViewCallback> CallbackObject<ImagingEngine::BufferViewCallback>, *PCallbackObject<ImagingEngine::BufferViewCallback>;

struct CallbackObject<ImagingEngine::BufferViewCallback> { /* PlaceHolder Structure */
    undefined1 pad_0x0[56];
    undefined8 field_0x38;
};

typedef struct CallbackObject<ImagingEngine::DisplayCallback> CallbackObject<ImagingEngine::DisplayCallback>, *PCallbackObject<ImagingEngine::DisplayCallback>;

struct CallbackObject<ImagingEngine::DisplayCallback> { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
    undefined1 pad_0x30[8];
    undefined8 field_0x38;
};

typedef struct CallbackObject<ImagingEngine::Histogram::HistogramCallback> CallbackObject<ImagingEngine::Histogram::HistogramCallback>, *PCallbackObject<ImagingEngine::Histogram::HistogramCallback>;

struct CallbackObject<ImagingEngine::Histogram::HistogramCallback> { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CallbackObject<ImagingEngine::RenderBridgeBufferCallback> CallbackObject<ImagingEngine::RenderBridgeBufferCallback>, *PCallbackObject<ImagingEngine::RenderBridgeBufferCallback>;

struct CallbackObject<ImagingEngine::RenderBridgeBufferCallback> { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
    undefined8 field_0x38;
};

typedef struct CallbackObject<ImagingEngine::ViewCallback> CallbackObject<ImagingEngine::ViewCallback>, *PCallbackObject<ImagingEngine::ViewCallback>;

struct CallbackObject<ImagingEngine::ViewCallback> { /* PlaceHolder Structure */
    undefined1 pad_0x0[96];
    undefined8 field_0x60;
};

typedef struct CAlloc CAlloc, *PCAlloc;

struct CAlloc { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CArgument CArgument, *PCArgument;

struct CArgument { /* PlaceHolder Structure */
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
};

typedef struct CAssembler CAssembler, *PCAssembler;

struct CAssembler { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[32];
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
};

typedef struct CAssignment CAssignment, *PCAssignment;

struct CAssignment { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
};

typedef struct CAssignmentInfo CAssignmentInfo, *PCAssignmentInfo;

struct CAssignmentInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
};

typedef struct CAtlArray<API::IEffectEventReceiver*___ptr64,ATL::CElementTraits<API::IEffectEventReceiver*___ptr64>_> CAtlArray<API::IEffectEventReceiver*___ptr64,ATL::CElementTraits<API::IEffectEventReceiver*___ptr64>_>, *PCAtlArray<API::IEffectEventReceiver*___ptr64,ATL::CElementTraits<API::IEffectEventReceiver*___ptr64>_>;

struct CAtlArray<API::IEffectEventReceiver*___ptr64,ATL::CElementTraits<API::IEffectEventReceiver*___ptr64>_> { /* PlaceHolder Structure */
};

typedef struct CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_> CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>, *PCAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>;

struct CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<API::IMouseClickEventReceiver*___ptr64,ATL::CElementTraits<API::IMouseClickEventReceiver*___ptr64>_> CAtlArray<API::IMouseClickEventReceiver*___ptr64,ATL::CElementTraits<API::IMouseClickEventReceiver*___ptr64>_>, *PCAtlArray<API::IMouseClickEventReceiver*___ptr64,ATL::CElementTraits<API::IMouseClickEventReceiver*___ptr64>_>;

struct CAtlArray<API::IMouseClickEventReceiver*___ptr64,ATL::CElementTraits<API::IMouseClickEventReceiver*___ptr64>_> { /* PlaceHolder Structure */
};

typedef struct CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>, *PCAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>;

struct CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_> CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>, *PCAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>;

struct CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_> CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>, *PCAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>;

struct CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_> CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>, *PCAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>;

struct CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_> CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>, *PCAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>;

struct CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_> CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>, *PCAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>;

struct CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_> CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>, *PCAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>;

struct CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_> CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>, *PCAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>;

struct CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_> CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>, *PCAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>;

struct CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_> CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>, *PCAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>;

struct CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CAtlArray<ImagingEngine::INodeEventReceiver*___ptr64,ATL::CElementTraits<ImagingEngine::INodeEventReceiver*___ptr64>_> CAtlArray<ImagingEngine::INodeEventReceiver*___ptr64,ATL::CElementTraits<ImagingEngine::INodeEventReceiver*___ptr64>_>, *PCAtlArray<ImagingEngine::INodeEventReceiver*___ptr64,ATL::CElementTraits<ImagingEngine::INodeEventReceiver*___ptr64>_>;

struct CAtlArray<ImagingEngine::INodeEventReceiver*___ptr64,ATL::CElementTraits<ImagingEngine::INodeEventReceiver*___ptr64>_> { /* PlaceHolder Structure */
};

typedef struct CAtlArray<ImagingEngine::MemoryHandle*___ptr64,ATL::CElementTraits<ImagingEngine::MemoryHandle*___ptr64>_> CAtlArray<ImagingEngine::MemoryHandle*___ptr64,ATL::CElementTraits<ImagingEngine::MemoryHandle*___ptr64>_>, *PCAtlArray<ImagingEngine::MemoryHandle*___ptr64,ATL::CElementTraits<ImagingEngine::MemoryHandle*___ptr64>_>;

struct CAtlArray<ImagingEngine::MemoryHandle*___ptr64,ATL::CElementTraits<ImagingEngine::MemoryHandle*___ptr64>_> { /* PlaceHolder Structure */
};

typedef struct CAtlArray<ImagingEngine::MonitorInfo::Monitor,ATL::CElementTraits<ImagingEngine::MonitorInfo::Monitor>_> CAtlArray<ImagingEngine::MonitorInfo::Monitor,ATL::CElementTraits<ImagingEngine::MonitorInfo::Monitor>_>, *PCAtlArray<ImagingEngine::MonitorInfo::Monitor,ATL::CElementTraits<ImagingEngine::MonitorInfo::Monitor>_>;

struct CAtlArray<ImagingEngine::MonitorInfo::Monitor,ATL::CElementTraits<ImagingEngine::MonitorInfo::Monitor>_> { /* PlaceHolder Structure */
};

typedef struct CAtlArray<ImagingEngine::Node*___ptr64,ATL::CElementTraits<ImagingEngine::Node*___ptr64>_> CAtlArray<ImagingEngine::Node*___ptr64,ATL::CElementTraits<ImagingEngine::Node*___ptr64>_>, *PCAtlArray<ImagingEngine::Node*___ptr64,ATL::CElementTraits<ImagingEngine::Node*___ptr64>_>;

struct CAtlArray<ImagingEngine::Node*___ptr64,ATL::CElementTraits<ImagingEngine::Node*___ptr64>_> { /* PlaceHolder Structure */
};

typedef struct CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_> CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>, *PCAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>;

struct CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_> CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>, *PCAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>;

struct CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_> CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>, *PCAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>;

struct CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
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
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
};

typedef struct CAtlList<double,ATL::CElementTraits<double>_> CAtlList<double,ATL::CElementTraits<double>_>, *PCAtlList<double,ATL::CElementTraits<double>_>;

struct CAtlList<double,ATL::CElementTraits<double>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_> CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_>, *PCAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_>;

struct CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_> CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>, *PCAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>;

struct CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_> { /* PlaceHolder Structure */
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

typedef struct CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_> CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>, *PCAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>;

struct CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_> { /* PlaceHolder Structure */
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

typedef struct CAtlPlex CAtlPlex, *PCAtlPlex;

struct CAtlPlex { /* PlaceHolder Structure */
};

typedef struct CAtlStringMgr CAtlStringMgr, *PCAtlStringMgr;

struct CAtlStringMgr { /* PlaceHolder Structure */
};

typedef struct CAtlWinModule CAtlWinModule, *PCAtlWinModule;

struct CAtlWinModule { /* PlaceHolder Structure */
    undefined1 pad_0x0[56];
    undefined8 field_0x38;
};

typedef struct CBaseProgram CBaseProgram, *PCBaseProgram;

struct CBaseProgram { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

typedef struct CBitmapT<1> CBitmapT<1>, *PCBitmapT<1>;

struct CBitmapT<1> { /* PlaceHolder Structure */
};

typedef struct CBlt CBlt, *PCBlt;

struct CBlt { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CBuffer CBuffer, *PCBuffer;

typedef struct CBuffer_vtbl CBuffer_vtbl, *PCBuffer_vtbl;

struct CBuffer { /* PlaceHolder Structure */
    struct CBuffer_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct CBuffer_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputNode;
    void *GetBufferSize;
    void *_scalar_deleting_destructor_;
    void *Init;
    void *Set;
};

typedef struct CClientDC CClientDC, *PCClientDC;

struct CClientDC { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CCodec CCodec, *PCCodec;

typedef struct CCodec_vtbl CCodec_vtbl, *PCCodec_vtbl;

struct CCodec { /* PlaceHolder Structure */
    struct CCodec_vtbl *vftable;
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
};

struct CCodec_vtbl {
    void *_scalar_deleting_destructor_;
    void *Print;
    void *Print_0x10;
    void *QuantizeColorKey;
};

typedef struct CCodec_A16B16G16R16 CCodec_A16B16G16R16, *PCCodec_A16B16G16R16;

typedef struct CCodec_A16B16G16R16_vtbl CCodec_A16B16G16R16_vtbl, *PCCodec_A16B16G16R16_vtbl;

struct CCodec_A16B16G16R16 { /* PlaceHolder Structure */
    struct CCodec_A16B16G16R16_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_A16B16G16R16_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A16B16G16R16F CCodec_A16B16G16R16F, *PCCodec_A16B16G16R16F;

typedef struct CCodec_A16B16G16R16F_vtbl CCodec_A16B16G16R16F_vtbl, *PCCodec_A16B16G16R16F_vtbl;

struct CCodec_A16B16G16R16F { /* PlaceHolder Structure */
    struct CCodec_A16B16G16R16F_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[80];
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_A16B16G16R16F_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A1R5G5B5 CCodec_A1R5G5B5, *PCCodec_A1R5G5B5;

typedef struct CCodec_A1R5G5B5_vtbl CCodec_A1R5G5B5_vtbl, *PCCodec_A1R5G5B5_vtbl;

struct CCodec_A1R5G5B5 { /* PlaceHolder Structure */
    struct CCodec_A1R5G5B5_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_A1R5G5B5_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A2B10G10R10 CCodec_A2B10G10R10, *PCCodec_A2B10G10R10;

typedef struct CCodec_A2B10G10R10_vtbl CCodec_A2B10G10R10_vtbl, *PCCodec_A2B10G10R10_vtbl;

struct CCodec_A2B10G10R10 { /* PlaceHolder Structure */
    struct CCodec_A2B10G10R10_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_A2B10G10R10_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A2R10G10B10 CCodec_A2R10G10B10, *PCCodec_A2R10G10B10;

typedef struct CCodec_A2R10G10B10_vtbl CCodec_A2R10G10B10_vtbl, *PCCodec_A2R10G10B10_vtbl;

struct CCodec_A2R10G10B10 { /* PlaceHolder Structure */
    struct CCodec_A2R10G10B10_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_A2R10G10B10_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A2W10V10U10 CCodec_A2W10V10U10, *PCCodec_A2W10V10U10;

typedef struct CCodec_A2W10V10U10_vtbl CCodec_A2W10V10U10_vtbl, *PCCodec_A2W10V10U10_vtbl;

struct CCodec_A2W10V10U10 { /* PlaceHolder Structure */
    struct CCodec_A2W10V10U10_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_A2W10V10U10_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A32B32G32R32F CCodec_A32B32G32R32F, *PCCodec_A32B32G32R32F;

typedef struct CCodec_A32B32G32R32F_vtbl CCodec_A32B32G32R32F_vtbl, *PCCodec_A32B32G32R32F_vtbl;

struct CCodec_A32B32G32R32F { /* PlaceHolder Structure */
    struct CCodec_A32B32G32R32F_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[80];
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_A32B32G32R32F_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A4L4 CCodec_A4L4, *PCCodec_A4L4;

typedef struct CCodec_A4L4_vtbl CCodec_A4L4_vtbl, *PCCodec_A4L4_vtbl;

struct CCodec_A4L4 { /* PlaceHolder Structure */
    struct CCodec_A4L4_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_A4L4_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A4R4G4B4 CCodec_A4R4G4B4, *PCCodec_A4R4G4B4;

typedef struct CCodec_A4R4G4B4_vtbl CCodec_A4R4G4B4_vtbl, *PCCodec_A4R4G4B4_vtbl;

struct CCodec_A4R4G4B4 { /* PlaceHolder Structure */
    struct CCodec_A4R4G4B4_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_A4R4G4B4_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A8 CCodec_A8, *PCCodec_A8;

typedef struct CCodec_A8_vtbl CCodec_A8_vtbl, *PCCodec_A8_vtbl;

struct CCodec_A8 { /* PlaceHolder Structure */
    struct CCodec_A8_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_A8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A8B8G8R8 CCodec_A8B8G8R8, *PCCodec_A8B8G8R8;

typedef struct CCodec_A8B8G8R8_vtbl CCodec_A8B8G8R8_vtbl, *PCCodec_A8B8G8R8_vtbl;

struct CCodec_A8B8G8R8 { /* PlaceHolder Structure */
    struct CCodec_A8B8G8R8_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_A8B8G8R8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A8L8 CCodec_A8L8, *PCCodec_A8L8;

typedef struct CCodec_A8L8_vtbl CCodec_A8L8_vtbl, *PCCodec_A8L8_vtbl;

struct CCodec_A8L8 { /* PlaceHolder Structure */
    struct CCodec_A8L8_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_A8L8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A8P8 CCodec_A8P8, *PCCodec_A8P8;

typedef struct CCodec_A8P8_vtbl CCodec_A8P8_vtbl, *PCCodec_A8P8_vtbl;

struct CCodec_A8P8 { /* PlaceHolder Structure */
    struct CCodec_A8P8_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined1 pad_0x50[24];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_A8P8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A8R3G3B2 CCodec_A8R3G3B2, *PCCodec_A8R3G3B2;

typedef struct CCodec_A8R3G3B2_vtbl CCodec_A8R3G3B2_vtbl, *PCCodec_A8R3G3B2_vtbl;

struct CCodec_A8R3G3B2 { /* PlaceHolder Structure */
    struct CCodec_A8R3G3B2_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_A8R3G3B2_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A8R8G8B8 CCodec_A8R8G8B8, *PCCodec_A8R8G8B8;

typedef struct CCodec_A8R8G8B8_vtbl CCodec_A8R8G8B8_vtbl, *PCCodec_A8R8G8B8_vtbl;

struct CCodec_A8R8G8B8 { /* PlaceHolder Structure */
    struct CCodec_A8R8G8B8_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_A8R8G8B8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_CxV8U8 CCodec_CxV8U8, *PCCodec_CxV8U8;

typedef struct CCodec_CxV8U8_vtbl CCodec_CxV8U8_vtbl, *PCCodec_CxV8U8_vtbl;

struct CCodec_CxV8U8 { /* PlaceHolder Structure */
    struct CCodec_CxV8U8_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_CxV8U8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_D32F_LOCKABLE CCodec_D32F_LOCKABLE, *PCCodec_D32F_LOCKABLE;

typedef struct CCodec_D32F_LOCKABLE_vtbl CCodec_D32F_LOCKABLE_vtbl, *PCCodec_D32F_LOCKABLE_vtbl;

struct CCodec_D32F_LOCKABLE { /* PlaceHolder Structure */
    struct CCodec_D32F_LOCKABLE_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[80];
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_D32F_LOCKABLE_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_D3DX_A16L16 CCodec_D3DX_A16L16, *PCCodec_D3DX_A16L16;

typedef struct CCodec_D3DX_A16L16_vtbl CCodec_D3DX_A16L16_vtbl, *PCCodec_D3DX_A16L16_vtbl;

struct CCodec_D3DX_A16L16 { /* PlaceHolder Structure */
    struct CCodec_D3DX_A16L16_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_D3DX_A16L16_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_D3DX_R16G16B16 CCodec_D3DX_R16G16B16, *PCCodec_D3DX_R16G16B16;

typedef struct CCodec_D3DX_R16G16B16_vtbl CCodec_D3DX_R16G16B16_vtbl, *PCCodec_D3DX_R16G16B16_vtbl;

struct CCodec_D3DX_R16G16B16 { /* PlaceHolder Structure */
    struct CCodec_D3DX_R16G16B16_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_D3DX_R16G16B16_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_DXT3 CCodec_DXT3, *PCCodec_DXT3;

struct CCodec_DXT3 { /* PlaceHolder Structure */
};

typedef struct CCodec_G16R16 CCodec_G16R16, *PCCodec_G16R16;

typedef struct CCodec_G16R16_vtbl CCodec_G16R16_vtbl, *PCCodec_G16R16_vtbl;

struct CCodec_G16R16 { /* PlaceHolder Structure */
    struct CCodec_G16R16_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_G16R16_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_G16R16F CCodec_G16R16F, *PCCodec_G16R16F;

typedef struct CCodec_G16R16F_vtbl CCodec_G16R16F_vtbl, *PCCodec_G16R16F_vtbl;

struct CCodec_G16R16F { /* PlaceHolder Structure */
    struct CCodec_G16R16F_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[80];
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_G16R16F_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_G32R32F CCodec_G32R32F, *PCCodec_G32R32F;

typedef struct CCodec_G32R32F_vtbl CCodec_G32R32F_vtbl, *PCCodec_G32R32F_vtbl;

struct CCodec_G32R32F { /* PlaceHolder Structure */
    struct CCodec_G32R32F_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[80];
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_G32R32F_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_L16 CCodec_L16, *PCCodec_L16;

struct CCodec_L16 { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

typedef struct CCodec_L6V5U5 CCodec_L6V5U5, *PCCodec_L6V5U5;

typedef struct CCodec_L6V5U5_vtbl CCodec_L6V5U5_vtbl, *PCCodec_L6V5U5_vtbl;

struct CCodec_L6V5U5 { /* PlaceHolder Structure */
    struct CCodec_L6V5U5_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_L6V5U5_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_L8 CCodec_L8, *PCCodec_L8;

typedef struct CCodec_L8_vtbl CCodec_L8_vtbl, *PCCodec_L8_vtbl;

struct CCodec_L8 { /* PlaceHolder Structure */
    struct CCodec_L8_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_L8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_P8 CCodec_P8, *PCCodec_P8;

typedef struct CCodec_P8_vtbl CCodec_P8_vtbl, *PCCodec_P8_vtbl;

struct CCodec_P8 { /* PlaceHolder Structure */
    struct CCodec_P8_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[24];
    undefined8 field_0x48;
    undefined1 pad_0x50[24];
    undefined8 field_0x68;
    undefined1 pad_0x70[16];
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_P8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_Q16W16V16U16 CCodec_Q16W16V16U16, *PCCodec_Q16W16V16U16;

typedef struct CCodec_Q16W16V16U16_vtbl CCodec_Q16W16V16U16_vtbl, *PCCodec_Q16W16V16U16_vtbl;

struct CCodec_Q16W16V16U16 { /* PlaceHolder Structure */
    struct CCodec_Q16W16V16U16_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_Q16W16V16U16_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_Q8W8V8U8 CCodec_Q8W8V8U8, *PCCodec_Q8W8V8U8;

typedef struct CCodec_Q8W8V8U8_vtbl CCodec_Q8W8V8U8_vtbl, *PCCodec_Q8W8V8U8_vtbl;

struct CCodec_Q8W8V8U8 { /* PlaceHolder Structure */
    struct CCodec_Q8W8V8U8_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_Q8W8V8U8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_R16F CCodec_R16F, *PCCodec_R16F;

typedef struct CCodec_R16F_vtbl CCodec_R16F_vtbl, *PCCodec_R16F_vtbl;

struct CCodec_R16F { /* PlaceHolder Structure */
    struct CCodec_R16F_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[80];
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_R16F_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_R3G3B2 CCodec_R3G3B2, *PCCodec_R3G3B2;

typedef struct CCodec_R3G3B2_vtbl CCodec_R3G3B2_vtbl, *PCCodec_R3G3B2_vtbl;

struct CCodec_R3G3B2 { /* PlaceHolder Structure */
    struct CCodec_R3G3B2_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_R3G3B2_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_R5G6B5 CCodec_R5G6B5, *PCCodec_R5G6B5;

typedef struct CCodec_R5G6B5_vtbl CCodec_R5G6B5_vtbl, *PCCodec_R5G6B5_vtbl;

struct CCodec_R5G6B5 { /* PlaceHolder Structure */
    struct CCodec_R5G6B5_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_R5G6B5_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_R8G8B8 CCodec_R8G8B8, *PCCodec_R8G8B8;

typedef struct CCodec_R8G8B8_vtbl CCodec_R8G8B8_vtbl, *PCCodec_R8G8B8_vtbl;

struct CCodec_R8G8B8 { /* PlaceHolder Structure */
    struct CCodec_R8G8B8_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_R8G8B8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
    void *c_D3DXVec2Transform;
    void *c_D3DXVec3Transform;
    void *c_D3DXPlaneTransform;
    void *c_D3DXMatrixMultiply;
    void *c_D3DXMatrixMultiplyTranspose;
    void *c_D3DXVec2TransformNormal;
    void *c_D3DXVec3TransformNormal;
    void *c_D3DXVec3Normalize;
    void *c_D3DXVec4Normalize;
    void *c_D3DXVec2TransformCoord;
    void *c_D3DXVec3TransformCoord;
    void *c_D3DXMatrixDeterminant;
    void *c_D3DXMatrixDecompose;
    void *c_D3DXPlaneFromPointNormal;
    void *c_D3DXPlaneFromPoints;
    void *c_D3DXVec3Project;
    void *c_D3DXVec3Unproject;
    void *c_D3DXVec4Cross;
    void *c_D3DXVec2Hermite;
    void *c_D3DXMatrixInverse;
    void *c_D3DXQuaternionMultiply;
    void *c_D3DXVec4Normalize_0xc8;
    void *c_D3DXPlaneNormalize;
    void *c_D3DXPlaneIntersectLine;
    void *c_D3DXQuaternionToAxisAngle;
    void *c_D3DXQuaternionRotationMatrix;
    void *c_D3DXQuaternionRotationYawPitchRoll;
    void *c_D3DXMatrixTranslation;
    void *c_D3DXMatrixShadow;
    void *c_D3DXMatrixReflect;
    void *c_D3DXQuaternionRotationAxis;
    void *c_D3DXMatrixRotationX;
    void *c_D3DXMatrixRotationY;
    void *c_D3DXMatrixRotationZ;
    void *c_D3DXMatrixScaling;
    void *c_D3DXPlaneTransform_0x138;
    void *c_D3DXQuaternionSlerp;
    void *c_D3DXQuaternionBaryCentric;
    void *c_D3DXMatrixTranspose;
    void *c_D3DXMatrixRotationQuaternion;
    void *c_D3DXMatrixTransformation;
    void *c_D3DXMatrixRotationYawPitchRoll;
    void *c_D3DXMatrixAffineTransformation;
    void *c_D3DXMatrixRotationAxis;
    void *c_D3DXQuaternionSquad;
    void *c_D3DXQuaternionInverse;
    void *c_D3DXQuaternionSquadSetup;
    void *c_D3DXVec2Normalize;
    void *c_D3DXVec2CatmullRom;
    void *c_D3DXVec2BaryCentric;
    void *c_D3DXVec3Hermite;
    void *c_D3DXVec3CatmullRom;
    void *c_D3DXVec3BaryCentric;
    void *c_D3DXVec4Hermite;
    void *c_D3DXVec4CatmullRom;
    void *c_D3DXVec4BaryCentric;
    void *c_D3DXQuaternionLn;
    void *c_D3DXQuaternionExp;
    void *c_D3DXFloat32To16Array;
    void *c_D3DXFloat16To32Array;
    void *c_D3DXVec2TransformArray;
    void *c_D3DXVec2TransformCoordArray;
    void *c_D3DXVec2TransformNormalArray;
    void *c_D3DXVec3TransformArray;
    void *c_D3DXVec3TransformCoordArray;
    void *c_D3DXVec3TransformNormalArray;
    void *c_D3DXVec4TransformArray;
    void *c_D3DXVec3ProjectArray;
    void *c_D3DXVec3UnprojectArray;
    void *c_D3DXVec4TransformArray_0x248;
    void *c_D3DXPSGPUpdateSkinnedMesh;
    void *c_D3DXPSGPTessellateNPatch;
    void *c_D3DXMatrixTransformation2D;
    void *c_D3DXMatrixAffineTransformation2D;
};

typedef struct CCodec_V16U16 CCodec_V16U16, *PCCodec_V16U16;

typedef struct CCodec_V16U16_vtbl CCodec_V16U16_vtbl, *PCCodec_V16U16_vtbl;

struct CCodec_V16U16 { /* PlaceHolder Structure */
    struct CCodec_V16U16_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_V16U16_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_V8U8 CCodec_V8U8, *PCCodec_V8U8;

typedef struct CCodec_V8U8_vtbl CCodec_V8U8_vtbl, *PCCodec_V8U8_vtbl;

struct CCodec_V8U8 { /* PlaceHolder Structure */
    struct CCodec_V8U8_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_V8U8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_X1R5G5B5 CCodec_X1R5G5B5, *PCCodec_X1R5G5B5;

typedef struct CCodec_X1R5G5B5_vtbl CCodec_X1R5G5B5_vtbl, *PCCodec_X1R5G5B5_vtbl;

struct CCodec_X1R5G5B5 { /* PlaceHolder Structure */
    struct CCodec_X1R5G5B5_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_X1R5G5B5_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_X4R4G4B4 CCodec_X4R4G4B4, *PCCodec_X4R4G4B4;

typedef struct CCodec_X4R4G4B4_vtbl CCodec_X4R4G4B4_vtbl, *PCCodec_X4R4G4B4_vtbl;

struct CCodec_X4R4G4B4 { /* PlaceHolder Structure */
    struct CCodec_X4R4G4B4_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_X4R4G4B4_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_X8B8G8R8 CCodec_X8B8G8R8, *PCCodec_X8B8G8R8;

typedef struct CCodec_X8B8G8R8_vtbl CCodec_X8B8G8R8_vtbl, *PCCodec_X8B8G8R8_vtbl;

struct CCodec_X8B8G8R8 { /* PlaceHolder Structure */
    struct CCodec_X8B8G8R8_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_X8B8G8R8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_X8L8V8U8 CCodec_X8L8V8U8, *PCCodec_X8L8V8U8;

typedef struct CCodec_X8L8V8U8_vtbl CCodec_X8L8V8U8_vtbl, *PCCodec_X8L8V8U8_vtbl;

struct CCodec_X8L8V8U8 { /* PlaceHolder Structure */
    struct CCodec_X8L8V8U8_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_X8L8V8U8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_X8R8G8B8 CCodec_X8R8G8B8, *PCCodec_X8R8G8B8;

typedef struct CCodec_X8R8G8B8_vtbl CCodec_X8R8G8B8_vtbl, *PCCodec_X8R8G8B8_vtbl;

struct CCodec_X8R8G8B8 { /* PlaceHolder Structure */
    struct CCodec_X8R8G8B8_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct CCodec_X8R8G8B8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_YUY2 CCodec_YUY2, *PCCodec_YUY2;

typedef struct CCodec_YUY2_vtbl CCodec_YUY2_vtbl, *PCCodec_YUY2_vtbl;

struct CCodec_YUY2 { /* PlaceHolder Structure */
    struct CCodec_YUY2_vtbl *vftable;
};

struct CCodec_YUY2_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *Print;
};

typedef struct CCodecDXT CCodecDXT, *PCCodecDXT;

struct CCodecDXT { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined1 pad_0x40[16];
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined1 pad_0x90[16];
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
};

typedef struct CCodecYUV CCodecYUV, *PCCodecYUV;

struct CCodecYUV { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined1 pad_0x30[32];
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined1 pad_0x70[16];
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined1 pad_0x90[16];
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
};

typedef struct CComBSTR CComBSTR, *PCComBSTR;

struct CComBSTR { /* PlaceHolder Structure */
};

typedef struct CComCriticalSection CComCriticalSection, *PCComCriticalSection;

struct CComCriticalSection { /* PlaceHolder Structure */
};

typedef struct CComCritSecLock<ATL::CComCriticalSection> CComCritSecLock<ATL::CComCriticalSection>, *PCComCritSecLock<ATL::CComCriticalSection>;

struct CComCritSecLock<ATL::CComCriticalSection> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CCommentBlock CCommentBlock, *PCCommentBlock;

struct CCommentBlock { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CCompiler CCompiler, *PCCompiler;

struct CCompiler { /* PlaceHolder Structure */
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
    undefined1 pad_0x88[24];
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

typedef struct CComPtr<API::IBufferSource> CComPtr<API::IBufferSource>, *PCComPtr<API::IBufferSource>;

struct CComPtr<API::IBufferSource> { /* PlaceHolder Structure */
};

typedef struct CComPtr<API::IEffect> CComPtr<API::IEffect>, *PCComPtr<API::IEffect>;

struct CComPtr<API::IEffect> { /* PlaceHolder Structure */
};

typedef struct CComPtr<API::IHitTest> CComPtr<API::IHitTest>, *PCComPtr<API::IHitTest>;

struct CComPtr<API::IHitTest> { /* PlaceHolder Structure */
};

typedef struct CComPtr<API::IImageBuffer> CComPtr<API::IImageBuffer>, *PCComPtr<API::IImageBuffer>;

struct CComPtr<API::IImageBuffer> { /* PlaceHolder Structure */
};

typedef struct CComPtr<API::ILayer> CComPtr<API::ILayer>, *PCComPtr<API::ILayer>;

struct CComPtr<API::ILayer> { /* PlaceHolder Structure */
};

typedef struct CComPtr<API::INode> CComPtr<API::INode>, *PCComPtr<API::INode>;

struct CComPtr<API::INode> { /* PlaceHolder Structure */
};

typedef struct CComPtr<API::IShader> CComPtr<API::IShader>, *PCComPtr<API::IShader>;

struct CComPtr<API::IShader> { /* PlaceHolder Structure */
};

typedef struct CComPtr<API::ITransformEffect> CComPtr<API::ITransformEffect>, *PCComPtr<API::ITransformEffect>;

struct CComPtr<API::ITransformEffect> { /* PlaceHolder Structure */
};

typedef struct CComPtr<ID3DXRenderToSurface> CComPtr<ID3DXRenderToSurface>, *PCComPtr<ID3DXRenderToSurface>;

struct CComPtr<ID3DXRenderToSurface> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IDirect3D9> CComPtr<IDirect3D9>, *PCComPtr<IDirect3D9>;

struct CComPtr<IDirect3D9> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IDirect3DDevice9> CComPtr<IDirect3DDevice9>, *PCComPtr<IDirect3DDevice9>;

struct CComPtr<IDirect3DDevice9> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IDirect3DQuery9> CComPtr<IDirect3DQuery9>, *PCComPtr<IDirect3DQuery9>;

struct CComPtr<IDirect3DQuery9> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IDirect3DSurface9> CComPtr<IDirect3DSurface9>, *PCComPtr<IDirect3DSurface9>;

struct CComPtr<IDirect3DSurface9> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IDirect3DTexture9> CComPtr<IDirect3DTexture9>, *PCComPtr<IDirect3DTexture9>;

struct CComPtr<IDirect3DTexture9> { /* PlaceHolder Structure */
};

typedef struct CComPtr<ImagingEngine::UIInfoCollection> CComPtr<ImagingEngine::UIInfoCollection>, *PCComPtr<ImagingEngine::UIInfoCollection>;

struct CComPtr<ImagingEngine::UIInfoCollection> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICBitmap> CComPtr<IWICBitmap>, *PCComPtr<IWICBitmap>;

struct CComPtr<IWICBitmap> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICBitmapDecoder> CComPtr<IWICBitmapDecoder>, *PCComPtr<IWICBitmapDecoder>;

struct CComPtr<IWICBitmapDecoder> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICBitmapFrameDecode> CComPtr<IWICBitmapFrameDecode>, *PCComPtr<IWICBitmapFrameDecode>;

struct CComPtr<IWICBitmapFrameDecode> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICBitmapSource> CComPtr<IWICBitmapSource>, *PCComPtr<IWICBitmapSource>;

struct CComPtr<IWICBitmapSource> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICColorContext> CComPtr<IWICColorContext>, *PCComPtr<IWICColorContext>;

struct CComPtr<IWICColorContext> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICComponentInfo> CComPtr<IWICComponentInfo>, *PCComPtr<IWICComponentInfo>;

struct CComPtr<IWICComponentInfo> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICFormatConverter> CComPtr<IWICFormatConverter>, *PCComPtr<IWICFormatConverter>;

struct CComPtr<IWICFormatConverter> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICImagingFactory> CComPtr<IWICImagingFactory>, *PCComPtr<IWICImagingFactory>;

struct CComPtr<IWICImagingFactory> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICPixelFormatInfo> CComPtr<IWICPixelFormatInfo>, *PCComPtr<IWICPixelFormatInfo>;

struct CComPtr<IWICPixelFormatInfo> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::IBufferSource> CComPtrBase<API::IBufferSource>, *PCComPtrBase<API::IBufferSource>;

struct CComPtrBase<API::IBufferSource> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::IBufferView> CComPtrBase<API::IBufferView>, *PCComPtrBase<API::IBufferView>;

struct CComPtrBase<API::IBufferView> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::ICollectionLayer> CComPtrBase<API::ICollectionLayer>, *PCComPtrBase<API::ICollectionLayer>;

struct CComPtrBase<API::ICollectionLayer> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::IColorManagementEffect> CComPtrBase<API::IColorManagementEffect>, *PCComPtrBase<API::IColorManagementEffect>;

struct CComPtrBase<API::IColorManagementEffect> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::IColorTemperatureEffect> CComPtrBase<API::IColorTemperatureEffect>, *PCComPtrBase<API::IColorTemperatureEffect>;

struct CComPtrBase<API::IColorTemperatureEffect> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::IContrastEffect> CComPtrBase<API::IContrastEffect>, *PCComPtrBase<API::IContrastEffect>;

struct CComPtrBase<API::IContrastEffect> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::IDisplayView> CComPtrBase<API::IDisplayView>, *PCComPtrBase<API::IDisplayView>;

struct CComPtrBase<API::IDisplayView> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::IEffect> CComPtrBase<API::IEffect>, *PCComPtrBase<API::IEffect>;

struct CComPtrBase<API::IEffect> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::IEffectLayer> CComPtrBase<API::IEffectLayer>, *PCComPtrBase<API::IEffectLayer>;

struct CComPtrBase<API::IEffectLayer> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::IEngine> CComPtrBase<API::IEngine>, *PCComPtrBase<API::IEngine>;

struct CComPtrBase<API::IEngine> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::IExposureEffect> CComPtrBase<API::IExposureEffect>, *PCComPtrBase<API::IExposureEffect>;

struct CComPtrBase<API::IExposureEffect> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::IHistogram> CComPtrBase<API::IHistogram>, *PCComPtrBase<API::IHistogram>;

struct CComPtrBase<API::IHistogram> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::IHitTest> CComPtrBase<API::IHitTest>, *PCComPtrBase<API::IHitTest>;

struct CComPtrBase<API::IHitTest> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::IImageBuffer> CComPtrBase<API::IImageBuffer>, *PCComPtrBase<API::IImageBuffer>;

struct CComPtrBase<API::IImageBuffer> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::IImageCache> CComPtrBase<API::IImageCache>, *PCComPtrBase<API::IImageCache>;

struct CComPtrBase<API::IImageCache> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::ILayer> CComPtrBase<API::ILayer>, *PCComPtrBase<API::ILayer>;

struct CComPtrBase<API::ILayer> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::INode> CComPtrBase<API::INode>, *PCComPtrBase<API::INode>;

struct CComPtrBase<API::INode> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::IProgressCallback> CComPtrBase<API::IProgressCallback>, *PCComPtrBase<API::IProgressCallback>;

struct CComPtrBase<API::IProgressCallback> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::ISaveView> CComPtrBase<API::ISaveView>, *PCComPtrBase<API::ISaveView>;

struct CComPtrBase<API::ISaveView> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::IShader> CComPtrBase<API::IShader>, *PCComPtrBase<API::IShader>;

struct CComPtrBase<API::IShader> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::ISystemImageReader> CComPtrBase<API::ISystemImageReader>, *PCComPtrBase<API::ISystemImageReader>;

struct CComPtrBase<API::ISystemImageReader> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::ISystemImageWriter> CComPtrBase<API::ISystemImageWriter>, *PCComPtrBase<API::ISystemImageWriter>;

struct CComPtrBase<API::ISystemImageWriter> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::ITransformEffect> CComPtrBase<API::ITransformEffect>, *PCComPtrBase<API::ITransformEffect>;

struct CComPtrBase<API::ITransformEffect> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::IUIInfoCollection> CComPtrBase<API::IUIInfoCollection>, *PCComPtrBase<API::IUIInfoCollection>;

struct CComPtrBase<API::IUIInfoCollection> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::IVertexBuffer> CComPtrBase<API::IVertexBuffer>, *PCComPtrBase<API::IVertexBuffer>;

struct CComPtrBase<API::IVertexBuffer> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::IViewCallback> CComPtrBase<API::IViewCallback>, *PCComPtrBase<API::IViewCallback>;

struct CComPtrBase<API::IViewCallback> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ID3DXRenderToSurface> CComPtrBase<ID3DXRenderToSurface>, *PCComPtrBase<ID3DXRenderToSurface>;

struct CComPtrBase<ID3DXRenderToSurface> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IDirect3D9> CComPtrBase<IDirect3D9>, *PCComPtrBase<IDirect3D9>;

struct CComPtrBase<IDirect3D9> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IDirect3DDevice9> CComPtrBase<IDirect3DDevice9>, *PCComPtrBase<IDirect3DDevice9>;

struct CComPtrBase<IDirect3DDevice9> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IDirect3DQuery9> CComPtrBase<IDirect3DQuery9>, *PCComPtrBase<IDirect3DQuery9>;

struct CComPtrBase<IDirect3DQuery9> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IDirect3DSurface9> CComPtrBase<IDirect3DSurface9>, *PCComPtrBase<IDirect3DSurface9>;

struct CComPtrBase<IDirect3DSurface9> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IDirect3DSwapChain9> CComPtrBase<IDirect3DSwapChain9>, *PCComPtrBase<IDirect3DSwapChain9>;

struct CComPtrBase<IDirect3DSwapChain9> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IDirect3DTexture9> CComPtrBase<IDirect3DTexture9>, *PCComPtrBase<IDirect3DTexture9>;

struct CComPtrBase<IDirect3DTexture9> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ImagingEngine::UIInfoCollection> CComPtrBase<ImagingEngine::UIInfoCollection>, *PCComPtrBase<ImagingEngine::UIInfoCollection>;

struct CComPtrBase<ImagingEngine::UIInfoCollection> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IUnknown> CComPtrBase<IUnknown>, *PCComPtrBase<IUnknown>;

struct CComPtrBase<IUnknown> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICBitmap> CComPtrBase<IWICBitmap>, *PCComPtrBase<IWICBitmap>;

struct CComPtrBase<IWICBitmap> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICBitmapDecoder> CComPtrBase<IWICBitmapDecoder>, *PCComPtrBase<IWICBitmapDecoder>;

struct CComPtrBase<IWICBitmapDecoder> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICBitmapFrameDecode> CComPtrBase<IWICBitmapFrameDecode>, *PCComPtrBase<IWICBitmapFrameDecode>;

struct CComPtrBase<IWICBitmapFrameDecode> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICBitmapSource> CComPtrBase<IWICBitmapSource>, *PCComPtrBase<IWICBitmapSource>;

struct CComPtrBase<IWICBitmapSource> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICColorContext> CComPtrBase<IWICColorContext>, *PCComPtrBase<IWICColorContext>;

struct CComPtrBase<IWICColorContext> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICComponentInfo> CComPtrBase<IWICComponentInfo>, *PCComPtrBase<IWICComponentInfo>;

struct CComPtrBase<IWICComponentInfo> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICFormatConverter> CComPtrBase<IWICFormatConverter>, *PCComPtrBase<IWICFormatConverter>;

struct CComPtrBase<IWICFormatConverter> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICImagingFactory> CComPtrBase<IWICImagingFactory>, *PCComPtrBase<IWICImagingFactory>;

struct CComPtrBase<IWICImagingFactory> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICPixelFormatInfo> CComPtrBase<IWICPixelFormatInfo>, *PCComPtrBase<IWICPixelFormatInfo>;

struct CComPtrBase<IWICPixelFormatInfo> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IWICPixelFormatInfo,&struct___s_GUID_const__GUID_e8eda601_3d48_431a_ab44_69059be88bbe> CComQIPtr<IWICPixelFormatInfo,&struct___s_GUID_const__GUID_e8eda601_3d48_431a_ab44_69059be88bbe>, *PCComQIPtr<IWICPixelFormatInfo,&struct___s_GUID_const__GUID_e8eda601_3d48_431a_ab44_69059be88bbe>;

struct CComQIPtr<IWICPixelFormatInfo,&struct___s_GUID_const__GUID_e8eda601_3d48_431a_ab44_69059be88bbe> { /* PlaceHolder Structure */
};

typedef struct CConstant CConstant, *PCConstant;

struct CConstant { /* PlaceHolder Structure */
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
};

typedef struct CConstantTable CConstantTable, *PCConstantTable;

typedef struct CConstantTable_vtbl CConstantTable_vtbl, *PCConstantTable_vtbl;

struct CConstantTable { /* PlaceHolder Structure */
    struct CConstantTable_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct CConstantTable_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputNode;
    void *GetBufferSize;
    void *GetDesc;
    void *GetConstantDesc;
    void *GetSamplerIndex;
    void *GetConstant;
    void *GetConstantByName;
    void *GetConstantElement;
    void *SetDefaults;
    void *SetValue;
    void *SetBool;
    void *SetBoolArray;
    void *SetInt;
    void *SetIntArray;
    void *SetFloat;
    void *SetFloatArray;
    void *SetVector;
    void *SetVectorArray;
    void *SetMatrix;
    void *SetMatrixArray;
    void *SetMatrixPointerArray;
    void *SetMatrixTranspose;
    void *SetMatrixTransposeArray;
    void *SetMatrixTransposePointerArray;
};

typedef struct CCriticalSection CCriticalSection, *PCCriticalSection;

struct CCriticalSection { /* PlaceHolder Structure */
};

typedef struct CCritSecLock CCritSecLock, *PCCritSecLock;

struct CCritSecLock { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CD3DXNEW CD3DXNEW, *PCD3DXNEW;

struct CD3DXNEW { /* PlaceHolder Structure */
};

typedef struct CD3DXRefObject CD3DXRefObject, *PCD3DXRefObject;

struct CD3DXRefObject { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CD3DXSetCall CD3DXSetCall, *PCD3DXSetCall;

struct CD3DXSetCall { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined8 field_0x30;
};

typedef struct CD3DXVariable CD3DXVariable, *PCD3DXVariable;

struct CD3DXVariable { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined1 pad_0x48[8];
    undefined8 field_0x50;
    undefined1 pad_0x58[8];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

typedef struct CD3DXVariableShare CD3DXVariableShare, *PCD3DXVariableShare;

struct CD3DXVariableShare { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

typedef struct CData CData, *PCData;

struct CData { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

typedef struct CDCT<1> CDCT<1>, *PCDCT<1>;

struct CDCT<1> { /* PlaceHolder Structure */
};

typedef struct CDynamicStdCallThunk2 CDynamicStdCallThunk2, *PCDynamicStdCallThunk2;

struct CDynamicStdCallThunk2 { /* PlaceHolder Structure */
};

typedef struct CEffect CEffect, *PCEffect;

typedef struct CEffect_vtbl CEffect_vtbl, *PCEffect_vtbl;

struct CEffect { /* PlaceHolder Structure */
    struct CEffect_vtbl *vftable;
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
    undefined1 pad_0x108[8];
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined1 pad_0x120[8];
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
    undefined1 pad_0x1b0[8];
    undefined8 field_0x1b8;
    undefined8 field_0x1c0;
    undefined8 field_0x1c8;
    undefined8 field_0x1d0;
    undefined8 field_0x1d8;
    undefined8 field_0x1e0;
    undefined8 field_0x1e8;
    undefined8 field_0x1f0;
    undefined8 field_0x1f8;
    undefined8 field_0x200;
    undefined8 field_0x208;
    undefined8 field_0x210;
    undefined8 field_0x218;
    undefined8 field_0x220;
    undefined8 field_0x228;
};

struct CEffect_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetDesc;
    void *GetParameterDesc;
    void *GetTechniqueDesc;
    void *GetPassDesc;
    void *GetRenderState;
    void *GetParameter;
    void *GetParameterByName;
    void *GetParameterBySemantic;
    void *GetParameterElement;
    void *GetTechnique;
    void *GetTechniqueByName;
    void *GetPass;
    void *GetPassByName;
    void *SetVertexShader;
    void *SetVertexShader_0x88;
    void *GetAnnotation;
    void *GetAnnotationByName;
    void *SetValue;
    void *GetValue;
    void *SetBool;
    void *GetBool;
    void *SetBoolArray;
    void *GetBoolArray;
    void *SetInt;
    void *GetInt;
    void *SetIntArray;
    void *GetIntArray;
    void *SetFloat;
    void *GetFloat;
    void *SetFloatArray;
    void *GetFloatArray;
    void *SetVector;
    void *GetVector;
    void *SetVectorArray;
    void *GetVectorArray;
    void *SetMatrix;
    void *GetMatrix;
    void *SetMatrixArray;
    void *GetMatrixArray;
    void *SetMatrixPointerArray;
    void *GetMatrixPointerArray;
    void *SetMatrixTranspose;
    void *GetMatrixTranspose;
    void *SetMatrixTransposeArray;
    void *GetMatrixTransposeArray;
    void *SetMatrixTransposePointerArray;
    void *GetMatrixTransposePointerArray;
    void *SetString;
    void *GetString;
    void *SetTexture;
    void *GetTexture;
    void *GetPixelShader;
    void *GetVertexShader;
    void *SetArrayRange;
    void *GetPool;
    void *SetTechnique;
    void *GetCurrentTechnique;
    void *ValidateTechnique;
    void *FindNextValidTechnique;
    void *IsParameterUsed;
    void *Begin;
    void *BeginPass;
    void *CommitChanges;
    void *EndPass;
    void *End;
    void *GetDevice;
    void *OnLostDevice;
    void *SetVertexShader_0x230;
    void *SetStateManager;
    void *GetStateManager;
    void *BeginParameterBlock;
    void *EndParameterBlock;
    void *ApplyParameterBlock;
    void *GetClipStatus;
    void *CloneEffect;
    void *GetClipStatus_0x270;
};

typedef struct CEffectCompiler CEffectCompiler, *PCEffectCompiler;

typedef struct CEffectCompiler_vtbl CEffectCompiler_vtbl, *PCEffectCompiler_vtbl;

struct CEffectCompiler { /* PlaceHolder Structure */
    struct CEffectCompiler_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[24];
    undefined8 field_0x38;
    undefined1 pad_0x40[1248];
    undefined8 field_0x520;
    undefined8 field_0x528;
    undefined8 field_0x530;
    undefined8 field_0x538;
    undefined8 field_0x540;
    undefined1 pad_0x548[104];
    undefined8 field_0x5b0;
    undefined8 field_0x5b8;
    undefined8 field_0x5c0;
    undefined8 field_0x5c8;
    undefined8 field_0x5d0;
    undefined8 field_0x5d8;
    undefined8 field_0x5e0;
    undefined8 field_0x5e8;
    undefined8 field_0x5f0;
    undefined8 field_0x5f8;
    undefined8 field_0x600;
    undefined8 field_0x608;
};

struct CEffectCompiler_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetDesc;
    void *GetParameterDesc;
    void *GetTechniqueDesc;
    void *GetPassDesc;
    void *GetFunctionDesc;
    void *GetParameter;
    void *GetParameterByName;
    void *GetParameterBySemantic;
    void *GetParameterElement;
    void *GetTechnique;
    void *GetTechniqueByName;
    void *GetPass;
    void *GetPassByName;
    void *GetFunction;
    void *GetFunctionByName;
    void *GetAnnotation;
    void *GetAnnotationByName;
    void *SetValue;
    void *GetValue;
    void *SetBool;
    void *GetBool;
    void *SetBoolArray;
    void *GetBoolArray;
    void *SetInt;
    void *GetInt;
    void *SetIntArray;
    void *GetIntArray;
    void *SetFloat;
    void *GetFloat;
    void *SetFloatArray;
    void *GetFloatArray;
    void *SetVector;
    void *GetVector;
    void *SetVectorArray;
    void *GetVectorArray;
    void *SetMatrix;
    void *GetMatrix;
    void *SetMatrixArray;
    void *GetMatrixArray;
    void *SetMatrixPointerArray;
    void *GetMatrixPointerArray;
    void *SetMatrixTranspose;
    void *GetMatrixTranspose;
    void *SetMatrixTransposeArray;
    void *GetMatrixTransposeArray;
    void *SetMatrixTransposePointerArray;
    void *GetMatrixTransposePointerArray;
    void *SetString;
    void *GetString;
    void *SetTexture;
    void *SetTexture_0x1a8;
    void *SetTexture_0x1b0;
    void *SetTexture_0x1b8;
    void *SetVertexShader;
    void *SetLiteral;
    void *GetLiteral;
    void *CompileEffect;
    void *CompileShader;
};

typedef struct CEffectPool CEffectPool, *PCEffectPool;

struct CEffectPool { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

typedef struct CFile CFile, *PCFile;

struct CFile { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CFragmentConstants CFragmentConstants, *PCFragmentConstants;

struct CFragmentConstants { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CFragmentInfo CFragmentInfo, *PCFragmentInfo;

struct CFragmentInfo { /* PlaceHolder Structure */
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
};

typedef struct CFragmentRegisterAllocator CFragmentRegisterAllocator, *PCFragmentRegisterAllocator;

struct CFragmentRegisterAllocator { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CFunction CFunction, *PCFunction;

struct CFunction { /* PlaceHolder Structure */
    undefined1 pad_0x0[72];
    undefined8 field_0x48;
};

typedef struct CFXLProgram CFXLProgram, *PCFXLProgram;

typedef struct CFXLProgram_vtbl CFXLProgram_vtbl, *PCFXLProgram_vtbl;

struct CFXLProgram { /* PlaceHolder Structure */
    struct CFXLProgram_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined1 pad_0x58[48];
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined1 pad_0xa8[40];
    undefined8 field_0xd0;
    undefined1 pad_0xd8[24];
    undefined8 field_0xf0;
    undefined1 pad_0xf8[96];
    undefined8 field_0x158;
    undefined8 field_0x160;
    undefined8 field_0x168;
    undefined1 pad_0x170[304];
    undefined8 field_0x2a0;
};

struct CFXLProgram_vtbl {
    void *_vector_deleting_destructor_;
    void *IndexSemantic;
    void *GenerateCode;
    void *InitCaps;
    void *Reschedule;
    void *Reschedule_0x28;
    void *Reschedule_0x30;
    void *GetArgumentName;
    void *SetVertexShader;
    void *GetRenderState;
    void *GetRenderState_0x50;
    void *GetRenderState_0x58;
    void *SetVertexShader_0x60;
    void *SetVertexShader_0x68;
    void *SetVertexShader_0x70;
    void *EmitDEF;
    void *EmitDEFi;
    void *SetVertexShader_0x88;
    void *SetVertexShader_0x90;
    void *FindObjectDims;
    void *MakeSemantic;
    void *SemanticType;
    void *SemanticIndex;
    void *CoIssue;
    void *SetVertexShader_0xc0;
    void *EmitDest;
    void *EmitSrc;
    void *DestRegister;
    void *DestMask;
    void *SrcRegister;
    void *SrcSwizzle;
    void *PredRegister;
    void *TempRegister;
    void *GetRenderState_0x108;
    void *FindInput;
    void *CalcNumExtraSymbolTableEntries;
    void *AddExtraSymbolTableEntries;
    void *AddUserOffsetInfo;
    void *PropCentroid;
    void *SetVertexShader_0x138;
    void *ValidateArguments;
};

typedef struct CHandle CHandle, *PCHandle;

struct CHandle { /* PlaceHolder Structure */
};


/* WARNING! conflicting data type names: /Demangler/D3DXEffects/Compiler/CHandle - /Demangler/ATL/CHandle */

typedef enum ChannelIndex {
} ChannelIndex;

typedef struct ChannelMixerEffect ChannelMixerEffect, *PChannelMixerEffect;

typedef struct ChannelMixerEffect_vtbl ChannelMixerEffect_vtbl, *PChannelMixerEffect_vtbl;

struct ChannelMixerEffect { /* PlaceHolder Structure */
    struct ChannelMixerEffect_vtbl *vftable;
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
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
};

struct ChannelMixerEffect_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *GetUIEffect;
    void *SetMaskNode;
    void *Print;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print_0x80;
    void *_vector_deleting_destructor_;
};

typedef struct ChannelMixerEffectCom ChannelMixerEffectCom, *PChannelMixerEffectCom;

struct ChannelMixerEffectCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

typedef char CHAR;

typedef struct CIEXYZNumber CIEXYZNumber, *PCIEXYZNumber;

struct CIEXYZNumber { /* PlaceHolder Structure */
};

typedef struct CInstruction CInstruction, *PCInstruction;

struct CInstruction { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[32];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined1 pad_0x50[8];
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined1 pad_0x68[24];
    undefined8 field_0x80;
    undefined1 pad_0x88[8];
    undefined8 field_0x90;
};

typedef struct CLIENT_ID CLIENT_ID, *PCLIENT_ID;

struct CLIENT_ID {
    void *UniqueProcess;
    void *UniqueThread;
};

typedef struct CLockSurface CLockSurface, *PCLockSurface;

struct CLockSurface { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

typedef struct CLockVolume CLockVolume, *PCLockVolume;

struct CLockVolume { /* PlaceHolder Structure */
};

typedef struct CLoggableDevice CLoggableDevice, *PCLoggableDevice;

typedef struct CLoggableDevice_vtbl CLoggableDevice_vtbl, *PCLoggableDevice_vtbl;

struct CLoggableDevice { /* PlaceHolder Structure */
    struct CLoggableDevice_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct CLoggableDevice_vtbl {
    void *QueryInterface;
    void *SetVertexShader;
    void *SetVertexShader_0x10;
    void *GetRenderState;
    void *GetRenderState_0x20;
    void *GetRenderState_0x28;
    void *GetRenderState_0x30;
    void *GetRenderState_0x38;
    void *GetRenderState_0x40;
    void *GetRenderState_0x48;
    void *GetRenderState_0x50;
    void *Print;
    void *SetVertexShader_0x60;
    void *GetRenderState_0x68;
    void *GetRenderState_0x70;
    void *SetVertexShader_0x78;
    void *GetRenderState_0x80;
    void *GetRenderState_0x88;
    void *GetRenderState_0x90;
    void *GetRenderState_0x98;
    void *GetRenderState_0xa0;
    void *Print_0xa8;
    void *Print_0xb0;
    void *GetRenderState_0xb8;
    void *GetRenderState_0xc0;
    void *GetRenderState_0xc8;
    void *GetRenderState_0xd0;
    void *GetRenderState_0xd8;
    void *GetRenderState_0xe0;
    void *GetRenderState_0xe8;
    void *GetRenderState_0xf0;
    void *GetRenderState_0xf8;
    void *GetRenderState_0x100;
    void *GetRenderState_0x108;
    void *GetRenderState_0x110;
    void *GetRenderState_0x118;
    void *GetRenderState_0x120;
    void *GetRenderState_0x128;
    void *GetRenderState_0x130;
    void *GetRenderState_0x138;
    void *GetRenderState_0x140;
    void *GetRenderState_0x148;
    void *GetRenderState_0x150;
    void *GetRenderState_0x158;
    void *SetTransform;
    void *GetRenderState_0x168;
    void *GetRenderState_0x170;
    void *GetRenderState_0x178;
    void *GetRenderState_0x180;
    void *SetMaterial;
    void *GetRenderState_0x190;
    void *SetLight;
    void *GetRenderState_0x1a0;
    void *LightEnable;
    void *GetRenderState_0x1b0;
    void *GetRenderState_0x1b8;
    void *GetRenderState_0x1c0;
    void *SetRenderState;
    void *GetRenderState_0x1d0;
    void *GetRenderState_0x1d8;
    void *GetRenderState_0x1e0;
    void *GetRenderState_0x1e8;
    void *GetRenderState_0x1f0;
    void *GetRenderState_0x1f8;
    void *GetRenderState_0x200;
    void *SetTexture;
    void *GetRenderState_0x210;
    void *SetTextureStageState;
    void *GetRenderState_0x220;
    void *SetSamplerState;
    void *GetRenderState_0x230;
    void *GetRenderState_0x238;
    void *GetRenderState_0x240;
    void *GetRenderState_0x248;
    void *GetRenderState_0x250;
    void *GetRenderState_0x258;
    void *GetRenderState_0x260;
    void *GetRenderState_0x268;
    void *SetVertexShader_0x270;
    void *SetNPatchMode;
    void *GetNPatchMode;
    void *GetRenderState_0x288;
    void *GetRenderState_0x290;
    void *GetRenderState_0x298;
    void *GetRenderState_0x2a0;
    void *GetRenderState_0x2a8;
    void *GetRenderState_0x2b0;
    void *GetRenderState_0x2b8;
    void *GetRenderState_0x2c0;
    void *SetFVF;
    void *GetRenderState_0x2d0;
    void *GetRenderState_0x2d8;
    void *SetVertexShader_0x2e0;
    void *GetRenderState_0x2e8;
    void *SetVertexShaderConstantF;
    void *GetRenderState_0x2f8;
    void *SetVertexShaderConstantI;
    void *GetRenderState_0x308;
    void *SetVertexShaderConstantB;
    void *GetRenderState_0x318;
    void *GetRenderState_0x320;
    void *GetRenderState_0x328;
    void *GetRenderState_0x330;
    void *GetRenderState_0x338;
    void *GetRenderState_0x340;
    void *GetRenderState_0x348;
    void *GetRenderState_0x350;
    void *SetPixelShader;
    void *GetRenderState_0x360;
    void *SetPixelShaderConstantF;
    void *GetRenderState_0x370;
    void *SetPixelShaderConstantI;
    void *GetRenderState_0x380;
    void *SetPixelShaderConstantB;
    void *GetRenderState_0x390;
    void *GetRenderState_0x398;
    void *GetRenderState_0x3a0;
    void *GetRenderState_0x3a8;
    void *GetRenderState_0x3b0;
    void *GetRenderState_0x3b8;
    void *GetRenderState_0x3c0;
    void *GetRenderState_0x3c8;
    void *GetRenderState_0x3d0;
    void *GetRenderState_0x3d8;
    void *GetRenderState_0x3e0;
    void *GetRenderState_0x3e8;
    void *GetRenderState_0x3f0;
    void *GetRenderState_0x3f8;
    void *GetRenderState_0x400;
    void *GetRenderState_0x408;
    void *GetRenderState_0x410;
    void *GetRenderState_0x418;
    void *GetRenderState_0x420;
    void *GetRenderState_0x428;
};

typedef struct CMatrix3X3 CMatrix3X3, *PCMatrix3X3;

struct CMatrix3X3 { /* PlaceHolder Structure */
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

typedef struct CNode CNode, *PCNode;

struct CNode { /* PlaceHolder Structure */
};


/* WARNING! conflicting data type names: /Demangler/D3DXShader/CNode - /Demangler/ATL/CAtlList<double,class_ATL::CElementTraits<double>_>/CNode */

typedef struct CNodeArray CNodeArray, *PCNodeArray;

typedef struct CNodeArray_vtbl CNodeArray_vtbl, *PCNodeArray_vtbl;

struct CNodeArray { /* PlaceHolder Structure */
    struct CNodeArray_vtbl *vftable;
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
    undefined8 field_0x20;
    undefined8 field_0x28;
};

struct CNodeArray_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeAsmInstruction CNodeAsmInstruction, *PCNodeAsmInstruction;

typedef struct CNodeAsmInstruction_vtbl CNodeAsmInstruction_vtbl, *PCNodeAsmInstruction_vtbl;

struct CNodeAsmInstruction { /* PlaceHolder Structure */
    struct CNodeAsmInstruction_vtbl *vftable;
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
    undefined1 pad_0x70[32];
    undefined8 field_0x90;
};

struct CNodeAsmInstruction_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeAsmRegister CNodeAsmRegister, *PCNodeAsmRegister;

typedef struct CNodeAsmRegister_vtbl CNodeAsmRegister_vtbl, *PCNodeAsmRegister_vtbl;

struct CNodeAsmRegister { /* PlaceHolder Structure */
    struct CNodeAsmRegister_vtbl *vftable;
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
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct CNodeAsmRegister_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeBuffer CNodeBuffer, *PCNodeBuffer;

typedef struct CNodeBuffer_vtbl CNodeBuffer_vtbl, *PCNodeBuffer_vtbl;

struct CNodeBuffer { /* PlaceHolder Structure */
    struct CNodeBuffer_vtbl *vftable;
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
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
};

struct CNodeBuffer_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeDecl CNodeDecl, *PCNodeDecl;

typedef struct CNodeDecl_vtbl CNodeDecl_vtbl, *PCNodeDecl_vtbl;

struct CNodeDecl { /* PlaceHolder Structure */
    struct CNodeDecl_vtbl *vftable;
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
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
};

struct CNodeDecl_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeExpression CNodeExpression, *PCNodeExpression;

typedef struct CNodeExpression_vtbl CNodeExpression_vtbl, *PCNodeExpression_vtbl;

struct CNodeExpression { /* PlaceHolder Structure */
    struct CNodeExpression_vtbl *vftable;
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
};

struct CNodeExpression_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeFunction CNodeFunction, *PCNodeFunction;

typedef struct CNodeFunction_vtbl CNodeFunction_vtbl, *PCNodeFunction_vtbl;

struct CNodeFunction { /* PlaceHolder Structure */
    struct CNodeFunction_vtbl *vftable;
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

struct CNodeFunction_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeList CNodeList, *PCNodeList;

typedef struct CNodeList_vtbl CNodeList_vtbl, *PCNodeList_vtbl;

struct CNodeList { /* PlaceHolder Structure */
    struct CNodeList_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

struct CNodeList_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeProgram CNodeProgram, *PCNodeProgram;

typedef struct CNodeProgram_vtbl CNodeProgram_vtbl, *PCNodeProgram_vtbl;

struct CNodeProgram { /* PlaceHolder Structure */
    struct CNodeProgram_vtbl *vftable;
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
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct CNodeProgram_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeRegister CNodeRegister, *PCNodeRegister;

typedef struct CNodeRegister_vtbl CNodeRegister_vtbl, *PCNodeRegister_vtbl;

struct CNodeRegister { /* PlaceHolder Structure */
    struct CNodeRegister_vtbl *vftable;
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
    undefined8 field_0x20;
    undefined8 field_0x28;
};

struct CNodeRegister_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeScope CNodeScope, *PCNodeScope;

typedef struct CNodeScope_vtbl CNodeScope_vtbl, *PCNodeScope_vtbl;

struct CNodeScope { /* PlaceHolder Structure */
    struct CNodeScope_vtbl *vftable;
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
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

struct CNodeScope_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeState CNodeState, *PCNodeState;

typedef struct CNodeState_vtbl CNodeState_vtbl, *PCNodeState_vtbl;

struct CNodeState { /* PlaceHolder Structure */
    struct CNodeState_vtbl *vftable;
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
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct CNodeState_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeStatement CNodeStatement, *PCNodeStatement;

typedef struct CNodeStatement_vtbl CNodeStatement_vtbl, *PCNodeStatement_vtbl;

struct CNodeStatement { /* PlaceHolder Structure */
    struct CNodeStatement_vtbl *vftable;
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
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

struct CNodeStatement_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeToken CNodeToken, *PCNodeToken;

typedef struct CNodeToken_vtbl CNodeToken_vtbl, *PCNodeToken_vtbl;

struct CNodeToken { /* PlaceHolder Structure */
    struct CNodeToken_vtbl *vftable;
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
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
};

struct CNodeToken_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeTree CNodeTree, *PCNodeTree;

typedef struct CNodeTree_vtbl CNodeTree_vtbl, *PCNodeTree_vtbl;

struct CNodeTree { /* PlaceHolder Structure */
    struct CNodeTree_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

struct CNodeTree_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeType CNodeType, *PCNodeType;

typedef struct CNodeType_vtbl CNodeType_vtbl, *PCNodeType_vtbl;

struct CNodeType { /* PlaceHolder Structure */
    struct CNodeType_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct CNodeType_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeUsage CNodeUsage, *PCNodeUsage;

typedef struct CNodeUsage_vtbl CNodeUsage_vtbl, *PCNodeUsage_vtbl;

struct CNodeUsage { /* PlaceHolder Structure */
    struct CNodeUsage_vtbl *vftable;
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
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct CNodeUsage_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeValue CNodeValue, *PCNodeValue;

typedef struct CNodeValue_vtbl CNodeValue_vtbl, *PCNodeValue_vtbl;

struct CNodeValue { /* PlaceHolder Structure */
    struct CNodeValue_vtbl *vftable;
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
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
};

struct CNodeValue_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeVariable CNodeVariable, *PCNodeVariable;

typedef struct CNodeVariable_vtbl CNodeVariable_vtbl, *PCNodeVariable_vtbl;

struct CNodeVariable { /* PlaceHolder Structure */
    struct CNodeVariable_vtbl *vftable;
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

struct CNodeVariable_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CollectionLayer CollectionLayer, *PCollectionLayer;

struct CollectionLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined1 pad_0x38[8];
    undefined8 field_0x40;
    undefined1 pad_0x48[88];
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined1 pad_0xb0[16];
    undefined8 field_0xc0;
};

typedef struct CollectionLayerCom CollectionLayerCom, *PCollectionLayerCom;

struct CollectionLayerCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct ColorConverter ColorConverter, *PColorConverter;

struct ColorConverter { /* PlaceHolder Structure */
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
};

typedef struct ColorExposureEffect ColorExposureEffect, *PColorExposureEffect;

typedef struct ColorExposureEffect_vtbl ColorExposureEffect_vtbl, *PColorExposureEffect_vtbl;

struct ColorExposureEffect { /* PlaceHolder Structure */
    struct ColorExposureEffect_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
};

struct ColorExposureEffect_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *GetUIEffect;
    void *SetMaskNode;
    void *Print;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print_0x80;
    void *_scalar_deleting_destructor_;
};

typedef struct ColorExposureEffectCom ColorExposureEffectCom, *PColorExposureEffectCom;

typedef struct ColorExposureEffectCom_vtbl ColorExposureEffectCom_vtbl, *PColorExposureEffectCom_vtbl;

struct ColorExposureEffectCom { /* PlaceHolder Structure */
    struct ColorExposureEffectCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
};

struct ColorExposureEffectCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
};

typedef struct ColorExposureModel ColorExposureModel, *PColorExposureModel;

struct ColorExposureModel { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

typedef struct ColorF ColorF, *PColorF;

struct ColorF { /* PlaceHolder Structure */
};

typedef struct ColorFillEffect ColorFillEffect, *PColorFillEffect;

typedef struct ColorFillEffect_vtbl ColorFillEffect_vtbl, *PColorFillEffect_vtbl;

struct ColorFillEffect { /* PlaceHolder Structure */
    struct ColorFillEffect_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

struct ColorFillEffect_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *GetUIEffect;
    void *SetMaskNode;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *Print;
    void *Print_0x80;
    void *_vector_deleting_destructor_;
};

typedef struct ColorFillEffectToCom ColorFillEffectToCom, *PColorFillEffectToCom;

typedef struct ColorFillEffectToCom_vtbl ColorFillEffectToCom_vtbl, *PColorFillEffectToCom_vtbl;

struct ColorFillEffectToCom { /* PlaceHolder Structure */
    struct ColorFillEffectToCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct ColorFillEffectToCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetFillColor;
    void *GetFillColor;
    void *SetColorProfile;
};

typedef struct ColorManagementEffect ColorManagementEffect, *PColorManagementEffect;

typedef struct ColorManagementEffect_vtbl ColorManagementEffect_vtbl, *PColorManagementEffect_vtbl;

struct ColorManagementEffect { /* PlaceHolder Structure */
    struct ColorManagementEffect_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[72];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined1 pad_0xa8[72];
    undefined8 field_0xf0;
    undefined1 pad_0xf8[64];
    undefined8 field_0x138;
    undefined8 field_0x140;
    undefined1 pad_0x148[136];
    undefined8 field_0x1d0;
    undefined1 pad_0x1d8[8];
    undefined8 field_0x1e0;
    undefined1 pad_0x1e8[24];
    undefined8 field_0x200;
    undefined8 field_0x208;
    undefined8 field_0x210;
    undefined8 field_0x218;
    undefined8 field_0x220;
    undefined8 field_0x228;
    undefined1 pad_0x230[192];
    undefined8 field_0x2f0;
    undefined1 pad_0x2f8[144];
    undefined8 field_0x388;
    undefined1 pad_0x390[40];
    undefined8 field_0x3b8;
    undefined8 field_0x3c0;
    undefined8 field_0x3c8;
    undefined8 field_0x3d0;
    undefined8 field_0x3d8;
    undefined8 field_0x3e0;
    undefined1 pad_0x3e8[192];
    undefined8 field_0x4a8;
    undefined8 field_0x4b0;
    undefined1 pad_0x4b8[136];
    undefined8 field_0x540;
    undefined8 field_0x548;
    undefined1 pad_0x550[4096];
    undefined8 field_0x1550;
    undefined8 field_0x1558;
    undefined8 field_0x1560;
    undefined8 field_0x1568;
    undefined8 field_0x1570;
};

struct ColorManagementEffect_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *GetUIEffect;
    void *SetMaskNode;
    void *Print;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *_scalar_deleting_destructor_;
};

typedef struct ColorManagementEffectToCom ColorManagementEffectToCom, *PColorManagementEffectToCom;

typedef struct ColorManagementEffectToCom_vtbl ColorManagementEffectToCom_vtbl, *PColorManagementEffectToCom_vtbl;

struct ColorManagementEffectToCom { /* PlaceHolder Structure */
    struct ColorManagementEffectToCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct ColorManagementEffectToCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetDestinationColorProfile;
    void *GetDestinationColorProfile;
    void *SetSourceColorProfile;
    void *GetSourceColorProfile;
    void *SetColorManagementConversionMode;
    void *GetColorManagementConversionMode;
};

typedef struct ColorProfile ColorProfile, *PColorProfile;

struct ColorProfile { /* PlaceHolder Structure */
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
    undefined1 pad_0x140[104];
    undefined8 field_0x1a8;
    undefined8 field_0x1b0;
};

typedef struct ColorProfileManager ColorProfileManager, *PColorProfileManager;

struct ColorProfileManager { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct ColorProfileSRGB ColorProfileSRGB, *PColorProfileSRGB;

struct ColorProfileSRGB { /* PlaceHolder Structure */
};

typedef struct ColorTemperatureEffect ColorTemperatureEffect, *PColorTemperatureEffect;

typedef struct ColorTemperatureEffect_vtbl ColorTemperatureEffect_vtbl, *PColorTemperatureEffect_vtbl;

struct ColorTemperatureEffect { /* PlaceHolder Structure */
    struct ColorTemperatureEffect_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct ColorTemperatureEffect_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *GetUIEffect;
    void *SetMaskNode;
    void *Print;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print_0x80;
    void *_vector_deleting_destructor_;
};

typedef struct ColorTemperatureEffectCom ColorTemperatureEffectCom, *PColorTemperatureEffectCom;

typedef struct ColorTemperatureEffectCom_vtbl ColorTemperatureEffectCom_vtbl, *PColorTemperatureEffectCom_vtbl;

struct ColorTemperatureEffectCom { /* PlaceHolder Structure */
    struct ColorTemperatureEffectCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct ColorTemperatureEffectCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *SetCameraSettingsColorTemperature;
    void *SetSceneColorTemperature;
    void *SetCameraSettingsGreenTint;
    void *SetSceneGreenTint;
    void *GetCameraSettingsColorTemperature;
    void *GetSceneColorTemperature;
    void *GetSceneGreenTint;
    void *GetCameraSettingsGreenTint;
    void *AdjustSceneTemperatureAndTint;
    void *CalculateSceneTemperatureAndTint;
};

typedef struct ColorTemperatureLayer ColorTemperatureLayer, *PColorTemperatureLayer;

struct ColorTemperatureLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[160];
    undefined8 field_0xa0;
};

typedef struct ColorTemperatureLayerCom ColorTemperatureLayerCom, *PColorTemperatureLayerCom;

struct ColorTemperatureLayerCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect> ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>, *PContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>;

typedef struct ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>_vtbl ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>_vtbl, *PContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>_vtbl;

struct ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect> { /* PlaceHolder Structure */
    struct ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>_vtbl *vftable;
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

struct ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *Print;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *GetUIEffect;
    void *SetMaskNode;
    void *Print_0x60;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print_0x80;
    void *_vector_deleting_destructor_;
};

typedef struct ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect> ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>, *PContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>;

typedef struct ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>_vtbl ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>_vtbl, *PContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>_vtbl;

struct ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect> { /* PlaceHolder Structure */
    struct ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>_vtbl *vftable;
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

struct ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *Print;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *GetUIEffect;
    void *SetMaskNode;
    void *Print_0x60;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print_0x80;
    void *_vector_deleting_destructor_;
};

typedef struct ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect> ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>, *PContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>;

typedef struct ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>_vtbl ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>_vtbl, *PContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>_vtbl;

struct ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect> { /* PlaceHolder Structure */
    struct ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>_vtbl *vftable;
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

struct ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *Print;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *GetUIEffect;
    void *SetMaskNode;
    void *Print_0x60;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print_0x80;
    void *_vector_deleting_destructor_;
};

typedef struct ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect> ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>, *PContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>;

typedef struct ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>_vtbl ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>_vtbl, *PContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>_vtbl;

struct ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect> { /* PlaceHolder Structure */
    struct ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>_vtbl *vftable;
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

struct ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *Print;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *GetUIEffect;
    void *SetMaskNode;
    void *Print_0x60;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print_0x80;
    void *_vector_deleting_destructor_;
};

typedef struct ContrastEffect ContrastEffect, *PContrastEffect;

typedef struct ContrastEffect_vtbl ContrastEffect_vtbl, *PContrastEffect_vtbl;

struct ContrastEffect { /* PlaceHolder Structure */
    struct ContrastEffect_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
};

struct ContrastEffect_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *GetUIEffect;
    void *SetMaskNode;
    void *Print;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print_0x80;
    void *_vector_deleting_destructor_;
};

typedef struct ContrastEffectCom ContrastEffectCom, *PContrastEffectCom;

typedef struct ContrastEffectCom_vtbl ContrastEffectCom_vtbl, *PContrastEffectCom_vtbl;

struct ContrastEffectCom { /* PlaceHolder Structure */
    struct ContrastEffectCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct ContrastEffectCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *SetContrast;
    void *GetContrast;
};

typedef struct ConvertBufferBitsToFormattedBits ConvertBufferBitsToFormattedBits, *PConvertBufferBitsToFormattedBits;

struct ConvertBufferBitsToFormattedBits { /* PlaceHolder Structure */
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
};

typedef struct CParse CParse, *PCParse;

struct CParse { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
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
};

typedef struct CPass CPass, *PCPass;

struct CPass { /* PlaceHolder Structure */
    undefined1 pad_0x0[72];
    undefined8 field_0x48;
    undefined8 field_0x50;
};

typedef struct CPool CPool, *PCPool;

struct CPool { /* PlaceHolder Structure */
};

typedef struct CPPBlock CPPBlock, *PCPPBlock;

struct CPPBlock { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CPPConditional CPPConditional, *PCPPConditional;

struct CPPConditional { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
};

typedef struct CPPDefine CPPDefine, *PCPPDefine;

struct CPPDefine { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
};

typedef struct CPPInclude CPPInclude, *PCPPInclude;

struct CPPInclude { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[24];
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

typedef struct CPPPragmaDef CPPPragmaDef, *PCPPPragmaDef;

struct CPPPragmaDef { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
};

typedef struct CPreProcessor CPreProcessor, *PCPreProcessor;

struct CPreProcessor { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined1 pad_0x38[8];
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
    undefined1 pad_0xa8[1008];
    undefined8 field_0x498;
    undefined8 field_0x4a0;
    undefined8 field_0x4a8;
    undefined8 field_0x4b0;
    undefined8 field_0x4b8;
    undefined8 field_0x4c0;
    undefined8 field_0x4c8;
    undefined8 field_0x4d0;
    undefined8 field_0x4d8;
    undefined8 field_0x4e0;
    undefined8 field_0x4e8;
    undefined8 field_0x4f0;
    undefined8 field_0x4f8;
};

typedef struct CProgram CProgram, *PCProgram;

typedef struct CProgram_vtbl CProgram_vtbl, *PCProgram_vtbl;

struct CProgram { /* PlaceHolder Structure */
    struct CProgram_vtbl *vftable;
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
    undefined1 pad_0x58[48];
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
};

struct CProgram_vtbl {
    void *_scalar_deleting_destructor_;
    void *GetRenderState;
    void *GenerateCode;
    void *InitCaps;
    void *Reschedule;
    void *Reschedule_0x28;
    void *Reschedule_0x30;
    void *GetArgumentName;
};

typedef struct CPSLegacyProgram CPSLegacyProgram, *PCPSLegacyProgram;

typedef struct CPSLegacyProgram_vtbl CPSLegacyProgram_vtbl, *PCPSLegacyProgram_vtbl;

struct CPSLegacyProgram { /* PlaceHolder Structure */
    struct CPSLegacyProgram_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[8];
    undefined8 field_0x50;
    undefined1 pad_0x58[8];
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined1 pad_0x70[24];
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined1 pad_0xa8[72];
    undefined8 field_0xf0;
    undefined1 pad_0xf8[16];
    undefined8 field_0x108;
    undefined1 pad_0x110[48];
    undefined8 field_0x140;
    undefined8 field_0x148;
    undefined8 field_0x150;
    undefined8 field_0x158;
    undefined1 pad_0x160[320];
    undefined8 field_0x2a0;
    undefined8 field_0x2a8;
    undefined8 field_0x2b0;
    undefined8 field_0x2b8;
    undefined8 field_0x2c0;
    undefined8 field_0x2c8;
    undefined1 pad_0x2d0[8];
    undefined8 field_0x2d8;
    undefined8 field_0x2e0;
    undefined1 pad_0x2e8[256];
    undefined8 field_0x3e8;
    undefined8 field_0x3f0;
    undefined8 field_0x3f8;
    undefined8 field_0x400;
    undefined1 pad_0x408[376];
    undefined8 field_0x580;
    undefined8 field_0x588;
    undefined8 field_0x590;
    undefined8 field_0x598;
    undefined8 field_0x5a0;
    undefined8 field_0x5a8;
    undefined8 field_0x5b0;
    undefined8 field_0x5b8;
    undefined8 field_0x5c0;
    undefined8 field_0x5c8;
};

struct CPSLegacyProgram_vtbl {
    void *_vector_deleting_destructor_;
    void *IndexSemantic;
    void *GenerateCode;
    void *InitCaps;
    void *Translate;
    void *SetVertexShader;
    void *Reschedule;
    void *GetArgumentName;
    void *ViolatesPortConstraints;
    void *EmitInstructions;
    void *PatternMatch;
    void *ValidateOutput;
    void *SetVertexShader_0x60;
    void *ViolatesWriteLim;
    void *EmitVersion;
    void *EmitDEF;
    void *EmitDEFi;
    void *EmitDCL;
    void *SetVertexShader_0x90;
    void *FindObjectDims;
    void *MakeSemantic;
    void *SemanticType;
    void *SemanticIndex;
    void *CoIssue;
    void *SetVertexShader_0xc0;
    void *EmitDest;
    void *EmitSrc;
    void *DestRegister;
    void *DestMask;
    void *SrcRegister;
    void *SrcSwizzle;
    void *PredRegister;
    void *TempRegister;
    void *FindOutput;
    void *FindInput;
    void *CalcNumExtraSymbolTableEntries;
    void *AddExtraSymbolTableEntries;
    void *AddUserOffsetInfo;
    void *PropCentroid;
    void *SetVertexShader_0x138;
    void *ValidateArguments;
    void *ViolatesPortConstraintsCoIssue;
};

typedef struct CPSProgram CPSProgram, *PCPSProgram;

typedef struct CPSProgram_vtbl CPSProgram_vtbl, *PCPSProgram_vtbl;

struct CPSProgram { /* PlaceHolder Structure */
    struct CPSProgram_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[8];
    undefined8 field_0x50;
    undefined1 pad_0x58[8];
    undefined8 field_0x60;
    undefined1 pad_0x68[16];
    undefined8 field_0x78;
    undefined1 pad_0x80[8];
    undefined8 field_0x88;
    undefined1 pad_0x90[8];
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined1 pad_0xa8[72];
    undefined8 field_0xf0;
    undefined1 pad_0xf8[72];
    undefined8 field_0x140;
    undefined8 field_0x148;
    undefined8 field_0x150;
    undefined8 field_0x158;
    undefined1 pad_0x160[32];
    undefined8 field_0x180;
    undefined8 field_0x188;
    undefined1 pad_0x190[200];
    undefined8 field_0x258;
    undefined8 field_0x260;
    undefined1 pad_0x268[48];
    undefined8 field_0x298;
    undefined8 field_0x2a0;
    undefined8 field_0x2a8;
    undefined8 field_0x2b0;
    undefined8 field_0x2b8;
    undefined8 field_0x2c0;
    undefined8 field_0x2c8;
};

struct CPSProgram_vtbl {
    void *_scalar_deleting_destructor_;
    void *IndexSemantic;
    void *GenerateCode;
    void *InitCaps;
    void *Translate;
    void *Reschedule;
    void *Constrain;
    void *GetArgumentName;
    void *ViolatesPortConstraints;
    void *EmitInstructions;
    void *PatternMatch;
    void *ValidateOutput;
    void *IsDPNoSwizzle;
    void *ViolatesWriteLim;
    void *EmitVersion;
    void *EmitDEF;
    void *EmitDEFi;
    void *EmitDCL;
    void *EmitObjectDCL;
    void *FindObjectDims;
    void *MakeSemantic;
    void *SemanticType;
    void *SemanticIndex;
    void *CoIssue;
    void *EmitSize;
    void *EmitDest;
    void *EmitSrc;
    void *DestRegister;
    void *DestMask;
    void *SrcRegister;
    void *SrcSwizzle;
    void *PredRegister;
    void *TempRegister;
    void *FindOutput;
    void *FindInput;
    void *CalcNumExtraSymbolTableEntries;
    void *AddExtraSymbolTableEntries;
    void *AddUserOffsetInfo;
    void *PropCentroid;
    void *SetVertexShader;
    void *ValidateArguments;
};

typedef enum CreateDefaultBlendEffect {
} CreateDefaultBlendEffect;

typedef struct CRegisterEntryNode CRegisterEntryNode, *PCRegisterEntryNode;

struct CRegisterEntryNode { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
};

typedef struct CRegKey CRegKey, *PCRegKey;

struct CRegKey { /* PlaceHolder Structure */
};

typedef struct CRenderToSurface CRenderToSurface, *PCRenderToSurface;

typedef struct CRenderToSurface_vtbl CRenderToSurface_vtbl, *PCRenderToSurface_vtbl;

struct CRenderToSurface { /* PlaceHolder Structure */
    struct CRenderToSurface_vtbl *vftable;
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
};

struct CRenderToSurface_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetDevice;
    void *GetDesc;
    void *BeginScene;
    void *EndScene;
    void *OnLostDevice;
    void *SetVertexShader;
};

typedef struct CResource CResource, *PCResource;

struct CResource { /* PlaceHolder Structure */
};

typedef struct CropEffect CropEffect, *PCropEffect;

struct CropEffect { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CropEffectToCom CropEffectToCom, *PCropEffectToCom;

typedef struct CropEffectToCom_vtbl CropEffectToCom_vtbl, *PCropEffectToCom_vtbl;

struct CropEffectToCom { /* PlaceHolder Structure */
    struct CropEffectToCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct CropEffectToCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetMode;
    void *GetMode;
    void *SetCropRect;
    void *GetCropRect;
};

typedef struct CropUIEffect CropUIEffect, *PCropUIEffect;

struct CropUIEffect { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[24];
    undefined8 field_0x48;
    undefined1 pad_0x50[64];
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined1 pad_0xa0[16];
    undefined8 field_0xb0;
    undefined1 pad_0xb8[8];
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined1 pad_0xd0[16];
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
};

typedef struct CropUIEffectToCom CropUIEffectToCom, *PCropUIEffectToCom;

struct CropUIEffectToCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[32];
    undefined8 field_0x40;
    undefined8 field_0x48;
};

typedef struct CrossRenderCacheEntry CrossRenderCacheEntry, *PCrossRenderCacheEntry;

struct CrossRenderCacheEntry { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
};

typedef struct CShaderProgram CShaderProgram, *PCShaderProgram;

typedef struct CShaderProgram_vtbl CShaderProgram_vtbl, *PCShaderProgram_vtbl;

struct CShaderProgram { /* PlaceHolder Structure */
    struct CShaderProgram_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined1 pad_0x60[8];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined1 pad_0xb0[16];
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined1 pad_0xd0[32];
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined8 field_0x100;
    undefined1 pad_0x108[8];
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
    undefined8 field_0x1c8;
    undefined8 field_0x1d0;
    undefined1 pad_0x1d8[16];
    undefined8 field_0x1e8;
    undefined8 field_0x1f0;
    undefined1 pad_0x1f8[32];
    undefined8 field_0x218;
    undefined8 field_0x220;
    undefined8 field_0x228;
    undefined8 field_0x230;
    undefined8 field_0x238;
    undefined8 field_0x240;
    undefined8 field_0x248;
    undefined8 field_0x250;
    undefined8 field_0x258;
    undefined8 field_0x260;
    undefined8 field_0x268;
    undefined8 field_0x270;
    undefined8 field_0x278;
    undefined8 field_0x280;
    undefined8 field_0x288;
    undefined8 field_0x290;
    undefined8 field_0x298;
};

struct CShaderProgram_vtbl {
    void *_vector_deleting_destructor_;
    void *IndexSemantic;
    void *GenerateCode;
    void *InitCaps;
    void *Reschedule;
    void *Reschedule_0x28;
    void *Reschedule_0x30;
    void *GetArgumentName;
    void *SetVertexShader;
    void *GetRenderState;
    void *GetRenderState_0x50;
    void *GetRenderState_0x58;
    void *SetVertexShader_0x60;
    void *SetVertexShader_0x68;
    void *SetVertexShader_0x70;
    void *EmitDEF;
    void *EmitDEFi;
    void *SetVertexShader_0x88;
    void *SetVertexShader_0x90;
    void *FindObjectDims;
    void *MakeSemantic;
    void *SemanticType;
    void *SemanticIndex;
    void *CoIssue;
    void *SetVertexShader_0xc0;
    void *EmitDest;
    void *EmitSrc;
    void *DestRegister;
    void *DestMask;
    void *SrcRegister;
    void *SrcSwizzle;
    void *PredRegister;
    void *TempRegister;
    void *GetRenderState_0x108;
    void *FindInput;
    void *CalcNumExtraSymbolTableEntries;
    void *AddExtraSymbolTableEntries;
    void *AddUserOffsetInfo;
    void *PropCentroid;
    void *SetVertexShader_0x138;
    void *ValidateArguments;
};

typedef struct CSimpleArray<HINSTANCE__*___ptr64,ATL::CSimpleArrayEqualHelper<HINSTANCE__*___ptr64>_> CSimpleArray<HINSTANCE__*___ptr64,ATL::CSimpleArrayEqualHelper<HINSTANCE__*___ptr64>_>, *PCSimpleArray<HINSTANCE__*___ptr64,ATL::CSimpleArrayEqualHelper<HINSTANCE__*___ptr64>_>;

struct CSimpleArray<HINSTANCE__*___ptr64,ATL::CSimpleArrayEqualHelper<HINSTANCE__*___ptr64>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>, *PCSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>;

struct CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>, *PCSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>;

struct CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CSimpleStringT<unsigned_short,0> CSimpleStringT<unsigned_short,0>, *PCSimpleStringT<unsigned_short,0>;

struct CSimpleStringT<unsigned_short,0> { /* PlaceHolder Structure */
};

typedef struct CStateBlock CStateBlock, *PCStateBlock;

struct CStateBlock { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
};

typedef struct CStateCaptureDevice CStateCaptureDevice, *PCStateCaptureDevice;

typedef struct CStateCaptureDevice_vtbl CStateCaptureDevice_vtbl, *PCStateCaptureDevice_vtbl;

struct CStateCaptureDevice { /* PlaceHolder Structure */
    struct CStateCaptureDevice_vtbl *vftable;
    undefined8 field_0x8;
};

struct CStateCaptureDevice_vtbl {
    void *QueryInterface;
    void *SetVertexShader;
    void *SetVertexShader_0x10;
    void *GetRenderState;
    void *GetRenderState_0x20;
    void *GetRenderState_0x28;
    void *GetRenderState_0x30;
    void *GetRenderState_0x38;
    void *GetRenderState_0x40;
    void *GetRenderState_0x48;
    void *GetRenderState_0x50;
    void *Print;
    void *SetVertexShader_0x60;
    void *GetRenderState_0x68;
    void *GetRenderState_0x70;
    void *SetVertexShader_0x78;
    void *GetRenderState_0x80;
    void *GetRenderState_0x88;
    void *GetRenderState_0x90;
    void *GetRenderState_0x98;
    void *GetRenderState_0xa0;
    void *Print_0xa8;
    void *Print_0xb0;
    void *GetRenderState_0xb8;
    void *GetRenderState_0xc0;
    void *GetRenderState_0xc8;
    void *GetRenderState_0xd0;
    void *GetRenderState_0xd8;
    void *GetRenderState_0xe0;
    void *GetRenderState_0xe8;
    void *GetRenderState_0xf0;
    void *GetRenderState_0xf8;
    void *GetRenderState_0x100;
    void *GetRenderState_0x108;
    void *GetRenderState_0x110;
    void *GetRenderState_0x118;
    void *GetRenderState_0x120;
    void *GetRenderState_0x128;
    void *GetRenderState_0x130;
    void *GetRenderState_0x138;
    void *GetRenderState_0x140;
    void *GetRenderState_0x148;
    void *GetRenderState_0x150;
    void *GetRenderState_0x158;
    void *SetTransform;
    void *GetRenderState_0x168;
    void *GetRenderState_0x170;
    void *GetRenderState_0x178;
    void *GetRenderState_0x180;
    void *SetMaterial;
    void *GetRenderState_0x190;
    void *SetLight;
    void *GetRenderState_0x1a0;
    void *LightEnable;
    void *GetRenderState_0x1b0;
    void *GetRenderState_0x1b8;
    void *GetRenderState_0x1c0;
    void *SetRenderState;
    void *GetRenderState_0x1d0;
    void *GetRenderState_0x1d8;
    void *GetRenderState_0x1e0;
    void *GetRenderState_0x1e8;
    void *GetRenderState_0x1f0;
    void *GetRenderState_0x1f8;
    void *GetRenderState_0x200;
    void *SetTexture;
    void *GetRenderState_0x210;
    void *SetTextureStageState;
    void *GetRenderState_0x220;
    void *SetVertexShader_0x228;
    void *GetRenderState_0x230;
    void *GetRenderState_0x238;
    void *GetRenderState_0x240;
    void *GetRenderState_0x248;
    void *GetRenderState_0x250;
    void *GetRenderState_0x258;
    void *GetRenderState_0x260;
    void *GetRenderState_0x268;
    void *SetVertexShader_0x270;
    void *SetNPatchMode;
    void *GetNPatchMode;
    void *GetRenderState_0x288;
    void *GetRenderState_0x290;
    void *GetRenderState_0x298;
    void *GetRenderState_0x2a0;
    void *GetRenderState_0x2a8;
    void *GetRenderState_0x2b0;
    void *GetRenderState_0x2b8;
    void *GetRenderState_0x2c0;
    void *SetFVF;
    void *GetRenderState_0x2d0;
    void *GetRenderState_0x2d8;
    void *SetVertexShader_0x2e0;
    void *GetRenderState_0x2e8;
    void *SetVertexShader_0x2f0;
    void *GetRenderState_0x2f8;
    void *SetVertexShader_0x300;
    void *GetRenderState_0x308;
    void *SetVertexShader_0x310;
    void *GetRenderState_0x318;
    void *GetRenderState_0x320;
    void *GetRenderState_0x328;
    void *GetRenderState_0x330;
    void *GetRenderState_0x338;
    void *GetRenderState_0x340;
    void *GetRenderState_0x348;
    void *GetRenderState_0x350;
    void *SetVertexShader_0x358;
    void *GetRenderState_0x360;
    void *SetVertexShader_0x368;
    void *GetRenderState_0x370;
    void *SetVertexShader_0x378;
    void *GetRenderState_0x380;
    void *SetVertexShader_0x388;
    void *GetRenderState_0x390;
    void *GetRenderState_0x398;
    void *GetRenderState_0x3a0;
    void *GetRenderState_0x3a8;
    void *GetRenderState_0x3b0;
    void *GetRenderState_0x3b8;
    void *GetRenderState_0x3c0;
    void *GetRenderState_0x3c8;
    void *GetRenderState_0x3d0;
    void *GetRenderState_0x3d8;
    void *GetRenderState_0x3e0;
    void *GetRenderState_0x3e8;
    void *GetRenderState_0x3f0;
    void *GetRenderState_0x3f8;
    void *GetRenderState_0x400;
    void *GetRenderState_0x408;
    void *GetRenderState_0x410;
    void *GetRenderState_0x418;
    void *GetRenderState_0x420;
    void *GetRenderState_0x428;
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

typedef struct CTechnique CTechnique, *PCTechnique;

struct CTechnique { /* PlaceHolder Structure */
    undefined1 pad_0x0[72];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
};

typedef struct CTErrors CTErrors, *PCTErrors;

struct CTErrors { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CTokenize CTokenize, *PCTokenize;

struct CTokenize { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
};

typedef struct CTransform CTransform, *PCTransform;

typedef struct CTransform_vtbl CTransform_vtbl, *PCTransform_vtbl;

struct CTransform { /* PlaceHolder Structure */
    struct CTransform_vtbl *vftable;
};

struct CTransform_vtbl {
    void *_scalar_deleting_destructor_;
    void *GetClipStatus;
};

typedef struct CTReorderInstructions CTReorderInstructions, *PCTReorderInstructions;

typedef struct CTReorderInstructions_vtbl CTReorderInstructions_vtbl, *PCTReorderInstructions_vtbl;

struct CTReorderInstructions { /* PlaceHolder Structure */
    struct CTReorderInstructions_vtbl *vftable;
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
};

struct CTReorderInstructions_vtbl {
    void *_scalar_deleting_destructor_;
    void *GetClipStatus;
    void *Apply;
};

typedef struct CubicSpline CubicSpline, *PCubicSpline;

struct CubicSpline { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
};

typedef struct CubicSplinePoint CubicSplinePoint, *PCubicSplinePoint;

struct CubicSplinePoint { /* PlaceHolder Structure */
};

typedef struct CurveContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect> CurveContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>, *PCurveContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>;

struct CurveContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect> { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
};

typedef struct CurveEffect CurveEffect, *PCurveEffect;

typedef struct CurveEffect_vtbl CurveEffect_vtbl, *PCurveEffect_vtbl;

struct CurveEffect { /* PlaceHolder Structure */
    struct CurveEffect_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[80];
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined1 pad_0x90[16];
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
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
    undefined8 field_0x120;
    undefined8 field_0x128;
    undefined8 field_0x130;
    undefined8 field_0x138;
    undefined8 field_0x140;
    undefined8 field_0x148;
};

struct CurveEffect_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *GetUIEffect;
    void *SetMaskNode;
    void *Print;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print_0x80;
    void *_scalar_deleting_destructor_;
};

typedef struct CurveEffectCom CurveEffectCom, *PCurveEffectCom;

typedef struct CurveEffectCom_vtbl CurveEffectCom_vtbl, *PCurveEffectCom_vtbl;

struct CurveEffectCom { /* PlaceHolder Structure */
    struct CurveEffectCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct CurveEffectCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *InsertPoint;
    void *FindPoint;
    void *SetCurve;
    void *SetEqualDistanceCurvePoints;
    void *SetPoint;
    void *GetPoint;
    void *RemovePoints;
};

typedef struct CurveSourceEffect CurveSourceEffect, *PCurveSourceEffect;

typedef struct CurveSourceEffect_vtbl CurveSourceEffect_vtbl, *PCurveSourceEffect_vtbl;

struct CurveSourceEffect { /* PlaceHolder Structure */
    struct CurveSourceEffect_vtbl *vftable;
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

struct CurveSourceEffect_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *Print;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *GetUIEffect;
    void *SetMaskNode;
    void *Print_0x60;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print_0x80;
    void *_scalar_deleting_destructor_;
};

typedef struct CVariable CVariable, *PCVariable;

struct CVariable { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined1 pad_0x48[8];
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
};

typedef struct CVector3 CVector3, *PCVector3;

struct CVector3 { /* PlaceHolder Structure */
};

typedef struct CVSProgram CVSProgram, *PCVSProgram;

typedef struct CVSProgram_vtbl CVSProgram_vtbl, *PCVSProgram_vtbl;

struct CVSProgram { /* PlaceHolder Structure */
    struct CVSProgram_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined1 pad_0x60[16];
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined1 pad_0x90[8];
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined1 pad_0xa8[72];
    undefined8 field_0xf0;
    undefined1 pad_0xf8[72];
    undefined8 field_0x140;
    undefined8 field_0x148;
    undefined8 field_0x150;
    undefined8 field_0x158;
    undefined8 field_0x160;
    undefined8 field_0x168;
    undefined8 field_0x170;
    undefined1 pad_0x178[64];
    undefined8 field_0x1b8;
    undefined1 pad_0x1c0[152];
    undefined8 field_0x258;
    undefined8 field_0x260;
    undefined1 pad_0x268[48];
    undefined8 field_0x298;
};

struct CVSProgram_vtbl {
    void *_vector_deleting_destructor_;
    void *IndexSemantic;
    void *GenerateCode;
    void *InitCaps;
    void *Translate;
    void *Reschedule;
    void *Constrain;
    void *GetArgumentName;
    void *ViolatesPortConstraints;
    void *EmitInstructions;
    void *PatternMatch;
    void *ValidateOutput;
    void *SetVertexShader;
    void *ViolatesWriteLim;
    void *EmitVersion;
    void *EmitDEF;
    void *EmitDEFi;
    void *EmitDCL;
    void *SetVertexShader_0x90;
    void *FindObjectDims;
    void *MakeSemantic;
    void *SemanticType;
    void *SemanticIndex;
    void *CoIssue;
    void *EmitSize;
    void *EmitDest;
    void *EmitSrc;
    void *DestRegister;
    void *DestMask;
    void *SrcRegister;
    void *SrcSwizzle;
    void *PredRegister;
    void *TempRegister;
    void *FindOutput;
    void *FindInput;
    void *CalcNumExtraSymbolTableEntries;
    void *AddExtraSymbolTableEntries;
    void *AddUserOffsetInfo;
    void *PropCentroid;
    void *SetVertexShader_0x138;
    void *ValidateArguments;
};

typedef struct CWICWrapper CWICWrapper, *PCWICWrapper;

struct CWICWrapper { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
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

typedef struct D3DX_BLT D3DX_BLT, *PD3DX_BLT;

struct D3DX_BLT { /* PlaceHolder Structure */
};

typedef struct D3DX_MATCHENTRY D3DX_MATCHENTRY, *PD3DX_MATCHENTRY;

struct D3DX_MATCHENTRY { /* PlaceHolder Structure */
};

typedef struct D3DX_SEMANTIC D3DX_SEMANTIC, *PD3DX_SEMANTIC;

struct D3DX_SEMANTIC { /* PlaceHolder Structure */
};

typedef struct D3DXCOLOR D3DXCOLOR, *PD3DXCOLOR;

struct D3DXCOLOR { /* PlaceHolder Structure */
};

typedef struct D3DXFLOAT16 D3DXFLOAT16, *PD3DXFLOAT16;

struct D3DXFLOAT16 { /* PlaceHolder Structure */
};

typedef struct D3DXMATRIX D3DXMATRIX, *PD3DXMATRIX;

struct D3DXMATRIX { /* PlaceHolder Structure */
};

typedef struct D3DXPLANE D3DXPLANE, *PD3DXPLANE;

struct D3DXPLANE { /* PlaceHolder Structure */
};

typedef struct D3DXQUATERNION D3DXQUATERNION, *PD3DXQUATERNION;

struct D3DXQUATERNION { /* PlaceHolder Structure */
};

typedef struct D3DXTOKEN D3DXTOKEN, *PD3DXTOKEN;

struct D3DXTOKEN { /* PlaceHolder Structure */
};

typedef struct D3DXVECTOR2 D3DXVECTOR2, *PD3DXVECTOR2;

struct D3DXVECTOR2 { /* PlaceHolder Structure */
};

typedef struct D3DXVECTOR3 D3DXVECTOR3, *PD3DXVECTOR3;

struct D3DXVECTOR3 { /* PlaceHolder Structure */
};

typedef struct D3DXVECTOR4 D3DXVECTOR4, *PD3DXVECTOR4;

struct D3DXVECTOR4 { /* PlaceHolder Structure */
};

typedef enum DecrementOption {
} DecrementOption;

typedef struct Device Device, *PDevice;

typedef struct Device_vtbl Device_vtbl, *PDevice_vtbl;

struct Device { /* PlaceHolder Structure */
    struct Device_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[32];
    undefined8 field_0x40;
    undefined1 pad_0x48[32];
    undefined8 field_0x68;
    undefined8 field_0x70;
};

struct Device_vtbl {
    void *_scalar_deleting_destructor_;
    void *Print;
    void *Print_0x10;
    void *Display;
    void *Print_0x20;
};

typedef struct DeviceInfo DeviceInfo, *PDeviceInfo;

struct DeviceInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct DeviceLock DeviceLock, *PDeviceLock;

struct DeviceLock { /* PlaceHolder Structure */
};

typedef struct _devicemodeW DEVMODEW;

typedef struct DisplayCallback DisplayCallback, *PDisplayCallback;

typedef struct DisplayCallback_vtbl DisplayCallback_vtbl, *PDisplayCallback_vtbl;

struct DisplayCallback { /* PlaceHolder Structure */
    struct DisplayCallback_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct DisplayCallback_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *Reset;
    void *ProcessBuffer;
    void *_scalar_deleting_destructor_;
};

typedef struct DisplayColorManagementEffect DisplayColorManagementEffect, *PDisplayColorManagementEffect;

typedef struct DisplayColorManagementEffect_vtbl DisplayColorManagementEffect_vtbl, *PDisplayColorManagementEffect_vtbl;

struct DisplayColorManagementEffect { /* PlaceHolder Structure */
    struct DisplayColorManagementEffect_vtbl *vftable;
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
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[8];
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
};

struct DisplayColorManagementEffect_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *GetUIEffect;
    void *SetMaskNode;
    void *Print;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print_0x80;
    void *_scalar_deleting_destructor_;
};

typedef struct DisplayLock DisplayLock, *PDisplayLock;

struct DisplayLock { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

typedef struct DotNetPdbInfo DotNetPdbInfo, *PDotNetPdbInfo;

struct DotNetPdbInfo {
    char signature[4];
    GUID guid;
    dword age;
    char pdbpath[17];
};

typedef struct DrawUIElement DrawUIElement, *PDrawUIElement;

struct DrawUIElement { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
};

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

typedef struct DXEffect DXEffect, *PDXEffect;

struct DXEffect { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct DXEffectBegin DXEffectBegin, *PDXEffectBegin;

struct DXEffectBegin { /* PlaceHolder Structure */
};

typedef struct DXEffectBeginPass DXEffectBeginPass, *PDXEffectBeginPass;

struct DXEffectBeginPass { /* PlaceHolder Structure */
};

typedef struct DXEffectCompilerMacro DXEffectCompilerMacro, *PDXEffectCompilerMacro;

struct DXEffectCompilerMacro { /* PlaceHolder Structure */
};

typedef struct DXVertexBuffer DXVertexBuffer, *PDXVertexBuffer;

struct DXVertexBuffer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct Effect Effect, *PEffect;

typedef struct Effect_vtbl Effect_vtbl, *PEffect_vtbl;

struct Effect { /* PlaceHolder Structure */
    struct Effect_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct Effect_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *_o__purecall_0x28;
    void *Print;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *GetUIEffect;
    void *SetMaskNode;
    void *Print_0x60;
    void *GetUIEffect_0x68;
    void *_o__purecall_0x70;
    void *Print_0x78;
    void *Print_0x80;
    void *_vector_deleting_destructor_;
};

typedef struct EffectGraphCopier EffectGraphCopier, *PEffectGraphCopier;

typedef struct EffectGraphCopier_vtbl EffectGraphCopier_vtbl, *PEffectGraphCopier_vtbl;

struct EffectGraphCopier { /* PlaceHolder Structure */
    struct EffectGraphCopier_vtbl *vftable;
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

struct EffectGraphCopier_vtbl {
    void *NodeCount;
    void *operator__;
    void *_vector_deleting_destructor_;
};

typedef struct EffectInfo EffectInfo, *PEffectInfo;

struct EffectInfo { /* PlaceHolder Structure */
};

typedef struct EffectLayer EffectLayer, *PEffectLayer;

struct EffectLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined1 pad_0x38[8];
    undefined8 field_0x40;
    undefined1 pad_0x48[8];
    undefined8 field_0x50;
    undefined1 pad_0x58[72];
    undefined8 field_0xa0;
    undefined8 field_0xa8;
};

typedef struct EffectLayerCom EffectLayerCom, *PEffectLayerCom;

struct EffectLayerCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct EffectMap EffectMap, *PEffectMap;

struct EffectMap { /* PlaceHolder Structure */
};

typedef struct EffectT<ImagingEngine::ApplyCurveEffect> EffectT<ImagingEngine::ApplyCurveEffect>, *PEffectT<ImagingEngine::ApplyCurveEffect>;

struct EffectT<ImagingEngine::ApplyCurveEffect> { /* PlaceHolder Structure */
};

typedef struct EffectT<ImagingEngine::ColorExposureEffect> EffectT<ImagingEngine::ColorExposureEffect>, *PEffectT<ImagingEngine::ColorExposureEffect>;

struct EffectT<ImagingEngine::ColorExposureEffect> { /* PlaceHolder Structure */
};

typedef struct EffectT<ImagingEngine::ColorTemperatureEffect> EffectT<ImagingEngine::ColorTemperatureEffect>, *PEffectT<ImagingEngine::ColorTemperatureEffect>;

struct EffectT<ImagingEngine::ColorTemperatureEffect> { /* PlaceHolder Structure */
};

typedef struct EffectT<ImagingEngine::ContrastEffect> EffectT<ImagingEngine::ContrastEffect>, *PEffectT<ImagingEngine::ContrastEffect>;

struct EffectT<ImagingEngine::ContrastEffect> { /* PlaceHolder Structure */
};

typedef struct EffectT<ImagingEngine::CurveEffect> EffectT<ImagingEngine::CurveEffect>, *PEffectT<ImagingEngine::CurveEffect>;

struct EffectT<ImagingEngine::CurveEffect> { /* PlaceHolder Structure */
};

typedef struct EffectT<ImagingEngine::CurveSourceEffect> EffectT<ImagingEngine::CurveSourceEffect>, *PEffectT<ImagingEngine::CurveSourceEffect>;

struct EffectT<ImagingEngine::CurveSourceEffect> { /* PlaceHolder Structure */
};

typedef struct EffectT<ImagingEngine::ExposureEffect> EffectT<ImagingEngine::ExposureEffect>, *PEffectT<ImagingEngine::ExposureEffect>;

struct EffectT<ImagingEngine::ExposureEffect> { /* PlaceHolder Structure */
};

typedef struct EffectToCom EffectToCom, *PEffectToCom;

struct EffectToCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct EffectToNative EffectToNative, *PEffectToNative;

typedef struct EffectToNative_vtbl EffectToNative_vtbl, *PEffectToNative_vtbl;

struct EffectToNative { /* PlaceHolder Structure */
    struct EffectToNative_vtbl *vftable;
};

struct EffectToNative_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *_scalar_deleting_destructor_;
    void *_o__purecall_0x90;
};

typedef struct Engine Engine, *PEngine;

typedef struct Engine_vtbl Engine_vtbl, *PEngine_vtbl;

struct Engine { /* PlaceHolder Structure */
    struct Engine_vtbl *vftable;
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
    undefined8 field_0x70;
    undefined8 field_0x78;
};

struct Engine_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *_vector_deleting_destructor_;
};

typedef struct EngineCom EngineCom, *PEngineCom;

struct EngineCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct EngineFactory EngineFactory, *PEngineFactory;

typedef struct EngineFactory_vtbl EngineFactory_vtbl, *PEngineFactory_vtbl;

struct EngineFactory { /* PlaceHolder Structure */
    struct EngineFactory_vtbl *vftable;
    undefined8 field_0x8;
};

struct EngineFactory_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *CreateInstance;
    void *LockServer;
    void *_vector_deleting_destructor_;
};

typedef struct EngineRefCounter EngineRefCounter, *PEngineRefCounter;

struct EngineRefCounter { /* PlaceHolder Structure */
};

typedef enum EnumColorClippingMode {
} EnumColorClippingMode;

typedef int errno_t;

typedef struct Exception Exception, *PException;

struct Exception { /* PlaceHolder Structure */
};

typedef enum _EXCEPTION_DISPOSITION EXCEPTION_DISPOSITION;

typedef EXCEPTION_DISPOSITION (EXCEPTION_ROUTINE)(struct _EXCEPTION_RECORD *, PVOID, struct _CONTEXT *, PVOID);

typedef struct ExposureEffect ExposureEffect, *PExposureEffect;

typedef struct ExposureEffect_vtbl ExposureEffect_vtbl, *PExposureEffect_vtbl;

struct ExposureEffect { /* PlaceHolder Structure */
    struct ExposureEffect_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct ExposureEffect_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *GetUIEffect;
    void *SetMaskNode;
    void *Print;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print_0x80;
    void *_scalar_deleting_destructor_;
};

typedef struct ExposureEffectCom ExposureEffectCom, *PExposureEffectCom;

typedef struct ExposureEffectCom_vtbl ExposureEffectCom_vtbl, *PExposureEffectCom_vtbl;

struct ExposureEffectCom { /* PlaceHolder Structure */
    struct ExposureEffectCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct ExposureEffectCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *SetBlackWhitePoints;
    void *GetBlackWhitePoints;
    void *ConvertExposureValueToWhitePoint;
    void *ConvertWhitePointToExposureValue;
};

typedef struct ExposureLayer ExposureLayer, *PExposureLayer;

struct ExposureLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[144];
    undefined8 field_0xa0;
    undefined1 pad_0xa8[8];
    undefined8 field_0xb0;
};

typedef struct ExposureLayerCom ExposureLayerCom, *PExposureLayerCom;

struct ExposureLayerCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct EyeData EyeData, *PEyeData;

struct EyeData { /* PlaceHolder Structure */
};

typedef struct EyeDataInternalNative EyeDataInternalNative, *PEyeDataInternalNative;

struct EyeDataInternalNative { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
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
    void *_vector_deleting_destructor_;
    void *SetPath;
    void *OpenImpl;
};

typedef struct FileHandle FileHandle, *PFileHandle;

struct FileHandle { /* PlaceHolder Structure */
};

typedef struct FourRects FourRects, *PFourRects;

struct FourRects { /* PlaceHolder Structure */
};

typedef struct FPUStateSaver FPUStateSaver, *PFPUStateSaver;

struct FPUStateSaver { /* PlaceHolder Structure */
};

typedef struct GaussianBlurEffect GaussianBlurEffect, *PGaussianBlurEffect;

typedef struct GaussianBlurEffect_vtbl GaussianBlurEffect_vtbl, *PGaussianBlurEffect_vtbl;

struct GaussianBlurEffect { /* PlaceHolder Structure */
    struct GaussianBlurEffect_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined1 pad_0x38[8];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined1 pad_0x50[8];
    undefined8 field_0x58;
    undefined1 pad_0x60[8];
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

struct GaussianBlurEffect_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *ThreadGuardianTakeControl;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_scalar_deleting_destructor_;
};

typedef struct GaussianBlurEffectToCom GaussianBlurEffectToCom, *PGaussianBlurEffectToCom;

typedef struct GaussianBlurEffectToCom_vtbl GaussianBlurEffectToCom_vtbl, *PGaussianBlurEffectToCom_vtbl;

struct GaussianBlurEffectToCom { /* PlaceHolder Structure */
    struct GaussianBlurEffectToCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct GaussianBlurEffectToCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetRadius;
    void *GetOpacity;
};

typedef struct GhostArea GhostArea, *PGhostArea;

typedef struct GhostArea_vtbl GhostArea_vtbl, *PGhostArea_vtbl;

struct GhostArea { /* PlaceHolder Structure */
    struct GhostArea_vtbl *vftable;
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
};

struct GhostArea_vtbl {
    void *GetUIEffect;
    void *SetBoundingRect;
    void *GetBoundingRect;
    void *Draw;
    void *Copy;
    void *SetAnchor;
    void *GetAnchor;
    void *SetVisible;
    void *IsVisible;
    void *GetCursor;
    void *SetCursor;
    void *_scalar_deleting_destructor_;
    void *SetFillColor;
    void *GetFillColor;
    void *SetStrokeColor;
    void *GetStrokeColor;
    void *SetStrokeThickness;
    void *GetStrokeThickness;
};

typedef struct GrabHandle GrabHandle, *PGrabHandle;

typedef struct GrabHandle_vtbl GrabHandle_vtbl, *PGrabHandle_vtbl;

struct GrabHandle { /* PlaceHolder Structure */
    struct GrabHandle_vtbl *vftable;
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
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
};

struct GrabHandle_vtbl {
    void *IsHit;
    void *SetBoundingRect;
    void *GetBoundingRect;
    void *Draw;
    void *Copy;
    void *SetAnchor;
    void *GetAnchor;
    void *SetVisible;
    void *IsVisible;
    void *GetCursor;
    void *SetCursor;
    void *_vector_deleting_destructor_;
    void *SetFillColor;
    void *GetFillColor;
    void *SetStrokeColor;
    void *GetStrokeColor;
    void *SetStrokeThickness;
    void *GetStrokeThickness;
};

typedef struct GuardCfgTableEntry GuardCfgTableEntry, *PGuardCfgTableEntry;

struct GuardCfgTableEntry {
    ImageBaseOffset32 Offset;
    byte Pad[1];
};


/* WARNING! conflicting data type names: /guiddef.h/GUID - /GUID */

typedef struct HardwareDevice HardwareDevice, *PHardwareDevice;

typedef struct HardwareDevice_vtbl HardwareDevice_vtbl, *PHardwareDevice_vtbl;

struct HardwareDevice { /* PlaceHolder Structure */
    struct HardwareDevice_vtbl *vftable;
    undefined8 field_0x8;
    undefined1 pad_0x10[104];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined1 pad_0x90[8];
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
};

struct HardwareDevice_vtbl {
    void *_scalar_deleting_destructor_;
    void *InternalReset;
    void *StartDisplay;
    void *Display;
    void *EndDisplay;
};

typedef struct HardwareEffectT<ImagingEngine::ApplyCurveEffect> HardwareEffectT<ImagingEngine::ApplyCurveEffect>, *PHardwareEffectT<ImagingEngine::ApplyCurveEffect>;

struct HardwareEffectT<ImagingEngine::ApplyCurveEffect> { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
};

typedef struct HardwareEffectT<ImagingEngine::CurveEffect> HardwareEffectT<ImagingEngine::CurveEffect>, *PHardwareEffectT<ImagingEngine::CurveEffect>;

struct HardwareEffectT<ImagingEngine::CurveEffect> { /* PlaceHolder Structure */
};

typedef struct HardwareEffectT<ImagingEngine::CurveSourceEffect> HardwareEffectT<ImagingEngine::CurveSourceEffect>, *PHardwareEffectT<ImagingEngine::CurveSourceEffect>;

struct HardwareEffectT<ImagingEngine::CurveSourceEffect> { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
};

typedef struct HBITMAP__ HBITMAP__, *PHBITMAP__;

typedef struct HBITMAP__ *HBITMAP;

struct HBITMAP__ {
    int unused;
};

typedef struct HBRUSH__ HBRUSH__, *PHBRUSH__;

typedef struct HBRUSH__ *HBRUSH;

struct HBRUSH__ {
    int unused;
};

typedef struct HICON__ HICON__, *PHICON__;

typedef struct HICON__ *HICON;

typedef HICON HCURSOR;

struct HICON__ {
    int unused;
};

typedef struct HDC__ HDC__, *PHDC__;

typedef struct HDC__ *HDC;

struct HDC__ {
    int unused;
};

typedef void *HGDIOBJ;

typedef HANDLE HGLOBAL;

typedef struct Histogram Histogram, *PHistogram;

typedef struct Histogram_vtbl Histogram_vtbl, *PHistogram_vtbl;

struct Histogram { /* PlaceHolder Structure */
    struct Histogram_vtbl *vftable;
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
};

struct Histogram_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *_vector_deleting_destructor_;
};

typedef struct HistogramCallback HistogramCallback, *PHistogramCallback;

typedef struct HistogramCallback_vtbl HistogramCallback_vtbl, *PHistogramCallback_vtbl;

struct HistogramCallback { /* PlaceHolder Structure */
    struct HistogramCallback_vtbl *vftable;
    undefined8 field_0x8;
};

struct HistogramCallback_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *Reset;
    void *ProcessBuffer;
    void *_scalar_deleting_destructor_;
};

typedef struct HistogramToCom HistogramToCom, *PHistogramToCom;

typedef struct HistogramToCom_vtbl HistogramToCom_vtbl, *PHistogramToCom_vtbl;

struct HistogramToCom { /* PlaceHolder Structure */
    struct HistogramToCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct HistogramToCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *Calculate;
    void *_scalar_deleting_destructor_;
};

typedef struct HitTest HitTest, *PHitTest;

typedef struct HitTest_vtbl HitTest_vtbl, *PHitTest_vtbl;

struct HitTest { /* PlaceHolder Structure */
    struct HitTest_vtbl *vftable;
};

struct HitTest_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetUIEffect;
    void *GetUIEffect_0x28;
    void *_scalar_deleting_destructor_;
};

typedef struct HitTestIterationControl HitTestIterationControl, *PHitTestIterationControl;

struct HitTestIterationControl { /* PlaceHolder Structure */
};

typedef struct HitTestToCom HitTestToCom, *PHitTestToCom;

typedef struct HitTestToCom_vtbl HitTestToCom_vtbl, *PHitTestToCom_vtbl;

struct HitTestToCom { /* PlaceHolder Structure */
    struct HitTestToCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct HitTestToCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *IsHit;
    void *GetUIEffect;
    void *_vector_deleting_destructor_;
};

typedef struct HitTestToNative HitTestToNative, *PHitTestToNative;

typedef struct HitTestToNative_vtbl HitTestToNative_vtbl, *PHitTestToNative_vtbl;

struct HitTestToNative { /* PlaceHolder Structure */
    struct HitTestToNative_vtbl *vftable;
};

struct HitTestToNative_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *IsHit;
    void *GetUIEffect;
    void *_scalar_deleting_destructor_;
    void *_o__purecall_0x38;
};

typedef struct HKEY__ HKEY__, *PHKEY__;

typedef struct HKEY__ *HKEY;

struct HKEY__ {
    int unused;
};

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

typedef struct HWND__ HWND__, *PHWND__;

typedef struct HWND__ *HWND;

struct HWND__ {
    int unused;
};

typedef struct IAtlStringMgr IAtlStringMgr, *PIAtlStringMgr;

struct IAtlStringMgr { /* PlaceHolder Structure */
};

typedef struct IBufferSource IBufferSource, *PIBufferSource;

struct IBufferSource { /* PlaceHolder Structure */
};

typedef struct IBufferView IBufferView, *PIBufferView;

struct IBufferView { /* PlaceHolder Structure */
};

typedef struct IcmXYZColorProfile IcmXYZColorProfile, *PIcmXYZColorProfile;

struct IcmXYZColorProfile { /* PlaceHolder Structure */
};

typedef struct ICollectionLayer ICollectionLayer, *PICollectionLayer;

struct ICollectionLayer { /* PlaceHolder Structure */
};

typedef struct IColorManagementEffect IColorManagementEffect, *PIColorManagementEffect;

struct IColorManagementEffect { /* PlaceHolder Structure */
};

typedef struct IColorTemperatureEffect IColorTemperatureEffect, *PIColorTemperatureEffect;

struct IColorTemperatureEffect { /* PlaceHolder Structure */
};

typedef struct IContrastEffect IContrastEffect, *PIContrastEffect;

struct IContrastEffect { /* PlaceHolder Structure */
};

typedef enum icTagSignature {
} icTagSignature;

typedef struct ICurveEffect ICurveEffect, *PICurveEffect;

struct ICurveEffect { /* PlaceHolder Structure */
};

typedef struct ICurveEffectBase ICurveEffectBase, *PICurveEffectBase;

typedef struct ICurveEffectBase_vtbl ICurveEffectBase_vtbl, *PICurveEffectBase_vtbl;

struct ICurveEffectBase { /* PlaceHolder Structure */
    struct ICurveEffectBase_vtbl *vftable;
};

struct ICurveEffectBase_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *_o__purecall_0x20;
    void *_o__purecall_0x28;
    void *_o__purecall_0x30;
    void *_o__purecall_0x38;
    void *_o__purecall_0x40;
    void *_o__purecall_0x48;
    void *_o__purecall_0x50;
    void *_o__purecall_0x58;
    void *_o__purecall_0x60;
    void *_o__purecall_0x68;
    void *_o__purecall_0x70;
    void *_o__purecall_0x78;
    void *_o__purecall_0x80;
    void *_o__purecall_0x88;
};

typedef struct ID3DXBuffer ID3DXBuffer, *PID3DXBuffer;

struct ID3DXBuffer { /* PlaceHolder Structure */
};

typedef struct ID3DXConstantTable ID3DXConstantTable, *PID3DXConstantTable;

struct ID3DXConstantTable { /* PlaceHolder Structure */
};

typedef struct ID3DXEffect ID3DXEffect, *PID3DXEffect;

struct ID3DXEffect { /* PlaceHolder Structure */
};

typedef struct ID3DXEffectPool ID3DXEffectPool, *PID3DXEffectPool;

struct ID3DXEffectPool { /* PlaceHolder Structure */
};

typedef struct ID3DXEffectStateManager ID3DXEffectStateManager, *PID3DXEffectStateManager;

struct ID3DXEffectStateManager { /* PlaceHolder Structure */
};

typedef struct ID3DXInclude ID3DXInclude, *PID3DXInclude;

struct ID3DXInclude { /* PlaceHolder Structure */
};

typedef struct ID3DXRenderToSurface ID3DXRenderToSurface, *PID3DXRenderToSurface;

struct ID3DXRenderToSurface { /* PlaceHolder Structure */
};

typedef struct IDirect3D9 IDirect3D9, *PIDirect3D9;

struct IDirect3D9 { /* PlaceHolder Structure */
};

typedef struct IDirect3DBaseTexture9 IDirect3DBaseTexture9, *PIDirect3DBaseTexture9;

struct IDirect3DBaseTexture9 { /* PlaceHolder Structure */
};

typedef struct IDirect3DDevice9 IDirect3DDevice9, *PIDirect3DDevice9;

struct IDirect3DDevice9 { /* PlaceHolder Structure */
};

typedef struct IDirect3DPixelShader9 IDirect3DPixelShader9, *PIDirect3DPixelShader9;

struct IDirect3DPixelShader9 { /* PlaceHolder Structure */
};

typedef struct IDirect3DSurface9 IDirect3DSurface9, *PIDirect3DSurface9;

struct IDirect3DSurface9 { /* PlaceHolder Structure */
};

typedef struct IDirect3DTexture9 IDirect3DTexture9, *PIDirect3DTexture9;

struct IDirect3DTexture9 { /* PlaceHolder Structure */
};

typedef struct IDirect3DVertexShader9 IDirect3DVertexShader9, *PIDirect3DVertexShader9;

struct IDirect3DVertexShader9 { /* PlaceHolder Structure */
};

typedef struct IDirect3DVolume9 IDirect3DVolume9, *PIDirect3DVolume9;

struct IDirect3DVolume9 { /* PlaceHolder Structure */
};

typedef struct IDisplayView IDisplayView, *PIDisplayView;

struct IDisplayView { /* PlaceHolder Structure */
};

typedef struct IEffect IEffect, *PIEffect;

struct IEffect { /* PlaceHolder Structure */
};

typedef struct IEffectEventReceiver IEffectEventReceiver, *PIEffectEventReceiver;

struct IEffectEventReceiver { /* PlaceHolder Structure */
};

typedef struct IEffectLayer IEffectLayer, *PIEffectLayer;

struct IEffectLayer { /* PlaceHolder Structure */
};

typedef struct IEffectNative IEffectNative, *PIEffectNative;

struct IEffectNative { /* PlaceHolder Structure */
};

typedef struct IEngine IEngine, *PIEngine;

struct IEngine { /* PlaceHolder Structure */
};

typedef struct IExposureEffect IExposureEffect, *PIExposureEffect;

struct IExposureEffect { /* PlaceHolder Structure */
};

typedef struct IHistogram IHistogram, *PIHistogram;

struct IHistogram { /* PlaceHolder Structure */
};

typedef struct IHitTest IHitTest, *PIHitTest;

struct IHitTest { /* PlaceHolder Structure */
};

typedef struct IHitTestNative IHitTestNative, *PIHitTestNative;

struct IHitTestNative { /* PlaceHolder Structure */
};

typedef GUID IID;

typedef struct IImageBuffer IImageBuffer, *PIImageBuffer;

struct IImageBuffer { /* PlaceHolder Structure */
};

typedef struct IImageCache IImageCache, *PIImageCache;

struct IImageCache { /* PlaceHolder Structure */
};

typedef struct IImageEffect IImageEffect, *PIImageEffect;

struct IImageEffect { /* PlaceHolder Structure */
};

typedef struct ILayer ILayer, *PILayer;

struct ILayer { /* PlaceHolder Structure */
};

typedef struct ILayerEventReceiver ILayerEventReceiver, *PILayerEventReceiver;

struct ILayerEventReceiver { /* PlaceHolder Structure */
};

typedef struct ILayerNative ILayerNative, *PILayerNative;

struct ILayerNative { /* PlaceHolder Structure */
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

typedef struct ImageAccessor ImageAccessor, *PImageAccessor;

struct ImageAccessor { /* PlaceHolder Structure */
};

typedef struct ImageBuffer ImageBuffer, *PImageBuffer;

typedef struct ImageBuffer_vtbl ImageBuffer_vtbl, *PImageBuffer_vtbl;

struct ImageBuffer { /* PlaceHolder Structure */
    struct ImageBuffer_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct ImageBuffer_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *_scalar_deleting_destructor_;
};

typedef struct ImageBufferCom ImageBufferCom, *PImageBufferCom;

typedef struct ImageBufferCom_vtbl ImageBufferCom_vtbl, *PImageBufferCom_vtbl;

struct ImageBufferCom { /* PlaceHolder Structure */
    struct ImageBufferCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct ImageBufferCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetRenderedRect;
    void *GetSize;
    void *GetPixelFormat;
    void *GetImageCache;
    void *Clear;
    void *Copy;
    void *PartialCopy;
    void *Clone;
    void *ConvertTo;
    void *GetSystemImageReader;
    void *GetSystemImageWriter;
    void *_scalar_deleting_destructor_;
};

typedef struct ImageBufferForDisplay ImageBufferForDisplay, *PImageBufferForDisplay;

struct ImageBufferForDisplay { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct ImageCache ImageCache, *PImageCache;

typedef struct ImageCache_vtbl ImageCache_vtbl, *PImageCache_vtbl;

struct ImageCache { /* PlaceHolder Structure */
    struct ImageCache_vtbl *vftable;
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct ImageCache_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *_vector_deleting_destructor_;
};

typedef struct ImageCacheCom ImageCacheCom, *PImageCacheCom;

typedef struct ImageCacheCom_vtbl ImageCacheCom_vtbl, *PImageCacheCom_vtbl;

struct ImageCacheCom { /* PlaceHolder Structure */
    struct ImageCacheCom_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
};

struct ImageCacheCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_scalar_deleting_destructor_;
};

typedef struct ImageEffect ImageEffect, *PImageEffect;

struct ImageEffect { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

typedef struct ImageEffectToCom ImageEffectToCom, *PImageEffectToCom;

struct ImageEffectToCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[8];
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
};

typedef struct ImageInfoCached ImageInfoCached, *PImageInfoCached;

struct ImageInfoCached { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct ImageLayer ImageLayer, *PImageLayer;

struct ImageLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined1 pad_0x38[8];
    undefined8 field_0x40;
    undefined1 pad_0x48[88];
    undefined8 field_0xa0;
    undefined1 pad_0xa8[8];
    undefined8 field_0xb0;
};

typedef struct ImageLayerCom ImageLayerCom, *PImageLayerCom;

struct ImageLayerCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct ImageLevelInfo ImageLevelInfo, *PImageLevelInfo;

struct ImageLevelInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
};

typedef struct ImageSkeleton ImageSkeleton, *PImageSkeleton;

struct ImageSkeleton { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined1 pad_0x18[32];
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined1 pad_0x50[8];
    undefined8 field_0x58;
    undefined8 field_0x60;
};

typedef struct ImageTileCache ImageTileCache, *PImageTileCache;

struct ImageTileCache { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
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
};

typedef struct ImagingDevice ImagingDevice, *PImagingDevice;

struct ImagingDevice { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct IMouseClickEventReceiver IMouseClickEventReceiver, *PIMouseClickEventReceiver;

struct IMouseClickEventReceiver { /* PlaceHolder Structure */
};

typedef struct INode INode, *PINode;

struct INode { /* PlaceHolder Structure */
};

typedef struct INodeArray INodeArray, *PINodeArray;

struct INodeArray { /* PlaceHolder Structure */
};

typedef struct INodeEventReceiver INodeEventReceiver, *PINodeEventReceiver;

struct INodeEventReceiver { /* PlaceHolder Structure */
};

typedef struct IProgressCallback IProgressCallback, *PIProgressCallback;

struct IProgressCallback { /* PlaceHolder Structure */
};

typedef struct IProgressCallbackNative IProgressCallbackNative, *PIProgressCallbackNative;

struct IProgressCallbackNative { /* PlaceHolder Structure */
};

typedef struct ISaveView ISaveView, *PISaveView;

struct ISaveView { /* PlaceHolder Structure */
};

typedef struct IShader IShader, *PIShader;

struct IShader { /* PlaceHolder Structure */
};

typedef struct ISystemImageReader ISystemImageReader, *PISystemImageReader;

struct ISystemImageReader { /* PlaceHolder Structure */
};

typedef struct ISystemImageWriter ISystemImageWriter, *PISystemImageWriter;

struct ISystemImageWriter { /* PlaceHolder Structure */
};

typedef struct IterationFlags IterationFlags, *PIterationFlags;

struct IterationFlags { /* PlaceHolder Structure */
};

typedef struct IteratorId2ThreadIndex IteratorId2ThreadIndex, *PIteratorId2ThreadIndex;

struct IteratorId2ThreadIndex { /* PlaceHolder Structure */
};

typedef struct ITransformEffect ITransformEffect, *PITransformEffect;

struct ITransformEffect { /* PlaceHolder Structure */
};

typedef struct IUIElement IUIElement, *PIUIElement;

struct IUIElement { /* PlaceHolder Structure */
};

typedef struct IUIInfoCollection IUIInfoCollection, *PIUIInfoCollection;

struct IUIInfoCollection { /* PlaceHolder Structure */
};

typedef struct IUIInfoCollectionNative IUIInfoCollectionNative, *PIUIInfoCollectionNative;

struct IUIInfoCollectionNative { /* PlaceHolder Structure */
};

typedef struct IUnknown IUnknown, *PIUnknown;

typedef struct IUnknownVtbl IUnknownVtbl, *PIUnknownVtbl;

struct IUnknown {
    struct IUnknownVtbl *lpVtbl;
};

struct IUnknownVtbl {
    HRESULT (*QueryInterface)(struct IUnknown *, IID *, void **);
    ULONG (*AddRef)(struct IUnknown *);
    ULONG (*Release)(struct IUnknown *);
};

typedef struct IVertexBuffer IVertexBuffer, *PIVertexBuffer;

struct IVertexBuffer { /* PlaceHolder Structure */
};

typedef struct IView IView, *PIView;

struct IView { /* PlaceHolder Structure */
};

typedef struct IViewCallback IViewCallback, *PIViewCallback;

struct IViewCallback { /* PlaceHolder Structure */
};

typedef struct IViewCallbackNative IViewCallbackNative, *PIViewCallbackNative;

struct IViewCallbackNative { /* PlaceHolder Structure */
};

typedef struct IWICBitmapDecoder IWICBitmapDecoder, *PIWICBitmapDecoder;

struct IWICBitmapDecoder { /* PlaceHolder Structure */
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

typedef struct IWICFormatConverter IWICFormatConverter, *PIWICFormatConverter;

struct IWICFormatConverter { /* PlaceHolder Structure */
};

typedef struct IWICImagingFactory IWICImagingFactory, *PIWICImagingFactory;

struct IWICImagingFactory { /* PlaceHolder Structure */
};

typedef struct IWICMetadataQueryReader IWICMetadataQueryReader, *PIWICMetadataQueryReader;

struct IWICMetadataQueryReader { /* PlaceHolder Structure */
};

typedef union _LARGE_INTEGER LARGE_INTEGER;

typedef struct LargeMultiResImage LargeMultiResImage, *PLargeMultiResImage;

struct LargeMultiResImage { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined1 pad_0x40[32];
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
};

typedef struct Layer Layer, *PLayer;

struct Layer { /* PlaceHolder Structure */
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
};

typedef struct LayerMap LayerMap, *PLayerMap;

struct LayerMap { /* PlaceHolder Structure */
};

typedef struct LayerToCom LayerToCom, *PLayerToCom;

typedef struct LayerToCom_vtbl LayerToCom_vtbl, *PLayerToCom_vtbl;

struct LayerToCom { /* PlaceHolder Structure */
    struct LayerToCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct LayerToCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetInputNode;
    void *SetInputNode;
    void *GetOutputNode;
    void *GetBlendNode;
    void *SetBlendNode;
    void *CreateDefaultBlendNode;
    void *GetMaskNode;
    void *SetMaskNode;
    void *GetMaskTransformEffect;
    void *GetTransformEffect;
    void *GetVisible;
    void *SetVisible;
    void *Advise;
    void *Unadvise;
    void *_scalar_deleting_destructor_;
};

typedef struct LayerToNative LayerToNative, *PLayerToNative;

typedef struct LayerToNative_vtbl LayerToNative_vtbl, *PLayerToNative_vtbl;

struct LayerToNative { /* PlaceHolder Structure */
    struct LayerToNative_vtbl *vftable;
};

struct LayerToNative_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputNode;
    void *SetInputNode;
    void *GetOutputNode;
    void *GetBlendNode;
    void *SetBlendNode;
    void *CreateDefaultBlendNode;
    void *GetMaskNode;
    void *SetMaskNode;
    void *GetMaskTransformEffect;
    void *GetTransformEffect;
    void *IsVisible;
    void *SetVisible;
    void *Advise;
    void *Advise_0x88;
    void *_vector_deleting_destructor_;
    void *_o__purecall_0x98;
};

typedef DWORD LCID;

typedef struct LockableObject LockableObject, *PLockableObject;

struct LockableObject { /* PlaceHolder Structure */
};

typedef longlong LONG_PTR;

typedef LONG_PTR LPARAM;

typedef BOOL *LPBOOL;

typedef BYTE *LPBYTE;

typedef RECT *LPCRECT;

typedef struct _RTL_CRITICAL_SECTION *PRTL_CRITICAL_SECTION;

typedef PRTL_CRITICAL_SECTION LPCRITICAL_SECTION;

typedef CHAR *LPCSTR;

typedef void *LPCVOID;

typedef DWORD *LPDWORD;

typedef struct _FILETIME *LPFILETIME;

typedef struct tagMONITORINFO tagMONITORINFO, *PtagMONITORINFO;

typedef struct tagMONITORINFO *LPMONITORINFO;

struct tagMONITORINFO {
    DWORD cbSize;
    RECT rcMonitor;
    RECT rcWork;
    DWORD dwFlags;
};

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

typedef struct tagPOINT tagPOINT, *PtagPOINT;

typedef struct tagPOINT *LPPOINT;

struct tagPOINT {
    LONG x;
    LONG y;
};

typedef struct tagRECT *LPRECT;

typedef struct _RGNDATA *LPRGNDATA;

typedef struct _SECURITY_ATTRIBUTES *LPSECURITY_ATTRIBUTES;

typedef CHAR *LPSTR;

typedef struct _SYSTEM_INFO *LPSYSTEM_INFO;

typedef struct _SYSTEMTIME *LPSYSTEMTIME;

typedef LONG (*PTOP_LEVEL_EXCEPTION_FILTER)(struct _EXCEPTION_POINTERS *);

typedef PTOP_LEVEL_EXCEPTION_FILTER LPTOP_LEVEL_EXCEPTION_FILTER;

typedef struct IUnknown *LPUNKNOWN;

typedef struct tagWNDCLASSEXW tagWNDCLASSEXW, *PtagWNDCLASSEXW;

typedef struct tagWNDCLASSEXW *LPWNDCLASSEXW;

typedef uint UINT;

typedef LONG_PTR LRESULT;

typedef ulonglong UINT_PTR;

typedef UINT_PTR WPARAM;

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

typedef WCHAR *LPWSTR;

typedef LONG LSTATUS;

typedef struct LValue LValue, *PLValue;

struct LValue { /* PlaceHolder Structure */
};

typedef struct MapEntry MapEntry, *PMapEntry;

struct MapEntry { /* PlaceHolder Structure */
};

typedef struct Matrix Matrix, *PMatrix;

struct Matrix { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined1 pad_0x18[24];
    undefined8 field_0x30;
};


/* WARNING! conflicting data type names: /Demangler/API/Matrix - /Demangler/Matrix */

typedef struct Matrix2x2 Matrix2x2, *PMatrix2x2;

struct Matrix2x2 { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct MemoryBlock MemoryBlock, *PMemoryBlock;

struct MemoryBlock { /* PlaceHolder Structure */
};

typedef struct MemoryHandle MemoryHandle, *PMemoryHandle;

struct MemoryHandle { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct MemoryManager MemoryManager, *PMemoryManager;

typedef struct MemoryManager_vtbl MemoryManager_vtbl, *PMemoryManager_vtbl;

struct MemoryManager { /* PlaceHolder Structure */
    struct MemoryManager_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[32];
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
};

struct MemoryManager_vtbl {
    void *_vector_deleting_destructor_;
    void *ReleaseUnlockedBlockSize;
    void *_o__purecall;
    void *_o__purecall_0x18;
    void *_o__purecall_0x20;
    void *Print;
    void *Lock;
    void *Unlock;
};

typedef struct MemoryMappedFilePointer MemoryMappedFilePointer, *PMemoryMappedFilePointer;

struct MemoryMappedFilePointer { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct MemoryMappedPointerInfo MemoryMappedPointerInfo, *PMemoryMappedPointerInfo;

struct MemoryMappedPointerInfo { /* PlaceHolder Structure */
};

typedef enum Mode {
} Mode;

typedef BOOL (*MONITORENUMPROC)(HMONITOR, HDC, LPRECT, LPARAM);

typedef struct MonitorInfo MonitorInfo, *PMonitorInfo;

struct MonitorInfo { /* PlaceHolder Structure */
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

typedef struct MonitorMap MonitorMap, *PMonitorMap;

struct MonitorMap { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef enum MouseClickType {
} MouseClickType;

typedef struct MouseClickUIEffect MouseClickUIEffect, *PMouseClickUIEffect;

struct MouseClickUIEffect { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[152];
    undefined8 field_0xb0;
    undefined1 pad_0xb8[16];
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
};

typedef struct MouseClickUIEffectCom MouseClickUIEffectCom, *PMouseClickUIEffectCom;

struct MouseClickUIEffectCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[32];
    undefined8 field_0x40;
    undefined8 field_0x48;
};

typedef struct MouseDragUIEffect MouseDragUIEffect, *PMouseDragUIEffect;

struct MouseDragUIEffect { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined1 pad_0x48[168];
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined8 field_0x100;
};

typedef struct MouseDragUIEffectCom MouseDragUIEffectCom, *PMouseDragUIEffectCom;

typedef struct MouseDragUIEffectCom_vtbl MouseDragUIEffectCom_vtbl, *PMouseDragUIEffectCom_vtbl;

struct MouseDragUIEffectCom { /* PlaceHolder Structure */
    struct MouseDragUIEffectCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[48];
    undefined8 field_0x58;
    undefined8 field_0x60;
};

struct MouseDragUIEffectCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *ForwardMessage;
    void *SetEffectNodeInstanceId;
    void *GetEffectNodeInstanceId;
    void *SetUnhandledMouseCursor;
    void *GetUnhandledMouseCursor;
    void *Advise;
    void *Unadvise;
    void *SetMouseCursor;
    void *GetMouseCursor;
    void *SetRect;
    void *GetRect;
    void *SetStrokeColor;
    void *GetStrokeColor;
    void *SetFillColor;
    void *GetFillColor;
};

typedef struct MultiCurveLayer MultiCurveLayer, *PMultiCurveLayer;

struct MultiCurveLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[144];
    undefined8 field_0xa0;
    undefined1 pad_0xa8[8];
    undefined8 field_0xb0;
    undefined1 pad_0xb8[8];
    undefined8 field_0xc0;
    undefined1 pad_0xc8[8];
    undefined8 field_0xd0;
    undefined1 pad_0xd8[8];
    undefined8 field_0xe0;
    undefined1 pad_0xe8[8];
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined8 field_0x100;
};

typedef struct MultiCurveLayerCom MultiCurveLayerCom, *PMultiCurveLayerCom;

struct MultiCurveLayerCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct MultiMonitorMoveInvalidator MultiMonitorMoveInvalidator, *PMultiMonitorMoveInvalidator;

struct MultiMonitorMoveInvalidator { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct MultiMonitorScrollInvalidator MultiMonitorScrollInvalidator, *PMultiMonitorScrollInvalidator;

struct MultiMonitorScrollInvalidator { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct MultiThreadedObject MultiThreadedObject, *PMultiThreadedObject;

typedef struct MultiThreadedObject_vtbl MultiThreadedObject_vtbl, *PMultiThreadedObject_vtbl;

struct MultiThreadedObject { /* PlaceHolder Structure */
    struct MultiThreadedObject_vtbl *vftable;
    undefined8 field_0x8;
};

struct MultiThreadedObject_vtbl {
    void *_scalar_deleting_destructor_;
    void *Print;
    void *Print_0x10;
    void *Print_0x18;
    void *Print_0x20;
};

typedef enum NativeInterfaceId {
} NativeInterfaceId;

typedef struct NativeMapEntry NativeMapEntry, *PNativeMapEntry;

struct NativeMapEntry { /* PlaceHolder Structure */
};

typedef struct NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase> NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
};

typedef struct NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase> NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[168];
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
};

typedef struct NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase> NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[200];
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
};

typedef struct NativeObject<ImagingEngine::BufferSource,Base::RefCountBase> NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>, *PNativeObject<ImagingEngine::BufferSource,Base::RefCountBase>;

struct NativeObject<ImagingEngine::BufferSource,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
};

typedef struct NativeObject<ImagingEngine::BufferView,Base::RefCountBase> NativeObject<ImagingEngine::BufferView,Base::RefCountBase>, *PNativeObject<ImagingEngine::BufferView,Base::RefCountBase>;

struct NativeObject<ImagingEngine::BufferView,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[400];
    undefined8 field_0x1a8;
    undefined8 field_0x1b0;
    undefined8 field_0x1b8;
};

typedef struct NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase> NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[96];
    undefined8 field_0x60;
    undefined1 pad_0x68[8];
    undefined8 field_0x70;
};

typedef struct NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase> NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>, *PNativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>;

struct NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[184];
    undefined8 field_0xc8;
    undefined1 pad_0xd0[8];
    undefined8 field_0xd8;
};

typedef struct NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[24];
    undefined8 field_0x38;
    undefined1 pad_0x40[16];
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
};

typedef struct NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase> NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[72];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
};

typedef struct NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase> NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[5496];
    undefined8 field_0x1578;
    undefined8 field_0x1580;
    undefined8 field_0x1588;
};

typedef struct NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> { /* PlaceHolder Structure */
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
};

typedef struct NativeObject<ImagingEngine::ColorTemperatureLayer,Base::RefCountBase> NativeObject<ImagingEngine::ColorTemperatureLayer,Base::RefCountBase>, *PNativeObject<ImagingEngine::ColorTemperatureLayer,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ColorTemperatureLayer,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[168];
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
};

typedef struct NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase> NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[16];
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
};

typedef struct NativeObject<ImagingEngine::CropEffect,Base::RefCountBase> NativeObject<ImagingEngine::CropEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::CropEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::CropEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
    undefined1 pad_0x38[8];
    undefined8 field_0x40;
};

typedef struct NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[264];
    undefined8 field_0x118;
    undefined8 field_0x120;
    undefined8 field_0x128;
};

typedef struct NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase> NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::CurveEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[336];
    undefined8 field_0x150;
    undefined8 field_0x158;
    undefined8 field_0x160;
};

typedef struct NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase> NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

typedef struct NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase> NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[80];
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
};

typedef struct NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase> NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>, *PNativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>;

struct NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[160];
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
};

typedef struct NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_> NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>, *PNativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>;

struct NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[176];
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
};

typedef struct NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase> NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

typedef struct NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase> NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>, *PNativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[168];
    undefined8 field_0xb8;
    undefined1 pad_0xc0[8];
    undefined8 field_0xc8;
};

typedef struct NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase> NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[144];
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
};

typedef struct NativeObject<ImagingEngine::Histogram,Base::RefCountBase> NativeObject<ImagingEngine::Histogram,Base::RefCountBase>, *PNativeObject<ImagingEngine::Histogram,Base::RefCountBase>;

struct NativeObject<ImagingEngine::Histogram,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[160];
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
};

typedef struct NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase> NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>, *PNativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined1 pad_0x20[32];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
};

typedef struct NativeObject<ImagingEngine::ImageCache,Base::RefCountBase> NativeObject<ImagingEngine::ImageCache,Base::RefCountBase>, *PNativeObject<ImagingEngine::ImageCache,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ImageCache,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[56];
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
};

typedef struct NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> { /* PlaceHolder Structure */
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
};

typedef struct NativeObject<ImagingEngine::ImageLayer,Base::RefCountBase> NativeObject<ImagingEngine::ImageLayer,Base::RefCountBase>, *PNativeObject<ImagingEngine::ImageLayer,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ImageLayer,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[168];
    undefined8 field_0xb8;
    undefined1 pad_0xc0[8];
    undefined8 field_0xc8;
};

typedef struct NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[232];
    undefined8 field_0xf8;
    undefined8 field_0x100;
    undefined8 field_0x108;
};

typedef struct NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined1 pad_0x30[216];
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
};

typedef struct NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase> NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>, *PNativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>;

struct NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[248];
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
};

typedef struct NativeObject<ImagingEngine::Node,Base::RefCountBase> NativeObject<ImagingEngine::Node,Base::RefCountBase>, *PNativeObject<ImagingEngine::Node,Base::RefCountBase>;

struct NativeObject<ImagingEngine::Node,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[472];
    undefined8 field_0x1e8;
    undefined8 field_0x1f0;
    undefined8 field_0x1f8;
};

typedef struct NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase> NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct NativeObject<ImagingEngine::RedEyeFixEffect,Base::RefCountBase> NativeObject<ImagingEngine::RedEyeFixEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::RedEyeFixEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::RedEyeFixEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[96];
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
};

typedef struct NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase> NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>, *PNativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>;

struct NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[176];
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
};

typedef struct NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase> NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[56];
    undefined8 field_0x38;
    undefined1 pad_0x40[8];
    undefined8 field_0x48;
};

typedef struct NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase> NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[2096];
    undefined8 field_0x830;
    undefined8 field_0x838;
    undefined8 field_0x840;
};

typedef struct NativeObject<ImagingEngine::SaveView,Base::RefCountBase> NativeObject<ImagingEngine::SaveView,Base::RefCountBase>, *PNativeObject<ImagingEngine::SaveView,Base::RefCountBase>;

struct NativeObject<ImagingEngine::SaveView,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[72];
    undefined8 field_0x58;
    undefined1 pad_0x60[8];
    undefined8 field_0x68;
};

typedef struct NativeObject<ImagingEngine::Shader,Base::RefCountBase> NativeObject<ImagingEngine::Shader,Base::RefCountBase>, *PNativeObject<ImagingEngine::Shader,Base::RefCountBase>;

struct NativeObject<ImagingEngine::Shader,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

typedef struct NativeObject<ImagingEngine::SystemImageReader,Base::RefCountBase> NativeObject<ImagingEngine::SystemImageReader,Base::RefCountBase>, *PNativeObject<ImagingEngine::SystemImageReader,Base::RefCountBase>;

struct NativeObject<ImagingEngine::SystemImageReader,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[72];
    undefined8 field_0x48;
    undefined1 pad_0x50[8];
    undefined8 field_0x58;
};

typedef struct NativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase> NativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase>, *PNativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase>;

struct NativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[72];
    undefined8 field_0x48;
    undefined1 pad_0x50[8];
    undefined8 field_0x58;
};

typedef struct NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase> NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::TransformEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[144];
    undefined8 field_0x90;
    undefined1 pad_0x98[8];
    undefined8 field_0xa0;
};

typedef struct NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase> NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>, *PNativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>;

struct NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[560];
    undefined8 field_0x248;
    undefined8 field_0x250;
    undefined8 field_0x258;
};

typedef struct NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase> NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>, *PNativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>;

struct NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[512];
    undefined8 field_0x218;
    undefined8 field_0x220;
    undefined8 field_0x228;
};

typedef struct NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase> NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>, *PNativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>;

struct NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[64];
    undefined8 field_0x50;
    undefined1 pad_0x58[8];
    undefined8 field_0x60;
};

typedef struct NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase> NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase>, *PNativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase>;

struct NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[192];
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
};

typedef struct NativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase> NativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
    undefined1 pad_0x30[8];
    undefined8 field_0x38;
};

typedef struct NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase> NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase>, *PNativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase>;

struct NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
};

typedef struct Node Node, *PNode;

struct Node { /* PlaceHolder Structure */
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
    undefined1 pad_0x100[48];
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
    undefined1 pad_0x198[16];
    undefined8 field_0x1a8;
    undefined8 field_0x1b0;
    undefined1 pad_0x1b8[16];
    undefined8 field_0x1c8;
    undefined8 field_0x1d0;
    undefined1 pad_0x1d8[8];
    undefined8 field_0x1e0;
};

typedef struct NodeArray NodeArray, *PNodeArray;

typedef struct NodeArray_vtbl NodeArray_vtbl, *PNodeArray_vtbl;

struct NodeArray { /* PlaceHolder Structure */
    struct NodeArray_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct NodeArray_vtbl {
    void *NodeCount;
    void *operator__;
    void *_vector_deleting_destructor_;
};

typedef struct NodeInLayerPtrRef NodeInLayerPtrRef, *PNodeInLayerPtrRef;

struct NodeInLayerPtrRef { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct NodeMap NodeMap, *PNodeMap;

struct NodeMap { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct NodeRenderCallbackInfo NodeRenderCallbackInfo, *PNodeRenderCallbackInfo;

struct NodeRenderCallbackInfo { /* PlaceHolder Structure */
};

typedef struct NodeToCom NodeToCom, *PNodeToCom;

typedef struct NodeToCom_vtbl NodeToCom_vtbl, *PNodeToCom_vtbl;

struct NodeToCom { /* PlaceHolder Structure */
    struct NodeToCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct NodeToCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetInputCount;
    void *GetInput;
    void *SetInput;
    void *GetEffect;
    void *GetBounds;
    void *Advise;
    void *Unadvise;
    void *GetInstanceId;
    void *SetUIInfoEnabled;
    void *GetUIInfoEnabled;
    void *_vector_deleting_destructor_;
};

typedef struct NoImpl_IDirect3DDevice9 NoImpl_IDirect3DDevice9, *PNoImpl_IDirect3DDevice9;

struct NoImpl_IDirect3DDevice9 { /* PlaceHolder Structure */
};

typedef struct NoImpl_IDirect3DSurface9 NoImpl_IDirect3DSurface9, *PNoImpl_IDirect3DSurface9;

struct NoImpl_IDirect3DSurface9 { /* PlaceHolder Structure */
};

typedef struct NoImpl_IDirect3DTexture9 NoImpl_IDirect3DTexture9, *PNoImpl_IDirect3DTexture9;

struct NoImpl_IDirect3DTexture9 { /* PlaceHolder Structure */
};

typedef struct NoOpEffect NoOpEffect, *PNoOpEffect;

struct NoOpEffect { /* PlaceHolder Structure */
};

typedef struct NoOpEffectToCom NoOpEffectToCom, *PNoOpEffectToCom;

typedef struct NoOpEffectToCom_vtbl NoOpEffectToCom_vtbl, *PNoOpEffectToCom_vtbl;

struct NoOpEffectToCom { /* PlaceHolder Structure */
    struct NoOpEffectToCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
};

struct NoOpEffectToCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
};

typedef struct ObjectLock ObjectLock, *PObjectLock;

struct ObjectLock { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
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

typedef struct tagPAINTSTRUCT PAINTSTRUCT;

typedef enum PassThroughMode {
} PassThroughMode;

typedef struct Path Path, *PPath;

struct Path { /* PlaceHolder Structure */
};

typedef ACTCTXW *PCACTCTXW;

typedef CHAR *PCNZCH;

typedef struct PerThreadSuspensionRecord PerThreadSuspensionRecord, *PPerThreadSuspensionRecord;

struct PerThreadSuspensionRecord { /* PlaceHolder Structure */
};

typedef EXCEPTION_ROUTINE *PEXCEPTION_ROUTINE;

typedef HKEY *PHKEY;

typedef struct PixelABGR16 PixelABGR16, *PPixelABGR16;

struct PixelABGR16 { /* PlaceHolder Structure */
};

typedef struct PixelABGR32F PixelABGR32F, *PPixelABGR32F;

struct PixelABGR32F { /* PlaceHolder Structure */
};

typedef struct PixelARGB8 PixelARGB8, *PPixelARGB8;

struct PixelARGB8 { /* PlaceHolder Structure */
};

typedef struct PixelBuffer PixelBuffer, *PPixelBuffer;

struct PixelBuffer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct PixelBufferHandle PixelBufferHandle, *PPixelBufferHandle;

struct PixelBufferHandle { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct PixelDataInfo PixelDataInfo, *PPixelDataInfo;

struct PixelDataInfo { /* PlaceHolder Structure */
};

typedef enum PixelFormat {
} PixelFormat;

typedef struct PixelFormatInfo PixelFormatInfo, *PPixelFormatInfo;

struct PixelFormatInfo { /* PlaceHolder Structure */
};

typedef struct _KNONVOLATILE_CONTEXT_POINTERS *PKNONVOLATILE_CONTEXT_POINTERS;

typedef struct PointF PointF, *PPointF;

struct PointF { /* PlaceHolder Structure */
};

typedef struct PointT<ImagingEngine::FloatTypes> PointT<ImagingEngine::FloatTypes>, *PPointT<ImagingEngine::FloatTypes>;

struct PointT<ImagingEngine::FloatTypes> { /* PlaceHolder Structure */
};

typedef struct PointT<ImagingEngine::IntegerTypes> PointT<ImagingEngine::IntegerTypes>, *PPointT<ImagingEngine::IntegerTypes>;

struct PointT<ImagingEngine::IntegerTypes> { /* PlaceHolder Structure */
};

typedef struct PointT<struct_ImagingEngine::FloatTypes> PointT<struct_ImagingEngine::FloatTypes>, *PPointT<struct_ImagingEngine::FloatTypes>;

struct PointT<struct_ImagingEngine::FloatTypes> { /* PlaceHolder Structure */
};

typedef struct PointT<struct_ImagingEngine::IntegerTypes> PointT<struct_ImagingEngine::IntegerTypes>, *PPointT<struct_ImagingEngine::IntegerTypes>;

struct PointT<struct_ImagingEngine::IntegerTypes> { /* PlaceHolder Structure */
};

typedef struct PositionTexturedVertexN<1> PositionTexturedVertexN<1>, *PPositionTexturedVertexN<1>;

struct PositionTexturedVertexN<1> { /* PlaceHolder Structure */
};

typedef enum PreferredBufferLocation {
} PreferredBufferLocation;

typedef struct PrivateAutoPerfTrace PrivateAutoPerfTrace, *PPrivateAutoPerfTrace;

struct PrivateAutoPerfTrace { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct ProgressCallbackToNative ProgressCallbackToNative, *PProgressCallbackToNative;

typedef struct ProgressCallbackToNative_vtbl ProgressCallbackToNative_vtbl, *PProgressCallbackToNative_vtbl;

struct ProgressCallbackToNative { /* PlaceHolder Structure */
    struct ProgressCallbackToNative_vtbl *vftable;
};

struct ProgressCallbackToNative_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *PercentComplete;
    void *_scalar_deleting_destructor_;
    void *_o__purecall_0x30;
};

typedef struct tagPROPVARIANT tagPROPVARIANT, *PtagPROPVARIANT;

typedef struct tagPROPVARIANT PROPVARIANT;

struct tagPROPVARIANT {
};

typedef struct _SLIST_ENTRY *PSLIST_ENTRY.conflict;

typedef union _SLIST_HEADER *PSLIST_HEADER;

typedef struct Ptr<_RGNDATA> Ptr<_RGNDATA>, *PPtr<_RGNDATA>;

struct Ptr<_RGNDATA> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::CachedBitmapSource> Ptr<ImagingEngine::CachedBitmapSource>, *PPtr<ImagingEngine::CachedBitmapSource>;

struct Ptr<ImagingEngine::CachedBitmapSource> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::ColorProfileManager> Ptr<ImagingEngine::ColorProfileManager>, *PPtr<ImagingEngine::ColorProfileManager>;

struct Ptr<ImagingEngine::ColorProfileManager> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::ColorProfileSRGB> Ptr<ImagingEngine::ColorProfileSRGB>, *PPtr<ImagingEngine::ColorProfileSRGB>;

struct Ptr<ImagingEngine::ColorProfileSRGB> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::Device> Ptr<ImagingEngine::Device>, *PPtr<ImagingEngine::Device>;

struct Ptr<ImagingEngine::Device> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::DXEffect> Ptr<ImagingEngine::DXEffect>, *PPtr<ImagingEngine::DXEffect>;

struct Ptr<ImagingEngine::DXEffect> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::DXVertexBuffer> Ptr<ImagingEngine::DXVertexBuffer>, *PPtr<ImagingEngine::DXVertexBuffer>;

struct Ptr<ImagingEngine::DXVertexBuffer> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::GhostArea> Ptr<ImagingEngine::GhostArea>, *PPtr<ImagingEngine::GhostArea>;

struct Ptr<ImagingEngine::GhostArea> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::GrabHandle> Ptr<ImagingEngine::GrabHandle>, *PPtr<ImagingEngine::GrabHandle>;

struct Ptr<ImagingEngine::GrabHandle> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::ImagingDevice> Ptr<ImagingEngine::ImagingDevice>, *PPtr<ImagingEngine::ImagingDevice>;

struct Ptr<ImagingEngine::ImagingDevice> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::IUIElement> Ptr<ImagingEngine::IUIElement>, *PPtr<ImagingEngine::IUIElement>;

struct Ptr<ImagingEngine::IUIElement> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::MemoryBlock> Ptr<ImagingEngine::MemoryBlock>, *PPtr<ImagingEngine::MemoryBlock>;

struct Ptr<ImagingEngine::MemoryBlock> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::RectangleHandle> Ptr<ImagingEngine::RectangleHandle>, *PPtr<ImagingEngine::RectangleHandle>;

struct Ptr<ImagingEngine::RectangleHandle> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::SimpleColorProfileBytes_scRGB_WCS> Ptr<ImagingEngine::SimpleColorProfileBytes_scRGB_WCS>, *PPtr<ImagingEngine::SimpleColorProfileBytes_scRGB_WCS>;

struct Ptr<ImagingEngine::SimpleColorProfileBytes_scRGB_WCS> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::SimpleColorProfileBytes_sRGB_WCS> Ptr<ImagingEngine::SimpleColorProfileBytes_sRGB_WCS>, *PPtr<ImagingEngine::SimpleColorProfileBytes_sRGB_WCS>;

struct Ptr<ImagingEngine::SimpleColorProfileBytes_sRGB_WCS> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::SystemTextureReadLockInternal> Ptr<ImagingEngine::SystemTextureReadLockInternal>, *PPtr<ImagingEngine::SystemTextureReadLockInternal>;

struct Ptr<ImagingEngine::SystemTextureReadLockInternal> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::ViewContext> Ptr<ImagingEngine::ViewContext>, *PPtr<ImagingEngine::ViewContext>;

struct Ptr<ImagingEngine::ViewContext> { /* PlaceHolder Structure */
};

typedef struct Ptr<int> Ptr<int>, *PPtr<int>;

struct Ptr<int> { /* PlaceHolder Structure */
};

typedef struct Ptr<unsigned_char> Ptr<unsigned_char>, *PPtr<unsigned_char>;

struct Ptr<unsigned_char> { /* PlaceHolder Structure */
};

typedef struct PtrArray<double> PtrArray<double>, *PPtrArray<double>;

struct PtrArray<double> { /* PlaceHolder Structure */
};

typedef struct PtrArray<float> PtrArray<float>, *PPtrArray<float>;

struct PtrArray<float> { /* PlaceHolder Structure */
};

typedef struct PtrArray<ImagingEngine::Engine::DeviceInfo> PtrArray<ImagingEngine::Engine::DeviceInfo>, *PPtrArray<ImagingEngine::Engine::DeviceInfo>;

struct PtrArray<ImagingEngine::Engine::DeviceInfo> { /* PlaceHolder Structure */
};

typedef struct PtrArray<ImagingEngine::MultiThreadedObject::ThreadControl> PtrArray<ImagingEngine::MultiThreadedObject::ThreadControl>, *PPtrArray<ImagingEngine::MultiThreadedObject::ThreadControl>;

struct PtrArray<ImagingEngine::MultiThreadedObject::ThreadControl> { /* PlaceHolder Structure */
};

typedef struct PtrArray<ImagingEngine::PixelABGR16> PtrArray<ImagingEngine::PixelABGR16>, *PPtrArray<ImagingEngine::PixelABGR16>;

struct PtrArray<ImagingEngine::PixelABGR16> { /* PlaceHolder Structure */
};

typedef struct PtrArray<ImagingEngine::PixelABGR32F> PtrArray<ImagingEngine::PixelABGR32F>, *PPtrArray<ImagingEngine::PixelABGR32F>;

struct PtrArray<ImagingEngine::PixelABGR32F> { /* PlaceHolder Structure */
};

typedef struct PtrArray<ImagingEngine::PixelARGB8> PtrArray<ImagingEngine::PixelARGB8>, *PPtrArray<ImagingEngine::PixelARGB8>;

struct PtrArray<ImagingEngine::PixelARGB8> { /* PlaceHolder Structure */
};

typedef struct PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_> PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>, *PPtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>;

struct PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_> { /* PlaceHolder Structure */
};

typedef struct PtrArray<ImagingEngine::RenderInputInternal> PtrArray<ImagingEngine::RenderInputInternal>, *PPtrArray<ImagingEngine::RenderInputInternal>;

struct PtrArray<ImagingEngine::RenderInputInternal> { /* PlaceHolder Structure */
};

typedef struct PtrArray<ImagingEngine::Tile> PtrArray<ImagingEngine::Tile>, *PPtrArray<ImagingEngine::Tile>;

struct PtrArray<ImagingEngine::Tile> { /* PlaceHolder Structure */
};

typedef struct PtrArray<unsigned_char> PtrArray<unsigned_char>, *PPtrArray<unsigned_char>;

struct PtrArray<unsigned_char> { /* PlaceHolder Structure */
};

typedef struct PtrArray<unsigned_short> PtrArray<unsigned_short>, *PPtrArray<unsigned_short>;

struct PtrArray<unsigned_short> { /* PlaceHolder Structure */
};

typedef struct PtrRef<class_ImagingEngine::ImageBuffer> PtrRef<class_ImagingEngine::ImageBuffer>, *PPtrRef<class_ImagingEngine::ImageBuffer>;

struct PtrRef<class_ImagingEngine::ImageBuffer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<class_ImagingEngine::ImageCache> PtrRef<class_ImagingEngine::ImageCache>, *PPtrRef<class_ImagingEngine::ImageCache>;

struct PtrRef<class_ImagingEngine::ImageCache> { /* PlaceHolder Structure */
};

typedef struct PtrRef<class_ImagingEngine::LargeMultiResImage> PtrRef<class_ImagingEngine::LargeMultiResImage>, *PPtrRef<class_ImagingEngine::LargeMultiResImage>;

struct PtrRef<class_ImagingEngine::LargeMultiResImage> { /* PlaceHolder Structure */
};

typedef struct PtrRef<class_ImagingEngine::MemoryMappedFilePointer> PtrRef<class_ImagingEngine::MemoryMappedFilePointer>, *PPtrRef<class_ImagingEngine::MemoryMappedFilePointer>;

struct PtrRef<class_ImagingEngine::MemoryMappedFilePointer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<class_ImagingEngine::Node> PtrRef<class_ImagingEngine::Node>, *PPtrRef<class_ImagingEngine::Node>;

struct PtrRef<class_ImagingEngine::Node> { /* PlaceHolder Structure */
};

typedef struct PtrRef<class_ImagingEngine::PixelBufferHandle> PtrRef<class_ImagingEngine::PixelBufferHandle>, *PPtrRef<class_ImagingEngine::PixelBufferHandle>;

struct PtrRef<class_ImagingEngine::PixelBufferHandle> { /* PlaceHolder Structure */
};

typedef struct PtrRef<class_ImagingEngine::Shader> PtrRef<class_ImagingEngine::Shader>, *PPtrRef<class_ImagingEngine::Shader>;

struct PtrRef<class_ImagingEngine::Shader> { /* PlaceHolder Structure */
};

typedef struct PtrRef<EngineFactory> PtrRef<EngineFactory>, *PPtrRef<EngineFactory>;

struct PtrRef<EngineFactory> { /* PlaceHolder Structure */
};

typedef struct PtrRef<IDirect3DSurface9> PtrRef<IDirect3DSurface9>, *PPtrRef<IDirect3DSurface9>;

struct PtrRef<IDirect3DSurface9> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ApplyCurveEffect> PtrRef<ImagingEngine::ApplyCurveEffect>, *PPtrRef<ImagingEngine::ApplyCurveEffect>;

struct PtrRef<ImagingEngine::ApplyCurveEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::AutoNeutralPointExtractor> PtrRef<ImagingEngine::AutoNeutralPointExtractor>, *PPtrRef<ImagingEngine::AutoNeutralPointExtractor>;

struct PtrRef<ImagingEngine::AutoNeutralPointExtractor> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::BlendEffect> PtrRef<ImagingEngine::BlendEffect>, *PPtrRef<ImagingEngine::BlendEffect>;

struct PtrRef<ImagingEngine::BlendEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::BridgeEffect> PtrRef<ImagingEngine::BridgeEffect>, *PPtrRef<ImagingEngine::BridgeEffect>;

struct PtrRef<ImagingEngine::BridgeEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::BufferSource> PtrRef<ImagingEngine::BufferSource>, *PPtrRef<ImagingEngine::BufferSource>;

struct PtrRef<ImagingEngine::BufferSource> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::BufferSource_const_> PtrRef<ImagingEngine::BufferSource_const_>, *PPtrRef<ImagingEngine::BufferSource_const_>;

struct PtrRef<ImagingEngine::BufferSource_const_> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::BufferView> PtrRef<ImagingEngine::BufferView>, *PPtrRef<ImagingEngine::BufferView>;

struct PtrRef<ImagingEngine::BufferView> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::BufferViewCallback> PtrRef<ImagingEngine::BufferViewCallback>, *PPtrRef<ImagingEngine::BufferViewCallback>;

struct PtrRef<ImagingEngine::BufferViewCallback> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ChannelMixerEffect> PtrRef<ImagingEngine::ChannelMixerEffect>, *PPtrRef<ImagingEngine::ChannelMixerEffect>;

struct PtrRef<ImagingEngine::ChannelMixerEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::CollectionLayer> PtrRef<ImagingEngine::CollectionLayer>, *PPtrRef<ImagingEngine::CollectionLayer>;

struct PtrRef<ImagingEngine::CollectionLayer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ColorExposureEffect> PtrRef<ImagingEngine::ColorExposureEffect>, *PPtrRef<ImagingEngine::ColorExposureEffect>;

struct PtrRef<ImagingEngine::ColorExposureEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ColorFillEffect> PtrRef<ImagingEngine::ColorFillEffect>, *PPtrRef<ImagingEngine::ColorFillEffect>;

struct PtrRef<ImagingEngine::ColorFillEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ColorManagementEffect> PtrRef<ImagingEngine::ColorManagementEffect>, *PPtrRef<ImagingEngine::ColorManagementEffect>;

struct PtrRef<ImagingEngine::ColorManagementEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ColorTemperatureEffect> PtrRef<ImagingEngine::ColorTemperatureEffect>, *PPtrRef<ImagingEngine::ColorTemperatureEffect>;

struct PtrRef<ImagingEngine::ColorTemperatureEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ColorTemperatureLayer> PtrRef<ImagingEngine::ColorTemperatureLayer>, *PPtrRef<ImagingEngine::ColorTemperatureLayer>;

struct PtrRef<ImagingEngine::ColorTemperatureLayer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ContrastEffect> PtrRef<ImagingEngine::ContrastEffect>, *PPtrRef<ImagingEngine::ContrastEffect>;

struct PtrRef<ImagingEngine::ContrastEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::CropEffect> PtrRef<ImagingEngine::CropEffect>, *PPtrRef<ImagingEngine::CropEffect>;

struct PtrRef<ImagingEngine::CropEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::CropUIEffect> PtrRef<ImagingEngine::CropUIEffect>, *PPtrRef<ImagingEngine::CropUIEffect>;

struct PtrRef<ImagingEngine::CropUIEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::CurveEffect> PtrRef<ImagingEngine::CurveEffect>, *PPtrRef<ImagingEngine::CurveEffect>;

struct PtrRef<ImagingEngine::CurveEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::CurveSourceEffect> PtrRef<ImagingEngine::CurveSourceEffect>, *PPtrRef<ImagingEngine::CurveSourceEffect>;

struct PtrRef<ImagingEngine::CurveSourceEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::DisplayCallback> PtrRef<ImagingEngine::DisplayCallback>, *PPtrRef<ImagingEngine::DisplayCallback>;

struct PtrRef<ImagingEngine::DisplayCallback> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::DisplayColorManagementEffect> PtrRef<ImagingEngine::DisplayColorManagementEffect>, *PPtrRef<ImagingEngine::DisplayColorManagementEffect>;

struct PtrRef<ImagingEngine::DisplayColorManagementEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::EffectLayer> PtrRef<ImagingEngine::EffectLayer>, *PPtrRef<ImagingEngine::EffectLayer>;

struct PtrRef<ImagingEngine::EffectLayer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::Engine> PtrRef<ImagingEngine::Engine>, *PPtrRef<ImagingEngine::Engine>;

struct PtrRef<ImagingEngine::Engine> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ExposureEffect> PtrRef<ImagingEngine::ExposureEffect>, *PPtrRef<ImagingEngine::ExposureEffect>;

struct PtrRef<ImagingEngine::ExposureEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ExposureLayer> PtrRef<ImagingEngine::ExposureLayer>, *PPtrRef<ImagingEngine::ExposureLayer>;

struct PtrRef<ImagingEngine::ExposureLayer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::GaussianBlurEffect> PtrRef<ImagingEngine::GaussianBlurEffect>, *PPtrRef<ImagingEngine::GaussianBlurEffect>;

struct PtrRef<ImagingEngine::GaussianBlurEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::Histogram::HistogramCallback> PtrRef<ImagingEngine::Histogram::HistogramCallback>, *PPtrRef<ImagingEngine::Histogram::HistogramCallback>;

struct PtrRef<ImagingEngine::Histogram::HistogramCallback> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::Histogram> PtrRef<ImagingEngine::Histogram>, *PPtrRef<ImagingEngine::Histogram>;

struct PtrRef<ImagingEngine::Histogram> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::IEffectNative> PtrRef<ImagingEngine::IEffectNative>, *PPtrRef<ImagingEngine::IEffectNative>;

struct PtrRef<ImagingEngine::IEffectNative> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::IEffectNative_const_> PtrRef<ImagingEngine::IEffectNative_const_>, *PPtrRef<ImagingEngine::IEffectNative_const_>;

struct PtrRef<ImagingEngine::IEffectNative_const_> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::IHitTestNative> PtrRef<ImagingEngine::IHitTestNative>, *PPtrRef<ImagingEngine::IHitTestNative>;

struct PtrRef<ImagingEngine::IHitTestNative> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ILayerNative> PtrRef<ImagingEngine::ILayerNative>, *PPtrRef<ImagingEngine::ILayerNative>;

struct PtrRef<ImagingEngine::ILayerNative> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ILayerNative_const_> PtrRef<ImagingEngine::ILayerNative_const_>, *PPtrRef<ImagingEngine::ILayerNative_const_>;

struct PtrRef<ImagingEngine::ILayerNative_const_> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ImageBuffer> PtrRef<ImagingEngine::ImageBuffer>, *PPtrRef<ImagingEngine::ImageBuffer>;

struct PtrRef<ImagingEngine::ImageBuffer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ImageBuffer_const_> PtrRef<ImagingEngine::ImageBuffer_const_>, *PPtrRef<ImagingEngine::ImageBuffer_const_>;

struct PtrRef<ImagingEngine::ImageBuffer_const_> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ImageCache> PtrRef<ImagingEngine::ImageCache>, *PPtrRef<ImagingEngine::ImageCache>;

struct PtrRef<ImagingEngine::ImageCache> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ImageEffect> PtrRef<ImagingEngine::ImageEffect>, *PPtrRef<ImagingEngine::ImageEffect>;

struct PtrRef<ImagingEngine::ImageEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ImageLayer> PtrRef<ImagingEngine::ImageLayer>, *PPtrRef<ImagingEngine::ImageLayer>;

struct PtrRef<ImagingEngine::ImageLayer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ImageSkeleton> PtrRef<ImagingEngine::ImageSkeleton>, *PPtrRef<ImagingEngine::ImageSkeleton>;

struct PtrRef<ImagingEngine::ImageSkeleton> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ImageTileCache> PtrRef<ImagingEngine::ImageTileCache>, *PPtrRef<ImagingEngine::ImageTileCache>;

struct PtrRef<ImagingEngine::ImageTileCache> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::INative> PtrRef<ImagingEngine::INative>, *PPtrRef<ImagingEngine::INative>;

struct PtrRef<ImagingEngine::INative> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::IProgressCallbackNative> PtrRef<ImagingEngine::IProgressCallbackNative>, *PPtrRef<ImagingEngine::IProgressCallbackNative>;

struct PtrRef<ImagingEngine::IProgressCallbackNative> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::IViewCallbackNative> PtrRef<ImagingEngine::IViewCallbackNative>, *PPtrRef<ImagingEngine::IViewCallbackNative>;

struct PtrRef<ImagingEngine::IViewCallbackNative> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::LargeMultiResImage> PtrRef<ImagingEngine::LargeMultiResImage>, *PPtrRef<ImagingEngine::LargeMultiResImage>;

struct PtrRef<ImagingEngine::LargeMultiResImage> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::MemoryManager> PtrRef<ImagingEngine::MemoryManager>, *PPtrRef<ImagingEngine::MemoryManager>;

struct PtrRef<ImagingEngine::MemoryManager> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::MemoryMappedFilePointer> PtrRef<ImagingEngine::MemoryMappedFilePointer>, *PPtrRef<ImagingEngine::MemoryMappedFilePointer>;

struct PtrRef<ImagingEngine::MemoryMappedFilePointer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::MouseClickUIEffect> PtrRef<ImagingEngine::MouseClickUIEffect>, *PPtrRef<ImagingEngine::MouseClickUIEffect>;

struct PtrRef<ImagingEngine::MouseClickUIEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::MouseDragUIEffect> PtrRef<ImagingEngine::MouseDragUIEffect>, *PPtrRef<ImagingEngine::MouseDragUIEffect>;

struct PtrRef<ImagingEngine::MouseDragUIEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::MultiCurveLayer> PtrRef<ImagingEngine::MultiCurveLayer>, *PPtrRef<ImagingEngine::MultiCurveLayer>;

struct PtrRef<ImagingEngine::MultiCurveLayer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::Node> PtrRef<ImagingEngine::Node>, *PPtrRef<ImagingEngine::Node>;

struct PtrRef<ImagingEngine::Node> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::NoOpEffect> PtrRef<ImagingEngine::NoOpEffect>, *PPtrRef<ImagingEngine::NoOpEffect>;

struct PtrRef<ImagingEngine::NoOpEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::PixelBufferHandle> PtrRef<ImagingEngine::PixelBufferHandle>, *PPtrRef<ImagingEngine::PixelBufferHandle>;

struct PtrRef<ImagingEngine::PixelBufferHandle> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::RedEyeFixEffect> PtrRef<ImagingEngine::RedEyeFixEffect>, *PPtrRef<ImagingEngine::RedEyeFixEffect>;

struct PtrRef<ImagingEngine::RedEyeFixEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::RedEyeLayer> PtrRef<ImagingEngine::RedEyeLayer>, *PPtrRef<ImagingEngine::RedEyeLayer>;

struct PtrRef<ImagingEngine::RedEyeLayer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::RedEyeMaskEffect> PtrRef<ImagingEngine::RedEyeMaskEffect>, *PPtrRef<ImagingEngine::RedEyeMaskEffect>;

struct PtrRef<ImagingEngine::RedEyeMaskEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::RenderBridgeBufferCallback> PtrRef<ImagingEngine::RenderBridgeBufferCallback>, *PPtrRef<ImagingEngine::RenderBridgeBufferCallback>;

struct PtrRef<ImagingEngine::RenderBridgeBufferCallback> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::SaturationEffect> PtrRef<ImagingEngine::SaturationEffect>, *PPtrRef<ImagingEngine::SaturationEffect>;

struct PtrRef<ImagingEngine::SaturationEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::SaveView> PtrRef<ImagingEngine::SaveView>, *PPtrRef<ImagingEngine::SaveView>;

struct PtrRef<ImagingEngine::SaveView> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::Shader> PtrRef<ImagingEngine::Shader>, *PPtrRef<ImagingEngine::Shader>;

struct PtrRef<ImagingEngine::Shader> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::SystemImageReader> PtrRef<ImagingEngine::SystemImageReader>, *PPtrRef<ImagingEngine::SystemImageReader>;

struct PtrRef<ImagingEngine::SystemImageReader> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::SystemImageWriter> PtrRef<ImagingEngine::SystemImageWriter>, *PPtrRef<ImagingEngine::SystemImageWriter>;

struct PtrRef<ImagingEngine::SystemImageWriter> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::SystemMemoryManager> PtrRef<ImagingEngine::SystemMemoryManager>, *PPtrRef<ImagingEngine::SystemMemoryManager>;

struct PtrRef<ImagingEngine::SystemMemoryManager> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::SystemTexture> PtrRef<ImagingEngine::SystemTexture>, *PPtrRef<ImagingEngine::SystemTexture>;

struct PtrRef<ImagingEngine::SystemTexture> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::Texture> PtrRef<ImagingEngine::Texture>, *PPtrRef<ImagingEngine::Texture>;

struct PtrRef<ImagingEngine::Texture> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::TransformEffect> PtrRef<ImagingEngine::TransformEffect>, *PPtrRef<ImagingEngine::TransformEffect>;

struct PtrRef<ImagingEngine::TransformEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::UIDisplayView::RenderView> PtrRef<ImagingEngine::UIDisplayView::RenderView>, *PPtrRef<ImagingEngine::UIDisplayView::RenderView>;

struct PtrRef<ImagingEngine::UIDisplayView::RenderView> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::UIDisplayView> PtrRef<ImagingEngine::UIDisplayView>, *PPtrRef<ImagingEngine::UIDisplayView>;

struct PtrRef<ImagingEngine::UIDisplayView> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::UIInfoCollection_const_> PtrRef<ImagingEngine::UIInfoCollection_const_>, *PPtrRef<ImagingEngine::UIInfoCollection_const_>;

struct PtrRef<ImagingEngine::UIInfoCollection_const_> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::UnsharpMaskLayer> PtrRef<ImagingEngine::UnsharpMaskLayer>, *PPtrRef<ImagingEngine::UnsharpMaskLayer>;

struct PtrRef<ImagingEngine::UnsharpMaskLayer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::UnsharpMaskMiscEffect> PtrRef<ImagingEngine::UnsharpMaskMiscEffect>, *PPtrRef<ImagingEngine::UnsharpMaskMiscEffect>;

struct PtrRef<ImagingEngine::UnsharpMaskMiscEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::VertexBuffer> PtrRef<ImagingEngine::VertexBuffer>, *PPtrRef<ImagingEngine::VertexBuffer>;

struct PtrRef<ImagingEngine::VertexBuffer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::VertexBuffer_const_> PtrRef<ImagingEngine::VertexBuffer_const_>, *PPtrRef<ImagingEngine::VertexBuffer_const_>;

struct PtrRef<ImagingEngine::VertexBuffer_const_> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::VideoImageReader> PtrRef<ImagingEngine::VideoImageReader>, *PPtrRef<ImagingEngine::VideoImageReader>;

struct PtrRef<ImagingEngine::VideoImageReader> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::VideoImageWriter> PtrRef<ImagingEngine::VideoImageWriter>, *PPtrRef<ImagingEngine::VideoImageWriter>;

struct PtrRef<ImagingEngine::VideoImageWriter> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::VideoTexture> PtrRef<ImagingEngine::VideoTexture>, *PPtrRef<ImagingEngine::VideoTexture>;

struct PtrRef<ImagingEngine::VideoTexture> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::View> PtrRef<ImagingEngine::View>, *PPtrRef<ImagingEngine::View>;

struct PtrRef<ImagingEngine::View> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ViewCallback> PtrRef<ImagingEngine::ViewCallback>, *PPtrRef<ImagingEngine::ViewCallback>;

struct PtrRef<ImagingEngine::ViewCallback> { /* PlaceHolder Structure */
};

typedef struct PtrRef<SoftwareD3DDevice9> PtrRef<SoftwareD3DDevice9>, *PPtrRef<SoftwareD3DDevice9>;

struct PtrRef<SoftwareD3DDevice9> { /* PlaceHolder Structure */
};

typedef struct PtrRef<SoftwareD3DSurface9> PtrRef<SoftwareD3DSurface9>, *PPtrRef<SoftwareD3DSurface9>;

struct PtrRef<SoftwareD3DSurface9> { /* PlaceHolder Structure */
};

typedef struct PtrRef<struct_ImagingEngine::IEffectNative> PtrRef<struct_ImagingEngine::IEffectNative>, *PPtrRef<struct_ImagingEngine::IEffectNative>;

struct PtrRef<struct_ImagingEngine::IEffectNative> { /* PlaceHolder Structure */
};

typedef struct PtrVirtualAlloc<unsigned_char> PtrVirtualAlloc<unsigned_char>, *PPtrVirtualAlloc<unsigned_char>;

struct PtrVirtualAlloc<unsigned_char> { /* PlaceHolder Structure */
};

typedef struct _UNWIND_HISTORY_TABLE *PUNWIND_HISTORY_TABLE;

typedef struct Quadrilateral Quadrilateral, *PQuadrilateral;

struct Quadrilateral { /* PlaceHolder Structure */
};


/* WARNING! conflicting data type names: /Demangler/ImagingEngine/Quadrilateral - /Demangler/API/Quadrilateral */

typedef struct RectangleHandle RectangleHandle, *PRectangleHandle;

typedef struct RectangleHandle_vtbl RectangleHandle_vtbl, *PRectangleHandle_vtbl;

struct RectangleHandle { /* PlaceHolder Structure */
    struct RectangleHandle_vtbl *vftable;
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

struct RectangleHandle_vtbl {
    void *IsHit;
    void *SetBoundingRect;
    void *GetBoundingRect;
    void *Draw;
    void *Copy;
    void *SetAnchor;
    void *GetAnchor;
    void *SetVisible;
    void *IsVisible;
    void *GetCursor;
    void *SetCursor;
    void *_vector_deleting_destructor_;
    void *SetFillColor;
    void *GetFillColor;
    void *SetStrokeColor;
    void *GetStrokeColor;
    void *SetStrokeThickness;
    void *GetStrokeThickness;
};

typedef struct RectBoundaries RectBoundaries, *PRectBoundaries;

struct RectBoundaries { /* PlaceHolder Structure */
};

typedef struct RectF RectF, *PRectF;

struct RectF { /* PlaceHolder Structure */
};

typedef struct RectT<ImagingEngine::FloatTypes> RectT<ImagingEngine::FloatTypes>, *PRectT<ImagingEngine::FloatTypes>;

struct RectT<ImagingEngine::FloatTypes> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct RectT<ImagingEngine::IntegerTypes> RectT<ImagingEngine::IntegerTypes>, *PRectT<ImagingEngine::IntegerTypes>;

struct RectT<ImagingEngine::IntegerTypes> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct RectT<struct_ImagingEngine::FloatTypes> RectT<struct_ImagingEngine::FloatTypes>, *PRectT<struct_ImagingEngine::FloatTypes>;

struct RectT<struct_ImagingEngine::FloatTypes> { /* PlaceHolder Structure */
};

typedef struct RectT<struct_ImagingEngine::IntegerTypes> RectT<struct_ImagingEngine::IntegerTypes>, *PRectT<struct_ImagingEngine::IntegerTypes>;

struct RectT<struct_ImagingEngine::IntegerTypes> { /* PlaceHolder Structure */
};

typedef struct RedEyeFixEffect RedEyeFixEffect, *PRedEyeFixEffect;

typedef struct RedEyeFixEffect_vtbl RedEyeFixEffect_vtbl, *PRedEyeFixEffect_vtbl;

struct RedEyeFixEffect { /* PlaceHolder Structure */
    struct RedEyeFixEffect_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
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
};

struct RedEyeFixEffect_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *GetUIEffect;
    void *SetMaskNode;
    void *Print;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print_0x80;
    void *_scalar_deleting_destructor_;
};

typedef struct RedEyeFixEffectCom RedEyeFixEffectCom, *PRedEyeFixEffectCom;

typedef struct RedEyeFixEffectCom_vtbl RedEyeFixEffectCom_vtbl, *PRedEyeFixEffectCom_vtbl;

struct RedEyeFixEffectCom { /* PlaceHolder Structure */
    struct RedEyeFixEffectCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct RedEyeFixEffectCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetMatrix;
    void *GetMatrix;
};

typedef struct RedEyeLayer RedEyeLayer, *PRedEyeLayer;

struct RedEyeLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[144];
    undefined8 field_0xa0;
    undefined1 pad_0xa8[8];
    undefined8 field_0xb0;
    undefined8 field_0xb8;
};

typedef struct RedEyeLayerCom RedEyeLayerCom, *PRedEyeLayerCom;

typedef struct RedEyeLayerCom_vtbl RedEyeLayerCom_vtbl, *PRedEyeLayerCom_vtbl;

struct RedEyeLayerCom { /* PlaceHolder Structure */
    struct RedEyeLayerCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[32];
    undefined8 field_0x38;
    undefined8 field_0x40;
};

struct RedEyeLayerCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetInputNode;
    void *SetInputNode;
    void *GetOutputNode;
    void *GetBlendNode;
    void *SetBlendNode;
    void *CreateDefaultBlendNode;
    void *GetMaskNode;
    void *SetMaskNode;
    void *GetMaskTransformEffect;
    void *GetTransformEffect;
    void *GetVisible;
    void *SetVisible;
    void *Advise;
    void *Unadvise;
    void *GetEffectNode;
    void *SetEffectNode;
    void *PrepareAnalysis;
    void *Analyze;
    void *SetEyesData;
    void *AppendEyesData;
    void *RemoveLastEyesData;
    void *GetEyesCount;
    void *GetEyesData;
    void *FindClosestEye;
    void *GetUIInfoNodeInstanceId;
};

typedef struct RedEyeMaskEffect RedEyeMaskEffect, *PRedEyeMaskEffect;

typedef struct RedEyeMaskEffect_vtbl RedEyeMaskEffect_vtbl, *PRedEyeMaskEffect_vtbl;

struct RedEyeMaskEffect { /* PlaceHolder Structure */
    struct RedEyeMaskEffect_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

struct RedEyeMaskEffect_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *GetUIEffect;
    void *SetMaskNode;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *Print;
    void *Print_0x80;
    void *_vector_deleting_destructor_;
};

typedef struct RedEyeMaskEffectCom RedEyeMaskEffectCom, *PRedEyeMaskEffectCom;

typedef struct RedEyeMaskEffectCom_vtbl RedEyeMaskEffectCom_vtbl, *PRedEyeMaskEffectCom_vtbl;

struct RedEyeMaskEffectCom { /* PlaceHolder Structure */
    struct RedEyeMaskEffectCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct RedEyeMaskEffectCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetEyesData;
    void *AppendEyesData;
    void *RemoveLastEyesData;
    void *GetEyesCount;
    void *GetEyesData;
    void *FindClosestEye;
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

typedef struct Region Region, *PRegion;

struct Region { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct RegionHandle RegionHandle, *PRegionHandle;

struct RegionHandle { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct RegionRects RegionRects, *PRegionRects;

struct RegionRects { /* PlaceHolder Structure */
};

typedef ACCESS_MASK REGSAM;

typedef struct RenderBridgeBufferCallback RenderBridgeBufferCallback, *PRenderBridgeBufferCallback;

typedef struct RenderBridgeBufferCallback_vtbl RenderBridgeBufferCallback_vtbl, *PRenderBridgeBufferCallback_vtbl;

struct RenderBridgeBufferCallback { /* PlaceHolder Structure */
    struct RenderBridgeBufferCallback_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

struct RenderBridgeBufferCallback_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *Reset;
    void *ProcessBuffer;
    void *_vector_deleting_destructor_;
};

typedef enum RenderFormat {
} RenderFormat;

typedef struct RenderFormatPreferences RenderFormatPreferences, *PRenderFormatPreferences;

struct RenderFormatPreferences { /* PlaceHolder Structure */
};

typedef struct RenderInput RenderInput, *PRenderInput;

struct RenderInput { /* PlaceHolder Structure */
};

typedef struct RenderInputInternal RenderInputInternal, *PRenderInputInternal;

struct RenderInputInternal { /* PlaceHolder Structure */
};

typedef enum RenderMode {
} RenderMode;

typedef struct RenderView RenderView, *PRenderView;

struct RenderView { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[72];
    undefined8 field_0x78;
    undefined1 pad_0x80[200];
    undefined8 field_0x148;
    undefined8 field_0x150;
    undefined8 field_0x158;
    undefined1 pad_0x160[72];
    undefined8 field_0x1a8;
    undefined8 field_0x1b0;
    undefined1 pad_0x1b8[32];
    undefined8 field_0x1d8;
    undefined8 field_0x1e0;
    undefined8 field_0x1e8;
    undefined1 pad_0x1f0[8];
    undefined8 field_0x1f8;
    undefined8 field_0x200;
    undefined8 field_0x208;
    undefined8 field_0x210;
};

typedef struct RenderViewLock RenderViewLock, *PRenderViewLock;

struct RenderViewLock { /* PlaceHolder Structure */
};

typedef struct RoundingModeT<FastFloatRoutines::non_x86::RoundingBaseCeil> RoundingModeT<FastFloatRoutines::non_x86::RoundingBaseCeil>, *PRoundingModeT<FastFloatRoutines::non_x86::RoundingBaseCeil>;

struct RoundingModeT<FastFloatRoutines::non_x86::RoundingBaseCeil> { /* PlaceHolder Structure */
};

typedef struct RoundingModeT<FastFloatRoutines::non_x86::RoundingBaseFloor> RoundingModeT<FastFloatRoutines::non_x86::RoundingBaseFloor>, *PRoundingModeT<FastFloatRoutines::non_x86::RoundingBaseFloor>;

struct RoundingModeT<FastFloatRoutines::non_x86::RoundingBaseFloor> { /* PlaceHolder Structure */
};

typedef ulonglong size_t;

typedef size_t rsize_t;

typedef struct _s__RTTIClassHierarchyDescriptor RTTIClassHierarchyDescriptor;

typedef struct _s__RTTICompleteObjectLocator RTTICompleteObjectLocator;

typedef struct RValue RValue, *PRValue;

struct RValue { /* PlaceHolder Structure */
};

typedef struct SafeInt<int> SafeInt<int>, *PSafeInt<int>;

struct SafeInt<int> { /* PlaceHolder Structure */
};

typedef struct SArgument SArgument, *PSArgument;

struct SArgument { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct SAssignment SAssignment, *PSAssignment;

struct SAssignment { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined1 pad_0x78[16];
    undefined8 field_0x88;
};

typedef struct SaturationEffect SaturationEffect, *PSaturationEffect;

typedef struct SaturationEffect_vtbl SaturationEffect_vtbl, *PSaturationEffect_vtbl;

struct SaturationEffect { /* PlaceHolder Structure */
    struct SaturationEffect_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[2040];
    undefined8 field_0x818;
    undefined8 field_0x820;
    undefined8 field_0x828;
};

struct SaturationEffect_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *GetUIEffect;
    void *SetMaskNode;
    void *Print;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print_0x80;
    void *_vector_deleting_destructor_;
};

typedef struct SaturationEffectToCom SaturationEffectToCom, *PSaturationEffectToCom;

typedef struct SaturationEffectToCom_vtbl SaturationEffectToCom_vtbl, *PSaturationEffectToCom_vtbl;

struct SaturationEffectToCom { /* PlaceHolder Structure */
    struct SaturationEffectToCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct SaturationEffectToCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetSaturationAmount;
    void *GetSaturationAmount;
};

typedef struct SaveValue<bool> SaveValue<bool>, *PSaveValue<bool>;

struct SaveValue<bool> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct SaveValue<ImagingEngine::ViewContext_const*___ptr64> SaveValue<ImagingEngine::ViewContext_const*___ptr64>, *PSaveValue<ImagingEngine::ViewContext_const*___ptr64>;

struct SaveValue<ImagingEngine::ViewContext_const*___ptr64> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct SaveView SaveView, *PSaveView;

struct SaveView { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

typedef struct SaveViewToCom SaveViewToCom, *PSaveViewToCom;

typedef struct SaveViewToCom_vtbl SaveViewToCom_vtbl, *PSaveViewToCom_vtbl;

struct SaveViewToCom { /* PlaceHolder Structure */
    struct SaveViewToCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct SaveViewToCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetEffectGraph;
    void *SetEffectGraph;
    void *GetBackgroundGraph;
    void *SetBackgroundGraph;
    void *GetRenderQuality;
    void *SetRenderQuality;
    void *GetSoftwareRenderOnly;
    void *SetSoftwareRenderOnly;
    void *GetRenderFormatPreferences;
    void *SetRenderFormatPreferences;
    void *GetBounds;
    void *HitTest;
    void *Save;
    void *SetCreateThumbnail;
    void *GetCreateThumbnail;
    void *SetProgressCallback;
    void *_scalar_deleting_destructor_;
};

typedef struct SBlock SBlock, *PSBlock;

struct SBlock { /* PlaceHolder Structure */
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
    undefined8 field_0x50;
};

typedef struct ScaleTransform ScaleTransform, *PScaleTransform;

struct ScaleTransform { /* PlaceHolder Structure */
};

typedef struct SCommonAssignment SCommonAssignment, *PSCommonAssignment;

struct SCommonAssignment { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

typedef struct SetRenderCountsIterationControl SetRenderCountsIterationControl, *PSetRenderCountsIterationControl;

struct SetRenderCountsIterationControl { /* PlaceHolder Structure */
};

typedef struct Shader Shader, *PShader;

typedef struct Shader_vtbl Shader_vtbl, *PShader_vtbl;

struct Shader { /* PlaceHolder Structure */
    struct Shader_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct Shader_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *_vector_deleting_destructor_;
};

typedef struct ShaderCom ShaderCom, *PShaderCom;

typedef struct ShaderCom_vtbl ShaderCom_vtbl, *PShaderCom_vtbl;

struct ShaderCom { /* PlaceHolder Structure */
    struct ShaderCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct ShaderCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *LoadFromBuffer;
    void *SetTechnique;
    void *Render;
    void *CreateVertexBuffer;
    void *GetBool;
    void *SetBool;
    void *GetInt;
    void *SetInt;
    void *GetFloat;
    void *SetFloat;
    void *GetVector;
    void *SetColor;
    void *GetColor;
    void *SetColor_0x80;
    void *GetMatrix;
    void *SetMatrix;
    void *SetIntArray;
    void *GetIntArray;
    void *SetBoolArray;
    void *GetBoolArray;
    void *SetFloatArray;
    void *GetFloatArray;
    void *SetColorArray;
    void *GetVectorArray;
    void *SetColorArray_0xd8;
    void *GetVectorArray_0xe0;
    void *SetMatrixArray;
    void *GetMatrixArray;
    void *SetValue;
    void *GetValue;
    void *_scalar_deleting_destructor_;
};

typedef struct SHandle SHandle, *PSHandle;

struct SHandle { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[16];
    undefined8 field_0x30;
    undefined8 field_0x38;
};

typedef struct SimpleColorProfileBytes SimpleColorProfileBytes, *PSimpleColorProfileBytes;

struct SimpleColorProfileBytes { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct SimpleColorProfileBytes_scRGB_WCS SimpleColorProfileBytes_scRGB_WCS, *PSimpleColorProfileBytes_scRGB_WCS;

struct SimpleColorProfileBytes_scRGB_WCS { /* PlaceHolder Structure */
};

typedef struct SimpleColorProfileBytes_sRGB_WCS SimpleColorProfileBytes_sRGB_WCS, *PSimpleColorProfileBytes_sRGB_WCS;

struct SimpleColorProfileBytes_sRGB_WCS { /* PlaceHolder Structure */
};

typedef ULONG_PTR SIZE_T;

typedef struct SizeT<ImagingEngine::IntegerTypes> SizeT<ImagingEngine::IntegerTypes>, *PSizeT<ImagingEngine::IntegerTypes>;

struct SizeT<ImagingEngine::IntegerTypes> { /* PlaceHolder Structure */
};

typedef struct SoftwareD3DDevice9 SoftwareD3DDevice9, *PSoftwareD3DDevice9;

struct SoftwareD3DDevice9 { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
};

typedef struct SoftwareD3DSurface9 SoftwareD3DSurface9, *PSoftwareD3DSurface9;

struct SoftwareD3DSurface9 { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

typedef struct SoftwareD3DTexture9 SoftwareD3DTexture9, *PSoftwareD3DTexture9;

struct SoftwareD3DTexture9 { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct SoftwareDevice SoftwareDevice, *PSoftwareDevice;

typedef struct SoftwareDevice_vtbl SoftwareDevice_vtbl, *PSoftwareDevice_vtbl;

struct SoftwareDevice { /* PlaceHolder Structure */
    struct SoftwareDevice_vtbl *vftable;
};

struct SoftwareDevice_vtbl {
    void *_scalar_deleting_destructor_;
    void *Print;
    void *Print_0x10;
    void *Display;
    void *Print_0x20;
};

typedef struct SourceContext SourceContext, *PSourceContext;

struct SourceContext { /* PlaceHolder Structure */
};


/* WARNING! conflicting data type names: /Demangler/ImagingEngine/SourceContext - /Demangler/API/SourceContext */

typedef struct SPass SPass, *PSPass;

struct SPass { /* PlaceHolder Structure */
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
    undefined8 field_0x50;
    undefined1 pad_0x58[8];
    undefined8 field_0x60;
};

typedef struct SReference SReference, *PSReference;

struct SReference { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct STechnique STechnique, *PSTechnique;

struct STechnique { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined1 pad_0x40[8];
    undefined8 field_0x48;
    undefined1 pad_0x50[8];
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined1 pad_0x70[72];
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined1 pad_0xd8[8];
    undefined8 field_0xe0;
    undefined1 pad_0xe8[8];
    undefined8 field_0xf0;
};

typedef struct STinyAssignment STinyAssignment, *PSTinyAssignment;

struct STinyAssignment { /* PlaceHolder Structure */
};

typedef struct Stopwatch Stopwatch, *PStopwatch;

struct Stopwatch { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct String String, *PString;

struct String { /* PlaceHolder Structure */
};

typedef struct StringFileInfo StringFileInfo, *PStringFileInfo;

struct StringFileInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct StringInfo StringInfo, *PStringInfo;

struct StringInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct StringTable StringTable, *PStringTable;

struct StringTable {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct SType SType, *PSType;

struct SType { /* PlaceHolder Structure */
};

typedef struct SuspendViews SuspendViews, *PSuspendViews;

struct SuspendViews { /* PlaceHolder Structure */
};

typedef struct SystemImageReader SystemImageReader, *PSystemImageReader;

typedef struct SystemImageReader_vtbl SystemImageReader_vtbl, *PSystemImageReader_vtbl;

struct SystemImageReader { /* PlaceHolder Structure */
    struct SystemImageReader_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

struct SystemImageReader_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *_vector_deleting_destructor_;
};

typedef struct SystemImageReaderCom SystemImageReaderCom, *PSystemImageReaderCom;

struct SystemImageReaderCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct SystemImageWriter SystemImageWriter, *PSystemImageWriter;

typedef struct SystemImageWriter_vtbl SystemImageWriter_vtbl, *PSystemImageWriter_vtbl;

struct SystemImageWriter { /* PlaceHolder Structure */
    struct SystemImageWriter_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

struct SystemImageWriter_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *_scalar_deleting_destructor_;
};

typedef struct SystemMemoryManager SystemMemoryManager, *PSystemMemoryManager;

typedef struct SystemMemoryManager_vtbl SystemMemoryManager_vtbl, *PSystemMemoryManager_vtbl;

struct SystemMemoryManager { /* PlaceHolder Structure */
    struct SystemMemoryManager_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined1 pad_0x18[32];
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined1 pad_0x50[8];
    undefined8 field_0x58;
};

struct SystemMemoryManager_vtbl {
    void *_vector_deleting_destructor_;
    void *ReleaseUnlockedBlockSize;
    void *ThreadGuardianTakeControl;
    void *CreateTexture;
    void *Print;
    void *Print_0x28;
    void *Lock;
    void *Unlock;
};

typedef struct SystemTexture SystemTexture, *PSystemTexture;

struct SystemTexture { /* PlaceHolder Structure */
    undefined1 pad_0x0[56];
    undefined8 field_0x38;
    undefined1 pad_0x40[32];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

typedef struct SystemTextureLockBase SystemTextureLockBase, *PSystemTextureLockBase;

struct SystemTextureLockBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

typedef struct SystemTextureReadLock SystemTextureReadLock, *PSystemTextureReadLock;

struct SystemTextureReadLock { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

typedef struct SystemTextureReadLockInternal SystemTextureReadLockInternal, *PSystemTextureReadLockInternal;

struct SystemTextureReadLockInternal { /* PlaceHolder Structure */
};

typedef struct SystemTextureWriteLock SystemTextureWriteLock, *PSystemTextureWriteLock;

struct SystemTextureWriteLock { /* PlaceHolder Structure */
};

typedef struct _SYSTEMTIME SYSTEMTIME;

typedef struct tagPALETTEENTRY tagPALETTEENTRY, *PtagPALETTEENTRY;

struct tagPALETTEENTRY { /* PlaceHolder Structure */
};

typedef struct tagPROFILE tagPROFILE, *PtagPROFILE;

struct tagPROFILE { /* PlaceHolder Structure */
};

typedef struct tagPROFILEHEADER tagPROFILEHEADER, *PtagPROFILEHEADER;

struct tagPROFILEHEADER { /* PlaceHolder Structure */
};

typedef struct tagSIZE tagSIZE, *PtagSIZE;

struct tagSIZE { /* PlaceHolder Structure */
};

typedef struct TakeControlIterationControl TakeControlIterationControl, *PTakeControlIterationControl;

struct TakeControlIterationControl { /* PlaceHolder Structure */
};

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

typedef struct TemporaryWindowExStyleChange TemporaryWindowExStyleChange, *PTemporaryWindowExStyleChange;

struct TemporaryWindowExStyleChange { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct Texture Texture, *PTexture;

struct Texture { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

typedef struct TextureSetter TextureSetter, *PTextureSetter;

struct TextureSetter { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct TF_Row TF_Row, *PTF_Row;

struct TF_Row { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct ThreadControl ThreadControl, *PThreadControl;

struct ThreadControl { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
};

typedef enum ThreadIndex {
} ThreadIndex;

typedef struct _s_ThrowInfo ThrowInfo;

typedef struct Tile Tile, *PTile;

struct Tile { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

typedef struct TileGrid TileGrid, *PTileGrid;

struct TileGrid { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct TileIterator TileIterator, *PTileIterator;

struct TileIterator { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

typedef struct TileRef TileRef, *PTileRef;

struct TileRef { /* PlaceHolder Structure */
};

typedef struct Transform Transform, *PTransform;

struct Transform { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

typedef struct TransformEffect TransformEffect, *PTransformEffect;

typedef struct TransformEffect_vtbl TransformEffect_vtbl, *PTransformEffect_vtbl;

struct TransformEffect { /* PlaceHolder Structure */
    struct TransformEffect_vtbl *vftable;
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
};

struct TransformEffect_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *ThreadGuardianTakeControl;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_scalar_deleting_destructor_;
};

typedef struct TransformEffectToCom TransformEffectToCom, *PTransformEffectToCom;

typedef struct TransformEffectToCom_vtbl TransformEffectToCom_vtbl, *PTransformEffectToCom_vtbl;

struct TransformEffectToCom { /* PlaceHolder Structure */
    struct TransformEffectToCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct TransformEffectToCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetTransform;
    void *GetMatrix;
    void *SetLocallyAppliedTransform;
    void *GetLocallyAppliedTransform;
    void *SetInterpolationMode;
    void *GetInterpolationMode;
};

typedef struct type_info type_info, *Ptype_info;

struct type_info { /* PlaceHolder Class Structure */
};

typedef struct TypeDescriptor TypeDescriptor, *PTypeDescriptor;

struct TypeDescriptor {
    void *pVFTable;
    void *spare;
    char name[0];
};

typedef struct UIDisplayView UIDisplayView, *PUIDisplayView;

struct UIDisplayView { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[240];
    undefined8 field_0x120;
    undefined1 pad_0x128[88];
    undefined8 field_0x180;
    undefined1 pad_0x188[24];
    undefined8 field_0x1a0;
    undefined8 field_0x1a8;
    undefined8 field_0x1b0;
    undefined8 field_0x1b8;
    undefined8 field_0x1c0;
    undefined8 field_0x1c8;
    undefined8 field_0x1d0;
    undefined8 field_0x1d8;
    undefined8 field_0x1e0;
    undefined1 pad_0x1e8[24];
    undefined8 field_0x200;
    undefined8 field_0x208;
    undefined8 field_0x210;
    undefined8 field_0x218;
    undefined8 field_0x220;
    undefined8 field_0x228;
    undefined8 field_0x230;
    undefined8 field_0x238;
    undefined8 field_0x240;
};

typedef struct UIDisplayViewToCom UIDisplayViewToCom, *PUIDisplayViewToCom;

struct UIDisplayViewToCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct UIEffect UIEffect, *PUIEffect;

struct UIEffect { /* PlaceHolder Structure */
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
    undefined1 pad_0x50[80];
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
};

typedef struct UIEffectToCom UIEffectToCom, *PUIEffectToCom;

typedef struct UIEffectToCom_vtbl UIEffectToCom_vtbl, *PUIEffectToCom_vtbl;

struct UIEffectToCom { /* PlaceHolder Structure */
    struct UIEffectToCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct UIEffectToCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *ForwardMessage;
    void *SetEffectNodeInstanceId;
    void *GetEffectNodeInstanceId;
    void *SetUnhandledMouseCursor;
    void *GetUnhandledMouseCursor;
};

typedef struct UIElement UIElement, *PUIElement;

typedef struct UIElement_vtbl UIElement_vtbl, *PUIElement_vtbl;

struct UIElement { /* PlaceHolder Structure */
    struct UIElement_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

struct UIElement_vtbl {
    void *IsHit;
    void *SetBoundingRect;
    void *GetBoundingRect;
    void *_o__purecall;
    void *Copy;
    void *SetAnchor;
    void *GetAnchor;
    void *SetVisible;
    void *IsVisible;
    void *GetCursor;
    void *SetCursor;
    void *_vector_deleting_destructor_;
};

typedef struct UIElementCollection UIElementCollection, *PUIElementCollection;

struct UIElementCollection { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef enum UIHandle {
} UIHandle;

typedef struct UIInfo UIInfo, *PUIInfo;

struct UIInfo { /* PlaceHolder Structure */
};


/* WARNING! conflicting data type names: /Demangler/ImagingEngine/UIInfo - /Demangler/API/UIInfo */

typedef struct UIInfoCollection UIInfoCollection, *PUIInfoCollection;

typedef struct UIInfoCollection_vtbl UIInfoCollection_vtbl, *PUIInfoCollection_vtbl;

struct UIInfoCollection { /* PlaceHolder Structure */
    struct UIInfoCollection_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct UIInfoCollection_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetUIInfo;
    void *SetUIInfo;
    void *RemoveUIInfo;
    void *CopyTo;
    void *RemoveAll;
    void *_scalar_deleting_destructor_;
};

typedef struct UIInfoCollectionToCom UIInfoCollectionToCom, *PUIInfoCollectionToCom;

typedef struct UIInfoCollectionToCom_vtbl UIInfoCollectionToCom_vtbl, *PUIInfoCollectionToCom_vtbl;

struct UIInfoCollectionToCom { /* PlaceHolder Structure */
    struct UIInfoCollectionToCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct UIInfoCollectionToCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetUIInfo;
    void *SetUIInfo;
    void *RemoveUIInfo;
    void *_vector_deleting_destructor_;
};

typedef ulonglong uintptr_t;

typedef struct UIRectT<ImagingEngine::FloatTypes> UIRectT<ImagingEngine::FloatTypes>, *PUIRectT<ImagingEngine::FloatTypes>;

struct UIRectT<ImagingEngine::FloatTypes> { /* PlaceHolder Structure */
};

typedef struct UIRectT<ImagingEngine::IntegerTypes> UIRectT<ImagingEngine::IntegerTypes>, *PUIRectT<ImagingEngine::IntegerTypes>;

struct UIRectT<ImagingEngine::IntegerTypes> { /* PlaceHolder Structure */
};

typedef struct UIRectT<struct_ImagingEngine::IntegerTypes> UIRectT<struct_ImagingEngine::IntegerTypes>, *PUIRectT<struct_ImagingEngine::IntegerTypes>;

struct UIRectT<struct_ImagingEngine::IntegerTypes> { /* PlaceHolder Structure */
};


/* WARNING! conflicting data type names: /wtypes.h/ULONG - /WinDef.h/ULONG */

typedef struct UnsharpMaskLayer UnsharpMaskLayer, *PUnsharpMaskLayer;

struct UnsharpMaskLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined1 pad_0x38[24];
    undefined8 field_0x50;
    undefined1 pad_0x58[72];
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
};

typedef struct UnsharpMaskLayerCom UnsharpMaskLayerCom, *PUnsharpMaskLayerCom;

struct UnsharpMaskLayerCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct UnsharpMaskMiscEffect UnsharpMaskMiscEffect, *PUnsharpMaskMiscEffect;

typedef struct UnsharpMaskMiscEffect_vtbl UnsharpMaskMiscEffect_vtbl, *PUnsharpMaskMiscEffect_vtbl;

struct UnsharpMaskMiscEffect { /* PlaceHolder Structure */
    struct UnsharpMaskMiscEffect_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

struct UnsharpMaskMiscEffect_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetInputNode;
    void *GetUIEffect;
    void *SetMaskNode;
    void *Print;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print_0x80;
    void *_scalar_deleting_destructor_;
};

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

typedef struct Vector Vector, *PVector;

struct Vector { /* PlaceHolder Structure */
};

typedef struct Vertex Vertex, *PVertex;

struct Vertex { /* PlaceHolder Structure */
};

typedef struct VertexBuffer VertexBuffer, *PVertexBuffer;

typedef struct VertexBuffer_vtbl VertexBuffer_vtbl, *PVertexBuffer_vtbl;

struct VertexBuffer { /* PlaceHolder Structure */
    struct VertexBuffer_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct VertexBuffer_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *_scalar_deleting_destructor_;
};

typedef struct VertexBufferCom VertexBufferCom, *PVertexBufferCom;

typedef struct VertexBufferCom_vtbl VertexBufferCom_vtbl, *PVertexBufferCom_vtbl;

struct VertexBufferCom { /* PlaceHolder Structure */
    struct VertexBufferCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct VertexBufferCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *SetVertexData;
    void *_vector_deleting_destructor_;
};

typedef struct VideoImageReader VideoImageReader, *PVideoImageReader;

struct VideoImageReader { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
};

typedef struct VideoImageWriter VideoImageWriter, *PVideoImageWriter;

struct VideoImageWriter { /* PlaceHolder Structure */
};

typedef struct VideoMemoryManager VideoMemoryManager, *PVideoMemoryManager;

typedef struct VideoMemoryManager_vtbl VideoMemoryManager_vtbl, *PVideoMemoryManager_vtbl;

struct VideoMemoryManager { /* PlaceHolder Structure */
    struct VideoMemoryManager_vtbl *vftable;
    undefined field1_0x8;
    undefined field2_0x9;
    undefined field3_0xa;
    undefined field4_0xb;
    undefined field5_0xc;
    undefined field6_0xd;
    undefined field7_0xe;
    undefined field8_0xf;
    undefined8 field_0x10;
    undefined1 pad_0x18[64];
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
};

struct VideoMemoryManager_vtbl {
    void *_vector_deleting_destructor_;
    void *ReleaseUnlockedBlockSize;
    void *GetUIEffect;
    void *CreateTexture;
    void *DestroyTexture;
    void *ReleaseTexturePool;
    void *Lock;
    void *Unlock;
};

typedef struct VideoTexture VideoTexture, *PVideoTexture;

struct VideoTexture { /* PlaceHolder Structure */
};

typedef struct VideoTextureLock VideoTextureLock, *PVideoTextureLock;

struct VideoTextureLock { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct View View, *PView;

struct View { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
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
    undefined8 field_0x198;
};

typedef struct ViewCallback ViewCallback, *PViewCallback;

typedef struct ViewCallback_vtbl ViewCallback_vtbl, *PViewCallback_vtbl;

struct ViewCallback { /* PlaceHolder Structure */
    struct ViewCallback_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined1 pad_0x48[16];
    undefined8 field_0x58;
};

struct ViewCallback_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *Reset;
    void *ProcessBuffer;
    void *_vector_deleting_destructor_;
};

typedef struct ViewCallbackToNative ViewCallbackToNative, *PViewCallbackToNative;

typedef struct ViewCallbackToNative_vtbl ViewCallbackToNative_vtbl, *PViewCallbackToNative_vtbl;

struct ViewCallbackToNative { /* PlaceHolder Structure */
    struct ViewCallbackToNative_vtbl *vftable;
};

struct ViewCallbackToNative_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *_o__purecall_0x18;
    void *Reset;
    void *ProcessBuffer;
    void *_vector_deleting_destructor_;
    void *_o__purecall_0x38;
};

typedef struct ViewContext ViewContext, *PViewContext;

struct ViewContext { /* PlaceHolder Structure */
};


/* WARNING! conflicting data type names: /Demangler/ImagingEngine/ViewContext - /Demangler/API/ViewContext */

typedef struct ViewToCom ViewToCom, *PViewToCom;

typedef struct ViewToCom_vtbl ViewToCom_vtbl, *PViewToCom_vtbl;

struct ViewToCom { /* PlaceHolder Structure */
    struct ViewToCom_vtbl *vftable;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct ViewToCom_vtbl {
    void *_o__purecall;
    void *_o__purecall_0x8;
    void *_o__purecall_0x10;
    void *GetEffectGraph;
    void *SetEffectGraph;
    void *GetBackgroundGraph;
    void *SetBackgroundGraph;
    void *GetRenderQuality;
    void *SetRenderQuality;
    void *GetSoftwareRenderOnly;
    void *SetSoftwareRenderOnly;
    void *GetRenderFormatPreferences;
    void *SetRenderFormatPreferences;
    void *GetBounds;
    void *HitTest;
    void *_vector_deleting_destructor_;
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

typedef enum WICBitmapTransformOptions {
} WICBitmapTransformOptions;

typedef struct WindowForCreateDevice WindowForCreateDevice, *PWindowForCreateDevice;

typedef struct WindowForCreateDevice_vtbl WindowForCreateDevice_vtbl, *PWindowForCreateDevice_vtbl;

struct WindowForCreateDevice { /* PlaceHolder Structure */
    struct WindowForCreateDevice_vtbl *vftable;
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
};

struct WindowForCreateDevice_vtbl {
    void *SetVertexShader;
    void *_scalar_deleting_destructor_;
    void *GetWindowProc;
    void *Print;
};

typedef struct tagWNDCLASSEXW WNDCLASSEXW;

