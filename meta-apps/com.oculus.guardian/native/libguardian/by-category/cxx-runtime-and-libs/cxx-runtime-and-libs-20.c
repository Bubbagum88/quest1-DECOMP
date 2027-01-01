// cxx-runtime-and-libs part 20 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0048ac84  folly::hash::SpookyHashV2::Hash128  [symbol]
//   0048b2a0  folly::hash::SpookyHashV2::Init  [symbol]
//   0048a8d4  folly::hash::SpookyHashV2::Short  [symbol]
//   0048b2b0  folly::hash::SpookyHashV2::Update  [symbol]
//   00456ab0  folly::hash::hash_combine_generic<folly::hash::StdHasher,folly::dynamic,folly::dynamic>  [symbol]
//   0045292c  folly::hash::hash_range<std::__ndk1::__wrap_iter<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic>>  [symbol]
//   0044b0d8  folly::json::parse_error::parse_error  [symbol]
//   0044a2f0  folly::json::print_error::print_error  [symbol]
//   004572a8  folly::json_pointer::is_prefix_of  [symbol]
//   004573a4  folly::json_pointer::json_pointer  [symbol]
//   00457160  folly::json_pointer::parse_exception::parse_exception  [symbol]
//   004573a0  folly::json_pointer::tokens  [symbol]
//   00456ea0  folly::json_pointer::try_parse  [symbol]
//   004570ac  folly::json_pointer::unescape  [symbol]
//   0043f5f4  folly::operator+  [symbol]
//   0045131c  folly::operator<  [symbol]
//   00451568  folly::operator==  [symbol]
//   00464180  folly::throw_exception<std::invalid_argument>  [symbol]
//   00459100  folly::throw_exception<std::length_error>  [symbol]
//   0044bbfc  folly::throw_exception<std::out_of_range>  [symbol]
//   004406ac  folly::to<long,double>  [symbol]
//   00448fc0  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>  [symbol]
//   0044b208  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[11],char,char>  [symbol]
//   0044bb40  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[16],int,char[11]>  [symbol]
//   0044e2ac  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[21],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2]>  [symbol]
//   00459c28  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,char[4],unsigned_int>  [symbol]
//   00459bb4  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,char[6],unsigned_int>  [symbol]
//   0044b27c  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[3],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>  [symbol]
//   0044013c  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2],char_const*,char[3],bool>  [symbol]
//   004408ec  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2],char_const*,char[3],double>  [symbol]
//   00459b20  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[30],unsigned_int>  [symbol]
//   0044a808  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[87],long>  [symbol]
//   0044b2f0  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[8],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char>  [symbol]
//   00454a98  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,char,char_const*>  [symbol]
//   00455c4c  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,unsigned_long>  [symbol]
//   004550b4  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*>  [symbol]
//   0045928c  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>>  [symbol]
//   0044c16c  folly::toAppend<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,int>  [symbol]
//   0044b684  folly::toAppendFit<char[11],char,char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   0044c018  folly::toAppendFit<char[16],int,char[11],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   00459f78  folly::toAppendFit<char[26],unsigned_int,char[4],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   00459d98  folly::toAppendFit<char[26],unsigned_int,char[6],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   0044b394  folly::toAppendFit<char[26],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[3],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   004401b0  folly::toAppendFit<char[2],char_const*,char[3],bool,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   00440960  folly::toAppendFit<char[2],char_const*,char[3],double,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   0044a87c  folly::toAppendFit<char[87],long,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   00454b0c  folly::toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,char,char_const*,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   00455128  folly::toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   00455cc0  folly::toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,unsigned_long,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   00455848  folly::to_ascii_with<10ul,folly::to_ascii_alphabet<false>>  [symbol]
//   0045979c  folly::utf8ToCodePoint  [symbol]
//   00497a1c  google::InstallFailureFunction  [symbol]
//   0049bf54  google::LogMessage::LogStream::~LogStream  [symbol]
//   0049bfa8  google::LogMessage::LogStream::~LogStream  [symbol]
//   0049c008  google::LogMessage::LogStream::~LogStream  [symbol]
//   0049c064  google::LogMessage::LogStream::~LogStream  [symbol]
//   00497c34  google::LogMessage::num_messages  [symbol]
//   00496e4c  google::LogMessage::stream  [symbol]
//   00497ed0  google::StrError  [symbol]
//   00496238  google::base_logging::LogStreamBuf::LogStreamBuf  [symbol]
//   0049c0cc  google::base_logging::LogStreamBuf::deleting_destructor  [symbol]
//   0049c0f0  google::base_logging::LogStreamBuf::overflow  [symbol]
//   004bd360  google::base_logging::LogStreamBuf::~LogStreamBuf  [symbol]
//   0049ce68  google::glog_internal_namespace_::WallTime_Now  [symbol]
//   00497ca0  google::operator<<  [symbol]
//   0049a6c8  google::posix_strerror_r  [symbol]
//   00423a24  gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>::span<std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>,void>  [symbol]
//   0047bd88  mr::MrCompositionLayerGeometryInstanceRequest::GetTypeInfo  [symbol]
//   0047aac4  mr::MrCompositionLayerSetHandsIntensityReq::GetTypeInfo  [symbol]
//   0047a940  mr::MrCompositionLayerSetStyleReq::GetTypeInfo  [symbol]
//   0047aedc  mr::MrCompositionLayerSetUniformsReq::GetTypeInfo  [symbol]
//   0047924c  mr::MrGenericIpcResponse::GetTypeInfo  [symbol]
//   004793cc  mr::MrGuardianBoundaryRequest::GetTypeInfo  [symbol]

// ==== 0048ac84  folly::hash::SpookyHashV2::Hash128  size=1564

/* folly::hash::SpookyHashV2::Hash128(void const*, unsigned long, unsigned long*, unsigned long*) */

void folly::hash::SpookyHashV2::Hash128(uint *param_1,ulong param_2,ulong *param_3,ulong *param_4)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  uint *puVar4;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  undefined7 uStack_78;
  undefined1 local_71;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  if (param_2 < 0xc0) {
    Short(param_1,param_2,param_3,param_4);
    lVar5 = *(long *)(lVar5 + 0x28);
    goto LAB_0048b270;
  }
  uVar3 = *param_3;
  uVar15 = *param_4;
  puVar4 = param_1 + (param_2 / 0x60) * 0x18;
  if (((ulong)param_1 & 7) == 0) {
    uVar10 = 0xdeadbeefdeadbeef;
    if (puVar4 <= param_1) goto LAB_0048afcc;
    uVar16 = 0xdeadbeefdeadbeef;
    uVar14 = 0xdeadbeefdeadbeef;
    uVar17 = 0xdeadbeefdeadbeef;
    puVar6 = param_1;
    uVar13 = uVar15;
    uVar7 = uVar3;
    uVar12 = uVar3;
    uVar8 = uVar15;
    uVar2 = uVar15;
    uVar18 = uVar3;
    do {
      uVar18 = *(long *)puVar6 + uVar18;
      uVar9 = *(long *)(puVar6 + 2) + uVar8;
      uVar8 = (uVar18 ^ uVar10) + uVar8;
      uVar10 = *(long *)(puVar6 + 4) + (uVar2 ^ uVar17);
      uVar18 = (uVar9 ^ (uVar18 >> 0x35 | uVar18 * 0x800)) + (uVar2 ^ uVar17);
      uVar7 = uVar8 ^ uVar7;
      uVar9 = (uVar10 ^ (uVar9 >> 0x20 | uVar9 << 0x20)) + uVar7;
      uVar7 = uVar7 + *(long *)(puVar6 + 6);
      uVar13 = uVar18 ^ uVar13;
      uVar14 = uVar9 ^ uVar14;
      uVar11 = uVar13 + *(long *)(puVar6 + 8);
      uVar17 = (uVar7 ^ (uVar10 >> 0x15 | uVar10 << 0x2b)) + uVar13;
      uVar7 = (uVar11 ^ (uVar7 >> 0x21 | uVar7 * 0x80000000)) + uVar14;
      uVar14 = uVar14 + *(long *)(puVar6 + 10);
      uVar10 = (uVar17 ^ uVar12) + *(long *)(puVar6 + 0xc);
      uVar13 = (uVar14 ^ (uVar11 >> 0x2f | uVar11 * 0x20000)) + (uVar17 ^ uVar12);
      uVar14 = (uVar10 ^ (uVar14 >> 0x24 | uVar14 * 0x10000000)) + (uVar7 ^ uVar15);
      uVar15 = (uVar7 ^ uVar15) + *(long *)(puVar6 + 0xe);
      uVar11 = (uVar13 ^ uVar16) + *(long *)(puVar6 + 0x10);
      uVar12 = (uVar15 ^ (uVar10 >> 0x19 | uVar10 << 0x27)) + (uVar13 ^ uVar16);
      uVar15 = (uVar11 ^ (uVar15 >> 7 | uVar15 << 0x39)) + (uVar14 ^ uVar3);
      uVar3 = (uVar14 ^ uVar3) + *(long *)(puVar6 + 0x12);
      uVar16 = (uVar3 ^ (uVar11 >> 9 | uVar11 << 0x37)) + (uVar12 ^ uVar2);
      uVar2 = (uVar12 ^ uVar2) + *(long *)(puVar6 + 0x14);
      uVar8 = uVar15 ^ uVar8;
      uVar3 = (uVar2 ^ (uVar3 >> 10 | uVar3 << 0x36)) + uVar8;
      uVar11 = uVar8 + *(long *)(puVar6 + 0x16);
      puVar6 = puVar6 + 0x18;
      uVar18 = uVar16 ^ uVar18;
      uVar8 = uVar3 ^ uVar9;
      uVar10 = uVar11 >> 0x12 | uVar11 << 0x2e;
      uVar2 = (uVar11 ^ (uVar2 >> 0x2a | uVar2 * 0x400000)) + uVar18;
    } while (puVar6 < puVar4);
  }
  else {
    uVar10 = 0xdeadbeefdeadbeef;
    if (param_1 < puVar4) {
      uVar16 = 0xdeadbeefdeadbeef;
      uVar14 = 0xdeadbeefdeadbeef;
      uVar17 = 0xdeadbeefdeadbeef;
      uVar13 = uVar15;
      uVar7 = uVar3;
      uVar12 = uVar3;
      uVar8 = uVar15;
      puVar6 = param_1;
      uVar2 = uVar15;
      uVar18 = uVar3;
      do {
        memcpy(&local_d0,puVar6,0x60);
        uVar18 = local_d0 + uVar18;
        uVar9 = lStack_c8 + uVar8;
        uVar8 = (uVar18 ^ uVar10) + uVar8;
        uVar10 = local_c0 + (uVar2 ^ uVar17);
        uVar18 = (uVar9 ^ (uVar18 >> 0x35 | uVar18 * 0x800)) + (uVar2 ^ uVar17);
        uVar7 = uVar8 ^ uVar7;
        uVar9 = (uVar10 ^ (uVar9 >> 0x20 | uVar9 << 0x20)) + uVar7;
        uVar7 = uVar7 + lStack_b8;
        uVar13 = uVar18 ^ uVar13;
        uVar14 = uVar9 ^ uVar14;
        uVar11 = uVar13 + local_b0;
        uVar17 = (uVar7 ^ (uVar10 >> 0x15 | uVar10 << 0x2b)) + uVar13;
        uVar7 = (uVar11 ^ (uVar7 >> 0x21 | uVar7 * 0x80000000)) + uVar14;
        uVar14 = uVar14 + lStack_a8;
        uVar13 = (uVar14 ^ (uVar11 >> 0x2f | uVar11 * 0x20000)) + (uVar17 ^ uVar12);
        uVar10 = (uVar17 ^ uVar12) + local_a0;
        uVar11 = (uVar7 ^ uVar15) + lStack_98;
        uVar14 = (uVar10 ^ (uVar14 >> 0x24 | uVar14 * 0x10000000)) + (uVar7 ^ uVar15);
        uVar12 = (uVar11 ^ (uVar10 >> 0x19 | uVar10 << 0x27)) + (uVar13 ^ uVar16);
        uVar10 = (uVar13 ^ uVar16) + local_90;
        uVar15 = (uVar10 ^ (uVar11 >> 7 | uVar11 << 0x39)) + (uVar14 ^ uVar3);
        uVar3 = (uVar14 ^ uVar3) + lStack_88;
        uVar16 = (uVar3 ^ (uVar10 >> 9 | uVar10 << 0x37)) + (uVar12 ^ uVar2);
        uVar8 = uVar15 ^ uVar8;
        uVar2 = (uVar12 ^ uVar2) + local_80;
        uVar3 = (uVar2 ^ (uVar3 >> 10 | uVar3 << 0x36)) + uVar8;
        uVar11 = uVar8 + CONCAT17(local_71,uStack_78);
        puVar6 = puVar6 + 0x18;
        uVar18 = uVar16 ^ uVar18;
        uVar8 = uVar3 ^ uVar9;
        uVar10 = uVar11 >> 0x12 | uVar11 << 0x2e;
        uVar2 = (uVar11 ^ (uVar2 >> 0x2a | uVar2 * 0x400000)) + uVar18;
      } while (puVar6 < puVar4);
    }
    else {
LAB_0048afcc:
      uVar10 = 0xdeadbeefdeadbeef;
      uVar17 = 0xdeadbeefdeadbeef;
      uVar14 = 0xdeadbeefdeadbeef;
      uVar16 = 0xdeadbeefdeadbeef;
      uVar13 = uVar15;
      uVar7 = uVar3;
      uVar12 = uVar3;
      uVar8 = uVar15;
      uVar2 = uVar15;
      uVar18 = uVar3;
    }
  }
  lVar1 = (long)param_1 + (param_2 - (long)puVar4);
  __memcpy_chk(&local_d0,puVar4,lVar1,0x60);
  memset((void *)((long)&local_d0 + lVar1),0,0x60 - lVar1);
  local_71 = (undefined1)lVar1;
  uVar8 = lStack_c8 + uVar8;
  uVar10 = uVar8 + uVar10 + CONCAT17(local_71,uStack_78);
  uVar17 = uVar10 ^ local_c0 + uVar17;
  uVar18 = local_d0 + uVar18 + uVar17;
  uVar9 = uVar18 ^ lStack_b8 + uVar7;
  uVar8 = uVar9 + (uVar8 >> 0x14 | uVar8 << 0x2c);
  uVar13 = uVar8 ^ local_b0 + uVar13;
  uVar7 = uVar13 + (uVar17 >> 0x31 | uVar17 << 0xf);
  uVar11 = uVar7 ^ lStack_a8 + uVar14;
  uVar17 = uVar11 + (uVar9 >> 0x1e | uVar9 << 0x22);
  uVar12 = uVar17 ^ local_a0 + uVar12;
  uVar14 = uVar12 + (uVar13 >> 0x2b | uVar13 << 0x15);
  uVar9 = uVar14 ^ lStack_98 + uVar15;
  uVar15 = uVar9 + (uVar11 >> 0x1a | uVar11 << 0x26);
  uVar16 = uVar15 ^ local_90 + uVar16;
  uVar13 = uVar16 + (uVar12 >> 0x1f | uVar12 << 0x21);
  uVar11 = uVar13 ^ lStack_88 + uVar3;
  uVar3 = uVar11 + (uVar9 >> 0x36 | uVar9 << 10);
  uVar2 = uVar3 ^ local_80 + uVar2;
  uVar12 = uVar2 + (uVar16 >> 0x33 | uVar16 << 0xd);
  uVar10 = uVar12 ^ uVar10;
  uVar16 = uVar10 + (uVar11 >> 0x1a | uVar11 << 0x26);
  uVar18 = uVar16 ^ uVar18;
  uVar2 = uVar18 + (uVar2 >> 0xb | uVar2 << 0x35);
  uVar8 = uVar2 ^ uVar8;
  uVar10 = uVar8 + (uVar10 >> 0x16 | uVar10 << 0x2a);
  uVar7 = uVar10 ^ uVar7;
  uVar18 = uVar7 + (uVar18 >> 10 | uVar18 << 0x36);
  uVar17 = uVar18 ^ uVar17;
  uVar8 = uVar17 + (uVar8 >> 0x14 | uVar8 << 0x2c);
  uVar14 = uVar8 ^ uVar14;
  uVar7 = uVar14 + (uVar7 >> 0x31 | uVar7 << 0xf);
  uVar15 = uVar7 ^ uVar15;
  uVar17 = uVar15 + (uVar17 >> 0x1e | uVar17 << 0x22);
  uVar13 = uVar17 ^ uVar13;
  uVar14 = uVar13 + (uVar14 >> 0x2b | uVar14 << 0x15);
  uVar3 = uVar14 ^ uVar3;
  uVar15 = uVar3 + (uVar15 >> 0x1a | uVar15 << 0x26);
  uVar12 = uVar15 ^ uVar12;
  uVar13 = uVar12 + (uVar13 >> 0x1f | uVar13 << 0x21);
  uVar16 = uVar13 ^ uVar16;
  uVar3 = uVar16 + (uVar3 >> 0x36 | uVar3 << 10);
  uVar2 = uVar3 ^ uVar2;
  uVar12 = uVar2 + (uVar12 >> 0x33 | uVar12 << 0xd);
  uVar10 = uVar12 ^ uVar10;
  uVar16 = uVar10 + (uVar16 >> 0x1a | uVar16 << 0x26);
  uVar18 = uVar16 ^ uVar18;
  uVar2 = uVar18 + (uVar2 >> 0xb | uVar2 << 0x35);
  uVar8 = uVar2 ^ uVar8;
  uVar10 = uVar8 + (uVar10 >> 0x16 | uVar10 << 0x2a);
  uVar7 = uVar10 ^ uVar7;
  uVar18 = uVar7 + (uVar18 >> 10 | uVar18 << 0x36);
  uVar17 = uVar18 ^ uVar17;
  uVar8 = uVar17 + (uVar8 >> 0x14 | uVar8 << 0x2c);
  uVar14 = uVar8 ^ uVar14;
  uVar15 = uVar14 + (uVar7 >> 0x31 | uVar7 << 0xf) ^ uVar15;
  uVar13 = uVar15 + (uVar17 >> 0x1e | uVar17 << 0x22) ^ uVar13;
  uVar3 = uVar13 + (uVar14 >> 0x2b | uVar14 << 0x15) ^ uVar3;
  uVar12 = uVar3 + (uVar15 >> 0x1a | uVar15 << 0x26) ^ uVar12;
  uVar16 = uVar12 + (uVar13 >> 0x1f | uVar13 << 0x21) ^ uVar16;
  uVar2 = uVar16 + (uVar3 >> 0x36 | uVar3 << 10) ^ uVar2;
  uVar18 = (uVar2 + (uVar12 >> 0x33 | uVar12 << 0xd) ^ uVar10) + (uVar16 >> 0x1a | uVar16 << 0x26) ^
           uVar18;
  *param_3 = uVar18 >> 10 | uVar18 << 0x36;
  *param_4 = uVar18 + (uVar2 >> 0xb | uVar2 << 0x35) ^ uVar8;
  lVar5 = *(long *)(lVar5 + 0x28);
