// ipc-sdk-telemetry-prefs part 7 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003bd59c  GuardianTelemetry::SendPeriodicNonsensitiveEvent  [checklist]
//   003bf67c  GuardianTelemetry::SendControllerCollisionOneShot  [checklist]
//   003bfa3c  GuardianTelemetry::SendHmdCollisionOneShot  [checklist]
//   003bff64  GuardianTelemetry::SendStateTriggeredOneShot  [checklist]
//   003c02f4  GuardianTelemetry::SendInputTypeOneShot  [checklist]

// ==== 003bd59c  OVR::Guardian::ovrStatsThreadGuardian::vfunction6  size=7352

void __thiscall
OVR::Guardian::ovrStatsThreadGuardian::vfunction6
          (ovrStatsThreadGuardian *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,long param_10,int *param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 *this_00;
  long *plVar1;
  long lVar2;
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
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  __shared_weak_count *this_01;
  undefined8 uVar110;
  long lVar111;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar112;
  uint uVar113;
  byte *pbVar114;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar115;
  ulong uVar116;
  undefined4 in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s0_22;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  undefined4 extraout_s0_26;
  undefined4 extraout_s0_27;
  undefined4 extraout_s0_28;
  undefined4 extraout_s0_29;
  undefined4 extraout_s0_30;
  undefined4 extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_s0_33;
  undefined4 extraout_s0_34;
  undefined4 extraout_s0_35;
  undefined4 extraout_s0_36;
  undefined4 extraout_s0_37;
  undefined4 extraout_s0_38;
  undefined4 extraout_s0_39;
  undefined4 extraout_s0_40;
  undefined4 extraout_s0_41;
  float fVar117;
  float extraout_s0_42;
  float extraout_s0_43;
  float extraout_s0_44;
  float extraout_s0_45;
  float extraout_s0_46;
  float extraout_s0_47;
  float extraout_s0_48;
  float extraout_s0_49;
  float extraout_s0_50;
  float extraout_s0_51;
  float extraout_s0_52;
  float extraout_s0_53;
  float extraout_s0_54;
  float extraout_s0_55;
  float extraout_s0_56;
  float extraout_s0_57;
  float extraout_s0_58;
  float extraout_s0_59;
  undefined4 extraout_s0_60;
  undefined4 extraout_s0_61;
  undefined4 extraout_s0_62;
  undefined4 extraout_s0_63;
  undefined4 extraout_s0_64;
  undefined4 extraout_s0_65;
  float extraout_s0_66;
  float extraout_s0_67;
  undefined4 extraout_s0_68;
  undefined4 extraout_s0_69;
  undefined4 extraout_s0_70;
  float extraout_s0_71;
  float extraout_s0_72;
  undefined4 extraout_s0_73;
  undefined4 extraout_s0_74;
  undefined4 extraout_s0_75;
  undefined4 extraout_s0_76;
  undefined4 extraout_s0_77;
  undefined4 extraout_s0_78;
  float extraout_s0_79;
  float extraout_s0_80;
  float extraout_s0_81;
  float extraout_s0_82;
  undefined4 extraout_s0_83;
  undefined4 extraout_s0_84;
  undefined4 extraout_s0_85;
  undefined4 extraout_s0_86;
  undefined4 extraout_s0_87;
  undefined4 extraout_s0_88;
  float extraout_s0_89;
  float extraout_s0_90;
  float extraout_s0_91;
  float extraout_s0_92;
  undefined4 extraout_s0_93;
  undefined4 extraout_s0_94;
  undefined4 extraout_s0_95;
  undefined4 extraout_s0_96;
  undefined4 extraout_s0_97;
  undefined4 extraout_s0_98;
  float extraout_s0_99;
  float extraout_s0_x00100;
  float extraout_s0_x00101;
  float extraout_s0_x00102;
  undefined4 extraout_s0_x00103;
  undefined4 extraout_s0_x00104;
  undefined4 extraout_s0_x00105;
  float extraout_s0_x00106;
  float extraout_s0_x00107;
  float extraout_s0_x00108;
  float extraout_s0_x00109;
  undefined4 extraout_s0_x00110;
  undefined4 extraout_s0_x00111;
  undefined4 extraout_s0_x00112;
  undefined4 extraout_s0_x00113;
  undefined4 extraout_s0_x00114;
  undefined4 extraout_s0_x00115;
  undefined4 extraout_s0_x00116;
  undefined4 extraout_s0_x00117;
  undefined4 extraout_s0_x00118;
  float extraout_s0_x00119;
  float extraout_s0_x00120;
  float extraout_s0_x00121;
  float extraout_s0_x00122;
  float extraout_s0_x00123;
  float extraout_s0_x00124;
  float extraout_s0_x00125;
  float extraout_s0_x00126;
  undefined4 extraout_s0_x00127;
  undefined4 extraout_s0_x00128;
  undefined4 extraout_s0_x00129;
  undefined4 extraout_s0_x00130;
  undefined4 extraout_s0_x00131;
  undefined4 extraout_s0_x00132;
  undefined4 extraout_s0_x00133;
  undefined4 extraout_s0_x00134;
  undefined4 extraout_s0_x00135;
  float extraout_s0_x00136;
  float extraout_s0_x00137;
  undefined4 extraout_s0_x00138;
  undefined4 extraout_s0_x00139;
  undefined4 extraout_s0_x00140;
  undefined4 extraout_s0_x00141;
  undefined4 extraout_s0_x00142;
  undefined4 extraout_s0_x00143;
  undefined4 extraout_s0_x00144;
  undefined4 extraout_s0_x00145;
  undefined4 extraout_s0_x00146;
  undefined4 uVar118;
  float extraout_s0_x00147;
  float extraout_s0_x00148;
  undefined4 extraout_s0_x00149;
  undefined4 extraout_s0_x00150;
  undefined4 extraout_s0_x00151;
  undefined4 extraout_s0_x00152;
  undefined4 extraout_s0_x00153;
  undefined4 extraout_s0_x00154;
  float extraout_s0_x00155;
  float extraout_s0_x00156;
  float extraout_s0_x00157;
  float extraout_s0_x00158;
  float extraout_s0_x00159;
  float extraout_s0_x00160;
  undefined4 extraout_s0_x00161;
  undefined4 extraout_s0_x00162;
  undefined4 extraout_s0_x00163;
  float extraout_s0_x00164;
  float extraout_s0_x00165;
  undefined4 extraout_s0_x00166;
  undefined4 extraout_s0_x00167;
  undefined4 extraout_s0_x00168;
  undefined4 extraout_s0_x00169;
  undefined4 extraout_s0_x00170;
  undefined4 extraout_s0_x00171;
  undefined4 extraout_s0_x00172;
  undefined4 extraout_s0_x00173;
  undefined4 extraout_s0_x00174;
  undefined4 extraout_s0_x00175;
  undefined4 extraout_s0_x00176;
  undefined4 extraout_s0_x00177;
  undefined4 extraout_s0_x00178;
  undefined4 extraout_s0_x00179;
  undefined4 extraout_s0_x00180;
  undefined4 extraout_s0_x00181;
  undefined4 extraout_s0_x00182;
  undefined4 extraout_s0_x00183;
  undefined4 extraout_s0_x00184;
  undefined4 extraout_s0_x00185;
  undefined4 extraout_s0_x00186;
  undefined4 extraout_s0_x00187;
  undefined4 extraout_s0_x00188;
  undefined4 extraout_s0_x00189;
  undefined4 extraout_s0_x00190;
  undefined4 extraout_s0_x00191;
  undefined4 extraout_s0_x00192;
  undefined4 extraout_s0_x00193;
  undefined4 extraout_s0_x00194;
  undefined4 extraout_s0_x00195;
  undefined4 extraout_s0_x00196;
  undefined4 extraout_s0_x00197;
  undefined4 extraout_s0_x00198;
  undefined4 extraout_s0_x00199;
  undefined4 extraout_s0_x00200;
  undefined4 extraout_s0_x00201;
  float extraout_s0_x00202;
  float extraout_s0_x00203;
  float extraout_s0_x00204;
  float extraout_s0_x00205;
  float extraout_s0_x00206;
  float extraout_s0_x00207;
  undefined4 extraout_s0_x00208;
  undefined4 extraout_s0_x00209;
  undefined4 extraout_s0_x00210;
  undefined4 extraout_s0_x00211;
  undefined4 extraout_s0_x00212;
  undefined4 extraout_s0_x00213;
  float extraout_s0_x00214;
  float extraout_s0_x00215;
  undefined4 extraout_s0_x00216;
  undefined4 extraout_s0_x00217;
  undefined4 extraout_s0_x00218;
  undefined4 extraout_s0_x00219;
  undefined4 extraout_s0_x00220;
  undefined4 extraout_s0_x00221;
  float extraout_s0_x00222;
  float extraout_s0_x00223;
  float extraout_s0_x00224;
  float extraout_s0_x00225;
  float extraout_s0_x00226;
  float extraout_s0_x00227;
  float extraout_s0_x00228;
  float extraout_s0_x00229;
  float extraout_s0_x00230;
  float extraout_s0_x00231;
  float extraout_s0_x00232;
  float extraout_s0_x00233;
  undefined4 extraout_s0_x00234;
  undefined4 extraout_s0_x00235;
  undefined4 extraout_s0_x00236;
  float extraout_s0_x00237;
  float extraout_s0_x00238;
  undefined4 extraout_s0_x00239;
  undefined4 extraout_s0_x00240;
  undefined4 extraout_s0_x00241;
  float extraout_s0_x00242;
  float extraout_s0_x00243;
  float extraout_s0_x00244;
  float extraout_s0_x00245;
  float extraout_s0_x00246;
  float extraout_s0_x00247;
  undefined4 extraout_s0_x00248;
  undefined4 extraout_s0_x00249;
  undefined4 extraout_s0_x00250;
  float extraout_s0_x00251;
  float extraout_s0_x00252;
  undefined4 extraout_s0_x00253;
  undefined4 extraout_s0_x00254;
  undefined4 extraout_s0_x00255;
  undefined4 extraout_s0_x00256;
  undefined4 extraout_s0_x00257;
  undefined4 extraout_s0_x00258;
  undefined4 extraout_s0_x00259;
  undefined4 extraout_s0_x00260;
  undefined4 extraout_s0_x00261;
  undefined4 extraout_s0_x00262;
  undefined4 extraout_s0_x00263;
  undefined4 extraout_s0_x00264;
  undefined4 in_register_00005004;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined4 extraout_var_11;
  undefined4 extraout_var_12;
  undefined4 extraout_var_13;
  undefined4 extraout_var_14;
  undefined4 extraout_var_15;
  undefined4 extraout_var_16;
  undefined4 extraout_var_17;
  undefined4 extraout_var_18;
  undefined4 extraout_var_19;
  undefined4 extraout_var_20;
  undefined4 extraout_var_21;
  undefined4 extraout_var_22;
  undefined4 extraout_var_23;
  undefined4 extraout_var_24;
  undefined4 extraout_var_25;
  undefined4 extraout_var_26;
  undefined4 extraout_var_27;
  undefined4 extraout_var_28;
  undefined4 extraout_var_29;
  undefined4 extraout_var_30;
  undefined4 extraout_var_31;
  undefined4 extraout_var_32;
  undefined4 extraout_var_33;
  undefined4 extraout_var_34;
  undefined4 extraout_var_35;
  undefined4 extraout_var_36;
  undefined4 extraout_var_37;
  undefined4 extraout_var_38;
  undefined4 extraout_var_39;
  undefined4 extraout_var_40;
  undefined4 extraout_var_41;
  undefined4 uVar119;
  undefined4 extraout_var_42;
  undefined4 extraout_var_43;
  undefined4 extraout_var_44;
  undefined4 extraout_var_45;
  undefined4 extraout_var_46;
  undefined4 extraout_var_47;
  undefined4 extraout_var_48;
  undefined4 extraout_var_49;
  undefined4 extraout_var_50;
  undefined4 extraout_var_51;
  undefined4 extraout_var_52;
  undefined4 extraout_var_53;
  undefined4 extraout_var_54;
  undefined4 extraout_var_55;
  undefined4 extraout_var_56;
  undefined4 extraout_var_57;
  undefined4 extraout_var_58;
  undefined4 extraout_var_59;
  undefined4 extraout_var_60;
  undefined4 extraout_var_61;
  undefined4 extraout_var_62;
  undefined4 extraout_var_63;
  undefined4 extraout_var_64;
  undefined4 extraout_var_65;
  undefined4 extraout_var_66;
  undefined4 extraout_var_67;
  undefined4 extraout_var_68;
  undefined4 extraout_var_69;
  undefined4 extraout_var_70;
  undefined4 extraout_var_71;
  undefined4 extraout_var_72;
  undefined4 extraout_var_73;
  undefined4 extraout_var_74;
  undefined4 extraout_var_75;
  undefined4 extraout_var_76;
  undefined4 extraout_var_77;
  undefined4 extraout_var_78;
  undefined4 extraout_var_79;
  undefined4 extraout_var_80;
  undefined4 extraout_var_81;
  undefined4 extraout_var_82;
  undefined4 extraout_var_83;
  undefined4 extraout_var_84;
  undefined4 extraout_var_85;
  undefined4 extraout_var_86;
  undefined4 extraout_var_87;
  undefined4 extraout_var_88;
  undefined4 extraout_var_89;
  undefined4 extraout_var_90;
  undefined4 extraout_var_91;
  undefined4 extraout_var_92;
  undefined4 extraout_var_93;
  undefined4 extraout_var_94;
  undefined4 extraout_var_95;
  undefined4 extraout_var_96;
  undefined4 extraout_var_97;
  undefined4 extraout_var_98;
  undefined4 extraout_var_99;
  undefined4 extraout_var_x00100;
  undefined4 extraout_var_x00101;
  undefined4 extraout_var_x00102;
  undefined4 extraout_var_x00103;
  undefined4 extraout_var_x00104;
  undefined4 extraout_var_x00105;
  undefined4 extraout_var_x00106;
  undefined4 extraout_var_x00107;
  undefined4 extraout_var_x00108;
  undefined4 extraout_var_x00109;
  undefined4 extraout_var_x00110;
  undefined4 extraout_var_x00111;
  undefined4 extraout_var_x00112;
  undefined4 extraout_var_x00113;
  undefined4 extraout_var_x00114;
  undefined4 extraout_var_x00115;
  undefined4 extraout_var_x00116;
  undefined4 extraout_var_x00117;
  undefined4 extraout_var_x00118;
  undefined4 extraout_var_x00119;
  undefined4 extraout_var_x00120;
  undefined4 extraout_var_x00121;
  undefined4 extraout_var_x00122;
  undefined4 extraout_var_x00123;
  undefined4 extraout_var_x00124;
  undefined4 extraout_var_x00125;
  undefined4 extraout_var_x00126;
  undefined4 extraout_var_x00127;
  undefined4 extraout_var_x00128;
  undefined4 extraout_var_x00129;
  undefined4 extraout_var_x00130;
  undefined4 extraout_var_x00131;
  undefined4 extraout_var_x00132;
  undefined4 extraout_var_x00133;
  undefined4 extraout_var_x00134;
  undefined4 extraout_var_x00135;
  undefined4 extraout_var_x00136;
  undefined4 extraout_var_x00137;
  undefined4 extraout_var_x00138;
  undefined4 extraout_var_x00139;
  undefined4 extraout_var_x00140;
  undefined4 extraout_var_x00141;
  undefined4 extraout_var_x00142;
  undefined4 extraout_var_x00143;
  undefined4 extraout_var_x00144;
  undefined4 extraout_var_x00145;
  undefined4 extraout_var_x00146;
  undefined4 uVar120;
  undefined4 extraout_var_x00147;
  undefined4 extraout_var_x00148;
  undefined4 extraout_var_x00149;
  undefined4 extraout_var_x00150;
  undefined4 extraout_var_x00151;
  undefined4 extraout_var_x00152;
  undefined4 extraout_var_x00153;
  undefined4 extraout_var_x00154;
  undefined4 extraout_var_x00155;
  undefined4 extraout_var_x00156;
  undefined4 extraout_var_x00157;
  undefined4 extraout_var_x00158;
  undefined4 extraout_var_x00159;
  undefined4 extraout_var_x00160;
  undefined4 extraout_var_x00161;
  undefined4 extraout_var_x00162;
  undefined4 extraout_var_x00163;
  undefined4 extraout_var_x00164;
  undefined4 extraout_var_x00165;
  undefined4 extraout_var_x00166;
  undefined4 extraout_var_x00167;
  undefined4 extraout_var_x00168;
  undefined4 extraout_var_x00169;
  undefined4 extraout_var_x00170;
  undefined4 extraout_var_x00171;
  undefined4 extraout_var_x00172;
  undefined4 extraout_var_x00173;
  undefined4 extraout_var_x00174;
  undefined4 extraout_var_x00175;
  undefined4 extraout_var_x00176;
  undefined4 extraout_var_x00177;
  undefined4 extraout_var_x00178;
  undefined4 extraout_var_x00179;
  undefined4 extraout_var_x00180;
  undefined4 extraout_var_x00181;
  undefined4 extraout_var_x00182;
  undefined4 extraout_var_x00183;
  undefined4 extraout_var_x00184;
  undefined4 extraout_var_x00185;
  undefined4 extraout_var_x00186;
  undefined4 extraout_var_x00187;
  undefined4 extraout_var_x00188;
  undefined4 extraout_var_x00189;
  undefined4 extraout_var_x00190;
  undefined4 extraout_var_x00191;
  undefined4 extraout_var_x00192;
  undefined4 extraout_var_x00193;
  undefined4 extraout_var_x00194;
  undefined4 extraout_var_x00195;
  undefined4 extraout_var_x00196;
  undefined4 extraout_var_x00197;
  undefined4 extraout_var_x00198;
  undefined4 extraout_var_x00199;
  undefined4 extraout_var_x00200;
  undefined4 extraout_var_x00201;
  undefined4 extraout_var_x00202;
  undefined4 extraout_var_x00203;
  undefined4 extraout_var_x00204;
  undefined4 extraout_var_x00205;
  undefined4 extraout_var_x00206;
  undefined4 extraout_var_x00207;
  undefined4 extraout_var_x00208;
  undefined4 extraout_var_x00209;
  undefined4 extraout_var_x00210;
  undefined4 extraout_var_x00211;
  undefined4 extraout_var_x00212;
  undefined4 extraout_var_x00213;
  undefined4 extraout_var_x00214;
  undefined4 extraout_var_x00215;
  undefined4 extraout_var_x00216;
  undefined4 extraout_var_x00217;
  undefined4 extraout_var_x00218;
  undefined4 extraout_var_x00219;
  undefined4 extraout_var_x00220;
  undefined4 extraout_var_x00221;
  undefined4 extraout_var_x00222;
  undefined4 extraout_var_x00223;
  undefined4 extraout_var_x00224;
  undefined4 extraout_var_x00225;
  undefined4 extraout_var_x00226;
  undefined4 extraout_var_x00227;
  undefined4 extraout_var_x00228;
  undefined4 extraout_var_x00229;
  undefined4 extraout_var_x00230;
  undefined4 extraout_var_x00231;
  undefined4 extraout_var_x00232;
  undefined4 extraout_var_x00233;
  undefined4 extraout_var_x00234;
  undefined4 extraout_var_x00235;
  undefined4 extraout_var_x00236;
  undefined4 extraout_var_x00237;
  undefined4 extraout_var_x00238;
  undefined4 extraout_var_x00239;
  undefined4 extraout_var_x00240;
  undefined4 extraout_var_x00241;
  undefined4 extraout_var_x00242;
  undefined4 extraout_var_x00243;
  undefined4 extraout_var_x00244;
  undefined4 extraout_var_x00245;
  undefined4 extraout_var_x00246;
  undefined4 extraout_var_x00247;
  undefined4 extraout_var_x00248;
  undefined4 extraout_var_x00249;
  undefined4 extraout_var_x00250;
  undefined4 extraout_var_x00251;
  undefined4 extraout_var_x00252;
  undefined4 extraout_var_x00253;
  undefined4 extraout_var_x00254;
  undefined4 extraout_var_x00255;
  undefined4 extraout_var_x00256;
  undefined4 extraout_var_x00257;
  undefined4 extraout_var_x00258;
  undefined4 extraout_var_x00259;
  undefined4 extraout_var_x00260;
  undefined4 extraout_var_x00261;
  undefined4 extraout_var_x00262;
  undefined4 extraout_var_x00263;
  undefined4 extraout_var_x00264;
  undefined8 in_register_00005008;
  undefined8 extraout_var_x00265;
  undefined8 extraout_var_x00266;
  undefined8 extraout_var_x00267;
  undefined8 extraout_var_x00268;
  undefined8 extraout_var_x00269;
  undefined8 extraout_var_x00270;
  undefined8 extraout_var_x00271;
  undefined8 extraout_var_x00272;
  undefined8 extraout_var_x00273;
  undefined8 extraout_var_x00274;
  undefined8 extraout_var_x00275;
  undefined8 extraout_var_x00276;
  undefined8 extraout_var_x00277;
  undefined8 extraout_var_x00278;
  undefined8 extraout_var_x00279;
  undefined8 extraout_var_x00280;
  undefined8 extraout_var_x00281;
  undefined8 extraout_var_x00282;
  undefined8 extraout_var_x00283;
  undefined8 extraout_var_x00284;
  undefined8 extraout_var_x00285;
  undefined8 extraout_var_x00286;
  undefined8 extraout_var_x00287;
  undefined8 extraout_var_x00288;
  undefined8 extraout_var_x00289;
  undefined8 extraout_var_x00290;
  undefined8 extraout_var_x00291;
  undefined8 extraout_var_x00292;
  undefined8 extraout_var_x00293;
  undefined8 extraout_var_x00294;
  undefined8 extraout_var_x00295;
  undefined8 extraout_var_x00296;
  undefined8 extraout_var_x00297;
  undefined8 extraout_var_x00298;
  undefined8 extraout_var_x00299;
  undefined8 extraout_var_x00300;
  undefined8 extraout_var_x00301;
  undefined8 extraout_var_x00302;
  undefined8 extraout_var_x00303;
  undefined8 extraout_var_x00304;
  undefined8 extraout_var_x00305;
  undefined8 extraout_var_x00306;
  undefined8 extraout_var_x00307;
  undefined8 uVar121;
  undefined8 extraout_var_x00308;
  undefined8 extraout_var_x00309;
  undefined8 extraout_var_x00310;
  undefined8 extraout_var_x00311;
  undefined8 extraout_var_x00312;
  undefined8 extraout_var_x00313;
  undefined8 extraout_var_x00314;
  undefined8 extraout_var_x00315;
  undefined8 extraout_var_x00316;
  undefined8 extraout_var_x00317;
  undefined8 extraout_var_x00318;
  undefined8 extraout_var_x00319;
  undefined8 extraout_var_x00320;
  undefined8 extraout_var_x00321;
  undefined8 extraout_var_x00322;
  undefined8 extraout_var_x00323;
  undefined8 extraout_var_x00324;
  undefined8 extraout_var_x00325;
  undefined8 extraout_var_x00326;
  undefined8 extraout_var_x00327;
  undefined8 extraout_var_x00328;
  undefined8 extraout_var_x00329;
  undefined8 extraout_var_x00330;
  undefined8 extraout_var_x00331;
  undefined8 extraout_var_x00332;
  undefined8 extraout_var_x00333;
  undefined8 extraout_var_x00334;
  undefined8 extraout_var_x00335;
  undefined8 extraout_var_x00336;
  undefined8 extraout_var_x00337;
  undefined8 extraout_var_x00338;
  undefined8 extraout_var_x00339;
  undefined8 extraout_var_x00340;
  undefined8 extraout_var_x00341;
  undefined8 extraout_var_x00342;
  undefined8 extraout_var_x00343;
  undefined8 extraout_var_x00344;
  undefined8 extraout_var_x00345;
  undefined8 extraout_var_x00346;
  undefined8 extraout_var_x00347;
  undefined8 extraout_var_x00348;
  undefined8 extraout_var_x00349;
  undefined8 extraout_var_x00350;
  undefined8 extraout_var_x00351;
  undefined8 extraout_var_x00352;
  undefined8 extraout_var_x00353;
  undefined8 extraout_var_x00354;
  undefined8 extraout_var_x00355;
  undefined8 extraout_var_x00356;
  undefined8 extraout_var_x00357;
  undefined8 extraout_var_x00358;
  undefined8 extraout_var_x00359;
  undefined8 extraout_var_x00360;
  undefined8 extraout_var_x00361;
  undefined8 extraout_var_x00362;
  undefined8 extraout_var_x00363;
  undefined8 extraout_var_x00364;
  undefined8 extraout_var_x00365;
  undefined8 extraout_var_x00366;
  undefined8 extraout_var_x00367;
  undefined8 extraout_var_x00368;
  undefined8 extraout_var_x00369;
  undefined8 extraout_var_x00370;
  undefined8 extraout_var_x00371;
  undefined8 extraout_var_x00372;
  undefined8 extraout_var_x00373;
  undefined8 extraout_var_x00374;
  undefined8 extraout_var_x00375;
  undefined8 extraout_var_x00376;
  undefined8 extraout_var_x00377;
  undefined8 extraout_var_x00378;
  undefined8 extraout_var_x00379;
  undefined8 extraout_var_x00380;
  undefined8 extraout_var_x00381;
  undefined8 extraout_var_x00382;
  undefined8 extraout_var_x00383;
  undefined8 extraout_var_x00384;
  undefined8 extraout_var_x00385;
  undefined8 extraout_var_x00386;
  undefined8 extraout_var_x00387;
  undefined8 extraout_var_x00388;
  undefined8 extraout_var_x00389;
  undefined8 extraout_var_x00390;
  undefined8 extraout_var_x00391;
  undefined8 extraout_var_x00392;
  undefined8 extraout_var_x00393;
  undefined8 extraout_var_x00394;
  undefined8 extraout_var_x00395;
  undefined8 extraout_var_x00396;
  undefined8 extraout_var_x00397;
  undefined8 extraout_var_x00398;
  undefined8 extraout_var_x00399;
  undefined8 extraout_var_x00400;
  undefined8 extraout_var_x00401;
  undefined8 extraout_var_x00402;
  undefined8 extraout_var_x00403;
  undefined8 extraout_var_x00404;
  undefined8 extraout_var_x00405;
  undefined8 extraout_var_x00406;
  undefined8 extraout_var_x00407;
  undefined8 extraout_var_x00408;
  undefined8 extraout_var_x00409;
  undefined8 extraout_var_x00410;
  undefined8 extraout_var_x00411;
  undefined8 extraout_var_x00412;
  undefined8 extraout_var_x00413;
  undefined8 extraout_var_x00414;
  undefined8 extraout_var_x00415;
  undefined8 extraout_var_x00416;
  undefined8 extraout_var_x00417;
  undefined8 extraout_var_x00418;
  undefined8 extraout_var_x00419;
  undefined8 extraout_var_x00420;
  undefined8 extraout_var_x00421;
  undefined8 extraout_var_x00422;
  undefined8 extraout_var_x00423;
  undefined8 extraout_var_x00424;
  undefined8 extraout_var_x00425;
  undefined8 extraout_var_x00426;
  undefined8 extraout_var_x00427;
  undefined8 extraout_var_x00428;
  undefined8 extraout_var_x00429;
  undefined8 extraout_var_x00430;
  undefined8 extraout_var_x00431;
  undefined8 extraout_var_x00432;
  undefined8 extraout_var_x00433;
  undefined8 extraout_var_x00434;
  undefined8 extraout_var_x00435;
  undefined8 extraout_var_x00436;
  undefined8 extraout_var_x00437;
  undefined8 extraout_var_x00438;
  undefined8 extraout_var_x00439;
  undefined8 extraout_var_x00440;
  undefined8 extraout_var_x00441;
  undefined8 extraout_var_x00442;
  undefined8 extraout_var_x00443;
  undefined8 extraout_var_x00444;
  undefined8 extraout_var_x00445;
  undefined8 extraout_var_x00446;
  undefined8 extraout_var_x00447;
  undefined8 extraout_var_x00448;
  undefined8 extraout_var_x00449;
  undefined8 extraout_var_x00450;
  undefined8 extraout_var_x00451;
  undefined8 extraout_var_x00452;
  undefined8 extraout_var_x00453;
  undefined8 extraout_var_x00454;
  undefined8 extraout_var_x00455;
  undefined8 extraout_var_x00456;
  undefined8 extraout_var_x00457;
  undefined8 extraout_var_x00458;
  undefined8 extraout_var_x00459;
  undefined8 extraout_var_x00460;
  undefined8 extraout_var_x00461;
  undefined8 extraout_var_x00462;
  undefined8 extraout_var_x00463;
  undefined8 extraout_var_x00464;
  undefined8 extraout_var_x00465;
  undefined8 extraout_var_x00466;
  undefined8 extraout_var_x00467;
  undefined8 extraout_var_x00468;
  undefined8 extraout_var_x00469;
  undefined8 extraout_var_x00470;
  undefined8 extraout_var_x00471;
  undefined8 extraout_var_x00472;
  undefined8 extraout_var_x00473;
  undefined8 extraout_var_x00474;
  undefined8 extraout_var_x00475;
  undefined8 extraout_var_x00476;
  undefined8 extraout_var_x00477;
  undefined8 extraout_var_x00478;
  undefined8 extraout_var_x00479;
  undefined8 extraout_var_x00480;
  undefined8 extraout_var_x00481;
  undefined8 extraout_var_x00482;
  undefined8 extraout_var_x00483;
  undefined8 extraout_var_x00484;
  undefined8 extraout_var_x00485;
  undefined8 extraout_var_x00486;
  undefined8 extraout_var_x00487;
  undefined8 extraout_var_x00488;
  undefined8 extraout_var_x00489;
  undefined8 extraout_var_x00490;
  undefined8 extraout_var_x00491;
  undefined8 extraout_var_x00492;
  undefined8 extraout_var_x00493;
  undefined8 extraout_var_x00494;
  undefined8 extraout_var_x00495;
  undefined8 extraout_var_x00496;
  undefined8 extraout_var_x00497;
  undefined8 extraout_var_x00498;
  undefined8 extraout_var_x00499;
  undefined8 extraout_var_x00500;
  undefined8 extraout_var_x00501;
  undefined8 extraout_var_x00502;
  undefined8 extraout_var_x00503;
  undefined8 extraout_var_x00504;
  undefined8 extraout_var_x00505;
  undefined8 extraout_var_x00506;
  undefined8 extraout_var_x00507;
  undefined8 extraout_var_x00508;
  undefined8 extraout_var_x00509;
  undefined8 extraout_var_x00510;
  undefined8 extraout_var_x00511;
  undefined8 extraout_var_x00512;
  undefined8 extraout_var_x00513;
  undefined8 extraout_var_x00514;
  undefined8 extraout_var_x00515;
  undefined8 extraout_var_x00516;
  undefined8 extraout_var_x00517;
  undefined8 extraout_var_x00518;
  undefined8 extraout_var_x00519;
  undefined8 extraout_var_x00520;
  undefined8 extraout_var_x00521;
  undefined8 extraout_var_x00522;
  undefined8 extraout_var_x00523;
  undefined8 extraout_var_x00524;
  undefined8 extraout_var_x00525;
  undefined8 extraout_var_x00526;
  undefined8 extraout_var_x00527;
  undefined8 extraout_var_x00528;
  undefined8 extraout_var_x00529;
  undefined8 extraout_var_x00530;
  undefined4 in_s1;
  float fVar122;
  undefined4 in_register_00005024;
  undefined4 uVar123;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_c8 [16];
  void *local_b8;
  long local_b0;
  __shared_weak_count *local_a8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_a0 [16];
  void *local_90;
  byte local_88 [16];
  void *local_78;
  undefined8 auStack_70 [2];
  char *local_60;
  long local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  auVar3._4_4_ = in_register_00005004;
  auVar3._0_4_ = in_s0;
  auVar3._8_8_ = in_register_00005008;
  FUN_003bc220(&local_58,auVar3,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,
               in_d7,(long)this,"oculus_guardian_periodic_nonsensitive",param_1._8_8_,param_2._0_8_,
               param_2._8_8_,param_3,param_4,param_5);
  plVar1 = *(long **)(param_1._0_8_ + 8);
  uVar121 = *(undefined8 *)(param_1._0_8_ + 0x10);
                    /* try { // try from 003bd5e4 to 003bd5fb has its CatchHandler @ 003bf674 */
  uVar110 = FUN_003bd404(plVar1,(this->data).offset_0x90,(this->data).offset_0x98,uVar121,
                         param_2._8_8_,param_3,param_4,param_5);
  src_JniUtils__00318c20(auStack_70,plVar1,uVar110,uVar121,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 003bd600 to 003bd607 has its CatchHandler @ 003bf66c */
  auVar4._4_4_ = extraout_var;
  auVar4._0_4_ = extraout_s0;
  auVar4._8_8_ = extraout_var_x00265;
  FUN_002ca5f0(auVar4,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_88,local_60,uVar110,uVar121,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 003bd608 to 003bd617 has its CatchHandler @ 003bf614 */
  auVar5._4_4_ = extraout_var_00;
  auVar5._0_4_ = extraout_s0_00;
  auVar5._8_8_ = extraout_var_x00266;
  FUN_002ca5f0(auVar5,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"app_name",uVar110,uVar121,param_2._8_8_,param_3,param_4,param_5);
  this_00 = &(this->data).field_0xa8;
                    /* try { // try from 003bd61c to 003bd62f has its CatchHandler @ 003bf5fc */
  pbVar114 = local_88;
  ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)local_a0,pbVar114);
  uVar119 = extraout_s0_01;
  uVar123 = extraout_var_01;
  uVar121 = extraout_var_x00267;
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_02;
    uVar123 = extraout_var_02;
    uVar121 = extraout_var_x00268;
  }
  local_b0 = local_58;
  local_a8 = local_50;
  if (local_50 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_50 + 1));
    uVar119 = extraout_s0_03;
    uVar123 = extraout_var_03;
    uVar121 = extraout_var_x00269;
  }
                    /* try { // try from 003bd658 to 003bd667 has its CatchHandler @ 003bf5c4 */
  auVar6._4_4_ = uVar123;
  auVar6._0_4_ = uVar119;
  uVar110 = param_1._8_8_;
  auVar6._8_8_ = uVar121;
  FUN_003bd4a0(auVar6,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (long)this,&local_b0,(undefined1 *)param_1._8_8_,pbVar114,param_2._8_8_,param_3,
               param_4,param_5);
  this_01 = local_a8;
  uVar119 = extraout_s0_04;
  uVar123 = extraout_var_04;
  uVar121 = extraout_var_x00270;
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar111 = FUN_005061a0(-1,(long *)(local_a8 + 1)), uVar119 = extraout_s0_05,
     uVar123 = extraout_var_05, uVar121 = extraout_var_x00271, lVar111 == 0)) {
    (*this_01->vftablePtr->__cxa_pure_virtual)
              (this_01,extraout_x1,uVar110,pbVar114,param_2._8_8_,param_3,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
    uVar119 = extraout_s0_06;
    uVar123 = extraout_var_06;
    uVar121 = extraout_var_x00272;
  }
                    /* try { // try from 003bd698 to 003bd6a7 has its CatchHandler @ 003bf5c0 */
  auVar7._4_4_ = uVar123;
  auVar7._0_4_ = uVar119;
  auVar7._8_8_ = uVar121;
  FUN_002ca5f0(auVar7,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"disabled",uVar110,pbVar114,param_2._8_8_,param_3,param_4,param_5);
  uVar119 = extraout_s0_07;
  uVar123 = extraout_var_07;
  uVar121 = extraout_var_x00273;
  if (*(char *)(param_1._8_8_ + 0x15c) != '\0') {
                    /* try { // try from 003bd6b0 to 003bd6bf has its CatchHandler @ 003bf3f8 */
    auVar8._4_4_ = extraout_var_07;
    auVar8._0_4_ = extraout_s0_07;
    auVar8._8_8_ = extraout_var_x00273;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(auVar8,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_a0,
           "enabled");
    uVar119 = extraout_s0_08;
    uVar123 = extraout_var_08;
    uVar121 = extraout_var_x00274;
  }
                    /* try { // try from 003bd6c0 to 003bd6cf has its CatchHandler @ 003bf5b0 */
  auVar9._4_4_ = uVar123;
  auVar9._0_4_ = uVar119;
  auVar9._8_8_ = uVar121;
  FUN_002ca5f0(auVar9,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_c8,"playspace_scan_mode",uVar110,pbVar114,param_2._8_8_,param_3,
               param_4,param_5);
                    /* try { // try from 003bd6d0 to 003bd6e3 has its CatchHandler @ 003bf598 */
  pbVar112 = local_c8;
  pbVar115 = local_a0;
  ovrUnifiedTelemetry::SetExtra
            ((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,(byte *)pbVar115);
  uVar119 = extraout_s0_09;
  uVar123 = extraout_var_09;
  uVar121 = extraout_var_x00275;
  if (((byte)local_c8[0] & 1) != 0) {
    operator_delete(local_b8);
    uVar119 = extraout_s0_10;
    uVar123 = extraout_var_10;
    uVar121 = extraout_var_x00276;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_11;
    uVar123 = extraout_var_11;
    uVar121 = extraout_var_x00277;
  }
                    /* try { // try from 003bd704 to 003bd713 has its CatchHandler @ 003bf594 */
  auVar10._4_4_ = uVar123;
  auVar10._0_4_ = uVar119;
  auVar10._8_8_ = uVar121;
  FUN_002ca5f0(auVar10,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_setup_success_count",pbVar112,pbVar115,param_2._8_8_,
               param_3,param_4,param_5);
  uVar113 = *(int *)param_1._8_8_ - *(int *)&(this->data).field_0x428;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_12;
  uVar123 = extraout_var_12;
  uVar121 = extraout_var_x00278;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bd728 to 003bd737 has its CatchHandler @ 003bf3f4 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_13;
    uVar123 = extraout_var_13;
    uVar121 = extraout_var_x00279;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_14;
    uVar123 = extraout_var_14;
    uVar121 = extraout_var_x00280;
  }
                    /* try { // try from 003bd748 to 003bd757 has its CatchHandler @ 003bf590 */
  auVar11._4_4_ = uVar123;
  auVar11._0_4_ = uVar119;
  auVar11._8_8_ = uVar121;
  FUN_002ca5f0(auVar11,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_skip_rs_to_stationary_without_painting_count",pbVar112,
               uVar116,param_2._8_8_,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 4) - *(int *)&(this->data).field_0x42c;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_15;
  uVar123 = extraout_var_15;
  uVar121 = extraout_var_x00281;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bd76c to 003bd77b has its CatchHandler @ 003bf3f0 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_16;
    uVar123 = extraout_var_16;
    uVar121 = extraout_var_x00282;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_17;
    uVar123 = extraout_var_17;
    uVar121 = extraout_var_x00283;
  }
                    /* try { // try from 003bd78c to 003bd79b has its CatchHandler @ 003bf58c */
  auVar12._4_4_ = uVar123;
  auVar12._0_4_ = uVar119;
  auVar12._8_8_ = uVar121;
  FUN_002ca5f0(auVar12,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_skip_rs_to_stationary_with_painting_count",pbVar112,
               uVar116,param_2._8_8_,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 8) - *(int *)&(this->data).field_0x430;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_18;
  uVar123 = extraout_var_18;
  uVar121 = extraout_var_x00284;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bd7b0 to 003bd7bf has its CatchHandler @ 003bf3ec */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_19;
    uVar123 = extraout_var_19;
    uVar121 = extraout_var_x00285;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_20;
    uVar123 = extraout_var_20;
    uVar121 = extraout_var_x00286;
  }
                    /* try { // try from 003bd7d0 to 003bd7df has its CatchHandler @ 003bf588 */
  auVar13._4_4_ = uVar123;
  auVar13._0_4_ = uVar119;
  auVar13._8_8_ = uVar121;
  FUN_002ca5f0(auVar13,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_setup_count",pbVar112,uVar116,param_2._8_8_,param_3,
               param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0xc) - *(int *)&(this->data).field_0x434;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_21;
  uVar123 = extraout_var_21;
  uVar121 = extraout_var_x00287;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bd7f4 to 003bd803 has its CatchHandler @ 003bf3e8 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_22;
    uVar123 = extraout_var_22;
    uVar121 = extraout_var_x00288;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_23;
    uVar123 = extraout_var_23;
    uVar121 = extraout_var_x00289;
  }
                    /* try { // try from 003bd814 to 003bd823 has its CatchHandler @ 003bf584 */
  auVar14._4_4_ = uVar123;
  auVar14._0_4_ = uVar119;
  auVar14._8_8_ = uVar121;
  FUN_002ca5f0(auVar14,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_overall_trigger_count",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x10) - *(int *)&(this->data).field_0x438;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_24;
  uVar123 = extraout_var_24;
  uVar121 = extraout_var_x00290;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bd838 to 003bd847 has its CatchHandler @ 003bf3e4 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_25;
    uVar123 = extraout_var_25;
    uVar121 = extraout_var_x00291;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_26;
    uVar123 = extraout_var_26;
    uVar121 = extraout_var_x00292;
  }
                    /* try { // try from 003bd858 to 003bd867 has its CatchHandler @ 003bf580 */
  auVar15._4_4_ = uVar123;
  auVar15._0_4_ = uVar119;
  auVar15._8_8_ = uVar121;
  FUN_002ca5f0(auVar15,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_controller_trigger_count",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x14) - *(int *)&(this->data).field_0x43c;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_27;
  uVar123 = extraout_var_27;
  uVar121 = extraout_var_x00293;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bd87c to 003bd88b has its CatchHandler @ 003bf3e0 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_28;
    uVar123 = extraout_var_28;
    uVar121 = extraout_var_x00294;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_29;
    uVar123 = extraout_var_29;
    uVar121 = extraout_var_x00295;
  }
                    /* try { // try from 003bd89c to 003bd8ab has its CatchHandler @ 003bf57c */
  auVar16._4_4_ = uVar123;
  auVar16._0_4_ = uVar119;
  auVar16._8_8_ = uVar121;
  FUN_002ca5f0(auVar16,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_headset_trigger_count",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x18) - *(int *)&(this->data).field_0x440;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_30;
  uVar123 = extraout_var_30;
  uVar121 = extraout_var_x00296;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bd8c0 to 003bd8cf has its CatchHandler @ 003bf3dc */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_31;
    uVar123 = extraout_var_31;
    uVar121 = extraout_var_x00297;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_32;
    uVar123 = extraout_var_32;
    uVar121 = extraout_var_x00298;
  }
                    /* try { // try from 003bd8e0 to 003bd8ef has its CatchHandler @ 003bf578 */
  auVar17._4_4_ = uVar123;
  auVar17._0_4_ = uVar119;
  auVar17._8_8_ = uVar121;
  FUN_002ca5f0(auVar17,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_overall_outside_count",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x1c) - *(int *)&(this->data).field_0x444;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_33;
  uVar123 = extraout_var_33;
  uVar121 = extraout_var_x00299;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bd904 to 003bd913 has its CatchHandler @ 003bf3d8 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_34;
    uVar123 = extraout_var_34;
    uVar121 = extraout_var_x00300;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_35;
    uVar123 = extraout_var_35;
    uVar121 = extraout_var_x00301;
  }
                    /* try { // try from 003bd924 to 003bd933 has its CatchHandler @ 003bf574 */
  auVar18._4_4_ = uVar123;
  auVar18._0_4_ = uVar119;
  auVar18._8_8_ = uVar121;
  FUN_002ca5f0(auVar18,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_controller_outside_count",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x20) - *(int *)&(this->data).field_0x448;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_36;
  uVar123 = extraout_var_36;
  uVar121 = extraout_var_x00302;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bd948 to 003bd957 has its CatchHandler @ 003bf3d4 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_37;
    uVar123 = extraout_var_37;
    uVar121 = extraout_var_x00303;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_38;
    uVar123 = extraout_var_38;
    uVar121 = extraout_var_x00304;
  }
                    /* try { // try from 003bd968 to 003bd977 has its CatchHandler @ 003bf570 */
  auVar19._4_4_ = uVar123;
  auVar19._0_4_ = uVar119;
  auVar19._8_8_ = uVar121;
  FUN_002ca5f0(auVar19,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_headset_outside_count",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x24) - *(int *)&(this->data).field_0x44c;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_39;
  uVar123 = extraout_var_39;
  uVar121 = extraout_var_x00305;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bd98c to 003bd99b has its CatchHandler @ 003bf3d0 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_40;
    uVar123 = extraout_var_40;
    uVar121 = extraout_var_x00306;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_41;
    uVar123 = extraout_var_41;
    uVar121 = extraout_var_x00307;
  }
                    /* try { // try from 003bd9ac to 003bd9bb has its CatchHandler @ 003bf56c */
  auVar20._4_4_ = uVar123;
  auVar20._0_4_ = uVar119;
  auVar20._8_8_ = uVar121;
  FUN_002ca5f0(auVar20,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_setup_duration",pbVar112,uVar116,param_2._8_8_,param_3,
               param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x498;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x70) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003bd9d0 to 003bd9df has its CatchHandler @ 003bf2f0 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_42;
    uVar119 = extraout_var_42;
    uVar121 = extraout_var_x00308;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_43;
    uVar119 = extraout_var_43;
    uVar121 = extraout_var_x00309;
  }
                    /* try { // try from 003bd9f0 to 003bd9ff has its CatchHandler @ 003bf568 */
  auVar21._4_4_ = uVar119;
  auVar21._0_4_ = fVar117;
  auVar21._8_8_ = uVar121;
  FUN_002ca5f0(auVar21,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_draw_duration",pbVar112,uVar116,param_2._8_8_,param_3,
               param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x49c;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x74) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003bda14 to 003bda23 has its CatchHandler @ 003bf2ec */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_44;
    uVar119 = extraout_var_44;
    uVar121 = extraout_var_x00310;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_45;
    uVar119 = extraout_var_45;
    uVar121 = extraout_var_x00311;
  }
                    /* try { // try from 003bda34 to 003bda43 has its CatchHandler @ 003bf564 */
  auVar22._4_4_ = uVar119;
  auVar22._0_4_ = fVar117;
  auVar22._8_8_ = uVar121;
  FUN_002ca5f0(auVar22,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_verify_duration",pbVar112,uVar116,param_2._8_8_,param_3,
               param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x4a0;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x78) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003bda58 to 003bda67 has its CatchHandler @ 003bf2e8 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_46;
    uVar119 = extraout_var_46;
    uVar121 = extraout_var_x00312;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_47;
    uVar119 = extraout_var_47;
    uVar121 = extraout_var_x00313;
  }
                    /* try { // try from 003bda78 to 003bda87 has its CatchHandler @ 003bf560 */
  auVar23._4_4_ = uVar119;
  auVar23._0_4_ = fVar117;
  auVar23._8_8_ = uVar121;
  FUN_002ca5f0(auVar23,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_overall_trigger_duration",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x4a4;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x7c) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003bda9c to 003bdaab has its CatchHandler @ 003bf2e4 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_48;
    uVar119 = extraout_var_48;
    uVar121 = extraout_var_x00314;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_49;
    uVar119 = extraout_var_49;
    uVar121 = extraout_var_x00315;
  }
                    /* try { // try from 003bdabc to 003bdacb has its CatchHandler @ 003bf55c */
  auVar24._4_4_ = uVar119;
  auVar24._0_4_ = fVar117;
  auVar24._8_8_ = uVar121;
  FUN_002ca5f0(auVar24,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_controller_trigger_duration",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x4a8;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x80) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003bdae0 to 003bdaef has its CatchHandler @ 003bf2e0 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_50;
    uVar119 = extraout_var_50;
    uVar121 = extraout_var_x00316;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_51;
    uVar119 = extraout_var_51;
    uVar121 = extraout_var_x00317;
  }
                    /* try { // try from 003bdb00 to 003bdb0f has its CatchHandler @ 003bf558 */
  auVar25._4_4_ = uVar119;
  auVar25._0_4_ = fVar117;
  auVar25._8_8_ = uVar121;
  FUN_002ca5f0(auVar25,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_headset_trigger_duration",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x4ac;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x84) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003bdb24 to 003bdb33 has its CatchHandler @ 003bf2dc */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_52;
    uVar119 = extraout_var_52;
    uVar121 = extraout_var_x00318;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_53;
    uVar119 = extraout_var_53;
    uVar121 = extraout_var_x00319;
  }
                    /* try { // try from 003bdb44 to 003bdb53 has its CatchHandler @ 003bf554 */
  auVar26._4_4_ = uVar119;
  auVar26._0_4_ = fVar117;
  auVar26._8_8_ = uVar121;
  FUN_002ca5f0(auVar26,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_overall_outside_duration",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x4b0;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x88) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003bdb68 to 003bdb77 has its CatchHandler @ 003bf2d8 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_54;
    uVar119 = extraout_var_54;
    uVar121 = extraout_var_x00320;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_55;
    uVar119 = extraout_var_55;
    uVar121 = extraout_var_x00321;
  }
                    /* try { // try from 003bdb88 to 003bdb97 has its CatchHandler @ 003bf550 */
  auVar27._4_4_ = uVar119;
  auVar27._0_4_ = fVar117;
  auVar27._8_8_ = uVar121;
  FUN_002ca5f0(auVar27,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_controller_outside_duration",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x4b4;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x8c) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003bdbac to 003bdbbb has its CatchHandler @ 003bf2d4 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_56;
    uVar119 = extraout_var_56;
    uVar121 = extraout_var_x00322;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_57;
    uVar119 = extraout_var_57;
    uVar121 = extraout_var_x00323;
  }
                    /* try { // try from 003bdbcc to 003bdbdb has its CatchHandler @ 003bf54c */
  auVar28._4_4_ = uVar119;
  auVar28._0_4_ = fVar117;
  auVar28._8_8_ = uVar121;
  FUN_002ca5f0(auVar28,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_headset_outside_duration",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x4b8;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x90) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003bdbf0 to 003bdbff has its CatchHandler @ 003bf2d0 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_58;
    uVar119 = extraout_var_58;
    uVar121 = extraout_var_x00324;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_59;
    uVar119 = extraout_var_59;
    uVar121 = extraout_var_x00325;
  }
                    /* try { // try from 003bdc10 to 003bdc1f has its CatchHandler @ 003bf548 */
  auVar29._4_4_ = uVar119;
  auVar29._0_4_ = fVar117;
  auVar29._8_8_ = uVar121;
  FUN_002ca5f0(auVar29,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_mapid_resuse_success_count",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x28) - *(int *)&(this->data).field_0x450;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_60;
  uVar118 = extraout_var_60;
  uVar121 = extraout_var_x00326;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bdc34 to 003bdc43 has its CatchHandler @ 003bf3cc */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_61;
    uVar118 = extraout_var_61;
    uVar121 = extraout_var_x00327;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_62;
    uVar118 = extraout_var_62;
    uVar121 = extraout_var_x00328;
  }
                    /* try { // try from 003bdc54 to 003bdc63 has its CatchHandler @ 003bf544 */
  auVar30._4_4_ = uVar118;
  auVar30._0_4_ = uVar119;
  auVar30._8_8_ = uVar121;
  FUN_002ca5f0(auVar30,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_mapid_resuse_fail_count",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x2c) - *(int *)&(this->data).field_0x454;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_63;
  uVar118 = extraout_var_63;
  uVar121 = extraout_var_x00329;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bdc78 to 003bdc87 has its CatchHandler @ 003bf3c8 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_64;
    uVar118 = extraout_var_64;
    uVar121 = extraout_var_x00330;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_65;
    uVar118 = extraout_var_65;
    uVar121 = extraout_var_x00331;
  }
                    /* try { // try from 003bdc98 to 003bdca7 has its CatchHandler @ 003bf540 */
  auVar31._4_4_ = uVar118;
  auVar31._0_4_ = uVar119;
  auVar31._8_8_ = uVar121;
  FUN_002ca5f0(auVar31,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_mapid_reuse_percentage",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x28) - *(int *)&(this->data).field_0x450;
  if (uVar113 == 0) {
    fVar117 = 0.0;
  }
  else {
    fVar122 = 100.0;
    uVar123 = 0;
    fVar117 = ((float)uVar113 /
              (float)((*(int *)(param_1._8_8_ + 0x2c) + uVar113) - *(int *)&(this->data).field_0x454
                     )) * 100.0;
  }
  uVar121 = 0;
  uVar119 = 0;
  uVar113 = (uint)fVar117;
  uVar116 = (ulong)uVar113;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bdcf4 to 003bdd03 has its CatchHandler @ 003bf3c4 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    fVar117 = extraout_s0_66;
    uVar119 = extraout_var_66;
    uVar121 = extraout_var_x00332;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_67;
    uVar119 = extraout_var_67;
    uVar121 = extraout_var_x00333;
  }
                    /* try { // try from 003bdd14 to 003bdd23 has its CatchHandler @ 003bf53c */
  auVar32._4_4_ = uVar119;
  auVar32._0_4_ = fVar117;
  auVar32._8_8_ = uVar121;
  FUN_002ca5f0(auVar32,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_roomscale_count",pbVar112,uVar116,param_2._8_8_,param_3,
               param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x34) - *(int *)&(this->data).field_0x45c;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_68;
  uVar118 = extraout_var_68;
  uVar121 = extraout_var_x00334;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bdd38 to 003bdd47 has its CatchHandler @ 003bf3c0 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_69;
    uVar118 = extraout_var_69;
    uVar121 = extraout_var_x00335;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_70;
    uVar118 = extraout_var_70;
    uVar121 = extraout_var_x00336;
  }
                    /* try { // try from 003bdd58 to 003bdd67 has its CatchHandler @ 003bf538 */
  auVar33._4_4_ = uVar118;
  auVar33._0_4_ = uVar119;
  auVar33._8_8_ = uVar121;
  FUN_002ca5f0(auVar33,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_roomscale_duration",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x464;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x3c) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003bdd7c to 003bdd8b has its CatchHandler @ 003bf2cc */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_71;
    uVar119 = extraout_var_71;
    uVar121 = extraout_var_x00337;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_72;
    uVar119 = extraout_var_72;
    uVar121 = extraout_var_x00338;
  }
                    /* try { // try from 003bdd9c to 003bddab has its CatchHandler @ 003bf534 */
  auVar34._4_4_ = uVar119;
  auVar34._0_4_ = fVar117;
  auVar34._8_8_ = uVar121;
  FUN_002ca5f0(auVar34,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"tracking_type_3dof_count",pbVar112,uVar116,param_2._8_8_,param_3,
               param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x40) - *(int *)&(this->data).field_0x468;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_73;
  uVar118 = extraout_var_73;
  uVar121 = extraout_var_x00339;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bddc0 to 003bddcf has its CatchHandler @ 003bf3bc */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_74;
    uVar118 = extraout_var_74;
    uVar121 = extraout_var_x00340;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_75;
    uVar118 = extraout_var_75;
    uVar121 = extraout_var_x00341;
  }
                    /* try { // try from 003bdde0 to 003bddef has its CatchHandler @ 003bf530 */
  auVar35._4_4_ = uVar118;
  auVar35._0_4_ = uVar119;
  auVar35._8_8_ = uVar121;
  FUN_002ca5f0(auVar35,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"tracking_type_6dof_count",pbVar112,uVar116,param_2._8_8_,param_3,
               param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x44) - *(int *)&(this->data).field_0x46c;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_76;
  uVar118 = extraout_var_76;
  uVar121 = extraout_var_x00342;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bde04 to 003bde13 has its CatchHandler @ 003bf3b8 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_77;
    uVar118 = extraout_var_77;
    uVar121 = extraout_var_x00343;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_78;
    uVar118 = extraout_var_78;
    uVar121 = extraout_var_x00344;
  }
                    /* try { // try from 003bde24 to 003bde33 has its CatchHandler @ 003bf52c */
  auVar36._4_4_ = uVar118;
  auVar36._0_4_ = uVar119;
  auVar36._8_8_ = uVar121;
  FUN_002ca5f0(auVar36,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"tracking_type_3dof_duration",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x470;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x48) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003bde48 to 003bde57 has its CatchHandler @ 003bf2c8 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_79;
    uVar119 = extraout_var_79;
    uVar121 = extraout_var_x00345;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_80;
    uVar119 = extraout_var_80;
    uVar121 = extraout_var_x00346;
  }
                    /* try { // try from 003bde68 to 003bde77 has its CatchHandler @ 003bf528 */
  auVar37._4_4_ = uVar119;
  auVar37._0_4_ = fVar117;
  auVar37._8_8_ = uVar121;
  FUN_002ca5f0(auVar37,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"tracking_type_6dof_duration",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x474;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x4c) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003bde8c to 003bde9b has its CatchHandler @ 003bf2c4 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_81;
    uVar119 = extraout_var_81;
    uVar121 = extraout_var_x00347;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_82;
    uVar119 = extraout_var_82;
    uVar121 = extraout_var_x00348;
  }
                    /* try { // try from 003bdeac to 003bdebb has its CatchHandler @ 003bf524 */
  auVar38._4_4_ = uVar119;
  auVar38._0_4_ = fVar117;
  auVar38._8_8_ = uVar121;
  FUN_002ca5f0(auVar38,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_environment_status_flags_too_dark",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x50) - *(int *)&(this->data).field_0x478;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_83;
  uVar118 = extraout_var_83;
  uVar121 = extraout_var_x00349;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bded0 to 003bdedf has its CatchHandler @ 003bf3b4 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_84;
    uVar118 = extraout_var_84;
    uVar121 = extraout_var_x00350;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_85;
    uVar118 = extraout_var_85;
    uVar121 = extraout_var_x00351;
  }
                    /* try { // try from 003bdef0 to 003bdeff has its CatchHandler @ 003bf520 */
  auVar39._4_4_ = uVar118;
  auVar39._0_4_ = uVar119;
  auVar39._8_8_ = uVar121;
  FUN_002ca5f0(auVar39,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_environment_status_flags_too_bright",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x54) - *(int *)&(this->data).field_0x47c;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_86;
  uVar118 = extraout_var_86;
  uVar121 = extraout_var_x00352;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bdf14 to 003bdf23 has its CatchHandler @ 003bf3b0 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_87;
    uVar118 = extraout_var_87;
    uVar121 = extraout_var_x00353;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_88;
    uVar118 = extraout_var_88;
    uVar121 = extraout_var_x00354;
  }
                    /* try { // try from 003bdf34 to 003bdf43 has its CatchHandler @ 003bf51c */
  auVar40._4_4_ = uVar118;
  auVar40._0_4_ = uVar119;
  auVar40._8_8_ = uVar121;
  FUN_002ca5f0(auVar40,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_environment_status_flags_too_dark_duration",pbVar112,
               uVar116,param_2._8_8_,param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x4bc;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x94) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  uVar113 = (uint)fVar117;
  uVar116 = (ulong)uVar113;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bdf5c to 003bdf6b has its CatchHandler @ 003bf3ac */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    fVar117 = extraout_s0_89;
    uVar119 = extraout_var_89;
    uVar121 = extraout_var_x00355;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_90;
    uVar119 = extraout_var_90;
    uVar121 = extraout_var_x00356;
  }
                    /* try { // try from 003bdf7c to 003bdf8b has its CatchHandler @ 003bf518 */
  auVar41._4_4_ = uVar119;
  auVar41._0_4_ = fVar117;
  auVar41._8_8_ = uVar121;
  FUN_002ca5f0(auVar41,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_environment_status_flags_too_bright_duration",pbVar112,
               uVar116,param_2._8_8_,param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x4c0;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x98) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003bdfa0 to 003bdfaf has its CatchHandler @ 003bf2c0 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_91;
    uVar119 = extraout_var_91;
    uVar121 = extraout_var_x00357;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_92;
    uVar119 = extraout_var_92;
    uVar121 = extraout_var_x00358;
  }
                    /* try { // try from 003bdfc0 to 003bdfcf has its CatchHandler @ 003bf514 */
  auVar42._4_4_ = uVar119;
  auVar42._0_4_ = fVar117;
  auVar42._8_8_ = uVar121;
  FUN_002ca5f0(auVar42,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_auto_floor_level_count",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x58) - *(int *)&(this->data).field_0x480;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_93;
  uVar118 = extraout_var_93;
  uVar121 = extraout_var_x00359;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bdfe4 to 003bdff3 has its CatchHandler @ 003bf3a8 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_94;
    uVar118 = extraout_var_94;
    uVar121 = extraout_var_x00360;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_95;
    uVar118 = extraout_var_95;
    uVar121 = extraout_var_x00361;
  }
                    /* try { // try from 003be004 to 003be013 has its CatchHandler @ 003bf510 */
  auVar43._4_4_ = uVar118;
  auVar43._0_4_ = uVar119;
  auVar43._8_8_ = uVar121;
  FUN_002ca5f0(auVar43,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_manual_floor_level_count",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x5c) - *(int *)&(this->data).field_0x484;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_96;
  uVar118 = extraout_var_96;
  uVar121 = extraout_var_x00362;
  if (0 < (int)uVar113) {
                    /* try { // try from 003be028 to 003be037 has its CatchHandler @ 003bf3a4 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_97;
    uVar118 = extraout_var_97;
    uVar121 = extraout_var_x00363;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_98;
    uVar118 = extraout_var_98;
    uVar121 = extraout_var_x00364;
  }
                    /* try { // try from 003be048 to 003be057 has its CatchHandler @ 003bf50c */
  auVar44._4_4_ = uVar118;
  auVar44._0_4_ = uVar119;
  auVar44._8_8_ = uVar121;
  FUN_002ca5f0(auVar44,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_auto_floor_height",pbVar112,uVar116,param_2._8_8_,param_3
               ,param_4,param_5);
  fVar117 = *(float *)(param_1._8_8_ + 0x60);
  uVar119 = 0;
  uVar121 = 0;
  fVar122 = *(float *)&(this->data).field_0x488;
  uVar123 = 0;
  if (fVar117 != fVar122) {
                    /* try { // try from 003be068 to 003be077 has its CatchHandler @ 003bf3a0 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_99;
    uVar119 = extraout_var_99;
    uVar121 = extraout_var_x00365;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00100;
    uVar119 = extraout_var_x00100;
    uVar121 = extraout_var_x00366;
  }
                    /* try { // try from 003be088 to 003be097 has its CatchHandler @ 003bf508 */
  auVar45._4_4_ = uVar119;
  auVar45._0_4_ = fVar117;
  auVar45._8_8_ = uVar121;
  FUN_002ca5f0(auVar45,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_manual_floor_height",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  fVar117 = *(float *)(param_1._8_8_ + 100);
  uVar119 = 0;
  uVar121 = 0;
  fVar122 = *(float *)&(this->data).field_0x48c;
  uVar123 = 0;
  if (fVar117 != fVar122) {
                    /* try { // try from 003be0a8 to 003be0b7 has its CatchHandler @ 003bf39c */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00101;
    uVar119 = extraout_var_x00101;
    uVar121 = extraout_var_x00367;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00102;
    uVar119 = extraout_var_x00102;
    uVar121 = extraout_var_x00368;
  }
                    /* try { // try from 003be0c8 to 003be0d7 has its CatchHandler @ 003bf504 */
  auVar46._4_4_ = uVar119;
  auVar46._0_4_ = fVar117;
  auVar46._8_8_ = uVar121;
  FUN_002ca5f0(auVar46,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_paused_count",pbVar112,uVar116,param_2._8_8_,param_3,
               param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x68) - *(int *)&(this->data).field_0x490;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00103;
  uVar118 = extraout_var_x00103;
  uVar121 = extraout_var_x00369;
  if (0 < (int)uVar113) {
                    /* try { // try from 003be0ec to 003be0fb has its CatchHandler @ 003bf398 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00104;
    uVar118 = extraout_var_x00104;
    uVar121 = extraout_var_x00370;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00105;
    uVar118 = extraout_var_x00105;
    uVar121 = extraout_var_x00371;
  }
                    /* try { // try from 003be10c to 003be11b has its CatchHandler @ 003bf500 */
  auVar47._4_4_ = uVar118;
  auVar47._0_4_ = uVar119;
  auVar47._8_8_ = uVar121;
  FUN_002ca5f0(auVar47,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_paused_duration",pbVar112,uVar116,param_2._8_8_,param_3,
               param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x494;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x6c) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003be130 to 003be13f has its CatchHandler @ 003bf2bc */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00106;
    uVar119 = extraout_var_x00106;
    uVar121 = extraout_var_x00372;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00107;
    uVar119 = extraout_var_x00107;
    uVar121 = extraout_var_x00373;
  }
                    /* try { // try from 003be150 to 003be15f has its CatchHandler @ 003bf4fc */
  auVar48._4_4_ = uVar119;
  auVar48._0_4_ = fVar117;
  auVar48._8_8_ = uVar121;
  FUN_002ca5f0(auVar48,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_after_mount_in_black_reloc_duration",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x4c4;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x9c) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003be174 to 003be183 has its CatchHandler @ 003bf2b8 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00108;
    uVar119 = extraout_var_x00108;
    uVar121 = extraout_var_x00374;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00109;
    uVar119 = extraout_var_x00109;
    uVar121 = extraout_var_x00375;
  }
                    /* try { // try from 003be194 to 003be1a3 has its CatchHandler @ 003bf4f8 */
  auVar49._4_4_ = uVar119;
  auVar49._0_4_ = fVar117;
  auVar49._8_8_ = uVar121;
  FUN_002ca5f0(auVar49,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_after_mount_in_black_reloc_count",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0xa0) - *(int *)&(this->data).field_0x4c8;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00110;
  uVar118 = extraout_var_x00110;
  uVar121 = extraout_var_x00376;
  if (0 < (int)uVar113) {
                    /* try { // try from 003be1b8 to 003be1c7 has its CatchHandler @ 003bf394 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00111;
    uVar118 = extraout_var_x00111;
    uVar121 = extraout_var_x00377;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00112;
    uVar118 = extraout_var_x00112;
    uVar121 = extraout_var_x00378;
  }
                    /* try { // try from 003be1d8 to 003be1e7 has its CatchHandler @ 003bf4f4 */
  auVar50._4_4_ = uVar118;
  auVar50._0_4_ = uVar119;
  auVar50._8_8_ = uVar121;
  FUN_002ca5f0(auVar50,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_config_parm_settings_basic_count",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0xa4) - *(int *)&(this->data).field_0x4cc;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00113;
  uVar118 = extraout_var_x00113;
  uVar121 = extraout_var_x00379;
  if (0 < (int)uVar113) {
                    /* try { // try from 003be1fc to 003be20b has its CatchHandler @ 003bf390 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00114;
    uVar118 = extraout_var_x00114;
    uVar121 = extraout_var_x00380;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00115;
    uVar118 = extraout_var_x00115;
    uVar121 = extraout_var_x00381;
  }
                    /* try { // try from 003be21c to 003be22b has its CatchHandler @ 003bf4f0 */
  auVar51._4_4_ = uVar118;
  auVar51._0_4_ = uVar119;
  auVar51._8_8_ = uVar121;
  FUN_002ca5f0(auVar51,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_config_parm_settings_advanced_count",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0xa8) - *(int *)&(this->data).field_0x4d0;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00116;
  uVar118 = extraout_var_x00116;
  uVar121 = extraout_var_x00382;
  if (0 < (int)uVar113) {
                    /* try { // try from 003be240 to 003be24f has its CatchHandler @ 003bf38c */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00117;
    uVar118 = extraout_var_x00117;
    uVar121 = extraout_var_x00383;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00118;
    uVar118 = extraout_var_x00118;
    uVar121 = extraout_var_x00384;
  }
                    /* try { // try from 003be260 to 003be26f has its CatchHandler @ 003bf4ec */
  auVar52._4_4_ = uVar118;
  auVar52._0_4_ = uVar119;
  auVar52._8_8_ = uVar121;
  FUN_002ca5f0(auVar52,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_hmd_trigger_distance_value",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  fVar117 = *(float *)(param_1._8_8_ + 0xac);
  uVar119 = 0xbf800000;
  uVar123 = 0;
  if (fVar117 == *(float *)&(this->data).offset_0x4d4) {
    fVar117 = -1.0;
  }
  uVar121 = 0;
  uVar118 = 0;
  if (0.0 <= fVar117) {
                    /* try { // try from 003be28c to 003be29b has its CatchHandler @ 003bf2b4 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00119;
    uVar118 = extraout_var_x00119;
    uVar121 = extraout_var_x00385;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00120;
    uVar118 = extraout_var_x00120;
    uVar121 = extraout_var_x00386;
  }
                    /* try { // try from 003be2ac to 003be2bb has its CatchHandler @ 003bf4e8 */
  auVar53._4_4_ = uVar118;
  auVar53._0_4_ = fVar117;
  auVar53._8_8_ = uVar121;
  FUN_002ca5f0(auVar53,CONCAT44(uVar123,uVar119),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_hmd_trigger_velocity_value",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  fVar117 = *(float *)(param_1._8_8_ + 0xb0);
  uVar119 = 0xbf800000;
  uVar123 = 0;
  if (fVar117 == *(float *)((long)&(this->data).offset_0x4d4 + 4)) {
    fVar117 = -1.0;
  }
  uVar121 = 0;
  uVar118 = 0;
  if (0.0 <= fVar117) {
                    /* try { // try from 003be2d8 to 003be2e7 has its CatchHandler @ 003bf2b0 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00121;
    uVar118 = extraout_var_x00121;
    uVar121 = extraout_var_x00387;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00122;
    uVar118 = extraout_var_x00122;
    uVar121 = extraout_var_x00388;
  }
                    /* try { // try from 003be2f8 to 003be307 has its CatchHandler @ 003bf4e4 */
  auVar54._4_4_ = uVar118;
  auVar54._0_4_ = fVar117;
  auVar54._8_8_ = uVar121;
  FUN_002ca5f0(auVar54,CONCAT44(uVar123,uVar119),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_hand_trigger_distance_value",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  fVar117 = *(float *)(param_1._8_8_ + 0xb4);
  uVar119 = 0xbf800000;
  uVar123 = 0;
  if (fVar117 == *(float *)&(this->data).offset_0x4dc) {
    fVar117 = -1.0;
  }
  uVar121 = 0;
  uVar118 = 0;
  if (0.0 <= fVar117) {
                    /* try { // try from 003be324 to 003be333 has its CatchHandler @ 003bf2ac */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00123;
    uVar118 = extraout_var_x00123;
    uVar121 = extraout_var_x00389;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00124;
    uVar118 = extraout_var_x00124;
    uVar121 = extraout_var_x00390;
  }
                    /* try { // try from 003be344 to 003be353 has its CatchHandler @ 003bf4e0 */
  auVar55._4_4_ = uVar118;
  auVar55._0_4_ = fVar117;
  auVar55._8_8_ = uVar121;
  FUN_002ca5f0(auVar55,CONCAT44(uVar123,uVar119),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_hand_trigger_velocity_value",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  fVar117 = *(float *)(param_1._8_8_ + 0xb8);
  uVar119 = 0xbf800000;
  uVar123 = 0;
  if (fVar117 == *(float *)((long)&(this->data).offset_0x4dc + 4)) {
    fVar117 = -1.0;
  }
  uVar121 = 0;
  uVar118 = 0;
  if (0.0 <= fVar117) {
                    /* try { // try from 003be370 to 003be37f has its CatchHandler @ 003bf2a8 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00125;
    uVar118 = extraout_var_x00125;
    uVar121 = extraout_var_x00391;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00126;
    uVar118 = extraout_var_x00126;
    uVar121 = extraout_var_x00392;
  }
                    /* try { // try from 003be390 to 003be39f has its CatchHandler @ 003bf4dc */
  auVar56._4_4_ = uVar118;
  auVar56._0_4_ = fVar117;
  auVar56._8_8_ = uVar121;
  FUN_002ca5f0(auVar56,CONCAT44(uVar123,uVar119),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_force_set_up_floor_count",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0xc0) - *(int *)&(this->data).field_0x4e8;
  uVar116 = (ulong)uVar113;
  uVar118 = extraout_s0_x00127;
  uVar120 = extraout_var_x00127;
  uVar121 = extraout_var_x00393;
  if (0 < (int)uVar113) {
                    /* try { // try from 003be3b4 to 003be3c3 has its CatchHandler @ 003bf388 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar118 = extraout_s0_x00128;
    uVar120 = extraout_var_x00128;
    uVar121 = extraout_var_x00394;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar118 = extraout_s0_x00129;
    uVar120 = extraout_var_x00129;
    uVar121 = extraout_var_x00395;
  }
                    /* try { // try from 003be3d4 to 003be3e3 has its CatchHandler @ 003bf4d8 */
  auVar57._4_4_ = uVar120;
  auVar57._0_4_ = uVar118;
  auVar57._8_8_ = uVar121;
  FUN_002ca5f0(auVar57,CONCAT44(uVar123,uVar119),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_hmd_user_recenter_3dof_count",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0xc4) - *(int *)&(this->data).field_0x4ec;
  uVar116 = (ulong)uVar113;
  uVar118 = extraout_s0_x00130;
  uVar120 = extraout_var_x00130;
  uVar121 = extraout_var_x00396;
  if (0 < (int)uVar113) {
                    /* try { // try from 003be3f8 to 003be407 has its CatchHandler @ 003bf384 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar118 = extraout_s0_x00131;
    uVar120 = extraout_var_x00131;
    uVar121 = extraout_var_x00397;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar118 = extraout_s0_x00132;
    uVar120 = extraout_var_x00132;
    uVar121 = extraout_var_x00398;
  }
                    /* try { // try from 003be418 to 003be427 has its CatchHandler @ 003bf4d4 */
  auVar58._4_4_ = uVar120;
  auVar58._0_4_ = uVar118;
  auVar58._8_8_ = uVar121;
  FUN_002ca5f0(auVar58,CONCAT44(uVar123,uVar119),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_hmd_user_recenter_6dof_count",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 200) - *(int *)&(this->data).field_0x4f0;
  uVar116 = (ulong)uVar113;
  uVar118 = extraout_s0_x00133;
  uVar120 = extraout_var_x00133;
  uVar121 = extraout_var_x00399;
  if (0 < (int)uVar113) {
                    /* try { // try from 003be43c to 003be44b has its CatchHandler @ 003bf380 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar118 = extraout_s0_x00134;
    uVar120 = extraout_var_x00134;
    uVar121 = extraout_var_x00400;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar118 = extraout_s0_x00135;
    uVar120 = extraout_var_x00135;
    uVar121 = extraout_var_x00401;
  }
                    /* try { // try from 003be45c to 003be46b has its CatchHandler @ 003bf4d0 */
  auVar59._4_4_ = uVar120;
  auVar59._0_4_ = uVar118;
  auVar59._8_8_ = uVar121;
  FUN_002ca5f0(auVar59,CONCAT44(uVar123,uVar119),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"oculus_guardian_simple_setting_value",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  fVar117 = *(float *)(param_1._8_8_ + 0xbc);
  uVar119 = 0xbf800000;
  uVar123 = 0;
  if (fVar117 == (float)(this->data).offset_0x4e4) {
    fVar117 = -1.0;
  }
  uVar121 = 0;
  uVar118 = 0;
  if (0.0 <= fVar117) {
                    /* try { // try from 003be488 to 003be497 has its CatchHandler @ 003bf2a4 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00136;
    uVar118 = extraout_var_x00136;
    uVar121 = extraout_var_x00402;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00137;
    uVar118 = extraout_var_x00137;
    uVar121 = extraout_var_x00403;
  }
                    /* try { // try from 003be4a8 to 003be4b7 has its CatchHandler @ 003bf4cc */
  auVar60._4_4_ = uVar118;
  auVar60._0_4_ = fVar117;
  auVar60._8_8_ = uVar121;
  FUN_002ca5f0(auVar60,CONCAT44(uVar123,uVar119),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_tracking_type_3dof_in_mapped_space_count",pbVar112,
               uVar116,param_2._8_8_,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0xcc) - *(int *)&(this->data).field_0x4f4;
  uVar118 = extraout_s0_x00138;
  uVar120 = extraout_var_x00138;
  uVar121 = extraout_var_x00404;
  if (uVar113 != 0) {
                    /* try { // try from 003be4cc to 003be4db has its CatchHandler @ 003bf37c */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)(float)uVar113,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112
              );
    uVar118 = extraout_s0_x00139;
    uVar120 = extraout_var_x00139;
    uVar121 = extraout_var_x00405;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar118 = extraout_s0_x00140;
    uVar120 = extraout_var_x00140;
    uVar121 = extraout_var_x00406;
  }
                    /* try { // try from 003be4ec to 003be4fb has its CatchHandler @ 003bf4c8 */
  auVar61._4_4_ = uVar120;
  auVar61._0_4_ = uVar118;
  auVar61._8_8_ = uVar121;
  FUN_002ca5f0(auVar61,CONCAT44(uVar123,uVar119),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_clear_all_map_data_count",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0xd0) - *(int *)&(this->data).field_0x4f8;
  uVar116 = (ulong)uVar113;
  uVar118 = extraout_s0_x00141;
  uVar120 = extraout_var_x00141;
  uVar121 = extraout_var_x00407;
  if (0 < (int)uVar113) {
                    /* try { // try from 003be510 to 003be51f has its CatchHandler @ 003bf378 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar118 = extraout_s0_x00142;
    uVar120 = extraout_var_x00142;
    uVar121 = extraout_var_x00408;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar118 = extraout_s0_x00143;
    uVar120 = extraout_var_x00143;
    uVar121 = extraout_var_x00409;
  }
                    /* try { // try from 003be530 to 003be53f has its CatchHandler @ 003bf4c4 */
  auVar62._4_4_ = uVar120;
  auVar62._0_4_ = uVar118;
  auVar62._8_8_ = uVar121;
  FUN_002ca5f0(auVar62,CONCAT44(uVar123,uVar119),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_passthrough_count",pbVar112,uVar116,param_2._8_8_,param_3
               ,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0xd8) - *(int *)&(this->data).field_0x500;
  uVar116 = (ulong)uVar113;
  uVar118 = extraout_s0_x00144;
  uVar120 = extraout_var_x00144;
  uVar121 = extraout_var_x00410;
  if (0 < (int)uVar113) {
                    /* try { // try from 003be554 to 003be563 has its CatchHandler @ 003bf374 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar118 = extraout_s0_x00145;
    uVar120 = extraout_var_x00145;
    uVar121 = extraout_var_x00411;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar118 = extraout_s0_x00146;
    uVar120 = extraout_var_x00146;
    uVar121 = extraout_var_x00412;
  }
                    /* try { // try from 003be574 to 003be583 has its CatchHandler @ 003bf4c0 */
  auVar63._4_4_ = uVar120;
  auVar63._0_4_ = uVar118;
  auVar63._8_8_ = uVar121;
  FUN_002ca5f0(auVar63,CONCAT44(uVar123,uVar119),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_passthrough_duration",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x504;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0xdc) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003be598 to 003be5a7 has its CatchHandler @ 003bf2a0 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00147;
    uVar119 = extraout_var_x00147;
    uVar121 = extraout_var_x00413;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00148;
    uVar119 = extraout_var_x00148;
    uVar121 = extraout_var_x00414;
  }
                    /* try { // try from 003be5b8 to 003be5c7 has its CatchHandler @ 003bf4bc */
  auVar64._4_4_ = uVar119;
  auVar64._0_4_ = fVar117;
  auVar64._8_8_ = uVar121;
  FUN_002ca5f0(auVar64,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_passthrough_ondemand_count",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0xe0) - *(int *)&(this->data).field_0x508;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00149;
  uVar118 = extraout_var_x00149;
  uVar121 = extraout_var_x00415;
  if (0 < (int)uVar113) {
                    /* try { // try from 003be5dc to 003be5eb has its CatchHandler @ 003bf370 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00150;
    uVar118 = extraout_var_x00150;
    uVar121 = extraout_var_x00416;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00151;
    uVar118 = extraout_var_x00151;
    uVar121 = extraout_var_x00417;
  }
                    /* try { // try from 003be5fc to 003be60b has its CatchHandler @ 003bf4b8 */
  auVar65._4_4_ = uVar118;
  auVar65._0_4_ = uVar119;
  auVar65._8_8_ = uVar121;
  FUN_002ca5f0(auVar65,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_denied_passthrough_ondemand_count",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0xe8) - *(int *)&(this->data).field_0x510;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00152;
  uVar118 = extraout_var_x00152;
  uVar121 = extraout_var_x00418;
  if (0 < (int)uVar113) {
                    /* try { // try from 003be620 to 003be62f has its CatchHandler @ 003bf36c */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00153;
    uVar118 = extraout_var_x00153;
    uVar121 = extraout_var_x00419;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00154;
    uVar118 = extraout_var_x00154;
    uVar121 = extraout_var_x00420;
  }
                    /* try { // try from 003be640 to 003be64f has its CatchHandler @ 003bf4b4 */
  auVar66._4_4_ = uVar118;
  auVar66._0_4_ = uVar119;
  auVar66._8_8_ = uVar121;
  FUN_002ca5f0(auVar66,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"passthrough_ondemand_enabled_duration",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x514;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0xec) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003be664 to 003be673 has its CatchHandler @ 003bf29c */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00155;
    uVar119 = extraout_var_x00155;
    uVar121 = extraout_var_x00421;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00156;
    uVar119 = extraout_var_x00156;
    uVar121 = extraout_var_x00422;
  }
                    /* try { // try from 003be684 to 003be693 has its CatchHandler @ 003bf4b0 */
  auVar67._4_4_ = uVar119;
  auVar67._0_4_ = fVar117;
  auVar67._8_8_ = uVar121;
  FUN_002ca5f0(auVar67,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"passthrough_ondemand_disabled_duration",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x518;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0xf0) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003be6a8 to 003be6b7 has its CatchHandler @ 003bf298 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00157;
    uVar119 = extraout_var_x00157;
    uVar121 = extraout_var_x00423;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00158;
    uVar119 = extraout_var_x00158;
    uVar121 = extraout_var_x00424;
  }
                    /* try { // try from 003be6c8 to 003be6d7 has its CatchHandler @ 003bf4ac */
  auVar68._4_4_ = uVar119;
  auVar68._0_4_ = fVar117;
  auVar68._8_8_ = uVar121;
  FUN_002ca5f0(auVar68,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_passthrough_ondemand_duration",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x50c;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0xe4) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003be6ec to 003be6fb has its CatchHandler @ 003bf294 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00159;
    uVar119 = extraout_var_x00159;
    uVar121 = extraout_var_x00425;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00160;
    uVar119 = extraout_var_x00160;
    uVar121 = extraout_var_x00426;
  }
                    /* try { // try from 003be70c to 003be71b has its CatchHandler @ 003bf4a8 */
  auVar69._4_4_ = uVar119;
  auVar69._0_4_ = fVar117;
  auVar69._8_8_ = uVar121;
  FUN_002ca5f0(auVar69,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_passthrough_environment_count",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0xf4) - *(int *)&(this->data).field_0x51c;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00161;
  uVar118 = extraout_var_x00161;
  uVar121 = extraout_var_x00427;
  if (0 < (int)uVar113) {
                    /* try { // try from 003be730 to 003be73f has its CatchHandler @ 003bf368 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00162;
    uVar118 = extraout_var_x00162;
    uVar121 = extraout_var_x00428;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00163;
    uVar118 = extraout_var_x00163;
    uVar121 = extraout_var_x00429;
  }
                    /* try { // try from 003be750 to 003be75f has its CatchHandler @ 003bf4a4 */
  auVar70._4_4_ = uVar118;
  auVar70._0_4_ = uVar119;
  auVar70._8_8_ = uVar121;
  FUN_002ca5f0(auVar70,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_passthrough_environment_duration",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x520;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0xf8) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003be774 to 003be783 has its CatchHandler @ 003bf290 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00164;
    uVar119 = extraout_var_x00164;
    uVar121 = extraout_var_x00430;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00165;
    uVar119 = extraout_var_x00165;
    uVar121 = extraout_var_x00431;
  }
                    /* try { // try from 003be794 to 003be7a3 has its CatchHandler @ 003bf4a0 */
  auVar71._4_4_ = uVar119;
  auVar71._0_4_ = fVar117;
  auVar71._8_8_ = uVar121;
  FUN_002ca5f0(auVar71,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_passthrough_time_warning_count",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x10c) - *(int *)&(this->data).field_0x534;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00166;
  uVar118 = extraout_var_x00166;
  uVar121 = extraout_var_x00432;
  if (0 < (int)uVar113) {
                    /* try { // try from 003be7b8 to 003be7c7 has its CatchHandler @ 003bf364 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00167;
    uVar118 = extraout_var_x00167;
    uVar121 = extraout_var_x00433;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00168;
    uVar118 = extraout_var_x00168;
    uVar121 = extraout_var_x00434;
  }
                    /* try { // try from 003be7d8 to 003be7e7 has its CatchHandler @ 003bf49c */
  auVar72._4_4_ = uVar118;
  auVar72._0_4_ = uVar119;
  auVar72._8_8_ = uVar121;
  FUN_002ca5f0(auVar72,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_passthrough_dist_warning_count",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x110) - *(int *)&(this->data).field_0x538;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00169;
  uVar118 = extraout_var_x00169;
  uVar121 = extraout_var_x00435;
  if (0 < (int)uVar113) {
                    /* try { // try from 003be7fc to 003be80b has its CatchHandler @ 003bf360 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00170;
    uVar118 = extraout_var_x00170;
    uVar121 = extraout_var_x00436;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00171;
    uVar118 = extraout_var_x00171;
    uVar121 = extraout_var_x00437;
  }
                    /* try { // try from 003be81c to 003be82b has its CatchHandler @ 003bf498 */
  auVar73._4_4_ = uVar118;
  auVar73._0_4_ = uVar119;
  auVar73._8_8_ = uVar121;
  FUN_002ca5f0(auVar73,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_passthrough_remove_headset_count",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x114) - *(int *)&(this->data).field_0x53c;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00172;
  uVar118 = extraout_var_x00172;
  uVar121 = extraout_var_x00438;
  if (0 < (int)uVar113) {
                    /* try { // try from 003be840 to 003be84f has its CatchHandler @ 003bf35c */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00173;
    uVar118 = extraout_var_x00173;
    uVar121 = extraout_var_x00439;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00174;
    uVar118 = extraout_var_x00174;
    uVar121 = extraout_var_x00440;
  }
                    /* try { // try from 003be860 to 003be86f has its CatchHandler @ 003bf494 */
  auVar74._4_4_ = uVar118;
  auVar74._0_4_ = uVar119;
  auVar74._8_8_ = uVar121;
  FUN_002ca5f0(auVar74,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_device_config_gk_success_count",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x118) - *(int *)&(this->data).field_0x540;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00175;
  uVar118 = extraout_var_x00175;
  uVar121 = extraout_var_x00441;
  if (0 < (int)uVar113) {
                    /* try { // try from 003be884 to 003be893 has its CatchHandler @ 003bf358 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00176;
    uVar118 = extraout_var_x00176;
    uVar121 = extraout_var_x00442;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00177;
    uVar118 = extraout_var_x00177;
    uVar121 = extraout_var_x00443;
  }
                    /* try { // try from 003be8a4 to 003be8b3 has its CatchHandler @ 003bf490 */
  auVar75._4_4_ = uVar118;
  auVar75._0_4_ = uVar119;
  auVar75._8_8_ = uVar121;
  FUN_002ca5f0(auVar75,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_device_config_gk_failure_count",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x11c) - *(int *)&(this->data).field_0x544;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00178;
  uVar118 = extraout_var_x00178;
  uVar121 = extraout_var_x00444;
  if (0 < (int)uVar113) {
                    /* try { // try from 003be8c8 to 003be8d7 has its CatchHandler @ 003bf354 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00179;
    uVar118 = extraout_var_x00179;
    uVar121 = extraout_var_x00445;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00180;
    uVar118 = extraout_var_x00180;
    uVar121 = extraout_var_x00446;
  }
                    /* try { // try from 003be8e8 to 003be8f7 has its CatchHandler @ 003bf48c */
  auVar76._4_4_ = uVar118;
  auVar76._0_4_ = uVar119;
  auVar76._8_8_ = uVar121;
  FUN_002ca5f0(auVar76,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_reloc_accept_count",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x128) - *(int *)&(this->data).field_0x550;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00181;
  uVar118 = extraout_var_x00181;
  uVar121 = extraout_var_x00447;
  if (0 < (int)uVar113) {
                    /* try { // try from 003be90c to 003be91b has its CatchHandler @ 003bf350 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00182;
    uVar118 = extraout_var_x00182;
    uVar121 = extraout_var_x00448;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00183;
    uVar118 = extraout_var_x00183;
    uVar121 = extraout_var_x00449;
  }
                    /* try { // try from 003be92c to 003be93b has its CatchHandler @ 003bf488 */
  auVar77._4_4_ = uVar118;
  auVar77._0_4_ = uVar119;
  auVar77._8_8_ = uVar121;
  FUN_002ca5f0(auVar77,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_reloc_reject_count",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 300) - *(int *)&(this->data).field_0x554;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00184;
  uVar118 = extraout_var_x00184;
  uVar121 = extraout_var_x00450;
  if (0 < (int)uVar113) {
                    /* try { // try from 003be950 to 003be95f has its CatchHandler @ 003bf34c */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00185;
    uVar118 = extraout_var_x00185;
    uVar121 = extraout_var_x00451;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00186;
    uVar118 = extraout_var_x00186;
    uVar121 = extraout_var_x00452;
  }
                    /* try { // try from 003be970 to 003be97f has its CatchHandler @ 003bf484 */
  auVar78._4_4_ = uVar118;
  auVar78._0_4_ = uVar119;
  auVar78._8_8_ = uVar121;
  FUN_002ca5f0(auVar78,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_draw_accept_count",pbVar112,uVar116,param_2._8_8_,param_3
               ,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x130) - *(int *)&(this->data).field_0x558;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00187;
  uVar118 = extraout_var_x00187;
  uVar121 = extraout_var_x00453;
  if (0 < (int)uVar113) {
                    /* try { // try from 003be994 to 003be9a3 has its CatchHandler @ 003bf348 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00188;
    uVar118 = extraout_var_x00188;
    uVar121 = extraout_var_x00454;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00189;
    uVar118 = extraout_var_x00189;
    uVar121 = extraout_var_x00455;
  }
                    /* try { // try from 003be9b4 to 003be9c3 has its CatchHandler @ 003bf480 */
  auVar79._4_4_ = uVar118;
  auVar79._0_4_ = uVar119;
  auVar79._8_8_ = uVar121;
  FUN_002ca5f0(auVar79,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_draw_reject_count",pbVar112,uVar116,param_2._8_8_,param_3
               ,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x134) - *(int *)&(this->data).field_0x55c;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00190;
  uVar118 = extraout_var_x00190;
  uVar121 = extraout_var_x00456;
  if (0 < (int)uVar113) {
                    /* try { // try from 003be9d8 to 003be9e7 has its CatchHandler @ 003bf344 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00191;
    uVar118 = extraout_var_x00191;
    uVar121 = extraout_var_x00457;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00192;
    uVar118 = extraout_var_x00192;
    uVar121 = extraout_var_x00458;
  }
                    /* try { // try from 003be9f8 to 003bea07 has its CatchHandler @ 003bf47c */
  auVar80._4_4_ = uVar118;
  auVar80._0_4_ = uVar119;
  auVar80._8_8_ = uVar121;
  FUN_002ca5f0(auVar80,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"oculus_quest_glanceable_bounds_enabled_count",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x138) - *(int *)&(this->data).field_0x560;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00193;
  uVar118 = extraout_var_x00193;
  uVar121 = extraout_var_x00459;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bea1c to 003bea2b has its CatchHandler @ 003bf340 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00194;
    uVar118 = extraout_var_x00194;
    uVar121 = extraout_var_x00460;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00195;
    uVar118 = extraout_var_x00195;
    uVar121 = extraout_var_x00461;
  }
                    /* try { // try from 003bea3c to 003bea4b has its CatchHandler @ 003bf478 */
  auVar81._4_4_ = uVar118;
  auVar81._0_4_ = uVar119;
  auVar81._8_8_ = uVar121;
  FUN_002ca5f0(auVar81,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"oculus_quest_glanceable_bounds_triggered_count",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x13c) - *(int *)&(this->data).field_0x564;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00196;
  uVar118 = extraout_var_x00196;
  uVar121 = extraout_var_x00462;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bea60 to 003bea6f has its CatchHandler @ 003bf33c */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00197;
    uVar118 = extraout_var_x00197;
    uVar121 = extraout_var_x00463;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00198;
    uVar118 = extraout_var_x00198;
    uVar121 = extraout_var_x00464;
  }
                    /* try { // try from 003bea80 to 003bea8f has its CatchHandler @ 003bf474 */
  auVar82._4_4_ = uVar118;
  auVar82._0_4_ = uVar119;
  auVar82._8_8_ = uVar121;
  FUN_002ca5f0(auVar82,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_customization_color_count",pbVar112,uVar116,param_2._8_8_
               ,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0xfc) - *(int *)&(this->data).field_0x524;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00199;
  uVar118 = extraout_var_x00199;
  uVar121 = extraout_var_x00465;
  if (0 < (int)uVar113) {
                    /* try { // try from 003beaa4 to 003beab3 has its CatchHandler @ 003bf338 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00200;
    uVar118 = extraout_var_x00200;
    uVar121 = extraout_var_x00466;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00201;
    uVar118 = extraout_var_x00201;
    uVar121 = extraout_var_x00467;
  }
                    /* try { // try from 003beac4 to 003bead3 has its CatchHandler @ 003bf470 */
  auVar83._4_4_ = uVar118;
  auVar83._0_4_ = uVar119;
  auVar83._8_8_ = uVar121;
  FUN_002ca5f0(auVar83,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_customization_color_teal_duration",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x528;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x100) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003beae8 to 003beaf7 has its CatchHandler @ 003bf28c */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00202;
    uVar119 = extraout_var_x00202;
    uVar121 = extraout_var_x00468;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00203;
    uVar119 = extraout_var_x00203;
    uVar121 = extraout_var_x00469;
  }
                    /* try { // try from 003beb08 to 003beb17 has its CatchHandler @ 003bf46c */
  auVar84._4_4_ = uVar119;
  auVar84._0_4_ = fVar117;
  auVar84._8_8_ = uVar121;
  FUN_002ca5f0(auVar84,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_customization_color_yellow_duration",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x52c;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x104) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003beb2c to 003beb3b has its CatchHandler @ 003bf288 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00204;
    uVar119 = extraout_var_x00204;
    uVar121 = extraout_var_x00470;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00205;
    uVar119 = extraout_var_x00205;
    uVar121 = extraout_var_x00471;
  }
                    /* try { // try from 003beb4c to 003beb5b has its CatchHandler @ 003bf468 */
  auVar85._4_4_ = uVar119;
  auVar85._0_4_ = fVar117;
  auVar85._8_8_ = uVar121;
  FUN_002ca5f0(auVar85,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_customization_color_purple_duration",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x530;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x108) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003beb70 to 003beb7f has its CatchHandler @ 003bf284 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00206;
    uVar119 = extraout_var_x00206;
    uVar121 = extraout_var_x00472;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00207;
    uVar119 = extraout_var_x00207;
    uVar121 = extraout_var_x00473;
  }
                    /* try { // try from 003beb90 to 003beb9f has its CatchHandler @ 003bf464 */
  auVar86._4_4_ = uVar119;
  auVar86._0_4_ = fVar117;
  auVar86._8_8_ = uVar121;
  FUN_002ca5f0(auVar86,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"mr_couch_enabled_count",pbVar112,uVar116,param_2._8_8_,param_3,
               param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x140) - *(int *)&(this->data).field_0x568;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00208;
  uVar118 = extraout_var_x00208;
  uVar121 = extraout_var_x00474;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bebb4 to 003bebc3 has its CatchHandler @ 003bf334 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00209;
    uVar118 = extraout_var_x00209;
    uVar121 = extraout_var_x00475;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00210;
    uVar118 = extraout_var_x00210;
    uVar121 = extraout_var_x00476;
  }
                    /* try { // try from 003bebd4 to 003bebe3 has its CatchHandler @ 003bf460 */
  auVar87._4_4_ = uVar118;
  auVar87._0_4_ = uVar119;
  auVar87._8_8_ = uVar121;
  FUN_002ca5f0(auVar87,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"mr_couch_disabled_count",pbVar112,uVar116,param_2._8_8_,param_3,
               param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x144) - *(int *)&(this->data).field_0x56c;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00211;
  uVar118 = extraout_var_x00211;
  uVar121 = extraout_var_x00477;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bebf8 to 003bec07 has its CatchHandler @ 003bf330 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00212;
    uVar118 = extraout_var_x00212;
    uVar121 = extraout_var_x00478;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00213;
    uVar118 = extraout_var_x00213;
    uVar121 = extraout_var_x00479;
  }
                    /* try { // try from 003bec18 to 003bec27 has its CatchHandler @ 003bf45c */
  auVar88._4_4_ = uVar118;
  auVar88._0_4_ = uVar119;
  auVar88._8_8_ = uVar121;
  FUN_002ca5f0(auVar88,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"mr_couch_active_duration",pbVar112,uVar116,param_2._8_8_,param_3,
               param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x570;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x148) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003bec3c to 003bec4b has its CatchHandler @ 003bf280 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00214;
    uVar119 = extraout_var_x00214;
    uVar121 = extraout_var_x00480;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00215;
    uVar119 = extraout_var_x00215;
    uVar121 = extraout_var_x00481;
  }
                    /* try { // try from 003bec5c to 003bec6b has its CatchHandler @ 003bf458 */
  auVar89._4_4_ = uVar119;
  auVar89._0_4_ = fVar117;
  auVar89._8_8_ = uVar121;
  FUN_002ca5f0(auVar89,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"mr_desk_enabled_count",pbVar112,uVar116,param_2._8_8_,param_3,
               param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x14c) - *(int *)&(this->data).field_0x574;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00216;
  uVar118 = extraout_var_x00216;
  uVar121 = extraout_var_x00482;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bec80 to 003bec8f has its CatchHandler @ 003bf32c */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00217;
    uVar118 = extraout_var_x00217;
    uVar121 = extraout_var_x00483;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00218;
    uVar118 = extraout_var_x00218;
    uVar121 = extraout_var_x00484;
  }
                    /* try { // try from 003beca0 to 003becaf has its CatchHandler @ 003bf454 */
  auVar90._4_4_ = uVar118;
  auVar90._0_4_ = uVar119;
  auVar90._8_8_ = uVar121;
  FUN_002ca5f0(auVar90,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"mr_desk_disabled_count",pbVar112,uVar116,param_2._8_8_,param_3,
               param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x150) - *(int *)&(this->data).field_0x578;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00219;
  uVar118 = extraout_var_x00219;
  uVar121 = extraout_var_x00485;
  if (0 < (int)uVar113) {
                    /* try { // try from 003becc4 to 003becd3 has its CatchHandler @ 003bf328 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00220;
    uVar118 = extraout_var_x00220;
    uVar121 = extraout_var_x00486;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00221;
    uVar118 = extraout_var_x00221;
    uVar121 = extraout_var_x00487;
  }
                    /* try { // try from 003bece4 to 003becf3 has its CatchHandler @ 003bf450 */
  auVar91._4_4_ = uVar118;
  auVar91._0_4_ = uVar119;
  auVar91._8_8_ = uVar121;
  FUN_002ca5f0(auVar91,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"mr_desk_active_duration",pbVar112,uVar116,param_2._8_8_,param_3,
               param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x57c;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x154) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003bed08 to 003bed17 has its CatchHandler @ 003bf27c */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00222;
    uVar119 = extraout_var_x00222;
    uVar121 = extraout_var_x00488;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00223;
    uVar119 = extraout_var_x00223;
    uVar121 = extraout_var_x00489;
  }
                    /* try { // try from 003bed28 to 003bed37 has its CatchHandler @ 003bf44c */
  auVar92._4_4_ = uVar119;
  auVar92._0_4_ = fVar117;
  auVar92._8_8_ = uVar121;
  FUN_002ca5f0(auVar92,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_distance_traveled",pbVar112,uVar116,param_2._8_8_,param_3
               ,param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x580;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x158) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003bed4c to 003bed5b has its CatchHandler @ 003bf278 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00224;
    uVar119 = extraout_var_x00224;
    uVar121 = extraout_var_x00490;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00225;
    uVar119 = extraout_var_x00225;
    uVar121 = extraout_var_x00491;
  }
                    /* try { // try from 003bed6c to 003bed7b has its CatchHandler @ 003bf448 */
  auVar93._4_4_ = uVar119;
  auVar93._0_4_ = fVar117;
  auVar93._8_8_ = uVar121;
  FUN_002ca5f0(auVar93,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"mr_couch_active_space_duration",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).offset_0x5b0;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x188) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003bed90 to 003bed9f has its CatchHandler @ 003bf274 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00226;
    uVar119 = extraout_var_x00226;
    uVar121 = extraout_var_x00492;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00227;
    uVar119 = extraout_var_x00227;
    uVar121 = extraout_var_x00493;
  }
                    /* try { // try from 003bedb0 to 003bedbf has its CatchHandler @ 003bf444 */
  auVar94._4_4_ = uVar119;
  auVar94._0_4_ = fVar117;
  auVar94._8_8_ = uVar121;
  FUN_002ca5f0(auVar94,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"mr_desk_active_space_duration",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  fVar122 = *(float *)((long)&(this->data).offset_0x5b0 + 4);
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x18c) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003bedd4 to 003bede3 has its CatchHandler @ 003bf270 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00228;
    uVar119 = extraout_var_x00228;
    uVar121 = extraout_var_x00494;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00229;
    uVar119 = extraout_var_x00229;
    uVar121 = extraout_var_x00495;
  }
                    /* try { // try from 003bedf4 to 003bee03 has its CatchHandler @ 003bf440 */
  auVar95._4_4_ = uVar119;
  auVar95._0_4_ = fVar117;
  auVar95._8_8_ = uVar121;
  FUN_002ca5f0(auVar95,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"roomscale_active_space_duration",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x5b8;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 400) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003bee18 to 003bee27 has its CatchHandler @ 003bf26c */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00230;
    uVar119 = extraout_var_x00230;
    uVar121 = extraout_var_x00496;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00231;
    uVar119 = extraout_var_x00231;
    uVar121 = extraout_var_x00497;
  }
                    /* try { // try from 003bee38 to 003bee47 has its CatchHandler @ 003bf43c */
  auVar96._4_4_ = uVar119;
  auVar96._0_4_ = fVar117;
  auVar96._8_8_ = uVar121;
  FUN_002ca5f0(auVar96,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"stationary_active_space_duration",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).offset_0x5bc;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x194) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003bee5c to 003bee6b has its CatchHandler @ 003bf268 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00232;
    uVar119 = extraout_var_x00232;
    uVar121 = extraout_var_x00498;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00233;
    uVar119 = extraout_var_x00233;
    uVar121 = extraout_var_x00499;
  }
                    /* try { // try from 003bee7c to 003bee8b has its CatchHandler @ 003bf438 */
  auVar97._4_4_ = uVar119;
  auVar97._0_4_ = fVar117;
  auVar97._8_8_ = uVar121;
  FUN_002ca5f0(auVar97,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"intrusion_detection_count",pbVar112,uVar116,param_2._8_8_,param_3,
               param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x160) - *(int *)&(this->data).offset_0x588;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00234;
  uVar118 = extraout_var_x00234;
  uVar121 = extraout_var_x00500;
  if (0 < (int)uVar113) {
                    /* try { // try from 003beea0 to 003beeaf has its CatchHandler @ 003bf324 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00235;
    uVar118 = extraout_var_x00235;
    uVar121 = extraout_var_x00501;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00236;
    uVar118 = extraout_var_x00236;
    uVar121 = extraout_var_x00502;
  }
                    /* try { // try from 003beec0 to 003beecf has its CatchHandler @ 003bf434 */
  auVar98._4_4_ = uVar118;
  auVar98._0_4_ = uVar119;
  auVar98._8_8_ = uVar121;
  FUN_002ca5f0(auVar98,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"intrusion_detection_duration",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  fVar122 = *(float *)((long)&(this->data).offset_0x588 + 4);
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x164) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003beee4 to 003beef3 has its CatchHandler @ 003bf264 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00237;
    uVar119 = extraout_var_x00237;
    uVar121 = extraout_var_x00503;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00238;
    uVar119 = extraout_var_x00238;
    uVar121 = extraout_var_x00504;
  }
                    /* try { // try from 003bef04 to 003bef13 has its CatchHandler @ 003bf430 */
  auVar99._4_4_ = uVar119;
  auVar99._0_4_ = fVar117;
  auVar99._8_8_ = uVar121;
  FUN_002ca5f0(auVar99,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"intrusion_detection_enabled_state",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  uVar113 = *(uint *)(param_1._8_8_ + 0x168);
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00239;
  uVar118 = extraout_var_x00239;
  uVar121 = extraout_var_x00505;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bef20 to 003bef2f has its CatchHandler @ 003bf320 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00240;
    uVar118 = extraout_var_x00240;
    uVar121 = extraout_var_x00506;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00241;
    uVar118 = extraout_var_x00241;
    uVar121 = extraout_var_x00507;
  }
                    /* try { // try from 003bef40 to 003bef4f has its CatchHandler @ 003bf42c */
  auVar100._4_4_ = uVar118;
  auVar100._0_4_ = uVar119;
  auVar100._8_8_ = uVar121;
  FUN_002ca5f0(auVar100,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"intrusion_detection_area_sensitivity",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  fVar117 = *(float *)(param_1._8_8_ + 0x16c);
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003bef5c to 003bef6b has its CatchHandler @ 003bf260 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00242;
    uVar119 = extraout_var_x00242;
    uVar121 = extraout_var_x00508;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00243;
    uVar119 = extraout_var_x00243;
    uVar121 = extraout_var_x00509;
  }
                    /* try { // try from 003bef7c to 003bef8b has its CatchHandler @ 003bf428 */
  auVar101._4_4_ = uVar119;
  auVar101._0_4_ = fVar117;
  auVar101._8_8_ = uVar121;
  FUN_002ca5f0(auVar101,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"intrusion_detection_boundary_sensitivity",pbVar112,uVar116,
               param_2._8_8_,param_3,param_4,param_5);
  fVar117 = *(float *)(param_1._8_8_ + 0x170);
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003bef98 to 003befa7 has its CatchHandler @ 003bf25c */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00244;
    uVar119 = extraout_var_x00244;
    uVar121 = extraout_var_x00510;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00245;
    uVar119 = extraout_var_x00245;
    uVar121 = extraout_var_x00511;
  }
                    /* try { // try from 003befb8 to 003befc7 has its CatchHandler @ 003bf424 */
  auVar102._4_4_ = uVar119;
  auVar102._0_4_ = fVar117;
  auVar102._8_8_ = uVar121;
  FUN_002ca5f0(auVar102,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"intrusion_detection_distance",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  fVar117 = *(float *)(param_1._8_8_ + 0x174);
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003befd4 to 003befe3 has its CatchHandler @ 003bf258 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00246;
    uVar119 = extraout_var_x00246;
    uVar121 = extraout_var_x00512;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00247;
    uVar119 = extraout_var_x00247;
    uVar121 = extraout_var_x00513;
  }
                    /* try { // try from 003beff4 to 003bf003 has its CatchHandler @ 003bf420 */
  auVar103._4_4_ = uVar119;
  auVar103._0_4_ = fVar117;
  auVar103._8_8_ = uVar121;
  FUN_002ca5f0(auVar103,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_stationary_count",pbVar112,uVar116,param_2._8_8_,param_3,
               param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x30) - *(int *)&(this->data).field_0x458;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00248;
  uVar118 = extraout_var_x00248;
  uVar121 = extraout_var_x00514;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bf018 to 003bf027 has its CatchHandler @ 003bf31c */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00249;
    uVar118 = extraout_var_x00249;
    uVar121 = extraout_var_x00515;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00250;
    uVar118 = extraout_var_x00250;
    uVar121 = extraout_var_x00516;
  }
                    /* try { // try from 003bf038 to 003bf047 has its CatchHandler @ 003bf41c */
  auVar104._4_4_ = uVar118;
  auVar104._0_4_ = uVar119;
  auVar104._8_8_ = uVar121;
  FUN_002ca5f0(auVar104,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_stationary_duration",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  fVar122 = *(float *)&(this->data).field_0x460;
  uVar123 = 0;
  fVar117 = *(float *)(param_1._8_8_ + 0x38) - fVar122;
  uVar119 = 0;
  uVar121 = 0;
  if (0.0 < fVar117) {
                    /* try { // try from 003bf05c to 003bf06b has its CatchHandler @ 003bf254 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra
              ((ulong)(uint)fVar117,(ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112);
    fVar117 = extraout_s0_x00251;
    uVar119 = extraout_var_x00251;
    uVar121 = extraout_var_x00517;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    fVar117 = extraout_s0_x00252;
    uVar119 = extraout_var_x00252;
    uVar121 = extraout_var_x00518;
  }
                    /* try { // try from 003bf07c to 003bf08b has its CatchHandler @ 003bf410 */
  auVar105._4_4_ = uVar119;
  auVar105._0_4_ = fVar117;
  auVar105._8_8_ = uVar121;
  FUN_002ca5f0(auVar105,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_directional_passthrough_triggered_count",pbVar112,uVar116
               ,param_2._8_8_,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x178) - *(int *)&(this->data).offset_0x5a0;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00253;
  uVar118 = extraout_var_x00253;
  uVar121 = extraout_var_x00519;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bf0a0 to 003bf0af has its CatchHandler @ 003bf304 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00254;
    uVar118 = extraout_var_x00254;
    uVar121 = extraout_var_x00520;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00255;
    uVar118 = extraout_var_x00255;
    uVar121 = extraout_var_x00521;
  }
                    /* try { // try from 003bf0c0 to 003bf0cf has its CatchHandler @ 003bf40c */
  auVar106._4_4_ = uVar118;
  auVar106._0_4_ = uVar119;
  auVar106._8_8_ = uVar121;
  FUN_002ca5f0(auVar106,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_stationary_enabled_count",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x17c) - *(int *)((long)&(this->data).offset_0x5a0 + 4);
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00256;
  uVar118 = extraout_var_x00256;
  uVar121 = extraout_var_x00522;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bf0e4 to 003bf0f3 has its CatchHandler @ 003bf300 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00257;
    uVar118 = extraout_var_x00257;
    uVar121 = extraout_var_x00523;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00258;
    uVar118 = extraout_var_x00258;
    uVar121 = extraout_var_x00524;
  }
                    /* try { // try from 003bf104 to 003bf113 has its CatchHandler @ 003bf408 */
  auVar107._4_4_ = uVar118;
  auVar107._0_4_ = uVar119;
  auVar107._8_8_ = uVar121;
  FUN_002ca5f0(auVar107,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_stationary_disabled_count",pbVar112,uVar116,param_2._8_8_
               ,param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x180) - *(int *)&(this->data).offset_0x5a8;
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00259;
  uVar118 = extraout_var_x00259;
  uVar121 = extraout_var_x00525;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bf128 to 003bf137 has its CatchHandler @ 003bf2fc */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00260;
    uVar118 = extraout_var_x00260;
    uVar121 = extraout_var_x00526;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00261;
    uVar118 = extraout_var_x00261;
    uVar121 = extraout_var_x00527;
  }
                    /* try { // try from 003bf148 to 003bf157 has its CatchHandler @ 003bf404 */
  auVar108._4_4_ = uVar118;
  auVar108._0_4_ = uVar119;
  auVar108._8_8_ = uVar121;
  FUN_002ca5f0(auVar108,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"guardian_stationary_not_now_count",pbVar112,uVar116,param_2._8_8_,
               param_3,param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x184) - *(int *)((long)&(this->data).offset_0x5a8 + 4);
  uVar116 = (ulong)uVar113;
  uVar119 = extraout_s0_x00262;
  uVar118 = extraout_var_x00262;
  uVar121 = extraout_var_x00528;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bf16c to 003bf17b has its CatchHandler @ 003bf2f8 */
    pbVar112 = local_a0;
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)pbVar112,uVar113)
    ;
    uVar119 = extraout_s0_x00263;
    uVar118 = extraout_var_x00263;
    uVar121 = extraout_var_x00529;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
    uVar119 = extraout_s0_x00264;
    uVar118 = extraout_var_x00264;
    uVar121 = extraout_var_x00530;
  }
                    /* try { // try from 003bf18c to 003bf19b has its CatchHandler @ 003bf400 */
  auVar109._4_4_ = uVar118;
  auVar109._0_4_ = uVar119;
  auVar109._8_8_ = uVar121;
  FUN_002ca5f0(auVar109,CONCAT44(uVar123,fVar122),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (ulong *)local_a0,"reality_tuner_value",pbVar112,uVar116,param_2._8_8_,param_3,
               param_4,param_5);
  uVar113 = *(int *)(param_1._8_8_ + 0x198) - *(int *)((long)&(this->data).offset_0x5bc + 4);
  uVar116 = (ulong)uVar113;
  if (0 < (int)uVar113) {
                    /* try { // try from 003bf1b0 to 003bf1bf has its CatchHandler @ 003bf2f4 */
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&local_58,(byte *)local_a0,uVar113)
    ;
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
                    /* try { // try from 003bf1d0 to 003bf1df has its CatchHandler @ 003bf3fc */
  uVar110 = 0;
  ovrUnifiedTelemetry::Record
            ((ovrUnifiedTelemetry *)this_00,&local_58,0,uVar116,param_2._8_8_,param_3,param_4,
             param_5);
  uVar121 = extraout_x1_00;
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
    uVar121 = extraout_x1_01;
  }
  src_JniUtils__00318ca4(auStack_70,uVar121,uVar110,uVar116,param_2._8_8_,param_3,param_4,param_5);
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar111 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar111 == 0)) {
    (*local_50->vftablePtr->__cxa_pure_virtual)
              (local_50,extraout_x1_02,uVar110,uVar116,param_2._8_8_,param_3,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003bf67c  OVR::Guardian::ovrStatsThreadGuardian::vfunction7  size=724

void __thiscall
OVR::Guardian::ovrStatsThreadGuardian::vfunction7
          (ovrStatsThreadGuardian *this,undefined1 param_1 [16],double param_2,long *param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  long lVar12;
  long lVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  long *plVar18;
  char *pcVar19;
  __shared_weak_count *this_00;
  undefined8 uVar20;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 uVar21;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined4 extraout_var_11;
  undefined4 extraout_var_12;
  undefined4 uVar22;
  undefined8 in_register_00005008;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  undefined8 extraout_var_23;
  undefined8 extraout_var_24;
  undefined8 extraout_var_25;
  undefined8 extraout_var_26;
  double in_d1;
  double dVar23;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  byte in_stack_fffffffffffffd90;
  undefined1 in_stack_fffffffffffffd91 [15];
  void *in_stack_fffffffffffffda0;
  __shared_weak_count *p_Var27;
  __shared_weak_count *p_Var28;
  byte *in_stack_fffffffffffffdd8;
  long *in_stack_fffffffffffffde0;
  undefined8 in_stack_fffffffffffffde8;
  undefined8 in_stack_fffffffffffffdf0;
  undefined8 in_stack_fffffffffffffdf8;
  undefined8 in_stack_fffffffffffffe00;
  long local_78;
  __shared_weak_count *local_70;
  long local_68;
  
  puVar15 = &stack0xfffffffffffffd90;
  puVar16 = &stack0xfffffffffffffd90;
  puVar17 = &stack0xfffffffffffffd90;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = in_register_00005008;
  auVar2._0_8_ = param_2;
  uVar20 = param_1._8_8_;
  plVar18 = param_3;
  dVar23 = in_d1;
  FUN_003bc220(&local_78,auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               "oculus_guardian_oneshot_nonsensitive",param_1._8_8_,param_3,param_4,param_5,param_6,
               param_7);
  auVar3._4_4_ = extraout_var;
  auVar3._0_4_ = extraout_s0;
  auVar3._8_8_ = extraout_var_13;
                    /* try { // try from 003bf6d0 to 003bf6db has its CatchHandler @ 003bfa00 */
  std::__ndk1::mutex::lock
            (auVar3,dVar23,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(mutex *)&DAT_00530cd8,extraout_x1,
             uVar20,plVar18,param_4,param_5,param_6,param_7);
  memcpy(&stack0xfffffffffffffdd8,&(this[1].vftablePtr)->vfunction2,0x1b0);
  std::__ndk1::mutex::unlock((mutex *)&DAT_00530cd8);
  uVar21 = extraout_s0_00;
  uVar22 = extraout_var_00;
  uVar20 = extraout_var_14;
  lVar13 = local_78;
  p_Var27 = local_70;
  if (local_70 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_70 + 1));
    uVar21 = extraout_s0_01;
    uVar22 = extraout_var_01;
    uVar20 = extraout_var_15;
  }
                    /* try { // try from 003bf714 to 003bf723 has its CatchHandler @ 003bf9c8 */
  puVar14 = &stack0xfffffffffffffdd8;
  auVar4._4_4_ = uVar22;
  auVar4._0_4_ = uVar21;
  auVar4._8_8_ = uVar20;
  FUN_003bd4a0(auVar4,dVar23,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (long *)&stack0xfffffffffffffdc8,puVar14,plVar18,param_4,param_5,param_6,param_7);
  p_Var28 = p_Var27;
  if ((p_Var27 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(-1,(long *)(p_Var27 + 1)), lVar12 == 0)) {
    (*p_Var27->vftablePtr->__cxa_pure_virtual)
              (p_Var27,extraout_x1_00,puVar14,plVar18,param_4,param_5,param_6,param_7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var27);
  }
  p_Var27 = local_70;
  if (local_70 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_70 + 1));
  }
  uVar20 = *(undefined8 *)param_1._8_8_;
  this_00 = *(__shared_weak_count **)(param_1._8_8_ + 8);
  if (this_00 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(this_00 + 1));
  }
                    /* try { // try from 003bf790 to 003bf7a3 has its CatchHandler @ 003bf988 */
  puVar14 = &stack0xfffffffffffffda8;
  auVar9._1_15_ = in_stack_fffffffffffffd91;
  auVar9[0] = in_stack_fffffffffffffd90;
  auVar10._8_8_ = uVar20;
  auVar10._0_8_ = in_stack_fffffffffffffda0;
  auVar11._8_8_ = local_78;
  auVar11._0_8_ = this_00;
  auVar24._8_8_ = puVar14;
  auVar24._0_8_ = &stack0xfffffffffffffdb8;
  auVar25._8_8_ = param_5;
  auVar25._0_8_ = param_4;
  auVar26._8_8_ = param_7;
  auVar26._0_8_ = param_6;
  (*this->vftablePtr->vfunction15)
            (this,auVar24,param_3,auVar25,auVar26,auVar9,auVar10,auVar11,p_Var27,lVar13,
             (long *)p_Var28,in_stack_fffffffffffffdd8,in_stack_fffffffffffffde0,
             in_stack_fffffffffffffde8,in_stack_fffffffffffffdf0,in_stack_fffffffffffffdf8,
             in_stack_fffffffffffffe00);
  uVar21 = extraout_s0_02;
  uVar22 = extraout_var_02;
  uVar20 = extraout_var_16;
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(this_00 + 1)), uVar21 = extraout_s0_03,
     uVar22 = extraout_var_03, uVar20 = extraout_var_17, lVar13 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_01,puVar14,param_3,param_4,param_5,param_6,param_7);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
    uVar21 = extraout_s0_04;
    uVar22 = extraout_var_04;
    uVar20 = extraout_var_18;
  }
  if ((p_Var27 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(p_Var27 + 1)), uVar21 = extraout_s0_05,
     uVar22 = extraout_var_05, uVar20 = extraout_var_19, lVar13 == 0)) {
    (*p_Var27->vftablePtr->__cxa_pure_virtual)
              (p_Var27,extraout_x1_02,puVar14,param_3,param_4,param_5,param_6,param_7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var27);
    uVar21 = extraout_s0_06;
    uVar22 = extraout_var_06;
    uVar20 = extraout_var_20;
  }
                    /* try { // try from 003bf804 to 003bf813 has its CatchHandler @ 003bf984 */
  auVar5._4_4_ = uVar22;
  auVar5._0_4_ = uVar21;
  auVar5._8_8_ = uVar20;
  FUN_002ca5f0(auVar5,dVar23,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xfffffffffffffd90,
               "guardian_state_triggered",puVar14,param_3,param_4,param_5,param_6,param_7);
  puVar14 = &(this->data).field_0xa8;
                    /* try { // try from 003bf818 to 003bf82f has its CatchHandler @ 003bf96c */
  pcVar19 = "guardian_controller_collision";
  ovrUnifiedTelemetry::SetExtra
            ((ovrUnifiedTelemetry *)puVar14,&local_78,&stack0xfffffffffffffd90,
             "guardian_controller_collision");
  uVar21 = extraout_s0_07;
  uVar22 = extraout_var_07;
  uVar20 = extraout_var_21;
  if ((in_stack_fffffffffffffd90 & 1) != 0) {
    operator_delete(in_stack_fffffffffffffda0);
    uVar21 = extraout_s0_08;
    uVar22 = extraout_var_08;
    uVar20 = extraout_var_22;
  }
                    /* try { // try from 003bf840 to 003bf84f has its CatchHandler @ 003bf968 */
  auVar6._4_4_ = uVar22;
  auVar6._0_4_ = uVar21;
  auVar6._8_8_ = uVar20;
  FUN_002ca5f0(auVar6,dVar23,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xfffffffffffffd90,
               "guardian_controller_collision_magnitude",puVar15,pcVar19,param_4,param_5,param_6,
               param_7);
                    /* try { // try from 003bf854 to 003bf863 has its CatchHandler @ 003bf964 */
  ovrUnifiedTelemetry::SetExtra
            ((ulong)(uint)(float)param_2,(ovrUnifiedTelemetry *)puVar14,&local_78,
             &stack0xfffffffffffffd90);
  uVar21 = extraout_s0_09;
  uVar22 = extraout_var_09;
  uVar20 = extraout_var_23;
  if ((in_stack_fffffffffffffd90 & 1) != 0) {
    operator_delete(in_stack_fffffffffffffda0);
    uVar21 = extraout_s0_10;
    uVar22 = extraout_var_10;
    uVar20 = extraout_var_24;
  }
                    /* try { // try from 003bf874 to 003bf883 has its CatchHandler @ 003bf960 */
  auVar7._4_4_ = uVar22;
  auVar7._0_4_ = uVar21;
  auVar7._8_8_ = uVar20;
  FUN_002ca5f0(auVar7,dVar23,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xfffffffffffffd90,
               "guardian_controller_collision_duration",puVar16,pcVar19,param_4,param_5,param_6,
               param_7);
                    /* try { // try from 003bf888 to 003bf897 has its CatchHandler @ 003bf95c */
  ovrUnifiedTelemetry::SetExtra
            ((ulong)(uint)(float)in_d1,(ovrUnifiedTelemetry *)puVar14,&local_78,
             &stack0xfffffffffffffd90);
  uVar21 = extraout_s0_11;
  uVar22 = extraout_var_11;
  uVar20 = extraout_var_25;
  if ((in_stack_fffffffffffffd90 & 1) != 0) {
    operator_delete(in_stack_fffffffffffffda0);
    uVar21 = extraout_s0_12;
    uVar22 = extraout_var_12;
    uVar20 = extraout_var_26;
  }
                    /* try { // try from 003bf8a8 to 003bf8b7 has its CatchHandler @ 003bf958 */
  auVar8._4_4_ = uVar22;
  auVar8._0_4_ = uVar21;
  auVar8._8_8_ = uVar20;
  FUN_002ca5f0(auVar8,dVar23,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xfffffffffffffd90,
               "guardian_controller_handedness",puVar17,pcVar19,param_4,param_5,param_6,param_7);
                    /* try { // try from 003bf8b8 to 003bf8cb has its CatchHandler @ 003bf954 */
  ovrUnifiedTelemetry::SetExtra
            ((ovrUnifiedTelemetry *)puVar14,&local_78,&stack0xfffffffffffffd90,(char *)param_1._0_8_
            );
  if ((in_stack_fffffffffffffd90 & 1) != 0) {
    operator_delete(in_stack_fffffffffffffda0);
  }
                    /* try { // try from 003bf8dc to 003bf8eb has its CatchHandler @ 003bf950 */
  uVar20 = 1;
  ovrUnifiedTelemetry::Record
            ((ovrUnifiedTelemetry *)puVar14,&local_78,1,param_1._0_8_,param_4,param_5,param_6,
             param_7);
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar13 == 0)) {
    (*local_70->vftablePtr->__cxa_pure_virtual)
              (local_70,extraout_x1_03,uVar20,param_1._0_8_,param_4,param_5,param_6,param_7);
    std::__ndk1::__shared_weak_count::__release_weak(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003bfa3c  OVR::Guardian::ovrStatsThreadGuardian::vfunction8  size=660

void __thiscall
OVR::Guardian::ovrStatsThreadGuardian::vfunction8
          (ovrStatsThreadGuardian *this,undefined1 param_1 [16],double param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined8 *param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  long lVar11;
  long lVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  char *pcVar16;
  __shared_weak_count *this_00;
  undefined8 uVar17;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 uVar18;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined4 uVar19;
  undefined8 in_register_00005008;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  double in_d1;
  double dVar20;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  byte in_stack_fffffffffffffda0;
  undefined1 in_stack_fffffffffffffda1 [15];
  void *in_stack_fffffffffffffdb0;
  __shared_weak_count *p_Var24;
  __shared_weak_count *p_Var25;
  byte *in_stack_fffffffffffffde8;
  long *in_stack_fffffffffffffdf0;
  undefined8 in_stack_fffffffffffffdf8;
  undefined8 in_stack_fffffffffffffe00;
  undefined8 in_stack_fffffffffffffe08;
  undefined8 in_stack_fffffffffffffe10;
  long local_68;
  __shared_weak_count *local_60;
  long local_58;
  
  puVar14 = &stack0xfffffffffffffda0;
  puVar15 = &stack0xfffffffffffffda0;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = in_register_00005008;
  auVar2._0_8_ = param_2;
  uVar17 = param_1._8_8_;
  dVar20 = in_d1;
  FUN_003bc220(&local_68,auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               "oculus_guardian_oneshot_nonsensitive",param_1._8_8_,param_3,param_4,param_5,param_6,
               param_7);
  auVar3._4_4_ = extraout_var;
  auVar3._0_4_ = extraout_s0;
  auVar3._8_8_ = extraout_var_11;
                    /* try { // try from 003bfa88 to 003bfa93 has its CatchHandler @ 003bfd78 */
  std::__ndk1::mutex::lock
            (auVar3,dVar20,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(mutex *)&DAT_00530cd8,extraout_x1,
             uVar17,param_3,param_4,param_5,param_6,param_7);
  memcpy(&stack0xfffffffffffffde8,&(this[1].vftablePtr)->vfunction2,0x1b0);
  std::__ndk1::mutex::unlock((mutex *)&DAT_00530cd8);
  uVar18 = extraout_s0_00;
  uVar19 = extraout_var_00;
  uVar17 = extraout_var_12;
  lVar12 = local_68;
  p_Var24 = local_60;
  if (local_60 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_60 + 1));
    uVar18 = extraout_s0_01;
    uVar19 = extraout_var_01;
    uVar17 = extraout_var_13;
  }
                    /* try { // try from 003bfacc to 003bfadb has its CatchHandler @ 003bfd40 */
  puVar13 = &stack0xfffffffffffffde8;
  auVar4._4_4_ = uVar19;
  auVar4._0_4_ = uVar18;
  auVar4._8_8_ = uVar17;
  FUN_003bd4a0(auVar4,dVar20,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (long *)&stack0xfffffffffffffdd8,puVar13,param_3,param_4,param_5,param_6,param_7);
  p_Var25 = p_Var24;
  if ((p_Var24 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(-1,(long *)(p_Var24 + 1)), lVar11 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_00,puVar13,param_3,param_4,param_5,param_6,param_7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_60;
  if (local_60 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_60 + 1));
  }
  uVar17 = *(undefined8 *)param_1._0_8_;
  this_00 = *(__shared_weak_count **)(param_1._0_8_ + 8);
  if (this_00 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(this_00 + 1));
  }
                    /* try { // try from 003bfb48 to 003bfb5b has its CatchHandler @ 003bfd00 */
  puVar13 = &stack0xfffffffffffffdb8;
  auVar8._1_15_ = in_stack_fffffffffffffda1;
  auVar8[0] = in_stack_fffffffffffffda0;
  auVar9._8_8_ = uVar17;
  auVar9._0_8_ = in_stack_fffffffffffffdb0;
  auVar10._8_8_ = local_68;
  auVar10._0_8_ = this_00;
  auVar21._8_8_ = puVar13;
  auVar21._0_8_ = &stack0xfffffffffffffdc8;
  auVar22._8_8_ = param_5;
  auVar22._0_8_ = param_4;
  auVar23._8_8_ = param_7;
  auVar23._0_8_ = param_6;
  (*this->vftablePtr->vfunction15)
            (this,auVar21,(long *)param_1._8_8_,auVar22,auVar23,auVar8,auVar9,auVar10,p_Var24,lVar12
             ,(long *)p_Var25,in_stack_fffffffffffffde8,in_stack_fffffffffffffdf0,
             in_stack_fffffffffffffdf8,in_stack_fffffffffffffe00,in_stack_fffffffffffffe08,
             in_stack_fffffffffffffe10);
  uVar18 = extraout_s0_02;
  uVar19 = extraout_var_02;
  uVar17 = extraout_var_14;
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(-1,(long *)(this_00 + 1)), uVar18 = extraout_s0_03,
     uVar19 = extraout_var_03, uVar17 = extraout_var_15, lVar12 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_01,puVar13,param_1._8_8_,param_4,param_5,param_6,param_7);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
    uVar18 = extraout_s0_04;
    uVar19 = extraout_var_04;
    uVar17 = extraout_var_16;
  }
  if ((p_Var24 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(-1,(long *)(p_Var24 + 1)), uVar18 = extraout_s0_05,
     uVar19 = extraout_var_05, uVar17 = extraout_var_17, lVar12 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_02,puVar13,param_1._8_8_,param_4,param_5,param_6,param_7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
    uVar18 = extraout_s0_06;
    uVar19 = extraout_var_06;
    uVar17 = extraout_var_18;
  }
                    /* try { // try from 003bfbbc to 003bfbcb has its CatchHandler @ 003bfcfc */
  auVar5._4_4_ = uVar19;
  auVar5._0_4_ = uVar18;
  auVar5._8_8_ = uVar17;
  FUN_002ca5f0(auVar5,dVar20,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xfffffffffffffda0,
               "guardian_state_triggered",puVar13,param_1._8_8_,param_4,param_5,param_6,param_7);
  puVar13 = &(this->data).field_0xa8;
                    /* try { // try from 003bfbd0 to 003bfbe7 has its CatchHandler @ 003bfce4 */
  pcVar16 = "guardian_hmd_collision";
  ovrUnifiedTelemetry::SetExtra
            ((ovrUnifiedTelemetry *)puVar13,&local_68,&stack0xfffffffffffffda0,
             "guardian_hmd_collision");
  uVar18 = extraout_s0_07;
  uVar19 = extraout_var_07;
  uVar17 = extraout_var_19;
  if ((in_stack_fffffffffffffda0 & 1) != 0) {
    operator_delete(in_stack_fffffffffffffdb0);
    uVar18 = extraout_s0_08;
    uVar19 = extraout_var_08;
    uVar17 = extraout_var_20;
  }
                    /* try { // try from 003bfbf8 to 003bfc07 has its CatchHandler @ 003bfce0 */
  auVar6._4_4_ = uVar19;
  auVar6._0_4_ = uVar18;
  auVar6._8_8_ = uVar17;
  FUN_002ca5f0(auVar6,dVar20,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xfffffffffffffda0,
               "guardian_hmd_collision_magnitude",puVar14,pcVar16,param_4,param_5,param_6,param_7);
                    /* try { // try from 003bfc0c to 003bfc1b has its CatchHandler @ 003bfcdc */
  ovrUnifiedTelemetry::SetExtra
            ((ulong)(uint)(float)param_2,(ovrUnifiedTelemetry *)puVar13,&local_68,
             &stack0xfffffffffffffda0);
  uVar18 = extraout_s0_09;
  uVar19 = extraout_var_09;
  uVar17 = extraout_var_21;
  if ((in_stack_fffffffffffffda0 & 1) != 0) {
    operator_delete(in_stack_fffffffffffffdb0);
    uVar18 = extraout_s0_10;
    uVar19 = extraout_var_10;
    uVar17 = extraout_var_22;
  }
                    /* try { // try from 003bfc2c to 003bfc3b has its CatchHandler @ 003bfcd8 */
  auVar7._4_4_ = uVar19;
  auVar7._0_4_ = uVar18;
  auVar7._8_8_ = uVar17;
  FUN_002ca5f0(auVar7,dVar20,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xfffffffffffffda0,
               "guardian_hmd_collision_duration",puVar15,pcVar16,param_4,param_5,param_6,param_7);
                    /* try { // try from 003bfc40 to 003bfc4f has its CatchHandler @ 003bfcd4 */
  ovrUnifiedTelemetry::SetExtra
            ((ulong)(uint)(float)in_d1,(ovrUnifiedTelemetry *)puVar13,&local_68,
             &stack0xfffffffffffffda0);
  if ((in_stack_fffffffffffffda0 & 1) != 0) {
    operator_delete(in_stack_fffffffffffffdb0);
  }
                    /* try { // try from 003bfc60 to 003bfc6f has its CatchHandler @ 003bfcd0 */
  uVar17 = 1;
  ovrUnifiedTelemetry::Record
            ((ovrUnifiedTelemetry *)puVar13,&local_68,1,pcVar16,param_4,param_5,param_6,param_7);
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(-1,(long *)(local_60 + 1)), lVar12 == 0)) {
    (*local_60->vftablePtr->__cxa_pure_virtual)
              (local_60,extraout_x1_03,uVar17,pcVar16,param_4,param_5,param_6,param_7);
    std::__ndk1::__shared_weak_count::__release_weak(local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003bff64  OVR::Guardian::ovrStatsThreadGuardian::vfunction10  size=656

void __thiscall
OVR::Guardian::ovrStatsThreadGuardian::vfunction10
          (ovrStatsThreadGuardian *this,undefined1 param_1 [16],undefined8 *param_2,long *param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,char *param_10,undefined8 param_11,undefined8 *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined1 *puVar5;
  byte *pbVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long *plVar9;
  __shared_weak_count *this_00;
  undefined1 in_q0 [16];
  undefined1 auVar10 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 in_stack_fffffffffffffd80;
  byte in_stack_fffffffffffffd88;
  undefined7 in_stack_fffffffffffffd89;
  undefined8 in_stack_fffffffffffffd90;
  void *in_stack_fffffffffffffd98;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_fffffffffffffda0;
  undefined1 in_stack_fffffffffffffda1 [15];
  void *in_stack_fffffffffffffdb0;
  __shared_weak_count *p_Var14;
  __shared_weak_count *p_Var15;
  undefined8 in_stack_fffffffffffffde8;
  undefined8 in_stack_fffffffffffffdf0;
  char local_bc;
  byte *local_68;
  __shared_weak_count *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  puVar8 = param_2;
  plVar9 = param_3;
  auVar10 = FUN_003bc220((long *)&local_68,in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (long)this,"oculus_guardian_oneshot_nonsensitive",param_1._8_8_,param_2,
                         param_3,param_4,param_5,param_6);
                    /* try { // try from 003bffac to 003bffb7 has its CatchHandler @ 003c02a0 */
  std::__ndk1::mutex::lock
            (auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(mutex *)&DAT_00530cd8,extraout_x1,
             param_1._8_8_,puVar8,plVar9,param_4,param_5,param_6);
  memcpy(&stack0xfffffffffffffde8,&(this[1].vftablePtr)->vfunction2,0x1b0);
  std::__ndk1::mutex::unlock((mutex *)&DAT_00530cd8);
  auVar10 = extraout_q0;
  pbVar6 = local_68;
  p_Var14 = local_60;
  if (local_60 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_60 + 1));
    auVar10 = extraout_q0_00;
  }
                    /* try { // try from 003bfff0 to 003bffff has its CatchHandler @ 003c0268 */
  puVar5 = &stack0xfffffffffffffde8;
  FUN_003bd4a0(auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (long *)&stack0xfffffffffffffdd8,puVar5,puVar8,plVar9,param_4,param_5,param_6);
  p_Var15 = p_Var14;
  if ((p_Var14 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(p_Var14 + 1)), lVar4 == 0)) {
    (*p_Var14->vftablePtr->__cxa_pure_virtual)
              (p_Var14,extraout_x1_00,puVar5,puVar8,plVar9,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var14);
  }
  p_Var14 = local_60;
  if (local_60 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_60 + 1));
  }
  lVar4 = *param_2;
  this_00 = (__shared_weak_count *)param_2[1];
  if (this_00 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(this_00 + 1));
  }
                    /* try { // try from 003c006c to 003c007f has its CatchHandler @ 003c0228 */
  puVar5 = &stack0xfffffffffffffdb8;
  auVar10[8] = in_stack_fffffffffffffd88;
  auVar10._0_8_ = in_stack_fffffffffffffd80;
  auVar10._9_7_ = in_stack_fffffffffffffd89;
  auVar2._8_8_ = in_stack_fffffffffffffd98;
  auVar2._0_8_ = in_stack_fffffffffffffd90;
  auVar3._1_15_ = in_stack_fffffffffffffda1;
  auVar3[0] = in_stack_fffffffffffffda0;
  auVar11._8_8_ = puVar5;
  auVar11._0_8_ = &stack0xfffffffffffffdc8;
  auVar12._8_8_ = param_4;
  auVar12._0_8_ = plVar9;
  auVar13._8_8_ = param_6;
  auVar13._0_8_ = param_5;
  auVar10 = (*this->vftablePtr->vfunction15)
                      (this,auVar11,param_3,auVar12,auVar13,auVar10,auVar2,auVar3,
                       in_stack_fffffffffffffdb0,lVar4,(long *)this_00,local_68,(long *)p_Var14,
                       pbVar6,p_Var15,in_stack_fffffffffffffde8,in_stack_fffffffffffffdf0);
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(this_00 + 1)), auVar10 = extraout_q0_01, lVar4 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_01,puVar5,param_3,plVar9,param_4,param_5,param_6);
    auVar10 = std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if ((p_Var14 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(p_Var14 + 1)), auVar10 = extraout_q0_02, lVar4 == 0)) {
    (*p_Var14->vftablePtr->__cxa_pure_virtual)
              (p_Var14,extraout_x1_02,puVar5,param_3,plVar9,param_4,param_5,param_6);
    auVar10 = std::__ndk1::__shared_weak_count::__release_weak(p_Var14);
  }
                    /* try { // try from 003c00e0 to 003c00ef has its CatchHandler @ 003c0224 */
  FUN_002ca5f0(auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xfffffffffffffda0,
               "guardian_state_triggered",puVar5,param_3,plVar9,param_4,param_5,param_6);
  puVar5 = &(this->data).field_0xa8;
                    /* try { // try from 003c00f4 to 003c0107 has its CatchHandler @ 003c0214 */
  pbVar6 = &stack0xfffffffffffffda0;
  auVar10 = ovrUnifiedTelemetry::SetExtra
                      ((ovrUnifiedTelemetry *)puVar5,(long *)&local_68,pbVar6,(char *)param_1._0_8_)
  ;
  if (((byte)in_stack_fffffffffffffda0 & 1) != 0) {
    operator_delete(in_stack_fffffffffffffdb0);
    auVar10 = extraout_q0_03;
  }
                    /* try { // try from 003c0118 to 003c0127 has its CatchHandler @ 003c0210 */
  auVar10 = FUN_002ca5f0(auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (ulong *)&stack0xfffffffffffffda0,"disabled",pbVar6,param_1._0_8_,plVar9,
                         param_4,param_5,param_6);
  if (local_bc != '\0') {
                    /* try { // try from 003c0130 to 003c013f has its CatchHandler @ 003c02a8 */
    auVar10 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                        (auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&stack0xfffffffffffffda0,"enabled");
  }
                    /* try { // try from 003c0140 to 003c014f has its CatchHandler @ 003c020c */
  FUN_002ca5f0(auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xfffffffffffffd88,
               "playspace_scan_mode",pbVar6,param_1._0_8_,plVar9,param_4,param_5,param_6);
                    /* try { // try from 003c0150 to 003c0163 has its CatchHandler @ 003c01f4 */
  pbVar6 = &stack0xfffffffffffffda0;
  ovrUnifiedTelemetry::SetExtra
            ((ovrUnifiedTelemetry *)puVar5,(long *)&local_68,&stack0xfffffffffffffd88,pbVar6);
  if ((in_stack_fffffffffffffd88 & 1) != 0) {
    operator_delete(in_stack_fffffffffffffd98);
  }
                    /* try { // try from 003c0174 to 003c0183 has its CatchHandler @ 003c02a8 */
  uVar7 = 0;
  ovrUnifiedTelemetry::Record
            ((ovrUnifiedTelemetry *)puVar5,(long *)&local_68,0,pbVar6,plVar9,param_4,param_5,param_6
            );
  if (((byte)in_stack_fffffffffffffda0 & 1) != 0) {
    operator_delete(in_stack_fffffffffffffdb0);
  }
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(local_60 + 1)), lVar4 == 0)) {
    (*local_60->vftablePtr->__cxa_pure_virtual)
              (local_60,extraout_x1_03,uVar7,pbVar6,plVar9,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c02f4  OVR::Guardian::ovrStatsThreadGuardian::vfunction11  size=656

void __thiscall
OVR::Guardian::ovrStatsThreadGuardian::vfunction11
          (ovrStatsThreadGuardian *this,undefined1 param_1 [16],undefined8 *param_2,long *param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,char *param_10,ulong param_11,undefined8 *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long lVar4;
  long lVar5;
  char *pcVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  __shared_weak_count *this_00;
  undefined8 uVar11;
  undefined1 in_q0 [16];
  undefined1 auVar12 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  byte in_stack_fffffffffffffda0;
  undefined1 in_stack_fffffffffffffda1 [15];
  void *in_stack_fffffffffffffdb0;
  __shared_weak_count *p_Var16;
  __shared_weak_count *p_Var17;
  byte *in_stack_fffffffffffffde8;
  long *in_stack_fffffffffffffdf0;
  undefined8 in_stack_fffffffffffffdf8;
  undefined8 in_stack_fffffffffffffe00;
  undefined8 in_stack_fffffffffffffe08;
  undefined8 in_stack_fffffffffffffe10;
  long local_68;
  __shared_weak_count *local_60;
  long local_58;
  
  uVar11 = param_1._8_8_;
  pcVar6 = param_1._0_8_;
  puVar8 = &stack0xfffffffffffffda0;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  puVar9 = param_2;
  plVar10 = param_3;
  auVar12 = FUN_003bc220(&local_68,in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
                         "oculus_guardian_oneshot_nonsensitive",uVar11,param_2,param_3,param_4,
                         param_5,param_6);
                    /* try { // try from 003c0340 to 003c034b has its CatchHandler @ 003c062c */
  std::__ndk1::mutex::lock
            (auVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(mutex *)&DAT_00530cd8,extraout_x1,
             uVar11,puVar9,plVar10,param_4,param_5,param_6);
  memcpy(&stack0xfffffffffffffde8,&(this[1].vftablePtr)->vfunction2,0x1b0);
  std::__ndk1::mutex::unlock((mutex *)&DAT_00530cd8);
  auVar12 = extraout_q0;
  lVar5 = local_68;
  p_Var16 = local_60;
  if (local_60 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_60 + 1));
    auVar12 = extraout_q0_00;
  }
                    /* try { // try from 003c0384 to 003c0393 has its CatchHandler @ 003c05f4 */
  puVar7 = &stack0xfffffffffffffde8;
  FUN_003bd4a0(auVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (long *)&stack0xfffffffffffffdd8,puVar7,puVar9,plVar10,param_4,param_5,param_6);
  p_Var17 = p_Var16;
  if ((p_Var16 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(p_Var16 + 1)), lVar4 == 0)) {
    (*p_Var16->vftablePtr->__cxa_pure_virtual)
              (p_Var16,extraout_x1_00,puVar7,puVar9,plVar10,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var16);
  }
  p_Var16 = local_60;
  if (local_60 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_60 + 1));
  }
  uVar11 = *param_2;
  this_00 = (__shared_weak_count *)param_2[1];
  if (this_00 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(this_00 + 1));
  }
                    /* try { // try from 003c0400 to 003c0413 has its CatchHandler @ 003c05b4 */
  puVar7 = &stack0xfffffffffffffdb8;
  auVar12._1_15_ = in_stack_fffffffffffffda1;
  auVar12[0] = in_stack_fffffffffffffda0;
  auVar2._8_8_ = uVar11;
  auVar2._0_8_ = in_stack_fffffffffffffdb0;
  auVar3._8_8_ = local_68;
  auVar3._0_8_ = this_00;
  auVar13._8_8_ = puVar7;
  auVar13._0_8_ = &stack0xfffffffffffffdc8;
  auVar14._8_8_ = param_4;
  auVar14._0_8_ = plVar10;
  auVar15._8_8_ = param_6;
  auVar15._0_8_ = param_5;
  auVar12 = (*this->vftablePtr->vfunction15)
                      (this,auVar13,param_3,auVar14,auVar15,auVar12,auVar2,auVar3,p_Var16,lVar5,
                       (long *)p_Var17,in_stack_fffffffffffffde8,in_stack_fffffffffffffdf0,
                       in_stack_fffffffffffffdf8,in_stack_fffffffffffffe00,in_stack_fffffffffffffe08
                       ,in_stack_fffffffffffffe10);
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(this_00 + 1)), auVar12 = extraout_q0_01, lVar5 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_01,puVar7,param_3,plVar10,param_4,param_5,param_6);
    auVar12 = std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if ((p_Var16 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(p_Var16 + 1)), auVar12 = extraout_q0_02, lVar5 == 0)) {
    (*p_Var16->vftablePtr->__cxa_pure_virtual)
              (p_Var16,extraout_x1_02,puVar7,param_3,plVar10,param_4,param_5,param_6);
    auVar12 = std::__ndk1::__shared_weak_count::__release_weak(p_Var16);
  }
                    /* try { // try from 003c0474 to 003c0483 has its CatchHandler @ 003c05b0 */
  FUN_002ca5f0(auVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xfffffffffffffda0,
               "guardian_state_triggered",puVar7,param_3,plVar10,param_4,param_5,param_6);
  puVar7 = &(this->data).field_0xa8;
                    /* try { // try from 003c0488 to 003c049b has its CatchHandler @ 003c0598 */
  auVar12 = ovrUnifiedTelemetry::SetExtra
                      ((ovrUnifiedTelemetry *)puVar7,&local_68,&stack0xfffffffffffffda0,pcVar6);
  if ((in_stack_fffffffffffffda0 & 1) != 0) {
    operator_delete(in_stack_fffffffffffffdb0);
    auVar12 = extraout_q0_03;
  }
  if ((param_1 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
                    /* try { // try from 003c04dc to 003c04eb has its CatchHandler @ 003c0588 */
    FUN_002ca5f0(auVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xfffffffffffffda0
                 ,"guardian_input_type",puVar8,pcVar6,plVar10,param_4,param_5,param_6);
                    /* try { // try from 003c04ec to 003c0503 has its CatchHandler @ 003c0584 */
    pcVar6 = "controllers";
    ovrUnifiedTelemetry::SetExtra
              ((ovrUnifiedTelemetry *)puVar7,&local_68,&stack0xfffffffffffffda0,"controllers");
  }
  else {
                    /* try { // try from 003c04b0 to 003c04bf has its CatchHandler @ 003c0590 */
    FUN_002ca5f0(auVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xfffffffffffffda0
                 ,"guardian_input_type",puVar8,pcVar6,plVar10,param_4,param_5,param_6);
                    /* try { // try from 003c04c0 to 003c04d7 has its CatchHandler @ 003c058c */
    pcVar6 = "hands";
    ovrUnifiedTelemetry::SetExtra
              ((ovrUnifiedTelemetry *)puVar7,&local_68,&stack0xfffffffffffffda0,"hands");
  }
  if ((in_stack_fffffffffffffda0 & 1) != 0) {
    operator_delete(in_stack_fffffffffffffdb0);
  }
                    /* try { // try from 003c0514 to 003c0523 has its CatchHandler @ 003c0594 */
  uVar11 = 0;
  ovrUnifiedTelemetry::Record
            ((ovrUnifiedTelemetry *)puVar7,&local_68,0,pcVar6,plVar10,param_4,param_5,param_6);
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(local_60 + 1)), lVar5 == 0)) {
    (*local_60->vftablePtr->__cxa_pure_virtual)
              (local_60,extraout_x1_03,uVar11,pcVar6,plVar10,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


