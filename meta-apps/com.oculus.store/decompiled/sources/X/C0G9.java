package X;

import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.exoplayer.formatevaluator.configuration.AbrStallRiskConfig;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.facebook.video.heroplayer.common.MosScoreCalculation;
import java.text.NumberFormat;
import java.util.Locale;
import java.util.Map;
import java.util.PriorityQueue;

/* renamed from: X.0G9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0G9 implements C0GK {
    public final C0CC A00;
    public final AbrContextAwareConfiguration A01;
    public final C0MC A02;
    public final C0MC A03;
    public final C0MC A04;
    public final C0MC A05;
    public final C0MC A06;
    public final C0MC A07;
    public final C0MC A08;
    public final C0MC A09;
    public final C0G3 A0A;
    public final C0HN A0B;

    public C0G9(C0CC c0cc, AbrContextAwareConfiguration abrContextAwareConfiguration, C0G3 c0g3) {
        this.A0A = c0g3;
        this.A01 = abrContextAwareConfiguration;
        this.A00 = c0cc;
        C0HN rationalGamblerConfig = abrContextAwareConfiguration.getRationalGamblerConfig();
        this.A0B = rationalGamblerConfig == null ? new C0HN() : rationalGamblerConfig;
        this.A08 = C0MC.A00("-1,2,1; 0,1.7,2; 1,1");
        this.A03 = C0MC.A00("0,1,1; 80,1.5,1.3; 97,2.0,1");
        this.A04 = C0MC.A00("0,1,1; 80,1.5,1.3; 98,2,1");
        this.A05 = C0MC.A00("0,1,1; 80,1.5,1.2; 100,2,1");
        this.A02 = C0MC.A00("0,1,1.3; 100,2,1");
        this.A07 = C0MC.A00("0,1,1.3; 100,2,1");
        this.A06 = C0MC.A00("0,1,1.3; 100,2,1");
        this.A09 = C0MC.A00("0,1,1.3; 100,2,1");
    }

    public static double A00(double d, long j) {
        return (AnonymousClass000.A0B(d, r4) * 1.0d) / ((int) Math.pow(10.0d, j));
    }

    public static NumberFormat A01(NumberFormat numberFormat, Locale locale) {
        numberFormat.setMaximumFractionDigits((int) Math.max(Math.max(4L, 4L), 4L));
        NumberFormat numberFormat2 = NumberFormat.getInstance(locale);
        numberFormat2.setMaximumFractionDigits((int) Math.max(Math.max(2L, 2L), 2L));
        return numberFormat2;
    }

    private void A02() {
        C0G3 c0g3 = this.A0A;
        C0GE c0ge = C0GE.A0Y;
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(4L);
        AnonymousClass002.A1B(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, sbA0l, 4L);
        sbA0l.append(2L);
        sbA0l.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
        sbA0l.append(2L);
        c0g3.A1W(c0ge, AnonymousClass002.A0o(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, sbA0l, 2L));
    }

    private void A03(C0SU c0su, C0GL c0gl, C0GP c0gp, int i, int i2) {
        C0G3 c0g3 = this.A0A;
        c0g3.A1W(C0GE.A0j, String.valueOf(i));
        c0g3.A1W(C0GE.A0i, String.valueOf(c0gl.A03));
        if (c0su != null) {
            c0g3.A1W(C0GE.A07, String.valueOf(c0su.A05));
        }
        C0GE c0ge = C0GE.A0h;
        AbrContextAwareConfiguration abrContextAwareConfiguration = this.A01;
        c0g3.A1W(c0ge, abrContextAwareConfiguration.abrSetting.usePlaybackCsvqm ? "1" : "0");
        c0g3.A1W(C0GE.A0A, abrContextAwareConfiguration.getAbrStallRiskConfig(false, c0gp, c0gl.A04).isNetworkCongested ? "1" : "0");
        c0g3.A1W(C0GE.A06, String.valueOf(i2));
    }

    public static void A04(C0GQ c0gq, C0G9 c0g9, C0G3 c0g3) {
        c0g3.A1W(C0GE.A0U, c0gq.A04.replace(';', '|').replace(" ", ""));
        c0g9.A02();
        c0g3.A1W(C0GE.A0W, String.valueOf(0L));
    }

    private void A05(C0GL c0gl) {
        C0G3 c0g3 = this.A0A;
        c0g3.A1W(C0GE.A0B, this.A01.isOnWifi() ? "1" : "0");
        c0g3.A1W(C0GE.A0H, String.valueOf(c0gl.A00));
    }

    public static void A06(C0G3 c0g3, C0GE c0ge, NumberFormat numberFormat, double d) {
        c0g3.A1W(c0ge, numberFormat.format(d));
    }

    @Override // X.C0GK
    public final void A2i(C0SU c0su) {
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0GL;[LX/0SU;Ljava/util/Map<Ljava/lang/String;LX/0GT;>;LX/0SU;IILX/0GP;)LX/0Gt; */
    @Override // X.C0GK
    public final C03940Gt A4e(C0SU c0su, C0GL c0gl, C0GP c0gp, Map map, C0SU[] c0suArr, int i, int i2) throws NumberFormatException {
        C02680Bq c02680Bq;
        C03940Gt c03940GtA00;
        String strA00;
        double dMax;
        double d;
        C03950Gu c03950GuA01;
        double dA02;
        C0GM c0gm;
        C0MC c0mcA00;
        C0GQ c0gq;
        int systemicRiskOtherBitrate;
        C02680Bq c02680Bq2 = null;
        C0G3 c0g3 = this.A0A;
        c0g3.A1U(C0GG.A0a);
        AbrContextAwareConfiguration abrContextAwareConfiguration = this.A01;
        long j = c0gl.A03 - (c0gl.A02 / 1000);
        if (j <= 0) {
            j = 30000;
        }
        long j2 = c0gl.A01 / 1000;
        if (j2 < 0) {
            j2 = 0;
        } else if (j2 > j) {
            j2 = j;
        }
        long jMin = Math.min(j, 30000 + j2);
        long jMax = Math.max(jMin - j2, 0L);
        double dA00 = A00(jMin / 1000.0d, 3L);
        double dA002 = A00(jMax / 1000.0d, 3L);
        StringBuilder sbA0l = AnonymousClass000.A0l();
        StringBuilder sbA0l2 = AnonymousClass000.A0l();
        StringBuilder sbA0l3 = AnonymousClass000.A0l();
        PriorityQueue priorityQueue = new PriorityQueue(c0suArr.length, C0GJ.A00);
        C0GI c0gi = null;
        for (C0SU c0su2 : c0suArr) {
            if (c0su2.A05 <= i || i <= 0) {
                if (map != null) {
                    map.get(c0su2.A0Y);
                }
                boolean zA02 = C0D3.A02(c0su2);
                AbrStallRiskConfig abrStallRiskConfig = abrContextAwareConfiguration.getAbrStallRiskConfig(zA02, c0gp, c0gl.A04);
                double d2 = abrStallRiskConfig.riskFactor;
                c0g3.ANr(abrStallRiskConfig.isNetworkCongested);
                c0g3.ANq(abrStallRiskConfig.isFwaOrTetheredConnection);
                if (zA02) {
                    dMax = abrContextAwareConfiguration.getSystemicRiskBitrateBoostFactor(true);
                    if (!abrContextAwareConfiguration.getSystemicRiskEnableDynamicOtherBitrate(true) || (systemicRiskOtherBitrate = c0gl.A00) <= 0) {
                        systemicRiskOtherBitrate = abrContextAwareConfiguration.getSystemicRiskOtherBitrate(true);
                    }
                    d = systemicRiskOtherBitrate;
                } else {
                    dMax = Math.max(dA00 > 0.0d ? Math.min(dA00, dA002 + (5000.0d / 1000.0d)) / dA00 : 1.0d, 0.5d);
                    d = 0.0d;
                }
                int i3 = c0su2.A05;
                C03810Gf c03810Gf = new C03810Gf(i3, Math.round((r5 * d2 * dMax) + d), d2);
                double d3 = c03810Gf.A00;
                long jA0B = AnonymousClass000.A0B(d3, 5000.0d);
                if (d3 <= 0.0d) {
                    c0gm = new C0GM(null, c03810Gf, this.A08.A01(), -1, -1L);
                } else {
                    long j3 = 80;
                    do {
                        c03950GuA01 = C0D3.A01(this.A00, abrContextAwareConfiguration, abrContextAwareConfiguration.playbackPreferences.A02, (int) j3, jA0B);
                        long j4 = c03950GuA01.A01;
                        if (j4 > 0 && j4 >= d3) {
                            break;
                        }
                        j3--;
                    } while (j3 >= 50);
                    C0GB c0gb = abrContextAwareConfiguration.abrSetting;
                    if (c0gb.honorDefaultBandwidthWhenNoEstimate && c03950GuA01.A02 == -1) {
                        long j5 = c0gb.defaultInitialBitrateWhenNoEstimate;
                        c03950GuA01 = new C03950Gu();
                        c03950GuA01.A02 = j5;
                        c03950GuA01.A01 = j5;
                        c03950GuA01.A00 = 80;
                        c03950GuA01.A03 = null;
                    }
                    long j6 = c03950GuA01.A02;
                    long j7 = c03950GuA01.A01;
                    int i4 = c03950GuA01.A00;
                    String strA0e = AnonymousClass001.A0e(c0su2);
                    long j8 = (long) d3;
                    long j9 = i3;
                    if (strA0e == null) {
                        strA0e = "";
                    }
                    c0g3.A1g(strA0e, i4, j6, j7, j8, j9);
                    if (j7 < 0) {
                        dA02 = this.A08.A01();
                    } else {
                        double d4 = j7;
                        dA02 = this.A08.A02(d4 < d3 ? (-(d3 - d4)) / d3 : ((i4 - 50) * 1.0d) / 30.0d);
                    }
                    c0gm = new C0GM(c03950GuA01.A03, c03810Gf, A00(dA02, 4L), i4, j7);
                }
                if (zA02) {
                    Object obj = c0su2.A0V;
                    double d5 = 0.0d;
                    if (obj instanceof C04650Jq) {
                        String str = ((C04650Jq) obj).A06;
                        if (str != null) {
                            try {
                                d5 = Double.parseDouble(str);
                            } catch (NumberFormatException unused) {
                            }
                        } else {
                            d5 = 0.0d;
                        }
                    }
                    double d6 = 0.0d;
                    if (c0gp != null) {
                        double d7 = c0gp.A00;
                        if (d7 > 0.0d) {
                            d6 = d7;
                        }
                    }
                    c0gq = (d5 <= 0.0d || d6 <= 0.0d || !abrContextAwareConfiguration.abrSetting.enableOverallAudioMOSBasedRewardSidnee) ? new C0GQ("", "0,1,1.3; 100,2,1", A00(this.A02.A02(d5), 4L), -1.0d, d5, d6) : new C0GQ("", "0,1,1.3; 100,2,1", A00(this.A06.A02((d6 * 0.82d) + (d5 * 0.079d)), 4L), -1.0d, d5, d6);
                } else {
                    double dA003 = MosScoreCalculation.A00(c0su2, i2, abrContextAwareConfiguration.abrSetting.usePlaybackCsvqm);
                    String str2 = C04650Jq.A00(c0su2).A0B;
                    double dA01 = str2 != null ? MosScoreCalculation.A01(MosScoreCalculation.A02(str2), i2) : -1.0f;
                    if (dA01 <= 0.0d || dA003 <= 0.0d || !abrContextAwareConfiguration.abrSetting.enableOverallMOSBasedRewardSidnee) {
                        String str3 = (dA01 > 65.0d || dA01 <= 0.0d) ? (abrContextAwareConfiguration.enableWifiBasedRewardSidnee() || dA01 <= 75.0d) ? "good" : "great" : "bad";
                        String strTryToGetRewardCurveFromManifest = abrContextAwareConfiguration.tryToGetRewardCurveFromManifest(c0gp);
                        if (strTryToGetRewardCurveFromManifest != null) {
                            c0mcA00 = C0MC.A00(strTryToGetRewardCurveFromManifest);
                        } else if (dA01 <= 65.0d && dA01 > 0.0d) {
                            c0mcA00 = this.A03;
                            strTryToGetRewardCurveFromManifest = "0,1,1; 80,1.5,1.3; 97,2.0,1";
                        } else if (abrContextAwareConfiguration.enableWifiBasedRewardSidnee()) {
                            c0mcA00 = this.A09;
                            strTryToGetRewardCurveFromManifest = "0,1,1.3; 100,2,1";
                        } else if (dA01 <= 75.0d) {
                            c0mcA00 = this.A04;
                            strTryToGetRewardCurveFromManifest = "0,1,1; 80,1.5,1.3; 98,2,1";
                        } else {
                            c0mcA00 = this.A05;
                            strTryToGetRewardCurveFromManifest = "0,1,1; 80,1.5,1.2; 100,2,1";
                        }
                        c0gq = new C0GQ(str3, strTryToGetRewardCurveFromManifest, A00(c0mcA00.A02(dA003), 4L), dA003, -1.0d, dA01);
                    } else {
                        c0gq = new C0GQ(dA01 <= 65.0d ? "bad" : "good", "0,1,1.3; 100,2,1", A00(this.A07.A02((0.54d * dA01) + (0.0046d * dA01 * dA003)), 4L), dA003, -1.0d, dA01);
                    }
                }
                Long riskRewardRatioPrecisionDigits = abrContextAwareConfiguration.getRiskRewardRatioPrecisionDigits(zA02, c0gp);
                long jLongValue = riskRewardRatioPrecisionDigits == null ? 2L : riskRewardRatioPrecisionDigits.longValue();
                abrContextAwareConfiguration.isOnWifi();
                double d8 = c0gq.A02 * 1.0d;
                c0g3.ANw(jLongValue);
                double d9 = c0gm.A00;
                double dA004 = A00(d9 / d8, jLongValue);
                Integer numA00 = C08V.A00(abrContextAwareConfiguration);
                double d10 = (numA00 == C1VU.A01 || numA00 == C1VU.A00) ? 1.3d : numA00 == C1VU.A0C ? 1.5d : numA00 == C1VU.A0N ? 1.7d : 1.85d;
                C0GI c0gi2 = new C0GI(c0su2, c0gq, c0gm, numA00, dA004, d10, d9 > d10);
                if (c0gi == null || c0gi2.A02.A05 < c0gi.A02.A05) {
                    c0gi = c0gi2;
                }
                double d11 = c0gi2.A03.A03;
                if (abrContextAwareConfiguration.abrSetting.enableCdnDebugHeadersExtended && !zA02) {
                    if (sbA0l.length() > 0) {
                        sbA0l.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                    }
                    if (sbA0l2.length() > 0) {
                        sbA0l2.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                    }
                    if (sbA0l3.length() > 0) {
                        sbA0l3.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                    }
                    sbA0l.append(A00(MosScoreCalculation.A00(c0su2, i2, true), 2L));
                    sbA0l2.append(A00(MosScoreCalculation.A00(c0su2, i2, false), 2L));
                    sbA0l3.append(A00(d11, 2L));
                }
                if (!c0gi2.A06) {
                    priorityQueue.add(c0gi2);
                }
            }
        }
        if (abrContextAwareConfiguration.abrSetting.enableCdnDebugHeadersExtended) {
            if (sbA0l.length() > 0) {
                c0g3.A1u(sbA0l.toString());
            }
            if (sbA0l2.length() > 0) {
                c0g3.A1v(sbA0l2.toString());
            }
            if (abrContextAwareConfiguration.abrSetting.enableCdnDebugHeadersAudioMos && (strA00 = C0GF.A00(c0gp, c0suArr)) != null) {
                c0g3.A1Y(strA00);
            }
        }
        if (abrContextAwareConfiguration.abrSetting.enableCdnDebugHeadersDecisionDetails && sbA0l3.length() > 0) {
            c0g3.A1W(C0GE.A0f, sbA0l3.toString());
        }
        C0GI c0gi3 = (C0GI) priorityQueue.poll();
        if (c0gi3 == null) {
            c0g3.A1U(C0GG.A0W);
            C0SU c0su3 = null;
            for (C0SU c0su4 : c0suArr) {
                if (c0su3 == null || c0su4.A05 < c0su3.A05) {
                    c0su3 = c0su4;
                }
            }
            if (c0su3 == null) {
                throw AnonymousClass000.A0V("No formats provided");
            }
            if (c0gi != null && c0gi.A02 == c0su3) {
                Locale locale = Locale.ENGLISH;
                NumberFormat numberFormat = NumberFormat.getInstance(locale);
                numberFormat.setMaximumFractionDigits(2);
                NumberFormat numberFormat2 = NumberFormat.getInstance(locale);
                NumberFormat numberFormatA01 = A01(numberFormat2, locale);
                NumberFormat numberFormat3 = NumberFormat.getInstance(locale);
                numberFormat3.setMaximumFractionDigits(4);
                C0GE c0ge = C0GE.A08;
                C0GM c0gm2 = c0gi.A04;
                C03810Gf c03810Gf2 = c0gm2.A04;
                double d12 = c03810Gf2.A01;
                C0G3.A00(c0g3, c0ge, numberFormat, d12);
                C0GE c0ge2 = C0GE.A0N;
                double d13 = c0gi.A01;
                C0G3.A00(c0g3, c0ge2, numberFormat, d13);
                C0GE c0ge3 = C0GE.A0X;
                double d14 = c0gi.A00;
                C0G3.A00(c0g3, c0ge3, numberFormat, d14);
                C0GE c0ge4 = C0GE.A0D;
                double d15 = c03810Gf2.A02;
                C0G3.A00(c0g3, c0ge4, numberFormat, d15);
                C0GE c0ge5 = C0GE.A0k;
                double d16 = c03810Gf2.A00;
                C0G3.A00(c0g3, c0ge5, numberFormat, d16);
                C0GE c0ge6 = C0GE.A0P;
                double d17 = c0gm2.A00;
                C0G3.A00(c0g3, c0ge6, numberFormat, d17);
                C0GE c0ge7 = C0GE.A0O;
                C0GQ c0gq2 = c0gi.A03;
                double d18 = c0gq2.A02;
                C0G3.A00(c0g3, c0ge7, numberFormat, d18);
                C0GE c0ge8 = C0GE.A0g;
                String str4 = c0gq2.A05;
                c0g3.A1V(c0ge8, str4);
                C0GE c0ge9 = C0GE.A0K;
                String strA002 = C0YP.A00(c0gi.A05);
                c0g3.A1V(c0ge9, strA002);
                if (abrContextAwareConfiguration.abrSetting.enableCdnDebugHeadersDecisionDetails) {
                    A06(c0g3, c0ge, numberFormat3, d12);
                    A06(c0g3, c0ge2, numberFormat2, d13);
                    A06(c0g3, c0ge3, numberFormatA01, d14);
                    A06(c0g3, c0ge4, numberFormat3, d15);
                    A06(c0g3, c0ge5, numberFormat3, d16);
                    A06(c0g3, c0ge6, numberFormat2, d17);
                    A06(c0g3, c0ge7, numberFormat2, d18);
                    c0g3.A1W(c0ge8, str4);
                    c0g3.A1W(c0ge9, strA002);
                    A05(c0gl);
                    if (c0gp != null) {
                        A06(c0g3, C0GE.A0T, numberFormat3, abrContextAwareConfiguration.isOnWifi() ? c0gp.A04 : c0gp.A03);
                    }
                    A03(c0su, c0gl, c0gp, i2, c0gm2.A01);
                    A04(c0gq2, this, c0g3);
                }
                c02680Bq2 = c0gm2.A03;
            }
            c03940GtA00 = C03940Gt.A00(c0su3);
            c02680Bq = c02680Bq2;
        } else {
            Locale locale2 = Locale.ENGLISH;
            NumberFormat numberFormat4 = NumberFormat.getInstance(locale2);
            numberFormat4.setMaximumFractionDigits(2);
            NumberFormat numberFormat5 = NumberFormat.getInstance(locale2);
            NumberFormat numberFormatA012 = A01(numberFormat5, locale2);
            NumberFormat numberFormat6 = NumberFormat.getInstance(locale2);
            numberFormat6.setMaximumFractionDigits(4);
            C0GE c0ge10 = C0GE.A08;
            C0GM c0gm3 = c0gi3.A04;
            C03810Gf c03810Gf3 = c0gm3.A04;
            double d19 = c03810Gf3.A01;
            C0G3.A00(c0g3, c0ge10, numberFormat4, d19);
            C0GE c0ge11 = C0GE.A0N;
            double d20 = c0gi3.A01;
            C0G3.A00(c0g3, c0ge11, numberFormat4, d20);
            C0GE c0ge12 = C0GE.A0X;
            double d21 = c0gi3.A00;
            C0G3.A00(c0g3, c0ge12, numberFormat4, d21);
            C0GE c0ge13 = C0GE.A0D;
            double d22 = c03810Gf3.A02;
            C0G3.A00(c0g3, c0ge13, numberFormat4, d22);
            C0GE c0ge14 = C0GE.A0k;
            double d23 = c03810Gf3.A00;
            C0G3.A00(c0g3, c0ge14, numberFormat4, d23);
            C0GE c0ge15 = C0GE.A0P;
            double d24 = c0gm3.A00;
            C0G3.A00(c0g3, c0ge15, numberFormat4, d24);
            C0GE c0ge16 = C0GE.A0O;
            C0GQ c0gq3 = c0gi3.A03;
            double d25 = c0gq3.A02;
            C0G3.A00(c0g3, c0ge16, numberFormat4, d25);
            C0GE c0ge17 = C0GE.A0g;
            String str5 = c0gq3.A05;
            c0g3.A1V(c0ge17, str5);
            C0GE c0ge18 = C0GE.A0K;
            String strA003 = C0YP.A00(c0gi3.A05);
            c0g3.A1V(c0ge18, strA003);
            if (abrContextAwareConfiguration.abrSetting.enableCdnDebugHeadersDecisionDetails) {
                A06(c0g3, c0ge10, numberFormat6, d19);
                A06(c0g3, c0ge11, numberFormat5, d20);
                A06(c0g3, c0ge12, numberFormatA012, d21);
                A06(c0g3, c0ge13, numberFormat6, d22);
                A06(c0g3, c0ge14, numberFormat6, d23);
                A06(c0g3, c0ge15, numberFormat5, d24);
                A06(c0g3, c0ge16, numberFormat5, d25);
                c0g3.A1W(c0ge17, str5);
                c0g3.A1W(c0ge18, strA003);
                A05(c0gl);
                if (c0gp != null) {
                    A06(c0g3, C0GE.A0T, numberFormat6, abrContextAwareConfiguration.isOnWifi() ? c0gp.A04 : c0gp.A03);
                }
                A03(c0su, c0gl, c0gp, i2, c0gm3.A01);
                A04(c0gq3, this, c0g3);
            }
            C0SU c0su5 = c0gi3.A02;
            long j10 = c0gm3.A02;
            c02680Bq = c0gm3.A03;
            c03940GtA00 = C03940Gt.A00(c0su5);
            c03940GtA00.A00 = j10;
        }
        c03940GtA00.A03 = c02680Bq;
        return c03940GtA00;
    }

    @Override // X.C0GK
    public final boolean ABb() {
        return false;
    }

    @Override // X.C0GK
    public final boolean AMn() {
        return false;
    }
}