LAB_0048b270:
  if (lVar5 != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0048b2a0  folly::hash::SpookyHashV2::Init  size=16

/* folly::hash::SpookyHashV2::Init(unsigned long, unsigned long) */

void __thiscall
folly::hash::SpookyHashV2::Init(SpookyHashV2 *this,undefined8 param_1,undefined8 param_2)

{
  *(undefined8 *)(this + 0x120) = 0;
  this[0x128] = (SpookyHashV2)0x0;
  *(undefined8 *)(this + 0xc0) = param_1;
  *(undefined8 *)(this + 200) = param_2;
  return;
}


// ==== 0048a8d4  folly::hash::SpookyHashV2::Short  size=944

/* folly::hash::SpookyHashV2::Short(void const*, unsigned long, unsigned long*, unsigned long*) */

void folly::hash::SpookyHashV2::Short(uint *param_1,ulong param_2,ulong *param_3,ulong *param_4)

{
  uint *puVar1;
  uint *puVar2;
  long lVar3;
  uint *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  uint local_f8 [48];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (((ulong)param_1 & 7) != 0) {
    __memcpy_chk(local_f8,param_1,param_2,0xc0);
    param_1 = local_f8;
  }
  uVar5 = *param_3;
  uVar6 = *param_4;
  uVar8 = param_2 & 0x1f;
  if (param_2 < 0x10) {
    uVar7 = 0xdeadbeefdeadbeef;
    uVar9 = 0xdeadbeefdeadbeef;
  }
  else {
    puVar1 = (uint *)((long)param_1 + (param_2 & 0xffffffffffffffe0));
    if (param_1 < puVar1) {
      uVar9 = 0xdeadbeefdeadbeef;
      uVar7 = 0xdeadbeefdeadbeef;
      do {
        uVar9 = *(long *)(param_1 + 2) + uVar9;
        uVar7 = uVar9 + (*(long *)param_1 + uVar7 >> 0xe | *(long *)param_1 + uVar7 << 0x32);
        uVar5 = uVar7 ^ uVar5;
        uVar9 = uVar5 + (uVar9 >> 0xc | uVar9 << 0x34);
        uVar6 = uVar9 ^ uVar6;
        uVar5 = uVar6 + (uVar5 >> 0x22 | uVar5 << 0x1e);
        uVar7 = uVar5 ^ uVar7;
        uVar6 = uVar7 + (uVar6 >> 0x17 | uVar6 << 0x29);
        uVar9 = uVar6 ^ uVar9;
        uVar7 = uVar9 + (uVar7 >> 10 | uVar7 << 0x36);
        uVar5 = uVar7 ^ uVar5;
        uVar9 = uVar5 + (uVar9 >> 0x10 | uVar9 << 0x30);
        uVar6 = uVar9 ^ uVar6;
        uVar5 = uVar6 + (uVar5 >> 0x1a | uVar5 << 0x26);
        uVar7 = uVar5 ^ uVar7;
        uVar6 = uVar7 + (uVar6 >> 0x1b | uVar6 << 0x25);
        uVar9 = uVar6 ^ uVar9;
        uVar7 = uVar9 + (uVar7 >> 2 | uVar7 << 0x3e);
        uVar5 = uVar7 ^ uVar5;
        uVar9 = uVar5 + (uVar9 >> 0x1e | uVar9 << 0x22);
        puVar4 = param_1 + 4;
        puVar2 = param_1 + 6;
        uVar6 = uVar9 ^ uVar6;
        uVar5 = uVar6 + (uVar5 >> 0x3b | uVar5 << 5);
        uVar7 = uVar5 ^ uVar7;
        param_1 = param_1 + 8;
        uVar6 = uVar7 + (uVar6 >> 0x1c | uVar6 << 0x24);
        uVar5 = uVar5 + *(long *)puVar4;
        uVar9 = uVar6 ^ uVar9;
        uVar6 = uVar6 + *(long *)puVar2;
        puVar4 = param_1;
      } while (param_1 < puVar1);
    }
    else {
      uVar7 = 0xdeadbeefdeadbeef;
      uVar9 = 0xdeadbeefdeadbeef;
      puVar4 = param_1;
    }
    param_1 = puVar4;
    if (0xf < uVar8) {
      param_1 = puVar4 + 4;
      uVar9 = *(long *)(puVar4 + 2) + uVar9;
      uVar7 = uVar9 + (*(long *)puVar4 + uVar7 >> 0xe | *(long *)puVar4 + uVar7 << 0x32);
      uVar5 = uVar7 ^ uVar5;
      uVar9 = uVar5 + (uVar9 >> 0xc | uVar9 << 0x34);
      uVar6 = uVar9 ^ uVar6;
      uVar5 = uVar6 + (uVar5 >> 0x22 | uVar5 << 0x1e);
      uVar7 = uVar5 ^ uVar7;
      uVar6 = uVar7 + (uVar6 >> 0x17 | uVar6 << 0x29);
      uVar9 = uVar6 ^ uVar9;
      uVar7 = uVar9 + (uVar7 >> 10 | uVar7 << 0x36);
      uVar5 = uVar7 ^ uVar5;
      uVar9 = uVar5 + (uVar9 >> 0x10 | uVar9 << 0x30);
      uVar6 = uVar9 ^ uVar6;
      uVar5 = uVar6 + (uVar5 >> 0x1a | uVar5 << 0x26);
      uVar7 = uVar5 ^ uVar7;
      uVar6 = uVar7 + (uVar6 >> 0x1b | uVar6 << 0x25);
      uVar9 = uVar6 ^ uVar9;
      uVar7 = uVar9 + (uVar7 >> 2 | uVar7 << 0x3e);
      uVar5 = uVar7 ^ uVar5;
      uVar9 = uVar5 + (uVar9 >> 0x1e | uVar9 << 0x22);
      uVar6 = uVar9 ^ uVar6;
      uVar5 = uVar6 + (uVar5 >> 0x3b | uVar5 << 5);
      uVar7 = uVar5 ^ uVar7;
      uVar6 = uVar7 + (uVar6 >> 0x1c | uVar6 << 0x24);
      uVar9 = uVar6 ^ uVar9;
      uVar8 = uVar8 - 0x10;
    }
  }
  uVar9 = uVar9 + (param_2 << 0x38);
  switch(uVar8) {
  case 0:
    uVar7 = uVar7 + 0xdeadbeefdeadbeef;
    uVar9 = uVar9 + 0xdeadbeefdeadbeef;
    break;
  case 3:
    uVar7 = uVar7 + (ulong)*(byte *)((long)param_1 + 2) * 0x10000;
  case 2:
    uVar7 = uVar7 + (ulong)*(byte *)((long)param_1 + 1) * 0x100;
  case 1:
    uVar8 = (ulong)(byte)*param_1;
    goto LAB_0048abcc;
  case 7:
    uVar7 = uVar7 + ((ulong)*(byte *)((long)param_1 + 6) << 0x30);
  case 6:
    uVar7 = uVar7 + ((ulong)*(byte *)((long)param_1 + 5) << 0x28);
  case 5:
    uVar7 = uVar7 + ((ulong)(byte)param_1[1] << 0x20);
  case 4:
    uVar8 = (ulong)*param_1;
LAB_0048abcc:
    uVar7 = uVar7 + uVar8;
    break;
  case 0xb:
    uVar9 = uVar9 + (ulong)*(byte *)((long)param_1 + 10) * 0x10000;
  case 10:
    uVar9 = uVar9 + (ulong)*(byte *)((long)param_1 + 9) * 0x100;
  case 9:
    uVar9 = uVar9 + (byte)param_1[2];
  case 8:
    uVar7 = *(long *)param_1 + uVar7;
    break;
  case 0xf:
    uVar9 = uVar9 + ((ulong)*(byte *)((long)param_1 + 0xe) << 0x30);
  case 0xe:
    uVar9 = uVar9 + ((ulong)*(byte *)((long)param_1 + 0xd) << 0x28);
  case 0xd:
    uVar9 = uVar9 + ((ulong)(byte)param_1[3] << 0x20);
  case 0xc:
    uVar9 = uVar9 + param_1[2];
    uVar7 = *(long *)param_1 + uVar7;
  }
  uVar8 = (uVar9 ^ uVar7) + (uVar7 >> 0x31 | uVar7 << 0xf);
  uVar5 = (uVar8 ^ uVar5) + (uVar8 >> 0xc | uVar8 << 0x34);
  uVar6 = (uVar5 ^ uVar6) + (uVar5 >> 0x26 | uVar5 * 0x4000000);
  uVar9 = (uVar6 ^ (uVar7 >> 0x31 | uVar7 << 0xf)) + (uVar6 >> 0xd | uVar6 << 0x33);
  uVar8 = (uVar9 ^ (uVar8 >> 0xc | uVar8 << 0x34)) + (uVar9 >> 0x24 | uVar9 * 0x10000000);
  uVar5 = (uVar8 ^ (uVar5 >> 0x26 | uVar5 * 0x4000000)) + (uVar8 >> 0x37 | uVar8 * 0x200);
  uVar6 = (uVar5 ^ (uVar6 >> 0xd | uVar6 << 0x33)) + (uVar5 >> 0x11 | uVar5 << 0x2f);
  uVar9 = (uVar6 ^ (uVar9 >> 0x24 | uVar9 * 0x10000000)) + (uVar6 >> 10 | uVar6 << 0x36);
  uVar8 = (uVar9 ^ (uVar8 >> 0x37 | uVar8 * 0x200)) + (uVar9 >> 0x20 | uVar9 << 0x20);
  uVar5 = (uVar8 ^ (uVar5 >> 0x11 | uVar5 << 0x2f)) + (uVar8 >> 0x27 | uVar8 * 0x2000000);
  uVar8 = uVar5 >> 1 | uVar5 << 0x3f;
  *param_3 = uVar8;
  *param_4 = (uVar5 ^ (uVar6 >> 10 | uVar6 << 0x36)) + uVar8;
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0048b2b0  folly::hash::SpookyHashV2::Update  size=1504

/* folly::hash::SpookyHashV2::Update(void const*, unsigned long) */

void __thiscall folly::hash::SpookyHashV2::Update(SpookyHashV2 *this,long *param_1,size_t param_2)

{
  SpookyHashV2 SVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  long *__src;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong local_70;
  
  SVar1 = this[0x128];
  uVar7 = (ulong)(byte)SVar1;
  if (uVar7 + param_2 < 0xc0) {
    memcpy(this + uVar7,param_1,param_2);
    this[0x128] = SUB81(uVar7 + param_2,0);
    *(size_t *)(this + 0x120) = *(long *)(this + 0x120) + param_2;
  }
  else {
    uVar10 = *(ulong *)(this + 0xc0);
    uVar11 = *(ulong *)(this + 200);
    if (*(ulong *)(this + 0x120) < 0xc0) {
      uVar6 = 0xdeadbeefdeadbeef;
      uVar16 = 0xdeadbeefdeadbeef;
      uVar17 = 0xdeadbeefdeadbeef;
      uVar15 = 0xdeadbeefdeadbeef;
      uVar9 = uVar10;
      uVar3 = uVar11;
      uVar4 = uVar10;
      uVar5 = uVar11;
      uVar14 = uVar10;
      local_70 = uVar11;
    }
    else {
      uVar6 = *(ulong *)(this + 0xd0);
      uVar9 = *(ulong *)(this + 0xd8);
      local_70 = *(ulong *)(this + 0xe0);
      uVar16 = *(ulong *)(this + 0xe8);
      uVar14 = *(ulong *)(this + 0xf0);
      uVar3 = *(ulong *)(this + 0xf8);
      uVar17 = *(ulong *)(this + 0x100);
      uVar4 = *(ulong *)(this + 0x108);
      uVar5 = *(ulong *)(this + 0x110);
      uVar15 = *(ulong *)(this + 0x118);
    }
    *(ulong *)(this + 0x120) = *(ulong *)(this + 0x120) + param_2;
    if (SVar1 != (SpookyHashV2)0x0) {
      bVar2 = 0xc0 - (char)SVar1;
      memcpy(this + uVar7,param_1,(ulong)bVar2);
      uVar10 = *(long *)this + uVar10;
      uVar7 = *(long *)(this + 8) + uVar11;
      uVar11 = (uVar10 ^ uVar15) + uVar11;
      uVar15 = (uVar7 ^ (uVar10 >> 0x35 | uVar10 * 0x800)) + (uVar5 ^ uVar6);
      uVar10 = *(long *)(this + 0x10) + (uVar5 ^ uVar6);
      local_70 = uVar15 ^ local_70;
      uVar9 = uVar11 ^ uVar9;
      uVar8 = (uVar10 ^ (uVar7 >> 0x20 | uVar7 << 0x20)) + uVar9;
      uVar9 = uVar9 + *(long *)(this + 0x18);
      uVar7 = local_70 + *(long *)(this + 0x20);
      uVar16 = uVar8 ^ uVar16;
      local_70 = (uVar9 ^ (uVar10 >> 0x15 | uVar10 << 0x2b)) + local_70;
      uVar9 = (uVar7 ^ (uVar9 >> 0x21 | uVar9 * 0x80000000)) + uVar16;
      uVar16 = uVar16 + *(long *)(this + 0x28);
      uVar14 = local_70 ^ uVar14;
      uVar3 = uVar9 ^ uVar3;
      uVar10 = uVar14 + *(long *)(this + 0x30);
      uVar14 = (uVar16 ^ (uVar7 >> 0x2f | uVar7 * 0x20000)) + uVar14;
      uVar7 = uVar3 + *(long *)(this + 0x38);
      uVar3 = (uVar10 ^ (uVar16 >> 0x24 | uVar16 * 0x10000000)) + uVar3;
      uVar17 = uVar14 ^ uVar17;
      uVar16 = (uVar7 ^ (uVar10 >> 0x19 | uVar10 << 0x27)) + uVar17;
      uVar17 = uVar17 + *(long *)(this + 0x40);
      uVar4 = uVar3 ^ uVar4;
      uVar12 = (uVar17 ^ (uVar7 >> 7 | uVar7 << 0x39)) + uVar4;
      uVar4 = uVar4 + *(long *)(this + 0x48);
      uVar5 = uVar16 ^ uVar5;
      uVar11 = uVar12 ^ uVar11;
      uVar7 = uVar5 + *(long *)(this + 0x50);
      uVar5 = (uVar4 ^ (uVar17 >> 9 | uVar17 << 0x37)) + uVar5;
      uVar4 = (uVar7 ^ (uVar4 >> 10 | uVar4 << 0x36)) + uVar11;
      uVar11 = uVar11 + *(long *)(this + 0x58);
      uVar15 = uVar5 ^ uVar15;
      uVar13 = (uVar11 ^ (uVar7 >> 0x2a | uVar7 * 0x400000)) + uVar15;
      uVar15 = uVar15 + *(long *)(this + 0x60);
      uVar8 = uVar4 ^ uVar8;
      uVar7 = uVar8 + *(long *)(this + 0x68);
      uVar8 = (uVar15 ^ (uVar11 >> 0x12 | uVar11 << 0x2e)) + uVar8;
      local_70 = uVar13 ^ local_70;
      uVar10 = (uVar7 ^ (uVar15 >> 0x35 | uVar15 * 0x800)) + local_70;
      local_70 = local_70 + *(long *)(this + 0x70);
      uVar9 = uVar8 ^ uVar9;
      uVar11 = (local_70 ^ (uVar7 >> 0x20 | uVar7 << 0x20)) + uVar9;
      uVar9 = uVar9 + *(long *)(this + 0x78);
      uVar14 = uVar10 ^ uVar14;
      uVar3 = uVar11 ^ uVar3;
      uVar7 = uVar14 + *(long *)(this + 0x80);
      uVar6 = (uVar9 ^ (local_70 >> 0x15 | local_70 << 0x2b)) + uVar14;
      uVar9 = (uVar7 ^ (uVar9 >> 0x21 | uVar9 * 0x80000000)) + uVar3;
      uVar3 = uVar3 + *(long *)(this + 0x88);
      uVar16 = uVar6 ^ uVar16;
      uVar12 = uVar9 ^ uVar12;
      uVar14 = uVar16 + *(long *)(this + 0x90);
      local_70 = (uVar3 ^ (uVar7 >> 0x2f | uVar7 * 0x20000)) + uVar16;
      uVar16 = (uVar14 ^ (uVar3 >> 0x24 | uVar3 * 0x10000000)) + uVar12;
      uVar12 = uVar12 + *(long *)(this + 0x98);
      uVar5 = local_70 ^ uVar5;
      uVar7 = uVar5 + *(long *)(this + 0xa0);
      uVar14 = (uVar12 ^ (uVar14 >> 0x19 | uVar14 << 0x27)) + uVar5;
      uVar4 = uVar16 ^ uVar4;
      uVar3 = (uVar7 ^ (uVar12 >> 7 | uVar12 << 0x39)) + uVar4;
      uVar4 = uVar4 + *(long *)(this + 0xa8);
      uVar13 = uVar14 ^ uVar13;
      uVar17 = (uVar4 ^ (uVar7 >> 9 | uVar7 << 0x37)) + uVar13;
      uVar13 = uVar13 + *(long *)(this + 0xb0);
      uVar8 = uVar3 ^ uVar8;
      uVar4 = (uVar13 ^ (uVar4 >> 10 | uVar4 << 0x36)) + uVar8;
      uVar8 = uVar8 + *(long *)(this + 0xb8);
      uVar10 = uVar17 ^ uVar10;
      param_1 = (long *)((long)param_1 + (ulong)bVar2);
      uVar11 = uVar4 ^ uVar11;
      uVar15 = uVar8 >> 0x12 | uVar8 << 0x2e;
      uVar5 = (uVar8 ^ (uVar13 >> 0x2a | uVar13 * 0x400000)) + uVar10;
      param_2 = param_2 - bVar2;
    }
    __src = param_1 + (param_2 / 0x60) * 0xc;
    uVar7 = (long)param_1 + (param_2 - (long)__src);
    if (((ulong)param_1 & 7) == 0) {
      for (; param_1 < __src; param_1 = param_1 + 0xc) {
        uVar10 = *param_1 + uVar10;
        uVar12 = param_1[1] + uVar11;
        uVar11 = (uVar10 ^ uVar15) + uVar11;
        uVar15 = param_1[2] + (uVar5 ^ uVar6);
        uVar10 = (uVar12 ^ (uVar10 >> 0x35 | uVar10 * 0x800)) + (uVar5 ^ uVar6);
        uVar9 = uVar11 ^ uVar9;
        uVar12 = (uVar15 ^ (uVar12 >> 0x20 | uVar12 << 0x20)) + uVar9;
        uVar9 = uVar9 + param_1[3];
        local_70 = uVar10 ^ local_70;
        uVar16 = uVar12 ^ uVar16;
        uVar13 = local_70 + param_1[4];
        uVar6 = (uVar9 ^ (uVar15 >> 0x15 | uVar15 << 0x2b)) + local_70;
        uVar9 = (uVar13 ^ (uVar9 >> 0x21 | uVar9 * 0x80000000)) + uVar16;
        uVar16 = uVar16 + param_1[5];
        uVar15 = (uVar6 ^ uVar14) + param_1[6];
        local_70 = (uVar16 ^ (uVar13 >> 0x2f | uVar13 * 0x20000)) + (uVar6 ^ uVar14);
        uVar16 = (uVar15 ^ (uVar16 >> 0x24 | uVar16 * 0x10000000)) + (uVar9 ^ uVar3);
        uVar3 = (uVar9 ^ uVar3) + param_1[7];
        uVar13 = (local_70 ^ uVar17) + param_1[8];
        uVar14 = (uVar3 ^ (uVar15 >> 0x19 | uVar15 << 0x27)) + (local_70 ^ uVar17);
        uVar3 = (uVar13 ^ (uVar3 >> 7 | uVar3 << 0x39)) + (uVar16 ^ uVar4);
        uVar4 = (uVar16 ^ uVar4) + param_1[9];
        uVar17 = (uVar4 ^ (uVar13 >> 9 | uVar13 << 0x37)) + (uVar14 ^ uVar5);
        uVar5 = (uVar14 ^ uVar5) + param_1[10];
        uVar11 = uVar3 ^ uVar11;
        uVar4 = (uVar5 ^ (uVar4 >> 10 | uVar4 << 0x36)) + uVar11;
        uVar13 = uVar11 + param_1[0xb];
        uVar10 = uVar17 ^ uVar10;
        uVar11 = uVar4 ^ uVar12;
        uVar15 = uVar13 >> 0x12 | uVar13 << 0x2e;
        uVar5 = (uVar13 ^ (uVar5 >> 0x2a | uVar5 * 0x400000)) + uVar10;
      }
    }
    else {
      for (; param_1 < __src; param_1 = param_1 + 0xc) {
        memcpy(this,param_1,0x60);
        uVar10 = *(long *)this + uVar10;
        uVar12 = *(long *)(this + 8) + uVar11;
        uVar11 = (uVar10 ^ uVar15) + uVar11;
        uVar15 = *(long *)(this + 0x10) + (uVar5 ^ uVar6);
        uVar10 = (uVar12 ^ (uVar10 >> 0x35 | uVar10 * 0x800)) + (uVar5 ^ uVar6);
        uVar9 = uVar11 ^ uVar9;
        uVar12 = (uVar15 ^ (uVar12 >> 0x20 | uVar12 << 0x20)) + uVar9;
        uVar9 = uVar9 + *(long *)(this + 0x18);
        local_70 = uVar10 ^ local_70;
        uVar13 = local_70 + *(long *)(this + 0x20);
        uVar16 = uVar12 ^ uVar16;
        uVar6 = (uVar9 ^ (uVar15 >> 0x15 | uVar15 << 0x2b)) + local_70;
        uVar9 = (uVar13 ^ (uVar9 >> 0x21 | uVar9 * 0x80000000)) + uVar16;
        uVar16 = uVar16 + *(long *)(this + 0x28);
        local_70 = (uVar16 ^ (uVar13 >> 0x2f | uVar13 * 0x20000)) + (uVar6 ^ uVar14);
        uVar14 = (uVar6 ^ uVar14) + *(long *)(this + 0x30);
        uVar15 = (uVar9 ^ uVar3) + *(long *)(this + 0x38);
        uVar16 = (uVar14 ^ (uVar16 >> 0x24 | uVar16 * 0x10000000)) + (uVar9 ^ uVar3);
        uVar14 = (uVar15 ^ (uVar14 >> 0x19 | uVar14 << 0x27)) + (local_70 ^ uVar17);
        uVar17 = (local_70 ^ uVar17) + *(long *)(this + 0x40);
        uVar3 = (uVar17 ^ (uVar15 >> 7 | uVar15 << 0x39)) + (uVar16 ^ uVar4);
        uVar4 = (uVar16 ^ uVar4) + *(long *)(this + 0x48);
        uVar17 = (uVar4 ^ (uVar17 >> 9 | uVar17 << 0x37)) + (uVar14 ^ uVar5);
        uVar11 = uVar3 ^ uVar11;
        uVar5 = (uVar14 ^ uVar5) + *(long *)(this + 0x50);
        uVar4 = (uVar5 ^ (uVar4 >> 10 | uVar4 << 0x36)) + uVar11;
        uVar13 = uVar11 + *(long *)(this + 0x58);
        uVar10 = uVar17 ^ uVar10;
        uVar11 = uVar4 ^ uVar12;
        uVar15 = uVar13 >> 0x12 | uVar13 << 0x2e;
        uVar5 = (uVar13 ^ (uVar5 >> 0x2a | uVar5 * 0x400000)) + uVar10;
      }
    }
    this[0x128] = SUB81(uVar7,0);
    memcpy(this,__src,uVar7 & 0xff);
    *(ulong *)(this + 0xc0) = uVar10;
    *(ulong *)(this + 200) = uVar11;
    *(ulong *)(this + 0xf0) = uVar14;
    *(ulong *)(this + 0xf8) = uVar3;
    *(ulong *)(this + 0x100) = uVar17;
    *(ulong *)(this + 0x108) = uVar4;
    *(ulong *)(this + 0xd0) = uVar6;
    *(ulong *)(this + 0xd8) = uVar9;
    *(ulong *)(this + 0x110) = uVar5;
    *(ulong *)(this + 0x118) = uVar15;
    *(ulong *)(this + 0xe0) = local_70;
    *(ulong *)(this + 0xe8) = uVar16;
  }
  return;
}


// ==== 00456ab0  folly::hash::hash_combine_generic<folly::hash::StdHasher,folly::dynamic,folly::dynamic>  size=92

/* unsigned long folly::hash::hash_combine_generic<folly::hash::StdHasher, folly::dynamic,
   folly::dynamic>(folly::hash::StdHasher const&, folly::dynamic const&, folly::dynamic const&) */

long __thiscall
folly::hash::hash_combine_generic<folly::hash::StdHasher,folly::dynamic,folly::dynamic>
          (undefined8 param_1_00,dynamic *param_2,dynamic *param_3)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar1 = dynamic::hash(param_2);
  uVar2 = dynamic::hash(param_3);
  uVar2 = (uVar2 ^ uVar1) * -0x622015f714c7d297;
  uVar1 = (uVar2 ^ uVar1 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
  return (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
}


// ==== 0045292c  folly::hash::hash_range<std::__ndk1::__wrap_iter<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic>>  size=120

/* unsigned long folly::hash::hash_range<std::__ndk1::__wrap_iter<folly::dynamic const*>,
   std::__ndk1::hash<folly::dynamic> >(std::__ndk1::__wrap_iter<folly::dynamic const*>,
   std::__ndk1::__wrap_iter<folly::dynamic const*>, unsigned long,
   std::__ndk1::hash<folly::dynamic>) */

ulong __thiscall
folly::hash::
hash_range<std::__ndk1::__wrap_iter<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic>>
          (hash *this,hash *param_1,ulong param_2)

{
  ulong uVar1;
  
  if (this != param_1) {
    do {
      uVar1 = dynamic::hash((dynamic *)this);
      uVar1 = (uVar1 ^ param_2) * -0x622015f714c7d297;
      uVar1 = (uVar1 ^ param_2 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
      this = (hash *)((dynamic *)this + 0x30);
      param_2 = (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
    } while (param_1 != this);
  }
  return param_2;
}


// ==== 0044b0d8  folly::json::parse_error::parse_error  size=252

void __thiscall
folly::json::parse_error::parse_error
          (parse_error *this,undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,uint param_9,byte *param_10,byte *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  byte *pbVar3;
  undefined *puVar4;
  runtime_error *in_x8;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 auVar5 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_74 [4];
  byte local_70 [16];
  void *local_60;
  byte local_58 [16];
  void *local_48;
  uint local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_3c = (uint)this;
  uVar1 = (ulong)(*(byte *)param_1._0_8_ >> 1);
  if ((*(byte *)param_1._0_8_ & 1) != 0) {
    uVar1 = *(ulong *)(param_1._0_8_ + 8);
  }
  if (uVar1 == 0) {
    auVar5 = FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_70,"",
                          param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  }
  else {
    local_74[0] = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                  0x27;
    auVar5._8_8_ = in_register_00005028;
    auVar5._0_8_ = in_d1;
    to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[8],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char>
              ((undefined8 *)local_70,in_q0,auVar5,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (folly *)" near `",(byte *)param_1._0_8_,local_74,param_2._0_8_,param_2._8_8_,param_3
               ,param_4,param_5);
    auVar5 = extraout_q0;
  }
                    /* try { // try from 0044b14c to 0044b16f has its CatchHandler @ 0044b1ec */
  puVar4 = &DAT_002313fb;
  pbVar3 = local_70;
  auVar5 = to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[3],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>
                     ((undefined8 *)local_58,auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (folly *)"json parse error on line ",&local_3c,pbVar3,": ",
                      (byte *)param_1._8_8_,param_3,param_4,param_5);
                    /* try { // try from 0044b170 to 0044b17b has its CatchHandler @ 0044b1d4 */
  std::runtime_error::runtime_error
            (auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,local_58,pbVar3,puVar4,
             param_1._8_8_,param_3,param_4,param_5);
  *(undefined **)in_x8 = PTR_vtable_005234b0 + 0x10;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  if ((local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044a2f0  folly::json::print_error::print_error  size=968

void __thiscall
folly::json::print_error::print_error
          (print_error *this,undefined1 param_1 [16],undefined1 param_2 [16],ulong param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint *param_10,dynamic *param_11,void *param_12,
          long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  char *pcVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  long *plVar13;
  runtime_error *prVar14;
  undefined1 (*pauVar15) [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar17;
  undefined8 extraout_x1_00;
  char *pcVar18;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable *pbVar19
  ;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable *pbVar20
  ;
  long lVar21;
  undefined8 uVar22;
  undefined8 in_d0;
  undefined8 extraout_d0;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  long lVar23;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 in_register_00005008;
  undefined8 extraout_var;
  undefined1 auVar24 [16];
  undefined8 extraout_d0_00;
  undefined8 extraout_var_00;
  undefined1 auVar25 [16];
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  ulong uVar26;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  byte in_stack_fffffffffffffea0;
  undefined7 in_stack_fffffffffffffea1;
  ulong in_stack_fffffffffffffea8;
  long *in_stack_fffffffffffffeb0;
  undefined8 *in_stack_fffffffffffffeb8;
  dynamic *in_stack_fffffffffffffec0;
  long *****in_stack_fffffffffffffec8;
  undefined8 *in_stack_fffffffffffffed0;
  undefined8 *in_stack_fffffffffffffed8;
  undefined8 *in_stack_fffffffffffffee0;
  undefined8 in_stack_fffffffffffffee8;
  undefined8 in_stack_fffffffffffffef0;
  ulong local_f8;
  ulong uStack_f0;
  void *local_e8;
  ulong local_e0;
  ulong uStack_d8;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
  *local_d0;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
  *local_c8;
  undefined1 local_b8;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
  *local_b0;
  long lStack_a8;
  long local_a0;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
  *local_90;
  ulong uStack_88;
  ulong uStack_80;
  void *local_78;
  long local_58;
  ulong *puVar16;
  undefined8 extraout_x1;
  
  lVar21 = param_2._8_8_;
  pbVar19 = param_2._0_8_;
  lVar23 = tpidr_el0;
  local_58 = *(long *)(lVar23 + 0x28);
  if ((*(char *)((long)&(this[1].vftablePtr)->~print_error + 1) == '\0') ||
     (*(int *)param_1._8_8_ != 4)) {
    if ((*(char *)&(this[1].vftablePtr)->~print_error == '\0') && (*(int *)param_1._8_8_ != 6)) {
      pbVar20 = pbVar19;
      prVar14 = (runtime_error *)
                __cxa_allocate_exception
                          (0x10,param_1._0_8_,param_1._8_8_,pbVar19,lVar21,param_3,param_4,param_5);
                    /* try { // try from 0044a550 to 0044a567 has its CatchHandler @ 0044a7a0 */
      auVar24 = FUN_00448980((undefined8 *)&stack0xfffffffffffffeb8,param_1._8_8_);
                    /* try { // try from 0044a568 to 0044a57b has its CatchHandler @ 0044a760 */
      pcVar18 = "folly::toJson: JSON object key ";
      pauVar15 = (undefined1 (*) [16])
                 std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 insert(auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&stack0xfffffffffffffeb8,0,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)"folly::toJson: JSON object key ",pbVar20,lVar21,param_3,param_4,param_5)
      ;
      uVar22 = *(undefined8 *)pauVar15[1];
      uVar26 = *(ulong *)(*pauVar15 + 8);
      lVar23 = *(long *)*pauVar15;
      auVar24 = *pauVar15;
      *(undefined8 *)(*pauVar15 + 8) = 0;
      *(undefined8 *)pauVar15[1] = 0;
      *(undefined8 *)*pauVar15 = 0;
                    /* try { // try from 0044a594 to 0044a5a3 has its CatchHandler @ 0044a744 */
      pauVar15 = (undefined1 (*) [16])
                 std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 append(auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&stack0xfffffffffffffed0," was not a string ");
      auVar24 = *pauVar15;
      *(undefined8 *)(*pauVar15 + 8) = 0;
      *(undefined8 *)pauVar15[1] = 0;
      *(undefined8 *)*pauVar15 = 0;
      pcVar1 = "";
      if (*(char *)((long)&(this[1].vftablePtr)->~print_error + 1) != '\0') {
        pcVar1 = "or integer ";
      }
                    /* try { // try from 0044a5dc to 0044a5e3 has its CatchHandler @ 0044a728 */
      pauVar15 = (undefined1 (*) [16])
                 std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 append(auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&stack0xfffffffffffffef0,pcVar1);
      local_a0 = *(long *)pauVar15[1];
      lStack_a8 = *(long *)(*pauVar15 + 8);
      local_b0 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
                   **)*pauVar15;
      auVar24 = *pauVar15;
      *(undefined8 *)(*pauVar15 + 8) = 0;
      *(undefined8 *)pauVar15[1] = 0;
      *(undefined8 *)*pauVar15 = 0;
                    /* try { // try from 0044a5fc to 0044a60b has its CatchHandler @ 0044a70c */
      auVar31 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                append(auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_b0,"when serializing key at ");
      auVar24._0_8_ = auVar31._8_8_;
      puVar16 = auVar31._0_8_;
      local_d0 = (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
                  *)puVar16[2];
      uStack_d8 = puVar16[1];
      local_e0 = *puVar16;
      puVar16[1] = 0;
      puVar16[2] = 0;
      *puVar16 = 0;
      local_b8 = 1;
                    /* try { // try from 0044a630 to 0044a63f has its CatchHandler @ 0044a6f0 */
      auVar24._8_8_ = pcVar18;
      local_c8 = pbVar19;
      std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
      ::~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *)&local_c8,auVar24,(long)pbVar20,lVar21,param_3,param_4,param_5,
                 CONCAT71(in_stack_fffffffffffffea1,in_stack_fffffffffffffea0),
                 in_stack_fffffffffffffea8,in_stack_fffffffffffffeb0,in_stack_fffffffffffffeb8,
                 in_stack_fffffffffffffec0,(long)in_stack_fffffffffffffec8,lVar23,uVar26,uVar22,
                 in_stack_fffffffffffffee8);
      uVar26 = (ulong)(in_stack_fffffffffffffea0 >> 1);
      plVar13 = (long *)((ulong)&stack0xfffffffffffffea0 | 1);
      if ((in_stack_fffffffffffffea0 & 1) != 0) {
        uVar26 = in_stack_fffffffffffffea8;
        plVar13 = in_stack_fffffffffffffeb0;
      }
                    /* try { // try from 0044a65c to 0044a663 has its CatchHandler @ 0044a6d4 */
      auVar31._8_8_ = extraout_var_07;
      auVar31._0_8_ = extraout_d0_07;
      pbVar17 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                append(auVar31,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_e0,plVar13,uVar26);
      uStack_80 = *(ulong *)(pbVar17 + 0x10);
      uStack_88 = *(ulong *)(pbVar17 + 8);
      local_90 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
                   **)pbVar17;
      auVar24 = *(undefined1 (*) [16])pbVar17;
      *(undefined8 *)(pbVar17 + 8) = 0;
      *(undefined8 *)(pbVar17 + 0x10) = 0;
      *(undefined8 *)pbVar17 = 0;
                    /* try { // try from 0044a680 to 0044a6b7 has its CatchHandler @ 0044a6bc */
      std::runtime_error::runtime_error
                (auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,prVar14,(byte *)&local_90,uVar26,
                 pbVar20,lVar21,param_3,param_4,param_5);
      *(undefined **)prVar14 = PTR_vtable_00523488 + 0x10;
      auVar3._8_8_ = extraout_var_08;
      auVar3._0_8_ = extraout_d0_08;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)prVar14,
                  PTR_typeinfo_00523490,PTR__ConversionError_00522d78,pbVar20,lVar21,param_3,param_4
                  ,param_5);
    }
    auVar28._8_8_ = &local_90;
    uStack_80 = CONCAT71(uStack_80._1_7_,1);
    auVar28._0_8_ = param_1._8_8_;
    local_90 = pbVar19;
    uStack_88 = param_1._8_8_;
    print_error(this,auVar28,param_2,(undefined8 *)param_3,param_4,param_5,
                CONCAT71(in_stack_fffffffffffffea1,in_stack_fffffffffffffea0),
                in_stack_fffffffffffffea8,in_stack_fffffffffffffeb0,in_stack_fffffffffffffeb8,
                in_stack_fffffffffffffec0,in_stack_fffffffffffffec8,in_stack_fffffffffffffed0,
                in_stack_fffffffffffffed8,in_stack_fffffffffffffee0,in_stack_fffffffffffffee8,
                in_stack_fffffffffffffef0);
    auVar25._8_8_ = extraout_var_03;
    auVar25._0_8_ = extraout_d0_03;
  }
  else {
    auVar4._8_8_ = in_register_00005008;
    auVar4._0_8_ = in_d0;
    uVar22 = param_1._8_8_;
    pbVar20 = pbVar19;
    auVar10._8_8_ = in_register_00005028;
    auVar10._0_8_ = in_d1;
    FUN_002e4b2c((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_e0,auVar4,auVar10,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(uint *)param_1._8_8_,
                 param_1._0_8_,param_1._8_8_,(long)pbVar19,lVar21,param_3,param_4,param_5);
    uVar26 = local_e0 >> 1 & 0x7f;
    local_b0 = (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
                *)((ulong)&local_e0 | 1);
    if ((local_e0 & 1) != 0) {
      uVar26 = uStack_d8;
      local_b0 = local_d0;
    }
    lStack_a8 = (long)&local_b0->vfunction1 + uVar26;
    if (*(uint *)param_1._0_8_ != 5) {
      auVar5._8_8_ = extraout_var;
      auVar5._0_8_ = extraout_d0;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0044a4c0 to 0044a4d3 has its CatchHandler @ 0044a7ec */
      FUN_002e4490(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,*(char **)PTR_name_00522d50,
                   *(uint *)param_1._0_8_,uVar22,(long)pbVar20,lVar21,param_3,param_4,param_5);
    }
                    /* try { // try from 0044a384 to 0044a38f has its CatchHandler @ 0044a7ec */
    auVar24 = FUN_002e4584((long *)&local_90,(long *)(param_1._0_8_ + 8),(long *)&local_b0);
    uVar2 = *(uint *)param_1._0_8_;
    if (uVar2 != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490(auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,*(char **)PTR_name_00522d50,
                   uVar2,uVar22,(long)pbVar20,lVar21,param_3,param_4,param_5);
    }
    if (((char)local_78 != '\0') &&
       (local_90 !=
        (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable *
        )0x0)) {
      prVar14 = (runtime_error *)
                __cxa_allocate_exception
                          (0x10,(ulong)uVar2,uVar22,pbVar20,lVar21,param_3,param_4,param_5);
      auVar6._8_8_ = extraout_var_04;
      auVar6._0_8_ = extraout_d0_04;
      auVar11._8_8_ = in_register_00005028;
      auVar11._0_8_ = in_d1;
                    /* try { // try from 0044a4e0 to 0044a4ff has its CatchHandler @ 0044a7b8 */
      local_b0 = (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
                  *)dynamic::asImpl<long>
                              (auVar6,auVar11,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                               (dynamic *)param_1._8_8_,extraout_x1_00,uVar22,(long)pbVar20,lVar21,
                               param_3,param_4,param_5);
      auVar7._8_8_ = extraout_var_05;
      auVar7._0_8_ = extraout_d0_05;
      auVar24 = to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[87],long>
                          (&local_90,auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                           (folly *)
                           "folly::toJson: Source object has integer and string keys representing the same value: "
                           ,(ulong *)&local_b0,uVar22,pbVar20,lVar21,param_3,param_4,param_5);
                    /* try { // try from 0044a504 to 0044a53b has its CatchHandler @ 0044a77c */
      std::runtime_error::runtime_error
                (auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,prVar14,(byte *)&local_90,uVar22,
                 pbVar20,lVar21,param_3,param_4,param_5);
      *(undefined **)prVar14 = PTR_vtable_00523488 + 0x10;
      auVar8._8_8_ = extraout_var_06;
      auVar8._0_8_ = extraout_d0_06;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)prVar14,
                  PTR_typeinfo_00523490,PTR__ConversionError_00522d78,pbVar20,lVar21,param_3,param_4
                  ,param_5);
    }
                    /* try { // try from 0044a3ac to 0044a3b7 has its CatchHandler @ 0044a7e8 */
    auVar12._8_8_ = in_register_00005028;
    auVar12._0_8_ = in_d1;
    FUN_002e4b2c((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_f8,auVar24,auVar12,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(uint *)param_1._8_8_
                 ,(ulong)uVar2,uVar22,(long)pbVar20,lVar21,param_3,param_4,param_5);
    local_78 = local_e8;
    uStack_80 = uStack_f0;
    uStack_88 = local_f8;
    local_f8 = 0;
    uStack_f0 = 0;
    local_e8 = (void *)0x0;
    local_90 = (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
                *)CONCAT44(local_90._4_4_,6);
    local_a0 = CONCAT71(local_a0._1_7_,1);
                    /* try { // try from 0044a3e4 to 0044a3f3 has its CatchHandler @ 0044a7c8 */
    auVar27._0_8_ = &local_90;
    auVar27._8_8_ = &local_b0;
    auVar30._8_8_ = lVar21;
    auVar30._0_8_ = pbVar20;
    local_b0 = pbVar19;
    print_error(this,auVar27,auVar30,(undefined8 *)param_3,param_4,param_5,
                CONCAT71(in_stack_fffffffffffffea1,in_stack_fffffffffffffea0),
                in_stack_fffffffffffffea8,in_stack_fffffffffffffeb0,in_stack_fffffffffffffeb8,
                in_stack_fffffffffffffec0,in_stack_fffffffffffffec8,in_stack_fffffffffffffed0,
                in_stack_fffffffffffffed8,in_stack_fffffffffffffee0,in_stack_fffffffffffffee8,
                in_stack_fffffffffffffef0);
    auVar9._8_8_ = extraout_var_00;
    auVar9._0_8_ = extraout_d0_00;
    auVar25 = dynamic::destroy(auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)&local_90
                               ,extraout_x1,auVar27._8_8_,(long)pbVar20,lVar21,param_3,param_4,
                               param_5);
    if ((local_f8 & 1) != 0) {
      operator_delete(local_e8);
      auVar25._8_8_ = extraout_var_01;
      auVar25._0_8_ = extraout_d0_01;
    }
    param_2._8_8_ = lVar21;
    param_2._0_8_ = pbVar20;
    if (((byte)local_e0._0_1_ & 1) != 0) {
      operator_delete(local_d0);
      auVar25._8_8_ = extraout_var_02;
      auVar25._0_8_ = extraout_d0_02;
      param_2._8_8_ = lVar21;
      param_2._0_8_ = pbVar20;
    }
  }
  pcVar18 = ":";
  if ((this->data).offset_0x0 != 0) {
    pcVar18 = ": ";
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(auVar25,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         this->vftablePtr,pcVar18);
  auVar29._8_8_ = &local_90;
  uStack_80 = uStack_80 & 0xffffffffffffff00;
  auVar29._0_8_ = param_1._8_8_ + 0x30;
  local_90 = pbVar19;
  print_error(this,auVar29,param_2,(undefined8 *)param_3,param_4,param_5,
              CONCAT71(in_stack_fffffffffffffea1,in_stack_fffffffffffffea0),
              in_stack_fffffffffffffea8,in_stack_fffffffffffffeb0,in_stack_fffffffffffffeb8,
              in_stack_fffffffffffffec0,in_stack_fffffffffffffec8,in_stack_fffffffffffffed0,
              in_stack_fffffffffffffed8,in_stack_fffffffffffffee0,in_stack_fffffffffffffee8,
              in_stack_fffffffffffffef0);
  if (*(long *)(lVar23 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004572a8  folly::json_pointer::is_prefix_of  size=248

/* folly::json_pointer::is_prefix_of(folly::json_pointer const&) const */

undefined8 __thiscall folly::json_pointer::is_prefix_of(json_pointer *this,long *param_1)

{
  size_t __n;
  size_t sVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  byte *__s1;
  byte *__s2;
  
  pbVar2 = *(byte **)this;
  pbVar4 = *(byte **)(this + 8);
  pbVar3 = (byte *)*param_1;
  lVar9 = param_1[1] - (long)pbVar3 >> 3;
  uVar10 = ((long)pbVar4 - (long)pbVar2 >> 3) * -0x5555555555555555;
  if (uVar10 < (ulong)(lVar9 * -0x5555555555555555) || uVar10 + lVar9 * 0x5555555555555555 == 0) {
    for (; pbVar2 != pbVar4; pbVar2 = pbVar2 + 0x18) {
      bVar5 = *pbVar2;
      bVar6 = *pbVar3;
      __n = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        __n = *(size_t *)(pbVar2 + 8);
      }
      sVar1 = (ulong)(bVar6 >> 1);
      if ((bVar6 & 1) != 0) {
        sVar1 = *(size_t *)(pbVar3 + 8);
      }
      if (__n != sVar1) goto LAB_004572e8;
      __s1 = *(byte **)(pbVar2 + 0x10);
      __s2 = *(byte **)(pbVar3 + 0x10);
      if ((bVar5 & 1) == 0) {
        __s1 = pbVar2 + 1;
      }
      if ((bVar6 & 1) == 0) {
        __s2 = pbVar3 + 1;
      }
      if ((bVar5 & 1) == 0) {
        if (__n != 0) {
          uVar10 = 0;
          do {
            if (pbVar2[uVar10 + 1] != __s2[uVar10]) goto LAB_004572e8;
            uVar10 = uVar10 + 1;
          } while (bVar5 >> 1 != uVar10);
        }
      }
      else if ((__n != 0) && (iVar7 = memcmp(__s1,__s2,__n), iVar7 != 0)) goto LAB_004572e8;
      pbVar3 = pbVar3 + 0x18;
    }
    uVar8 = 1;
  }
  else {
LAB_004572e8:
    uVar8 = 0;
  }
  return uVar8;
}


// ==== 004573a4  folly::json_pointer::json_pointer  size=44

/* folly::json_pointer::json_pointer(std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >) */

void __thiscall folly::json_pointer::json_pointer(json_pointer *this,undefined8 *param_1)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)this = *param_1;
  *(undefined8 *)(this + 8) = param_1[1];
  *(undefined8 *)(this + 0x10) = param_1[2];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


// ==== 00457160  folly::json_pointer::parse_exception::parse_exception  size=272

/* folly::json_pointer::parse(folly::Range<char const*>) */

void __thiscall
folly::json_pointer::parse_exception::parse_exception
          (parse_exception *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,ulong *param_9,ulong *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  detail *this_00;
  runtime_error *this_01;
  undefined8 extraout_x1;
  undefined8 *in_x8;
  long lVar2;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 auVar3 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 in_stack_ffffffffffffffb0;
  int in_stack_ffffffffffffffb8;
  undefined4 in_stack_ffffffffffffffbc;
  undefined8 in_stack_ffffffffffffffc0;
  undefined8 in_stack_ffffffffffffffc8;
  char in_stack_ffffffffffffffd0;
  undefined7 in_stack_ffffffffffffffd1;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  this_00 = (detail *)
            try_parse((undefined8 *)&stack0xffffffffffffffb8,in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,
                      in_d6,in_d7,(ulong *)this,(ulong *)param_1._0_8_,param_1._8_8_,param_2,param_3
                      ,param_4,param_5,param_6);
  if (in_stack_ffffffffffffffd0 == '\x01') {
                    /* try { // try from 00457194 to 004571a7 has its CatchHandler @ 00457288 */
    auVar3 = FUN_00457d28(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (undefined4 *)&stack0xffffffffffffffb8,extraout_x1,param_1._8_8_,param_2,
                          param_3,param_4,param_5,param_6);
    FUN_002d2938(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,
                 (long *)&stack0xffffffffffffffb8,param_1._8_8_,param_2,param_3,param_4,param_5,
                 param_6);
    if (in_stack_ffffffffffffffd0 == '\x01') {
      FUN_002d23dc((long *)&stack0xffffffffffffffb8);
    }
    if (*(long *)(lVar1 + 0x28) == lVar2) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (in_stack_ffffffffffffffd0 != '\x02') {
    auVar3._8_8_ = param_1._8_8_;
    auVar3._0_8_ = extraout_x1;
                    /* WARNING: Subroutine does not return */
    detail::throw_exception_<folly::BadExpectedAccess<void>>
              (this_00,auVar3,param_2,param_3,param_4,param_5,param_6,in_stack_ffffffffffffffb0,
               CONCAT44(in_stack_ffffffffffffffbc,in_stack_ffffffffffffffb8),
               in_stack_ffffffffffffffc0,in_stack_ffffffffffffffc8,
               CONCAT71(in_stack_ffffffffffffffd1,in_stack_ffffffffffffffd0),lVar2,unaff_x29,
               unaff_x30,unaff_x20,unaff_x19);
  }
  this_01 = (runtime_error *)
            __cxa_allocate_exception
                      (0x10,extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  if (in_stack_ffffffffffffffb8 == 0) {
                    /* try { // try from 004571f8 to 00457207 has its CatchHandler @ 00457278 */
    std::runtime_error::runtime_error
              (extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_01,
               "non-empty JSON pointer string does not start with \'/\'",param_1._8_8_,param_2,
               param_3,param_4,param_5,param_6);
    *(undefined **)this_01 = PTR_vtable_00523570 + 0x10;
                    /* try { // try from 00457218 to 0045722f has its CatchHandler @ 00457288 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this_01,
                PTR_typeinfo_00523578,PTR__ConversionError_00522d78,param_2,param_3,param_4,param_5,
                param_6);
  }
                    /* try { // try from 00457234 to 00457243 has its CatchHandler @ 00457274 */
  std::runtime_error::runtime_error
            (extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_01,
             "Invalid escape sequence in JSON pointer string",param_1._8_8_,param_2,param_3,param_4,
             param_5,param_6);
  *(undefined **)this_01 = PTR_vtable_00523570 + 0x10;
                    /* try { // try from 00457254 to 0045726f has its CatchHandler @ 00457288 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this_01,
              PTR_typeinfo_00523578,PTR__ConversionError_00522d78,param_2,param_3,param_4,param_5,
              param_6);
}


// ==== 004573a0  folly::json_pointer::tokens  size=4

/* folly::json_pointer::tokens() const */

void folly::json_pointer::tokens(void)

{
  return;
}


// ==== 00456ea0  folly::json_pointer::try_parse  size=472

/* folly::json_pointer::try_parse(folly::Range<char const*>) */

void folly::json_pointer::try_parse
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,ulong *param_10,ulong *param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
               undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ulong uVar4;
  vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
  *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar9;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar11;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar12;
  undefined8 extraout_d0;
  undefined8 uVar13;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_var;
  undefined8 uVar14;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined1 auVar15 [16];
  undefined8 in_stack_ffffffffffffff70;
  long in_stack_ffffffffffffff78;
  char *in_stack_ffffffffffffff80;
  undefined8 in_stack_ffffffffffffff88;
  long in_stack_ffffffffffffff90;
  undefined8 in_stack_ffffffffffffff98;
  undefined8 in_stack_ffffffffffffffa0;
  undefined8 in_stack_ffffffffffffffa8;
  long in_stack_ffffffffffffffb0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar16;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar17;
  undefined8 in_stack_ffffffffffffffb8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar18;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar10;
  
  lVar1 = tpidr_el0;
  lVar8 = *(long *)(lVar1 + 0x28);
  if (param_10 == param_11) {
                    /* try { // try from 00456fbc to 00456fc7 has its CatchHandler @ 00457094 */
    FUN_002d2938(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                 (long *)&stack0xffffffffffffffb0,param_12,param_13,param_14,param_15,param_16,
                 param_17);
    *(undefined1 *)(param_1 + 3) = 1;
  }
  else {
    if (param_11 == param_10) {
      auVar15._8_8_ = param_10;
      auVar15._0_8_ = param_11;
                    /* WARNING: Subroutine does not return */
      std::out_of_range::out_of_range
                ((out_of_range *)"index out of range",auVar15,param_11,param_14,param_15,param_16,
                 param_17,in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,
                 in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,
                 in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,
                 in_stack_ffffffffffffffb0,in_stack_ffffffffffffffb8);
    }
    if ((char)*param_10 != '/') {
      *(undefined4 *)param_1 = 0;
      *(undefined1 *)(param_1 + 3) = 2;
      goto LAB_00457044;
    }
    pbVar16 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0;
    pbVar18 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0;
                    /* try { // try from 00456ef0 to 00456f0b has its CatchHandler @ 00457090 */
    pvVar5 = (vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
              *)&stack0xffffffffffffffb0;
    uVar6 = 0;
    uVar7 = 0;
    detail::
    internalSplit<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,std::__ndk1::insert_iterator<std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>>>
              (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,"/",0x228e42,param_10
               ,param_11,pvVar5,(byte *)0x0,0,param_17);
    pbVar10 = pbVar16 + 0x18;
    pbVar11 = pbVar16;
    uVar13 = extraout_d0;
    uVar14 = extraout_var;
    pbVar17 = pbVar18;
    pbVar12 = pbVar16;
    if (pbVar10 == pbVar18) {
LAB_00456f68:
      do {
        pbVar9 = pbVar10 + -0x18;
        if (((byte)*pbVar9 & 1) != 0) {
          operator_delete(*(void **)(pbVar10 + -8));
          uVar13 = extraout_d0_00;
          uVar14 = extraout_var_00;
        }
        pbVar10 = pbVar9;
        pbVar11 = pbVar12;
        pbVar17 = pbVar16;
        pbVar18 = pbVar12;
      } while (pbVar12 != pbVar9);
    }
    else {
      do {
        pbVar10 = pbVar17;
        if (((byte)*pbVar11 & 1) != 0) {
          operator_delete(*(void **)(pbVar11 + 0x10));
        }
        uVar14 = *(undefined8 *)(pbVar11 + 0x20);
        uVar13 = *(undefined8 *)(pbVar11 + 0x18);
        pbVar12 = pbVar11 + 0x18;
        pbVar9 = pbVar11 + 0x30;
        *(undefined8 *)(pbVar11 + 8) = uVar14;
        *(undefined8 *)pbVar11 = uVar13;
        *(undefined8 *)(pbVar11 + 0x10) = *(undefined8 *)(pbVar11 + 0x28);
        *(undefined2 *)(pbVar11 + 0x18) = 0;
        pbVar11 = pbVar12;
        pbVar17 = pbVar10;
      } while (pbVar9 != pbVar18);
      pbVar17 = pbVar16;
      pbVar18 = pbVar12;
      if (pbVar10 != pbVar12) goto LAB_00456f68;
    }
    for (; pbVar16 != pbVar18; pbVar16 = pbVar16 + 0x18) {
      auVar2._8_8_ = uVar14;
      auVar2._0_8_ = uVar13;
                    /* try { // try from 00456f94 to 00456f9b has its CatchHandler @ 00457098 */
      uVar4 = unescape(auVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,pbVar16);
      if ((uVar4 & 1) == 0) {
        *(undefined4 *)param_1 = 1;
        *(undefined1 *)(param_1 + 3) = 2;
        goto LAB_0045703c;
      }
      pbVar12 = pbVar17;
      uVar13 = extraout_d0_01;
      uVar14 = extraout_var_01;
    }
                    /* try { // try from 00457004 to 0045700f has its CatchHandler @ 00457078 */
    auVar3._8_8_ = pbVar11;
    auVar3._0_8_ = pbVar12;
    FUN_002d2938(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                 (long *)&stack0xffffffffffffff90,param_10,param_11,pvVar5,uVar6,uVar7,param_17);
    *(undefined1 *)(param_1 + 3) = 1;
    FUN_002d23dc((long *)&stack0xffffffffffffff90);
    FUN_002d23dc((long *)&stack0xffffffffffffff78);
  }
LAB_0045703c:
  FUN_002d23dc((long *)&stack0xffffffffffffffb0);
LAB_00457044:
  if (*(long *)(lVar1 + 0x28) != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004570ac  folly::json_pointer::unescape  size=180

/* folly::json_pointer::unescape(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >&) */

undefined8
folly::json_pointer::unescape
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_9)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar6;
  
  uVar1 = *(ulong *)(param_9 + 8);
  pbVar2 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (param_9 + 0x10);
  if (((byte)*param_9 & 1) == 0) {
    pbVar2 = param_9 + 1;
    uVar1 = (ulong)((byte)*param_9 >> 1);
  }
  pbVar3 = pbVar2;
  if (0 < (long)uVar1) {
    pbVar6 = pbVar2;
    do {
      pbVar5 = pbVar6 + 1;
      if (*pbVar6 ==
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x7e) {
        if (pbVar5 == pbVar2 + uVar1) {
          return 0;
        }
        if (*pbVar5 ==
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x31) {
          bVar4 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                  0x2f;
        }
        else {
          if (*pbVar5 !=
              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x30)
          {
            return 0;
          }
          bVar4 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                  0x7e;
        }
        *pbVar3 = bVar4;
        pbVar5 = pbVar6 + 2;
      }
      else {
        *pbVar3 = *pbVar6;
      }
      pbVar3 = pbVar3 + 1;
      pbVar6 = pbVar5;
    } while (pbVar5 < pbVar2 + uVar1);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
         (long)pbVar3 - (long)pbVar2,0);
  return 1;
}


// ==== 0043f5f4  folly::operator+  size=216

/* folly::TEMPNAMEPLACEHOLDERVALUE(folly::dynamic const&, folly::dynamic const&) */

void folly::operator+(dynamic *param_1_00,undefined1 param_2_00 [16],undefined1 param_3 [16],
                     undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,
                     undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined4 *param_10,
                     dynamic *param_11,ulong param_12,long param_13,long param_14,ulong param_15,
                     undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  dynamic *pdVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 auVar4 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int local_98 [2];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> abStack_90 [40];
  dynamic adStack_68 [48];
  long local_38;
  
  uVar7 = param_4._0_8_;
  uVar5 = param_3._0_8_;
  uVar6 = param_3._8_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  auVar4 = dynamic::dynamic(param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            (dynamic *)local_98,param_10,param_12,param_13,param_14,param_15,
                            param_16,param_17);
  if ((local_98[0] == 6) && (*(int *)param_11 == 6)) {
    param_12 = (ulong)((byte)param_11[8] >> 1);
    pdVar3 = param_11 + 9;
    if (((byte)param_11[8] & 1) != 0) {
      param_12 = *(ulong *)(param_11 + 0x10);
      pdVar3 = *(dynamic **)(param_11 + 0x18);
    }
                    /* try { // try from 0043f664 to 0043f67b has its CatchHandler @ 0043f6cc */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(auVar4,uVar5,uVar7,param_5,param_6,param_7,param_8,param_9,abStack_90,pdVar3,param_12);
    auVar4 = extraout_q0;
  }
  else {
    auVar2._8_8_ = uVar6;
    auVar2._0_8_ = uVar5;
    detail::numericOp<std::__ndk1::plus>
              ((undefined4 *)adStack_68,auVar4,auVar2,uVar7,param_5,param_6,param_7,param_8,param_9,
               (detail *)local_98,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
    dynamic::operator=(extraout_q0_00,uVar5,uVar7,param_5,param_6,param_7,param_8,param_9,
                       (dynamic *)local_98,adStack_68,param_12,param_13,param_14,param_15,param_16,
                       param_17);
    auVar4 = dynamic::destroy(extraout_q0_01,uVar5,uVar7,param_5,param_6,param_7,param_8,param_9,
                              adStack_68,extraout_x1,param_12,param_13,param_14,param_15,param_16,
                              param_17);
  }
  auVar4 = dynamic::dynamic(auVar4,uVar5,uVar7,param_5,param_6,param_7,param_8,param_9,param_1_00,
                            local_98,param_12,param_13,param_14,param_15,param_16,param_17);
  dynamic::destroy(auVar4,uVar5,uVar7,param_5,param_6,param_7,param_8,param_9,(dynamic *)local_98,
                   extraout_x1_00,param_12,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0045131c  folly::operator<  size=536

/* folly::TEMPNAMEPLACEHOLDERVALUE(folly::dynamic const&, folly::dynamic const&) */

uint folly::operator<(undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
                     undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                     undefined8 param_8,dynamic *param_9,dynamic *param_10,undefined8 param_11,
                     long param_12,long param_13,ulong param_14,undefined8 param_15,
                     undefined8 param_16)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  size_t __n;
  uint uVar4;
  dynamic dVar5;
  dynamic dVar6;
  long lVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar14;
  dynamic *__s1;
  dynamic *__s2;
  undefined1 extraout_q0 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 extraout_q0_00 [16];
  LogMessageFatal aLStack_58 [16];
  long local_48;
  
  uVar11 = param_2_00._0_8_;
  uVar14 = param_2_00._8_8_;
  lVar7 = tpidr_el0;
  local_48 = *(long *)(lVar7 + 0x28);
  uVar4 = *(uint *)param_9;
  uVar10 = *(uint *)param_10;
  if ((uVar4 == 5) || (uVar10 == 5)) {
    uVar1 = uVar4;
    if (uVar10 != 5) {
      uVar1 = 5;
    }
    if (uVar4 != 5) {
      uVar10 = uVar1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_002e4490(param_1_00,uVar11,param_3,param_4,param_5,param_6,param_7,param_8,"object",uVar10,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (uVar4 == uVar10) {
    uVar10 = 0;
    switch(uVar4) {
    case 0:
      break;
    case 1:
      uVar11 = std::__ndk1::
               __lexicographical_compare<std::__ndk1::__less<folly::dynamic,folly::dynamic>&,std::__ndk1::__wrap_iter<folly::dynamic_const*>,std::__ndk1::__wrap_iter<folly::dynamic_const*>>
                         (*(long *)(param_9 + 8),*(long *)(param_9 + 0x10),*(long *)(param_10 + 8),
                          *(long *)(param_10 + 0x10));
      uVar10 = (uint)uVar11;
      break;
    case 2:
      uVar10 = (uint)((byte)param_9[8] < (byte)param_10[8]);
      break;
    case 3:
      bVar9 = false;
      if (!NAN(*(double *)(param_9 + 8)) && !NAN(*(double *)(param_10 + 8))) {
        bVar9 = *(double *)(param_9 + 8) < *(double *)(param_10 + 8);
      }
      goto LAB_004514ac;
    case 4:
      bVar8 = SBORROW8(*(long *)(param_9 + 8),*(long *)(param_10 + 8));
      bVar9 = *(long *)(param_9 + 8) - *(long *)(param_10 + 8) < 0;
LAB_00451410:
      uVar10 = (uint)(bVar9 != bVar8);
      break;
    default:
      uVar14 = 0x73;
      google::LogMessageFatal::LogMessageFatal
                (param_1_00,uVar11,param_3,param_4,param_5,param_6,param_7,param_8,aLStack_58,
                 "xplat/folly/dynamic.cpp",0x73);
                    /* try { // try from 00451510 to 00451523 has its CatchHandler @ 0045152c */
      plVar13 = (long *)google::LogMessage::stream((LogMessage *)aLStack_58);
      std::__ndk1::operator<<
                (extraout_q0_00,uVar11,param_3,param_4,param_5,param_6,param_7,param_8,plVar13,
                 "Check failed: 0 ",uVar14,param_12,param_13,param_14,param_15,param_16);
                    /* catch() { ... } // from try @ 00451510 with catch @ 0045152c */
                    /* WARNING: Subroutine does not return */
      google::LogMessageFatal::~LogMessageFatal
                (aLStack_58,extraout_x1_01,uVar14,param_12,param_13,param_14,param_15,param_16);
    case 6:
      dVar5 = param_9[8];
      dVar6 = param_10[8];
      uVar2 = (ulong)((byte)dVar6 >> 1);
      if (((byte)dVar6 & 1) != 0) {
        uVar2 = *(ulong *)(param_10 + 0x10);
      }
      uVar3 = (ulong)((byte)dVar5 >> 1);
      if (((byte)dVar5 & 1) != 0) {
        uVar3 = *(ulong *)(param_9 + 0x10);
      }
      __n = uVar2;
      if (uVar3 <= uVar2) {
        __n = uVar3;
      }
      if (__n == 0) {
LAB_00451488:
        uVar10 = 0;
        if (uVar3 < uVar2) {
          uVar10 = 0xffffffff;
        }
      }
      else {
        __s1 = *(dynamic **)(param_9 + 0x18);
        __s2 = *(dynamic **)(param_10 + 0x18);
        if (((byte)dVar5 & 1) == 0) {
          __s1 = param_9 + 9;
        }
        if (((byte)dVar6 & 1) == 0) {
          __s2 = param_10 + 9;
        }
        uVar10 = memcmp(__s1,__s2,__n);
        if (uVar10 == 0) goto LAB_00451488;
      }
      uVar10 = uVar10 >> 0x1f;
    }
  }
  else {
    if (1 < (uVar10 - 3 | uVar4 - 3)) {
      bVar8 = SBORROW4(uVar4,uVar10);
      bVar9 = (int)(uVar4 - uVar10) < 0;
      goto LAB_00451410;
    }
    if (uVar4 == 4) {
      lVar12 = dynamic::asImpl<long>
                         (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      auVar15 = dynamic::asImpl<double>
                          (extraout_q0,uVar11,param_3,param_4,param_5,param_6,param_7,param_8,
                           param_10,extraout_x1,param_11,param_12,param_13,param_14,param_15,
                           param_16);
      uVar10 = (uint)((double)lVar12 < auVar15._0_8_);
      goto switchD_00451388_caseD_0;
    }
    auVar16 = dynamic::asImpl<double>
                        (param_1_00,uVar11,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    auVar15._8_8_ = uVar14;
    auVar15._0_8_ = uVar11;
    lVar12 = dynamic::asImpl<long>
                       (auVar16,auVar15,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                        extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
    bVar9 = auVar16._0_8_ < (double)lVar12;
LAB_004514ac:
    uVar10 = (uint)bVar9;
  }
switchD_00451388_caseD_0:
  if (*(long *)(lVar7 + 0x28) == local_48) {
    return uVar10 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00451568  folly::operator==  size=548

/* folly::TEMPNAMEPLACEHOLDERVALUE(folly::dynamic const&, folly::dynamic const&) */

uint folly::operator==(undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
                      undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                      undefined8 param_8,dynamic *param_9,dynamic *param_10,undefined8 param_11,
                      long param_12,long param_13,ulong param_14,undefined8 param_15,
                      undefined8 param_16)

{
  size_t __n;
  size_t sVar1;
  dynamic *pdVar2;
  dynamic dVar3;
  dynamic dVar4;
  long lVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar11;
  dynamic *pdVar12;
  ulong uVar13;
  dynamic *pdVar14;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar15 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar16;
  LogMessageFatal aLStack_58 [16];
  long local_48;
  
  uVar16 = param_2_00._0_8_;
  uVar11 = param_2_00._8_8_;
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  iVar8 = *(int *)param_9;
  if (iVar8 != *(int *)param_10) {
    if (1 < (*(int *)param_10 - 3U | iVar8 - 3U)) goto LAB_0045170c;
    pdVar14 = param_10;
    if (iVar8 != 4) {
      pdVar14 = param_9;
      param_9 = param_10;
    }
    lVar9 = dynamic::asImpl<long>
                      (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                       ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    auVar15 = dynamic::asImpl<double>
                        (extraout_q0_00,uVar16,param_3,param_4,param_5,param_6,param_7,param_8,
                         pdVar14,extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
    bVar6 = auVar15._0_8_ == (double)lVar9;
    goto LAB_00451670;
  }
  uVar7 = 1;
  switch(iVar8) {
  case 0:
    goto switchD_004515c4_caseD_0;
  case 1:
    pdVar14 = *(dynamic **)(param_9 + 8);
    pdVar2 = *(dynamic **)(param_9 + 0x10);
    pdVar12 = *(dynamic **)(param_10 + 8);
    if ((long)pdVar2 - (long)pdVar14 != *(long *)(param_10 + 0x10) - (long)pdVar12) {
LAB_0045170c:
      uVar7 = 0;
      goto switchD_004515c4_caseD_0;
    }
    if (pdVar14 != pdVar2) {
      do {
        auVar15._8_8_ = uVar11;
        auVar15._0_8_ = uVar16;
        uVar7 = operator==(param_1_00,auVar15,param_3,param_4,param_5,param_6,param_7,param_8,
                           pdVar14,pdVar12,param_11,param_12,param_13,param_14,param_15,param_16);
        if ((uVar7 & 1) == 0) break;
        pdVar14 = pdVar14 + 0x30;
        pdVar12 = pdVar12 + 0x30;
        param_1_00 = extraout_q0;
      } while (pdVar2 != pdVar14);
      goto switchD_004515c4_caseD_0;
    }
    goto LAB_0045174c;
  case 2:
    bVar6 = param_9[8] == param_10[8];
    break;
  case 3:
    bVar6 = false;
    if (!NAN(*(double *)(param_9 + 8)) && !NAN(*(double *)(param_10 + 8))) {
      bVar6 = *(double *)(param_9 + 8) == *(double *)(param_10 + 8);
    }
    break;
  case 4:
    bVar6 = *(long *)(param_9 + 8) == *(long *)(param_10 + 8);
    break;
  case 5:
    uVar7 = f14::detail::
            mapsEqual<folly::F14NodeMap<folly::dynamic,folly::dynamic,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>>>>
                      ((long)(param_9 + 8),(long *)(param_10 + 8));
    goto switchD_004515c4_caseD_0;
  case 6:
    dVar3 = param_9[8];
    dVar4 = param_10[8];
    uVar13 = (ulong)((byte)dVar3 >> 1);
    __n = uVar13;
    if (((byte)dVar3 & 1) != 0) {
      __n = *(size_t *)(param_9 + 0x10);
    }
    sVar1 = (ulong)((byte)dVar4 >> 1);
    if (((byte)dVar4 & 1) != 0) {
      sVar1 = *(size_t *)(param_10 + 0x10);
    }
    if (__n != sVar1) goto LAB_0045170c;
    pdVar12 = *(dynamic **)(param_9 + 0x18);
    pdVar14 = *(dynamic **)(param_10 + 0x18);
    if (((byte)dVar3 & 1) == 0) {
      pdVar12 = param_9 + 9;
    }
    if (((byte)dVar4 & 1) == 0) {
      pdVar14 = param_10 + 9;
    }
    if (((byte)dVar3 & 1) == 0) {
      if (__n != 0) {
        pdVar12 = param_9 + 9;
        do {
          uVar7 = (uint)(*pdVar12 == *pdVar14);
          if (*pdVar12 != *pdVar14) break;
          uVar13 = uVar13 - 1;
          pdVar12 = pdVar12 + 1;
          pdVar14 = pdVar14 + 1;
        } while (uVar13 != 0);
        goto switchD_004515c4_caseD_0;
      }
    }
    else if (__n != 0) {
      iVar8 = memcmp(pdVar12,pdVar14,__n);
      bVar6 = iVar8 == 0;
      break;
    }
LAB_0045174c:
    uVar7 = 1;
    goto switchD_004515c4_caseD_0;
  default:
    uVar11 = 0x82;
    google::LogMessageFatal::LogMessageFatal
              (param_1_00,uVar16,param_3,param_4,param_5,param_6,param_7,param_8,aLStack_58,
               "xplat/folly/dynamic.cpp",0x82);
                    /* try { // try from 00451768 to 0045177b has its CatchHandler @ 00451784 */
    plVar10 = (long *)google::LogMessage::stream((LogMessage *)aLStack_58);
    std::__ndk1::operator<<
              (extraout_q0_01,uVar16,param_3,param_4,param_5,param_6,param_7,param_8,plVar10,
               "Check failed: 0 ",uVar11,param_12,param_13,param_14,param_15,param_16);
                    /* catch() { ... } // from try @ 00451768 with catch @ 00451784 */
                    /* WARNING: Subroutine does not return */
    google::LogMessageFatal::~LogMessageFatal
              (aLStack_58,extraout_x1_00,uVar11,param_12,param_13,param_14,param_15,param_16);
  }
LAB_00451670:
  uVar7 = (uint)bVar6;
switchD_004515c4_caseD_0:
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return uVar7 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00464180  folly::throw_exception<std::invalid_argument>  size=60

/* void folly::throw_exception<std::invalid_argument>(std::invalid_argument&&) */

void folly::throw_exception<std::invalid_argument>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  invalid_argument *this;
  undefined1 extraout_q0 [16];
  
  this = (invalid_argument *)
         __cxa_allocate_exception
                   (0x10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  std::invalid_argument::invalid_argument(this,param_9);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)this,
              PTR_typeinfo_005234e8,PTR__domain_error_005234f0,param_12,param_13,param_14,param_15,
              param_16);
}


// ==== 00459100  folly::throw_exception<std::length_error>  size=60

/* void folly::throw_exception<std::length_error>(std::length_error&&) */

void folly::throw_exception<std::length_error>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  length_error *this;
  undefined1 extraout_q0 [16];
  
  this = (length_error *)
         __cxa_allocate_exception
                   (0x10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  std::length_error::length_error(this,param_9);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)this,
              PTR_typeinfo_00522d28,PTR__domain_error_00522d30,param_12,param_13,param_14,param_15,
              param_16);
}


// ==== 0044bbfc  folly::throw_exception<std::out_of_range>  size=60

/* void folly::throw_exception<std::out_of_range>(std::out_of_range&&) */

void folly::throw_exception<std::out_of_range>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  out_of_range *this;
  undefined1 extraout_q0 [16];
  
  this = (out_of_range *)
         __cxa_allocate_exception
                   (0x10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  std::out_of_range::out_of_range(this,param_9);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)this,
              PTR_typeinfo_00522d88,PTR__domain_error_00522d90,param_12,param_13,param_14,param_15,
              param_16);
}


// ==== 004406ac  folly::to<long,double>  size=104

/* std::__ndk1::enable_if<detail::IsArithToArith<long, double>::value, long>::type folly::to<long,
   double>(double const&) */

void folly::to<long,double>
               (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,double *param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  long lVar1;
  char *pcVar2;
  undefined1 extraout_q0 [16];
  double *local_40;
  undefined1 local_38 [16];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = detail::convertTo<long,double>(param_9);
  local_40 = param_9;
  pcVar2 = FUN_004407f8(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_38
                        ,PTR_DAT_00523408,&local_40,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*(undefined8 *)pcVar2);
}


// ==== 00448fc0  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>  size=120

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((2)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(3)-(1),
   void, char, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >::value)), std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::type
   folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >(char const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>
          (undefined8 *param_1_00,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,folly *this,byte *param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined1 extraout_q0 [16];
  undefined8 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_1_00 = 0;
  param_1_00[1] = 0;
  param_1_00[2] = 0;
  local_40 = param_1_00;
                    /* try { // try from 00448ff8 to 0044900f has its CatchHandler @ 00449038 */
  detail::
  reserveInTarget<char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,this,param_11,&local_40
             ,param_13,param_14,param_15,param_16,param_17);
  FUN_004490b4(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               this,param_11,&local_40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044b208  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[11],char,char>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((3)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(4)-(1),
   void, char [11], char, char> >::value)), std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::type
   folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [11], char, char>(char const (&) [11], char const&, char
   const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[11],char,char>
          (undefined8 *param_1_00,undefined1 param_2_00 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,folly *this,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_11,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  long lVar1;
  undefined8 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *param_1_00 = 0;
  param_1_00[1] = 0;
  param_1_00[2] = 0;
  local_30 = param_1_00;
                    /* try { // try from 0044b234 to 0044b23b has its CatchHandler @ 0044b260 */
  toAppendFit<char[11],char,char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            (param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,param_9,(char *)this,
             param_11,param_12,&local_30,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044bb40  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[16],int,char[11]>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((3)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(4)-(1),
   void, char [16], int, char [11]> >::value)), std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::type
   folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [16], int, char [11]>(char const (&) [16], int const&, char
   const (&) [11]) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[16],int,char[11]>
          (undefined8 *param_1_00,undefined1 param_2_00 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,folly *this,uint *param_11,char *param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *param_1_00 = 0;
  param_1_00[1] = 0;
  param_1_00[2] = 0;
  local_30 = param_1_00;
                    /* try { // try from 0044bb6c to 0044bb73 has its CatchHandler @ 0044bb98 */
  toAppendFit<char[16],int,char[11],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            (param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,param_9,(char *)this,
             param_11,param_12,&local_30,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044e2ac  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[21],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2]>  size=136

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((3)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(4)-(1),
   void, char [21], std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [2]> >::value)), std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::type
   folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [21], std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, char [2]>(char const (&) [21],
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&, char const (&) [2]) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[21],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2]>
          (undefined8 *param_1_00,undefined1 param_2_00 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,folly *this,byte *param_11,char *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  long lVar1;
  undefined1 extraout_q0 [16];
  undefined8 uVar2;
  undefined8 *local_50;
  long local_48;
  
  uVar2 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *param_1_00 = 0;
  param_1_00[1] = 0;
  param_1_00[2] = 0;
  local_50 = param_1_00;
                    /* try { // try from 0044e2ec to 0044e307 has its CatchHandler @ 0044e334 */
  detail::
  reserveInTarget<char[21],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            (param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,param_9,this,param_11,
             param_12,&local_50,param_14,param_15,param_16,param_17);
  FUN_0044e3cc(extraout_q0,uVar2,param_4,param_5,param_6,param_7,param_8,param_9,(char *)this,
               param_11,param_12,&local_50);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00459c28  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,char[4],unsigned_int>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((4)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(5)-(1),
   void, char [26], unsigned int, char [4], unsigned int> >::value)),
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::type folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [26], unsigned int, char [4], unsigned int>(char const (&)
   [26], unsigned int const&, char const (&) [4], unsigned int const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,char[4],unsigned_int>
          (undefined8 *param_1_00,undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,folly *this,uint *param_11,char *param_12,
          uint *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  long lVar1;
  undefined8 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *param_1_00 = 0;
  param_1_00[1] = 0;
  param_1_00[2] = 0;
  local_30 = param_1_00;
                    /* try { // try from 00459c54 to 00459c5b has its CatchHandler @ 00459c80 */
  toAppendFit<char[26],unsigned_int,char[4],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            (param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,param_9,(char *)this,
             param_11,param_12,param_13,&local_30,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00459bb4  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,char[6],unsigned_int>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((4)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(5)-(1),
   void, char [26], unsigned int, char [6], unsigned int> >::value)),
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::type folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [26], unsigned int, char [6], unsigned int>(char const (&)
   [26], unsigned int const&, char const (&) [6], unsigned int const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,char[6],unsigned_int>
          (undefined8 *param_1_00,undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,folly *this,uint *param_11,char *param_12,
          uint *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  long lVar1;
  undefined8 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *param_1_00 = 0;
  param_1_00[1] = 0;
  param_1_00[2] = 0;
  local_30 = param_1_00;
                    /* try { // try from 00459be0 to 00459be7 has its CatchHandler @ 00459c0c */
  toAppendFit<char[26],unsigned_int,char[6],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            (param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,param_9,(char *)this,
             param_11,param_12,param_13,&local_30,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044b27c  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[3],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((5)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(6)-(1),
   void, char [26], unsigned int, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [3], std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > > >::value)),
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::type folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [26], unsigned int, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, char [3],
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >(char const (&) [26], unsigned int const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, char const (&) [3],
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[3],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>
          (undefined8 *param_1_00,undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,folly *this,uint *param_11,byte *param_12,
          char *param_13,byte *param_14,undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *param_1_00 = 0;
  param_1_00[1] = 0;
  param_1_00[2] = 0;
  local_30 = param_1_00;
                    /* try { // try from 0044b2a8 to 0044b2af has its CatchHandler @ 0044b2d4 */
  toAppendFit<char[26],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[3],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            (param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,param_8,param_9,(char *)this,
             param_11,param_12,param_13,param_14,&local_30,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044013c  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2],char_const*,char[3],bool>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((4)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(5)-(1),
   void, char [2], char const*, char [3], bool> >::value)), std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::type
   folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [2], char const*, char [3], bool>(char const (&) [2], char
   const* const&, char const (&) [3], bool const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2],char_const*,char[3],bool>
          (undefined8 *param_1_00,undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,folly *this,undefined8 *param_11,char *param_12,
          byte *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  long lVar1;
  undefined8 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *param_1_00 = 0;
  param_1_00[1] = 0;
  param_1_00[2] = 0;
  local_30 = param_1_00;
                    /* try { // try from 00440168 to 0044016f has its CatchHandler @ 00440194 */
  toAppendFit<char[2],char_const*,char[3],bool,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            (param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,param_9,(char *)this,
             param_11,param_12,param_13,&local_30,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004408ec  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2],char_const*,char[3],double>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((4)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(5)-(1),
   void, char [2], char const*, char [3], double> >::value)), std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::type
   folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [2], char const*, char [3], double>(char const (&) [2], char
   const* const&, char const (&) [3], double const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2],char_const*,char[3],double>
          (undefined8 *param_1_00,undefined1 param_2_00 [16],undefined1 param_3_00 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,folly *this,undefined8 *param_11,char *param_12,
          double *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  long lVar1;
  undefined8 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *param_1_00 = 0;
  param_1_00[1] = 0;
  param_1_00[2] = 0;
  local_30 = param_1_00;
                    /* try { // try from 00440918 to 0044091f has its CatchHandler @ 00440944 */
  toAppendFit<char[2],char_const*,char[3],double,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            (param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,param_9,(char *)this,
             param_11,param_12,param_13,&local_30,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00459b20  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[30],unsigned_int>  size=120

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((2)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(3)-(1),
   void, char [30], unsigned int> >::value)), std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::type
   folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [30], unsigned int>(char const (&) [30], unsigned int
   const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[30],unsigned_int>
          (undefined8 *param_1_00,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,folly *this,uint *param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined1 extraout_q0 [16];
  undefined8 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_1_00 = 0;
  param_1_00[1] = 0;
  param_1_00[2] = 0;
  local_40 = param_1_00;
                    /* try { // try from 00459b58 to 00459b6f has its CatchHandler @ 00459b98 */
  detail::
  reserveInTarget<char[30],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,this,param_11,&local_40
             ,param_13,param_14,param_15,param_16,param_17);
  FUN_00459d20(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,(char *)this,
               param_11,&local_40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044a808  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[87],long>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((2)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(3)-(1),
   void, char [87], long> >::value)), std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::type
   folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [87], long>(char const (&) [87], long const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[87],long>
          (undefined8 *param_1_00,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,folly *this,ulong *param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *param_1_00 = 0;
  param_1_00[1] = 0;
  param_1_00[2] = 0;
  local_30 = param_1_00;
                    /* try { // try from 0044a834 to 0044a83b has its CatchHandler @ 0044a860 */
  toAppendFit<char[87],long,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,(char *)this,param_11,
             &local_30,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044b2f0  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[8],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char>  size=136

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((3)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(4)-(1),
   void, char [8], std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char> >::value)), std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::type
   folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [8], std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, char>(char const (&) [8],
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&, char const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[8],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char>
          (undefined8 *param_1_00,undefined1 param_2_00 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,folly *this,byte *param_11,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  long lVar1;
  undefined1 extraout_q0 [16];
  undefined8 uVar2;
  undefined8 *local_50;
  long local_48;
  
  uVar2 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *param_1_00 = 0;
  param_1_00[1] = 0;
  param_1_00[2] = 0;
  local_50 = param_1_00;
                    /* try { // try from 0044b330 to 0044b34b has its CatchHandler @ 0044b378 */
  detail::
  reserveInTarget<char[8],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            (param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,param_9,this,param_11,
             param_12,&local_50,param_14,param_15,param_16,param_17);
  FUN_0044b624(extraout_q0,uVar2,param_4,param_5,param_6,param_7,param_8,param_9,(char *)this,
               param_11,param_12,&local_50);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00454a98  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,char,char_const*>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((6)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(7)-(1),
   void, folly::Range<char const*>, folly::Range<char const*>, folly::Range<char const*>, char
   const*, char, char const*> >::value)), std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::type
   folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, folly::Range<char const*>, folly::Range<char const*>,
   folly::Range<char const*>, char const*, char, char const*>(folly::Range<char const*> const&,
   folly::Range<char const*> const&, folly::Range<char const*> const&, char const* const&, char
   const&, char const* const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,char,char_const*>
          (undefined8 *param_1_00,undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,folly *this,long *param_11,long *param_12,
          undefined8 *param_13,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_14,
          undefined8 *param_15,undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *param_1_00 = 0;
  param_1_00[1] = 0;
  param_1_00[2] = 0;
  local_30 = param_1_00;
                    /* try { // try from 00454ac4 to 00454acb has its CatchHandler @ 00454af0 */
  toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,char,char_const*,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            (param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,param_8,param_9,
             (long *)this,param_11,param_12,param_13,param_14,param_15,&local_30,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00455c4c  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,unsigned_long>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((5)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(6)-(1),
   void, folly::Range<char const*>, folly::Range<char const*>, folly::Range<char const*>, char
   const*, unsigned long> >::value)), std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::type
   folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, folly::Range<char const*>, folly::Range<char const*>,
   folly::Range<char const*>, char const*, unsigned long>(folly::Range<char const*> const&,
   folly::Range<char const*> const&, folly::Range<char const*> const&, char const* const&, unsigned
   long const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,unsigned_long>
          (undefined8 *param_1_00,undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,folly *this,long *param_11,long *param_12,
          undefined8 *param_13,ulong *param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  long lVar1;
  undefined8 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *param_1_00 = 0;
  param_1_00[1] = 0;
  param_1_00[2] = 0;
  local_30 = param_1_00;
                    /* try { // try from 00455c78 to 00455c7f has its CatchHandler @ 00455ca4 */
  toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,unsigned_long,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            (param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,param_8,param_9,(long *)this,
             param_11,param_12,param_13,param_14,&local_30,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004550b4  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((4)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(5)-(1),
   void, folly::Range<char const*>, folly::Range<char const*>, folly::Range<char const*>, char
   const*> >::value)), std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > >::type folly::to<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, folly::Range<char const*>,
   folly::Range<char const*>, folly::Range<char const*>, char const*>(folly::Range<char const*>
   const&, folly::Range<char const*> const&, folly::Range<char const*> const&, char const* const&)
    */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*>
          (undefined8 *param_1_00,undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,folly *this,long *param_11,long *param_12,
          undefined8 *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  long lVar1;
  undefined8 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *param_1_00 = 0;
  param_1_00[1] = 0;
  param_1_00[2] = 0;
  local_30 = param_1_00;
                    /* try { // try from 004550e0 to 004550e7 has its CatchHandler @ 0045510c */
  toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            (param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,param_9,(long *)this,
             param_11,param_12,param_13,&local_30,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0045928c  folly::to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>>  size=136

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((3)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(4)-(1),
   void, folly::Range<char const*>, folly::Range<char const*>, folly::Range<char const*> >
   >::value)), std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > >::type folly::to<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, folly::Range<char const*>,
   folly::Range<char const*>, folly::Range<char const*> >(folly::Range<char const*> const&,
   folly::Range<char const*> const&, folly::Range<char const*> const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>>
          (undefined8 *param_1_00,undefined1 param_2_00 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,folly *this,long *param_11,long *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  long lVar1;
  undefined1 extraout_q0 [16];
  undefined8 uVar2;
  undefined8 *local_50;
  long local_48;
  
  uVar2 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *param_1_00 = 0;
  param_1_00[1] = 0;
  param_1_00[2] = 0;
  local_50 = param_1_00;
                    /* try { // try from 004592cc to 004592e7 has its CatchHandler @ 00459314 */
  detail::
  reserveInTarget<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            (param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,param_9,(long *)this,
             param_11,param_12,&local_50,param_14,param_15,param_16,param_17);
  FUN_004593b8(extraout_q0,uVar2,param_4,param_5,param_6,param_7,param_8,param_9,(undefined8 *)this,
               param_11,param_12,&local_50);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044c16c  folly::toAppend<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,int>  size=128

/* std::__ndk1::enable_if<(((is_integral_v<int>)&&(is_signed_v<int>))&&IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::value)&&((sizeof (int))>=(4)),
   void>::type folly::toAppend<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, int>(int, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*) */

void folly::
     toAppend<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,int>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,int param_9,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               *param_10)

{
  long lVar1;
  ulong uVar2;
  undefined1 extraout_q0 [16];
  undefined2 auStack_4c [10];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = (ulong)param_9;
  if (param_9 < 0) {
    uVar2 = -uVar2;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    push_back(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x2d);
  }
  uVar2 = FUN_002e4e4c(auStack_4c,uVar2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,param_10,auStack_4c,
         uVar2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044b684  folly::toAppendFit<char[11],char,char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=132

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::remove_pointer<__type_pack_element<(4)-(1), char
   [11], char, char, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >*> >::type>::value, void>::type folly::toAppendFit<char [11], char,
   char, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >*>(char const (&) [11], char const&, char const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*
   const&) */

void folly::
     toAppendFit<char[11],char,char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               *param_10,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               *param_11,undefined8 *param_12,undefined8 param_13,undefined8 param_14,
               undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  auVar3 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::reserve
                     (param_1_00,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,param_8,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)*param_12,0xd,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_0044b708(auVar3,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,param_8,param_9,
               param_10,param_11,param_12);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044c018  folly::toAppendFit<char[16],int,char[11],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=92

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::remove_pointer<__type_pack_element<(4)-(1), char
   [16], int, char [11], std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >*> >::type>::value, void>::type folly::toAppendFit<char [16], int,
   char [11], std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >*>(char const (&) [16], int const&, char const (&) [11],
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*
   const&) */

void folly::
     toAppendFit<char[16],int,char[11],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,uint *param_10,char *param_11,undefined8 *param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  char *pcVar2;
  undefined8 *puVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined1 extraout_q0 [16];
  undefined1 auVar4 [16];
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_12
  ;
  pcVar2 = param_11;
  puVar3 = param_12;
  uVar1 = FUN_0044c074(param_9,param_10);
  auVar4 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::reserve
                     (extraout_q0,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,param_8,
                      this,uVar1,pcVar2,puVar3,param_13,param_14,param_15,param_16);
  FUN_0044c120(auVar4,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,param_8,param_9,
               (int *)param_10,param_11,param_12);
  return;
}


// ==== 00459f78  folly::toAppendFit<char[26],unsigned_int,char[4],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=100

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::remove_pointer<__type_pack_element<(5)-(1), char
   [26], unsigned int, char [4], unsigned int, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*> >::type>::value, void>::type
   folly::toAppendFit<char [26], unsigned int, char [4], unsigned int,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >*>(char const (&) [26], unsigned int const&, char const (&) [4], unsigned int const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*
   const&) */

void folly::
     toAppendFit<char[26],unsigned_int,char[4],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,uint *param_10,char *param_11,uint *param_12,
               undefined8 *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  char *pcVar2;
  uint *puVar3;
  undefined8 *puVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined1 extraout_q0 [16];
  undefined1 auVar5 [16];
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_13
  ;
  pcVar2 = param_11;
  puVar3 = param_12;
  puVar4 = param_13;
  uVar1 = FUN_00459fdc();
  auVar5 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::reserve
                     (extraout_q0,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,
                      param_8,this,uVar1,pcVar2,puVar3,puVar4,param_14,param_15,param_16);
  FUN_00459ec8(auVar5,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,param_8,param_9,
               param_10,param_11,param_12,param_13);
  return;
}


// ==== 00459d98  folly::toAppendFit<char[26],unsigned_int,char[6],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=100

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::remove_pointer<__type_pack_element<(5)-(1), char
   [26], unsigned int, char [6], unsigned int, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*> >::type>::value, void>::type
   folly::toAppendFit<char [26], unsigned int, char [6], unsigned int,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >*>(char const (&) [26], unsigned int const&, char const (&) [6], unsigned int const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*
   const&) */

void folly::
     toAppendFit<char[26],unsigned_int,char[6],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,uint *param_10,char *param_11,uint *param_12,
               undefined8 *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  char *pcVar2;
  uint *puVar3;
  undefined8 *puVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined1 extraout_q0 [16];
  undefined1 auVar5 [16];
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_13
  ;
  pcVar2 = param_11;
  puVar3 = param_12;
  puVar4 = param_13;
  uVar1 = FUN_00459dfc(param_9,param_10,param_11,param_12);
  auVar5 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::reserve
                     (extraout_q0,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,
                      param_8,this,uVar1,pcVar2,puVar3,puVar4,param_14,param_15,param_16);
  FUN_00459ec8(auVar5,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,param_8,param_9,
               param_10,param_11,param_12,param_13);
  return;
}


// ==== 0044b394  folly::toAppendFit<char[26],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[3],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=116

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::remove_pointer<__type_pack_element<(6)-(1), char
   [26], unsigned int, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [3], std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*> >::type>::value, void>::type
   folly::toAppendFit<char [26], unsigned int, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, char [3],
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >*>(char const (&) [26], unsigned int const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, char const (&) [3],
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >* const&) */

void folly::
     toAppendFit<char[26],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[3],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7,
               undefined8 param_8,char *param_9,uint *param_10,byte *param_11,char *param_12,
               byte *param_13,undefined8 *param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  byte *pbVar2;
  char *pcVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined1 extraout_q0 [16];
  undefined1 auVar6 [16];
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_14
  ;
  pbVar2 = param_11;
  pcVar3 = param_12;
  pbVar4 = param_13;
  puVar5 = param_14;
  uVar1 = FUN_0044b408(param_9,param_10,param_11,param_12,param_13);
  auVar6 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::reserve
                     (extraout_q0,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7,
                      param_8,this,uVar1,pbVar2,pcVar3,pbVar4,puVar5,param_15,param_16);
  FUN_0044b4d0(auVar6,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7,param_8,param_9
               ,param_10,param_11,param_12,param_13,param_14);
  return;
}


// ==== 004401b0  folly::toAppendFit<char[2],char_const*,char[3],bool,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=100

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::remove_pointer<__type_pack_element<(5)-(1), char
   [2], char const*, char [3], bool, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >*> >::type>::value, void>::type folly::toAppendFit<char [2], char
   const*, char [3], bool, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >*>(char const (&) [2], char const* const&, char const (&) [3], bool
   const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >* const&) */

void folly::
     toAppendFit<char[2],char_const*,char[3],bool,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,undefined8 *param_10,char *param_11,byte *param_12,
               undefined8 *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  char *pcVar1;
  char *pcVar2;
  byte *pbVar3;
  undefined8 *puVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined1 extraout_q0 [16];
  undefined1 auVar5 [16];
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_13
  ;
  pcVar2 = param_11;
  pbVar3 = param_12;
  puVar4 = param_13;
  pcVar1 = FUN_00440214(param_9,param_10,param_11,param_12);
  auVar5 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::reserve
                     (extraout_q0,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,
                      param_8,this,(ulong)pcVar1,pcVar2,pbVar3,puVar4,param_14,param_15,param_16);
  FUN_004402c8(auVar5,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,param_8,param_9,
               param_10,param_11,param_12,param_13);
  return;
}


// ==== 00440960  folly::toAppendFit<char[2],char_const*,char[3],double,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=100

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::remove_pointer<__type_pack_element<(5)-(1), char
   [2], char const*, char [3], double, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*> >::type>::value, void>::type
   folly::toAppendFit<char [2], char const*, char [3], double, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*>(char const (&) [2], char const*
   const&, char const (&) [3], double const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >* const&) */

void folly::
     toAppendFit<char[2],char_const*,char[3],double,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3_00,
               undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,undefined8 *param_10,char *param_11,double *param_12
               ,undefined8 *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  char *pcVar3;
  double *pdVar4;
  undefined8 *puVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined1 extraout_q0 [16];
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar8 = param_2_00._8_8_;
  uVar7 = param_2_00._0_8_;
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_13
  ;
  pcVar3 = param_11;
  pdVar4 = param_12;
  puVar5 = param_13;
  pcVar2 = FUN_004409c4(param_9,param_10,param_11,param_12);
  auVar6 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::reserve
                     (extraout_q0,uVar7,param_3_00,param_4_00,param_5_00,param_6,param_7,param_8,
                      this,(ulong)pcVar2,pcVar3,pdVar4,puVar5,param_14,param_15,param_16);
  auVar1._8_8_ = uVar8;
  auVar1._0_8_ = uVar7;
  FUN_00440a54(auVar6,auVar1,param_3_00,param_4_00,param_5_00,param_6,param_7,param_8,param_9,
               param_10,param_11,param_12,param_13);
  return;
}


// ==== 0044a87c  folly::toAppendFit<char[87],long,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::remove_pointer<__type_pack_element<(3)-(1), char
   [87], long, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >*> >::type>::value, void>::type folly::toAppendFit<char [87], long,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >*>(char const (&) [87], long const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >* const&) */

void folly::
     toAppendFit<char[87],long,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,ulong *param_10,undefined8 *param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  ulong uVar1;
  undefined8 *puVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  undefined1 extraout_q0 [16];
  undefined1 auVar4 [16];
  
  pbVar3 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           *param_11;
  puVar2 = param_11;
  uVar1 = FUN_0044a8d4(param_9,param_10);
  auVar4 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::reserve
                     (extraout_q0,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                      pbVar3,uVar1,puVar2,param_12,param_13,param_14,param_15,param_16);
  pbVar3 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           *param_11;
  auVar4 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     (auVar4,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,pbVar3,
                      param_9);
  FUN_002e4dcc(auVar4,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,*param_10,pbVar3
              );
  return;
}


// ==== 00454b0c  folly::toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,char,char_const*,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=124

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::remove_pointer<__type_pack_element<(7)-(1),
   folly::Range<char const*>, folly::Range<char const*>, folly::Range<char const*>, char const*,
   char, char const*, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >*> >::type>::value, void>::type
   folly::toAppendFit<folly::Range<char const*>, folly::Range<char const*>, folly::Range<char
   const*>, char const*, char, char const*, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*>(folly::Range<char const*>
   const&, folly::Range<char const*> const&, folly::Range<char const*> const&, char const* const&,
   char const&, char const* const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >* const&) */

void folly::
     toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,char,char_const*,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6_00,
               undefined8 param_7_00,undefined8 param_8,long *param_9,long *param_10,long *param_11,
               undefined8 *param_12,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               *param_13,undefined8 *param_14,undefined8 *param_15,undefined8 param_16)

{
  ulong uVar1;
  long *plVar2;
  undefined8 *puVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_15
  ;
  plVar2 = param_11;
  puVar3 = param_12;
  pbVar4 = param_13;
  puVar5 = param_14;
  puVar6 = param_15;
  uVar1 = FUN_00454b88(param_9,param_10,param_11,param_12,param_13,param_14);
  auVar7 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::reserve
                     (extraout_q0,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7_00,
                      param_8,this,uVar1,plVar2,puVar3,pbVar4,puVar5,puVar6,param_16);
  FUN_00454c44(auVar7,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7_00,param_8,
               param_9,param_10,param_11,param_12,param_13,param_14,param_15);
  return;
}


// ==== 00455128  folly::toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=100

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::remove_pointer<__type_pack_element<(5)-(1),
   folly::Range<char const*>, folly::Range<char const*>, folly::Range<char const*>, char const*,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*>
   >::type>::value, void>::type folly::toAppendFit<folly::Range<char const*>, folly::Range<char
   const*>, folly::Range<char const*>, char const*, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*>(folly::Range<char const*>
   const&, folly::Range<char const*> const&, folly::Range<char const*> const&, char const* const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*
   const&) */

void folly::
     toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long *param_9,long *param_10,long *param_11,undefined8 *param_12,
               undefined8 *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  char *pcVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined1 extraout_q0 [16];
  undefined1 auVar5 [16];
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_13
  ;
  plVar2 = param_11;
  puVar3 = param_12;
  puVar4 = param_13;
  pcVar1 = FUN_0045518c(param_9,param_10,param_11,param_12);
  auVar5 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::reserve
                     (extraout_q0,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,
                      param_8,this,(ulong)pcVar1,plVar2,puVar3,puVar4,param_14,param_15,param_16);
  FUN_00455224(auVar5,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,param_8,param_9,
               param_10,param_11,param_12,param_13);
  return;
}


// ==== 00455cc0  folly::toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,unsigned_long,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=116

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::remove_pointer<__type_pack_element<(6)-(1),
   folly::Range<char const*>, folly::Range<char const*>, folly::Range<char const*>, char const*,
   unsigned long, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >*> >::type>::value, void>::type
   folly::toAppendFit<folly::Range<char const*>, folly::Range<char const*>, folly::Range<char
   const*>, char const*, unsigned long, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*>(folly::Range<char const*>
   const&, folly::Range<char const*> const&, folly::Range<char const*> const&, char const* const&,
   unsigned long const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >* const&) */

void folly::
     toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,unsigned_long,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7,
               undefined8 param_8,long *param_9,long *param_10,long *param_11,undefined8 *param_12,
               ulong *param_13,undefined8 *param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long *plVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined1 extraout_q0 [16];
  undefined1 auVar6 [16];
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_14
  ;
  plVar2 = param_11;
  puVar3 = param_12;
  puVar4 = param_13;
  puVar5 = param_14;
  uVar1 = FUN_00455d34(param_9,param_10,param_11,param_12,param_13);
  auVar6 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::reserve
                     (extraout_q0,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7,
                      param_8,this,uVar1,plVar2,puVar3,puVar4,puVar5,param_15,param_16);
  FUN_00455e0c(auVar6,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7,param_8,param_9
               ,param_10,param_11,param_12,param_13,param_14);
  return;
}


// ==== 00455848  folly::to_ascii_with<10ul,folly::to_ascii_alphabet<false>>  size=164

/* unsigned long folly::to_ascii_with<10ul, folly::to_ascii_alphabet<false> >(char*, char const*,
   unsigned long) */

ulong folly::to_ascii_with<10ul,folly::to_ascii_alphabet<false>>
                (undefined1 *param_1,undefined1 *param_2,ulong param_3)

{
  ulong uVar1;
  undefined *puVar2;
  ulong uVar3;
  ulong uVar4;
  
  puVar2 = PTR_data_00523550;
  uVar4 = 0;
  uVar3 = 0x14;
  do {
    if (param_3 < *(ulong *)(PTR_data_00522da0 + uVar4 * 8)) {
      uVar3 = uVar4;
      if (uVar4 == 0) {
        uVar3 = 1;
      }
      break;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0x14);
  uVar4 = 0;
  if ((param_1 <= param_2) && (uVar1 = uVar3, uVar3 <= (ulong)((long)param_2 - (long)param_1))) {
    while (uVar1 = uVar1 - 1, uVar1 != 0) {
      param_1[uVar1] = puVar2[param_3 % 10];
      param_3 = param_3 / 10;
    }
    *param_1 = puVar2[param_3 & 0xff];
    uVar4 = uVar3;
  }
  return uVar4;
}


// ==== 0045979c  folly::utf8ToCodePoint  size=796

/* folly::utf8ToCodePoint(unsigned char const*&, unsigned char const*, bool) */

uint folly::utf8ToCodePoint
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long *param_9,byte *param_10,ulong param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte bVar1;
  long lVar2;
  runtime_error *prVar3;
  char *pcVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  byte *pbVar8;
  long lVar9;
  int iVar10;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 auVar11 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined1 extraout_q0_08 [16];
  undefined1 extraout_q0_09 [16];
  undefined1 extraout_q0_10 [16];
  undefined1 extraout_q0_11 [16];
  undefined1 extraout_q0_12 [16];
  uint local_60;
  uint local_5c;
  byte abStack_58 [28];
  uint local_3c;
  long local_38;
  
  puVar5 = &local_60;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pbVar8 = (byte *)*param_9;
  if (pbVar8 < param_10) {
    bVar1 = *pbVar8;
    if (-1 < (char)bVar1) {
      *param_9 = (long)(pbVar8 + 1);
      uVar6 = (uint)*pbVar8;
      goto LAB_004597f0;
    }
    local_3c = (uint)bVar1;
    if ((~bVar1 & 0xc0) == 0) {
      iVar10 = (uint)bVar1 << 1;
      puVar7 = &DAT_0020f674;
      local_5c = 1;
      lVar9 = 2;
      do {
        if (param_10 <= pbVar8 + lVar9 + -1) break;
        bVar1 = pbVar8[lVar9 + -1];
        if ((bVar1 & 0xc0) != 0x80) {
          if ((param_11 & 1) == 0) {
            prVar3 = (runtime_error *)
                     __cxa_allocate_exception
                               (0x10,param_10,param_11,param_12,param_13,param_14,param_15,param_16)
            ;
                    /* try { // try from 0045991c to 0045993b has its CatchHandler @ 00459adc */
            pcVar4 = " tmp=";
            local_60 = (uint)bVar1;
            auVar11 = to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,char[6],unsigned_int>
                                ((undefined8 *)abStack_58,extraout_q0_03,param_2_00,param_3,param_4,
                                 param_5,param_6,param_7,param_8,
                                 (folly *)"folly::utf8ToCodePoint i=",&local_5c," tmp=",&local_60,
                                 param_13,param_14,param_15,param_16);
                    /* try { // try from 00459940 to 00459967 has its CatchHandler @ 00459ad8 */
            std::runtime_error::runtime_error
                      (auVar11,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,prVar3,
                       abStack_58,pcVar4,puVar5,param_13,param_14,param_15,param_16);
                    /* WARNING: Subroutine does not return */
            __cxa_throw(extraout_q0_04,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                        (long)prVar3,PTR_typeinfo_005234b8,PTR__ConversionError_005234c0,puVar5,
                        param_13,param_14,param_15,param_16);
          }
          goto LAB_00459a60;
        }
        local_3c = bVar1 & 0x3f | local_3c << 6;
        uVar6 = (uint)lVar9;
        if (((uint)(iVar10 << 1) >> 7 & 1) == 0) {
          local_3c = *puVar7 & local_3c;
          if ((local_3c & (puVar7[-1] ^ 0xffffffff)) == 0) {
            if ((param_11 & 1) == 0) {
              prVar3 = (runtime_error *)
                       __cxa_allocate_exception
                                 (0x10,param_10,param_11,param_12,param_13,param_14,param_15,
                                  param_16);
                    /* try { // try from 00459a08 to 00459a27 has its CatchHandler @ 00459ad4 */
              pcVar4 = " d=";
              puVar5 = &local_3c;
              auVar11 = to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,char[4],unsigned_int>
                                  ((undefined8 *)abStack_58,extraout_q0_07,param_2_00,param_3,
                                   param_4,param_5,param_6,param_7,param_8,
                                   (folly *)"folly::utf8ToCodePoint i=",&local_5c," d=",puVar5,
                                   param_13,param_14,param_15,param_16);
                    /* try { // try from 00459a2c to 00459a53 has its CatchHandler @ 00459ad0 */
              std::runtime_error::runtime_error
                        (auVar11,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,prVar3,
                         abStack_58,pcVar4,puVar5,param_13,param_14,param_15,param_16);
                    /* WARNING: Subroutine does not return */
              __cxa_throw(extraout_q0_08,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                          (long)prVar3,PTR_typeinfo_005234b8,PTR__ConversionError_005234c0,puVar5,
                          param_13,param_14,param_15,param_16);
            }
LAB_00459a60:
            lVar9 = 1;
            uVar6 = 0xfffd;
          }
          else {
            if ((uVar6 == 3) && ((local_3c & 0xfffff800) == 0xd800)) {
              if ((param_11 & 1) == 0) {
                prVar3 = (runtime_error *)
                         __cxa_allocate_exception
                                   (0x10,param_10,param_11,param_12,param_13,param_14,param_15,
                                    param_16);
                    /* try { // try from 004599a8 to 004599c7 has its CatchHandler @ 00459acc */
                pcVar4 = " d=";
                puVar5 = &local_3c;
                auVar11 = to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,char[4],unsigned_int>
                                    ((undefined8 *)abStack_58,extraout_q0_05,param_2_00,param_3,
                                     param_4,param_5,param_6,param_7,param_8,
                                     (folly *)"folly::utf8ToCodePoint i=",&local_5c," d=",puVar5,
                                     param_13,param_14,param_15,param_16);
                    /* try { // try from 004599cc to 004599f3 has its CatchHandler @ 00459ac8 */
                std::runtime_error::runtime_error
                          (auVar11,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,prVar3
                           ,abStack_58,pcVar4,puVar5,param_13,param_14,param_15,param_16);
                    /* WARNING: Subroutine does not return */
                __cxa_throw(extraout_q0_06,param_2_00,param_3,param_4,param_5,param_6,param_7,
                            param_8,(long)prVar3,PTR_typeinfo_005234b8,PTR__ConversionError_005234c0
                            ,puVar5,param_13,param_14,param_15,param_16);
              }
              goto LAB_00459a60;
            }
            uVar6 = local_3c;
            if (0x10ffff < local_3c) {
              if ((param_11 & 1) != 0) goto LAB_00459a60;
              prVar3 = (runtime_error *)
                       __cxa_allocate_exception
                                 (0x10,param_10,param_11,param_12,param_13,param_14,param_15,
                                  param_16);
                    /* try { // try from 00459ab0 to 00459abb has its CatchHandler @ 00459ac4 */
              std::runtime_error::runtime_error
                        (extraout_q0_11,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                         prVar3,"folly::utf8ToCodePoint encoding exceeds max unicode code point",
                         param_11,param_12,param_13,param_14,param_15,param_16);
              auVar11 = extraout_q0_12;
              goto LAB_00459a8c;
            }
          }
          *param_9 = (long)(pbVar8 + lVar9);
          goto LAB_004597f0;
        }
        lVar9 = lVar9 + 1;
        iVar10 = (int)(char)(iVar10 << 1);
        puVar7 = puVar7 + 1;
        local_5c = uVar6;
      } while ((int)lVar9 != 5);
      if ((param_11 & 1) == 0) {
        prVar3 = (runtime_error *)
                 __cxa_allocate_exception
                           (0x10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004598a4 to 004598af has its CatchHandler @ 00459ae0 */
        std::runtime_error::runtime_error
                  (extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,prVar3,
                   "folly::utf8ToCodePoint encoding length maxed out",param_11,param_12,param_13,
                   param_14,param_15,param_16);
        auVar11 = extraout_q0_00;
        goto LAB_00459a8c;
      }
    }
    else if ((param_11 & 1) == 0) {
      prVar3 = (runtime_error *)
               __cxa_allocate_exception
                         (0x10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004598c4 to 004598d7 has its CatchHandler @ 00459b08 */
      auVar11 = to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[30],unsigned_int>
                          ((undefined8 *)abStack_58,extraout_q0_01,param_2_00,param_3,param_4,
                           param_5,param_6,param_7,param_8,(folly *)"folly::utf8ToCodePoint i=0 d=",
                           &local_3c,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004598dc to 00459903 has its CatchHandler @ 00459ae4 */
      std::runtime_error::runtime_error
                (auVar11,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,prVar3,
                 abStack_58,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* WARNING: Subroutine does not return */
      __cxa_throw(extraout_q0_02,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                  (long)prVar3,PTR_typeinfo_005234b8,PTR__ConversionError_005234c0,param_12,param_13
                  ,param_14,param_15,param_16);
    }
  }
  else if ((param_11 & 1) == 0) {
    prVar3 = (runtime_error *)
             __cxa_allocate_exception
                       (0x10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00459a80 to 00459a8b has its CatchHandler @ 00459b0c */
    std::runtime_error::runtime_error
              (extraout_q0_09,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,prVar3,
               "folly::utf8ToCodePoint empty/invalid string",param_11,param_12,param_13,param_14,
               param_15,param_16);
    auVar11 = extraout_q0_10;
LAB_00459a8c:
                    /* WARNING: Subroutine does not return */
    __cxa_throw(auVar11,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,(long)prVar3,
                PTR_typeinfo_005234b8,PTR__ConversionError_005234c0,param_12,param_13,param_14,
                param_15,param_16);
  }
  *param_9 = (long)(pbVar8 + 1);
  uVar6 = 0xfffd;
LAB_004597f0:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00497a1c  google::InstallFailureFunction  size=16

/* google::InstallFailureFunction(void (*)()) */

void google::InstallFailureFunction(undefined *param_1)

{
  *(undefined **)PTR_g_logging_fail_func_005244d8 = param_1;
  return;
}


// ==== 0049bf54  google::LogMessage::LogStream::~LogStream  size=84

/* google::LogMessage::LogStream::~LogStream() */

void __thiscall google::LogMessage::LogStream::~LogStream(LogStream *this)

{
  basic_ios<char,std::__ndk1::char_traits<char>>_vftable *pbVar1;
  
  pbVar1 = (basic_ios<char,std::__ndk1::char_traits<char>>_vftable *)(PTR_vtable_00524458 + 0x40);
  *(undefined **)this = PTR_vtable_00524458 + 0x18;
  ((basic_ios<char,std::__ndk1::char_traits<char>> *)(this + 0x58))->vftablePtr = pbVar1;
  base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)(this + 8));
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream();
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::
  ~basic_ios<char,std::__ndk1::char_traits<char>>
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)(this + 0x58));
  return;
}


// ==== 0049bfa8  google::LogMessage::LogStream::~LogStream  size=96

/* virtual thunk to google::LogMessage::LogStream::~LogStream() */

void __thiscall google::LogMessage::LogStream::~LogStream(LogStream *this)

{
  basic_ios<char,std::__ndk1::char_traits<char>>_vftable *pbVar1;
  LogStream *pLVar2;
  
  pLVar2 = this + *(long *)(*(long *)this + -0x18);
  pbVar1 = (basic_ios<char,std::__ndk1::char_traits<char>>_vftable *)(PTR_vtable_00524458 + 0x40);
  *(undefined **)pLVar2 = PTR_vtable_00524458 + 0x18;
  ((basic_ios<char,std::__ndk1::char_traits<char>> *)(pLVar2 + 0x58))->vftablePtr = pbVar1;
  base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)(pLVar2 + 8));
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream();
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::
  ~basic_ios<char,std::__ndk1::char_traits<char>>
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)(pLVar2 + 0x58));
  return;
}


// ==== 0049c008  google::LogMessage::LogStream::~LogStream  size=92

/* google::LogMessage::LogStream::~LogStream() */

void __thiscall google::LogMessage::LogStream::~LogStream(LogStream *this)

{
  basic_ios<char,std::__ndk1::char_traits<char>>_vftable *pbVar1;
  
  pbVar1 = (basic_ios<char,std::__ndk1::char_traits<char>>_vftable *)(PTR_vtable_00524458 + 0x40);
  *(undefined **)this = PTR_vtable_00524458 + 0x18;
  ((basic_ios<char,std::__ndk1::char_traits<char>> *)(this + 0x58))->vftablePtr = pbVar1;
  base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)(this + 8));
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream();
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::
  ~basic_ios<char,std::__ndk1::char_traits<char>>
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)(this + 0x58));
  operator_delete(this);
  return;
}


// ==== 0049c064  google::LogMessage::LogStream::~LogStream  size=104

/* virtual thunk to google::LogMessage::LogStream::~LogStream() */

void __thiscall google::LogMessage::LogStream::~LogStream(LogStream *this)

{
  basic_ios<char,std::__ndk1::char_traits<char>>_vftable *pbVar1;
  LogStream *this_00;
  
  this_00 = this + *(long *)(*(long *)this + -0x18);
  pbVar1 = (basic_ios<char,std::__ndk1::char_traits<char>>_vftable *)(PTR_vtable_00524458 + 0x40);
  *(undefined **)this_00 = PTR_vtable_00524458 + 0x18;
  ((basic_ios<char,std::__ndk1::char_traits<char>> *)(this_00 + 0x58))->vftablePtr = pbVar1;
  base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)(this_00 + 8));
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream();
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::
  ~basic_ios<char,std::__ndk1::char_traits<char>>
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)(this_00 + 0x58));
  operator_delete(this_00);
  return;
}


// ==== 00497c34  google::LogMessage::num_messages  size=108

/* google::LogMessage::num_messages(int) */

undefined8 google::LogMessage::num_messages(int param_1)

{
  long lVar1;
  undefined8 uVar2;
  MutexLock aMStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_30,(pthread_rwlock_t *)&DAT_005540fc);
  uVar2 = *(undefined8 *)(PTR_num_messages__005244f8 + (long)param_1 * 8);
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00496e4c  google::LogMessage::stream  size=16

/* google::LogMessage::stream() */

long __thiscall google::LogMessage::stream(LogMessage *this)

{
  return *(long *)(this + 8) + 0x7538;
}


// ==== 00497ed0  google::StrError  size=144

/* google::StrError(int) */

void __thiscall
google::StrError(ulong *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined8 param_9,uint param_10,undefined8 param_11,undefined8 param_12,
                char *param_13,ulong param_14,undefined8 param_15,undefined8 param_16,
                undefined8 param_17)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 auVar5 [16];
  char local_9c [100];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = 100;
  uVar4 = (ulong)param_10;
  uVar2 = posix_strerror_r(param_10,local_9c,100);
  auVar5._8_8_ = extraout_var;
  auVar5._0_8_ = extraout_d0;
  if (((int)uVar2 < 0) || (local_9c[0] == '\0')) {
    param_13 = "Error number %d";
    uVar3 = 100;
    auVar5 = FUN_0048c7c8(extraout_d0,local_9c,100,100,"Error number %d",uVar4,param_15,param_16,
                          param_17);
    param_14 = uVar4;
  }
  FUN_002ca5f0(auVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,local_9c,uVar3
               ,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00496238  google::base_logging::LogStreamBuf::LogStreamBuf  size=208

/* google::LogMessage::LogStream::LogStream(char*, int, int) */

void __thiscall
google::base_logging::LogStreamBuf::LogStreamBuf
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogStream *this,long param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 extraout_x1;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 extraout_q0 [16];
  
  uVar3 = (undefined4)param_12;
  iVar2 = (int)param_11;
  puVar1 = PTR_construction_vtable_00524468 + 0x18;
  *(undefined **)(this + 0x58) = PTR_construction_vtable_00524468 + 0x40;
  *(undefined **)this = puVar1;
                    /* try { // try from 00496278 to 00496283 has its CatchHandler @ 00496334 */
  auVar5 = std::__ndk1::ios_base::init
                     (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      (ios_base *)(this + 0x58),0,param_11,param_12,param_13,param_14,param_15,
                      param_16);
  *(undefined8 *)(this + 0xe0) = 0;
  puVar1 = PTR_vtable_00524458;
  *(undefined4 *)(this + 0xe8) = 0xffffffff;
  *(undefined **)this = puVar1 + 0x18;
  *(undefined **)(this + 0x58) = puVar1 + 0x40;
                    /* try { // try from 004962ac to 004962b3 has its CatchHandler @ 00496318 */
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::
  basic_streambuf<char,std::__ndk1::char_traits<char>>
            (auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (basic_streambuf<char,std::__ndk1::char_traits<char>> *)(this + 8),extraout_x1,param_11
             ,param_12,param_13,param_14,param_15,param_16);
  puVar1 = PTR_vtable_00524470 + 0x10;
  *(long *)(this + 0x30) = param_10;
  *(long *)(this + 0x38) = param_10;
  *(undefined **)(this + 8) = puVar1;
  *(long *)(this + 0x40) = param_10 + iVar2 + -2;
  *(undefined4 *)(this + 0x48) = uVar3;
  *(LogStream **)(this + 0x50) = this;
  lVar4 = *(long *)(*(long *)this + -0x18);
  *(basic_streambuf<char,std::__ndk1::char_traits<char>> **)((ios_base *)(this + lVar4) + 0x28) =
       (basic_streambuf<char,std::__ndk1::char_traits<char>> *)(this + 8);
                    /* try { // try from 004962ec to 004962f3 has its CatchHandler @ 00496308 */
  std::__ndk1::ios_base::clear
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (ios_base *)(this + lVar4),0,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 0049c0cc  google::base_logging::LogStreamBuf::deleting_destructor  size=36

/* google::base_logging::LogStreamBuf::~LogStreamBuf() */

void __thiscall google::base_logging::LogStreamBuf::deleting_destructor(LogStreamBuf *this)

{
  ~LogStreamBuf(this);
  operator_delete(this);
  return;
}


// ==== 0049c0f0  google::base_logging::LogStreamBuf::overflow  size=8

/* google::base_logging::LogStreamBuf::overflow(int) */

undefined4 __thiscall
google::base_logging::LogStreamBuf::overflow(undefined8 param_1_00,undefined4 param_2)

{
  return param_2;
}


// ==== 004bd360  google::base_logging::LogStreamBuf::~LogStreamBuf  size=20

/* std::__ndk1::basic_streambuf<char, std::__ndk1::char_traits<char> >::~basic_streambuf() */

bool __thiscall google::base_logging::LogStreamBuf::~LogStreamBuf(LogStreamBuf *this)

{
  bool bVar1;
  
  this->vftablePtr = (LogStreamBuf_vftable *)(PTR_vtable_00524668 + 0x10);
  bVar1 = std::__ndk1::locale::~locale((locale *)&this->data);
  return bVar1;
}


// ==== 0049ce68  google::glog_internal_namespace_::WallTime_Now  size=112

/* google::glog_internal_namespace_::WallTime_Now() */

undefined1  [16] google::glog_internal_namespace_::WallTime_Now(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  int iVar3;
  timeval local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  iVar3 = gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = (double)(local_38.tv_usec + local_38.tv_sec * 1000000) * DAT_0020f870;
    return auVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 00497ca0  google::operator<<  size=220

/* google::TEMPNAMEPLACEHOLDERVALUE(std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char>
   >&, google::PRIVATE_Counter const&) */

basic_ostream<char,std::__ndk1::char_traits<char>> *
google::operator<<(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,
                  undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                  undefined8 param_8,basic_ostream<char,std::__ndk1::char_traits<char>> *param_9)

{
  long lVar1;
  long *plVar2;
  undefined8 extraout_x1;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  ulong in_x4;
  undefined *puVar7;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 local_38;
  long local_30;
  long local_28;
  
  lVar6 = tpidr_el0;
  local_28 = *(long *)(lVar6 + 0x28);
  uVar5 = 0;
  pbVar3 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)PTR_typeinfo_00524538;
  lVar1 = __dynamic_cast((long *)param_9,PTR_typeinfo_00524530,(long)PTR_typeinfo_00524538,0);
  if ((lVar1 != 0) && (*(long *)(lVar1 + 0x50) == lVar1)) {
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               *(uint *)(lVar1 + 0x48),pbVar3,uVar5,in_x4,in_x5,in_x6,in_x7);
    if (*(long *)(lVar6 + 0x28) == local_28) {
      return param_9;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  local_38 = 0;
  lVar6 = 3;
  uVar5 = 0;
  puVar7 = PTR_SendToLog_00524488;
  auVar8 = LogMessage::Init(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            &local_38,"third-party/glog/glog-0.3.4/src/logging.cc",0x62d,3,
                            (ulong)PTR_SendToLog_00524488,0,in_x6,in_x7);
                    /* try { // try from 00497d4c to 00497d6b has its CatchHandler @ 00497d74 */
  plVar2 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      (long *)(local_30 + 0x7538),0x2315e7,0x28,lVar6,(long)puVar7,uVar5,in_x6,in_x7
                     );
  uVar4 = 0x2e;
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar2,0x21ce54,
             0x2e,lVar6,(long)puVar7,uVar5,in_x6,in_x7);
                    /* catch() { ... } // from try @ 00497d4c with catch @ 00497d74 */
                    /* WARNING: Subroutine does not return */
  LogMessageFatal::~LogMessageFatal
            ((LogMessageFatal *)&local_38,extraout_x1,uVar4,lVar6,puVar7,uVar5,in_x6,in_x7);
}


// ==== 0049a6c8  google::posix_strerror_r  size=180

/* google::posix_strerror_r(int, char*, unsigned long) */

undefined8 google::posix_strerror_r(undefined4 param_1,char *param_2,long param_3)

{
  int iVar1;
  int *piVar2;
  char *__src;
  undefined4 *puVar3;
  
  if ((param_2 == (char *)0x0) || (param_3 == 0)) {
    puVar3 = (undefined4 *)__errno();
    *puVar3 = 0x16;
  }
  else {
    *param_2 = '\0';
    piVar2 = (int *)__errno();
    iVar1 = *piVar2;
    *piVar2 = 0;
    __src = (char *)__gnu_strerror_r(param_1,param_2,param_3);
    if (*piVar2 == 0) {
      *piVar2 = iVar1;
      param_2[param_3 - 1U] = '\0';
      if (__src == (char *)0x0) {
        return 0;
      }
      if (__src == param_2) {
        return 0;
      }
      *param_2 = '\0';
      strncat(param_2,__src,param_3 - 1U);
      return 0;
    }
    *param_2 = '\0';
  }
  return 0xffffffff;
}


// ==== 00423a24  gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>::span<std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>,void>  size=36

/* gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const,
   18446744073709551615ul>::span<std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > >,
   void>(std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > >&) */

void __thiscall
gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>::
span<std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>,void>
          (span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>
           *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
                    /* try { // try from 00423a38 to 00423a3f has its CatchHandler @ 00423a48 */
  storage_type<gsl::details::extent_type<18446744073709551615ul>>::storage_type<unsigned_long>
            ((storage_type<gsl::details::extent_type<18446744073709551615ul>> *)this,*param_1,
             param_1[1] - *param_1 >> 4,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 0047bd88  mr::MrCompositionLayerGeometryInstanceRequest::GetTypeInfo  size=188

/* mr::MrCompositionLayerGeometryInstanceRequest::GetTypeInfo() */

undefined *
mr::MrCompositionLayerGeometryInstanceRequest::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar8 [16];
  void *in_stack_ffffffffffffffb0;
  undefined8 in_stack_ffffffffffffffb8;
  undefined8 in_stack_ffffffffffffffc0;
  undefined4 in_stack_ffffffffffffffc8;
  undefined4 in_stack_ffffffffffffffcc;
  undefined8 in_stack_fffffffffffffff8;
  
  puVar6 = &stack0xffffffffffffffb0;
  lVar1 = tpidr_el0;
  lVar7 = *(long *)(lVar1 + 0x28);
  if ((DAT_00551950 & 1) == 0) {
    uVar2 = __cxa_guard_acquire((char *)&DAT_00551950,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar2 != 0) {
      auVar8._8_8_ = param_11;
      auVar8._0_8_ = extraout_x1;
                    /* try { // try from 0047bdf8 to 0047bdff has its CatchHandler @ 0047be60 */
      auVar8 = ::ripc_impl_reflect_getMembersList_<void>
                         ((void *)(ulong)uVar2,auVar8,param_12,param_13,param_14,param_15,param_16,
                          in_stack_ffffffffffffffb0,in_stack_ffffffffffffffb8,
                          in_stack_ffffffffffffffc0,
                          CONCAT44(in_stack_ffffffffffffffcc,in_stack_ffffffffffffffc8) &
                          0xffffff00ffffffff,0x4c,lVar7,unaff_x29,unaff_x30,unaff_x19,
                          in_stack_fffffffffffffff8);
                    /* try { // try from 0047be00 to 0047be1f has its CatchHandler @ 0047be44 */
      puVar4 = (undefined8 *)&stack0xffffffffffffffd0;
      pbVar5 = &stack0xffffffffffffffcc;
      reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
      NoDestructorNonLiteralBase<char_const(&)[46],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
                (auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *)&DAT_005518f0,
                 "mr::MrCompositionLayerGeometryInstanceRequest",puVar4,pbVar5,
                 (undefined1 (*) [16])&stack0xffffffffffffffb0);
      uVar3 = extraout_x1_00;
      if (in_stack_ffffffffffffffb0 != (void *)0x0) {
        operator_delete(in_stack_ffffffffffffffb0);
        uVar3 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_00551950,uVar3,puVar4,pbVar5,puVar6,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar7) {
    return &DAT_005518f0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047aac4  mr::MrCompositionLayerSetHandsIntensityReq::GetTypeInfo  size=188

/* mr::MrCompositionLayerSetHandsIntensityReq::GetTypeInfo() */

undefined *
mr::MrCompositionLayerSetHandsIntensityReq::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00551470 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_00551470,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 0x10;
      local_34[0] = 0;
                    /* try { // try from 0047ab34 to 0047ab3b has its CatchHandler @ 0047ab9c */
      auVar8 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
                    /* try { // try from 0047ab3c to 0047ab5b has its CatchHandler @ 0047ab80 */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
      NoDestructorNonLiteralBase<char_const(&)[43],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
                (auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                 (NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *)&DAT_00551410,
                 "mr::MrCompositionLayerSetHandsIntensityReq",puVar5,pbVar6,
                 (undefined1 (*) [16])&local_50);
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_00551470,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00551410;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047a940  mr::MrCompositionLayerSetStyleReq::GetTypeInfo  size=188

/* mr::MrCompositionLayerSetStyleReq::GetTypeInfo() */

undefined *
mr::MrCompositionLayerSetStyleReq::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00551408 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_00551408,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 0x10;
      local_34[0] = 0;
                    /* try { // try from 0047a9b0 to 0047a9b7 has its CatchHandler @ 0047aa18 */
      auVar8 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
                    /* try { // try from 0047a9b8 to 0047a9d7 has its CatchHandler @ 0047a9fc */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
      NoDestructorNonLiteralBase<char_const(&)[34],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
                (auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                 (NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *)&DAT_005513a8,
                 "mr::MrCompositionLayerSetStyleReq",puVar5,pbVar6,(undefined1 (*) [16])&local_50);
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_00551408,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_005513a8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047aedc  mr::MrCompositionLayerSetUniformsReq::GetTypeInfo  size=188

/* mr::MrCompositionLayerSetUniformsReq::GetTypeInfo() */

undefined *
mr::MrCompositionLayerSetUniformsReq::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  void **ppvVar6;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  ppvVar6 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00551540 & 1) == 0) {
    uVar2 = __cxa_guard_acquire((char *)&DAT_00551540,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar2 != 0) {
      local_30 = 0x20;
      local_34[0] = 0;
                    /* try { // try from 0047af4c to 0047af53 has its CatchHandler @ 0047afb4 */
      auVar7 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_50,extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar2,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
                    /* try { // try from 0047af54 to 0047af73 has its CatchHandler @ 0047af98 */
      puVar4 = &local_30;
      pbVar5 = local_34;
      FUN_003b49ac(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_005514e0,"mr::MrCompositionLayerSetUniformsReq",puVar4,pbVar5,
                   (undefined1 (*) [16])&local_50);
      uVar3 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar3 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_00551540,uVar3,puVar4,pbVar5,ppvVar6,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_005514e0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047924c  mr::MrGenericIpcResponse::GetTypeInfo  size=192

/* mr::MrGenericIpcResponse::GetTypeInfo() */

undefined *
mr::MrGenericIpcResponse::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00550ab0 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_00550ab0,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 8;
      local_34[0] = 1;
                    /* try { // try from 004792c0 to 004792c7 has its CatchHandler @ 00479328 */
      auVar8 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
                    /* try { // try from 004792c8 to 004792e7 has its CatchHandler @ 0047930c */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b4ca4(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_00550a50,"mr::MrGenericIpcResponse",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_50);
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_00550ab0,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550a50;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004793cc  mr::MrGuardianBoundaryRequest::GetTypeInfo  size=224

/* mr::MrGuardianBoundaryRequest::GetTypeInfo() */

undefined *
mr::MrGuardianBoundaryRequest::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined8 unaff_x29;
  undefined1 extraout_q0 [16];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined1 auVar11 [16];
  void *in_stack_ffffffffffffff90;
  undefined8 in_stack_ffffffffffffff98;
  undefined8 in_stack_ffffffffffffffa0;
  undefined4 in_stack_ffffffffffffffa8;
  undefined4 in_stack_ffffffffffffffac;
  undefined8 in_stack_ffffffffffffffc8;
  undefined4 in_stack_ffffffffffffffd0;
  undefined4 in_stack_ffffffffffffffd4;
  
  uVar10 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  puVar7 = &stack0xffffffffffffff90;
  lVar1 = tpidr_el0;
  lVar8 = *(long *)(lVar1 + 0x28);
  if ((DAT_00550b18 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_00550b18,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      auVar9._8_8_ = param_11;
      auVar9._0_8_ = extraout_x1;
      auVar11._8_8_ = param_14;
      auVar11._0_8_ = param_13;
                    /* try { // try from 00479448 to 00479467 has its CatchHandler @ 004794c8 */
      reflect::TypeInfo_StdVector<XrVector3f>::TypeInfo_StdVector<XrVector3f>
                ((TypeInfo_StdVector<XrVector3f> *)(ulong)uVar3,auVar9,param_12,auVar11,param_15,
                 param_16,in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,
                 in_stack_ffffffffffffffa0,
                 CONCAT44(in_stack_ffffffffffffffac,in_stack_ffffffffffffffa8) & 0xffffff00ffffffff,
                 0x18,"points",0,in_stack_ffffffffffffffc8,
                 CONCAT44(in_stack_ffffffffffffffd4,in_stack_ffffffffffffffd0),lVar8,unaff_x29);
      auVar9 = FUN_003b8d04(extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,param_8,
                            (undefined8 *)&stack0xffffffffffffff90,&stack0xffffffffffffffb8,
                            (long)&stack0xffffffffffffffd8,param_12,param_13,param_14,param_15,
                            param_16);
                    /* try { // try from 00479468 to 00479487 has its CatchHandler @ 004794ac */
      puVar5 = (undefined8 *)&stack0xffffffffffffffb0;
      pbVar6 = &stack0xffffffffffffffac;
      auVar2._8_8_ = uVar10;
      auVar2._0_8_ = uVar4;
      FUN_003b4b74(auVar9,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_00550ab8,"mr::MrGuardianBoundaryRequest",puVar5,pbVar6,
                   (undefined1 (*) [16])&stack0xffffffffffffff90);
      uVar4 = extraout_x1_00;
      if (in_stack_ffffffffffffff90 != (void *)0x0) {
        operator_delete(in_stack_ffffffffffffff90);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_00550b18,uVar4,puVar5,pbVar6,puVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar8) {
    return &DAT_00550ab8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


