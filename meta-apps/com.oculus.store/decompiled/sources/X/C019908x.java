package X;

import android.os.SystemClock;
import android.util.Pair;
import com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.08x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C019908x implements InterfaceC04210Hv {
    public static final int[] A0E = {8000, 0, 500, 2000, 500, 2000, 500, 2000, 8000, 500, 30000, 30000, 1, 1, 0, 0, 500, 2000, 0, 0, 0, -1};
    public long A00;
    public AnonymousClass099 A01;
    public boolean A02;
    public boolean A03;
    public final int A04;
    public final long A05;
    public final InterfaceC51782e1 A06;
    public final List<Pair<AnonymousClass099, Integer>> A07;
    public final List<Pair<AnonymousClass099, Integer>> A08;
    public final boolean A09;
    public final boolean A0A;
    public final int[] A0B;
    public final int[] A0C;
    public final C09L[] A0D;

    public C019908x(HeroPlayerSetting heroPlayerSetting, InterfaceC51782e1 interfaceC51782e1) {
        this.A0D = new C09L[]{A01(heroPlayerSetting.fetchHttpReadTimeoutMsConfig), A01(heroPlayerSetting.concatenatedMsPerLoadConfig), A01(heroPlayerSetting.minBufferMsConfig), A01(heroPlayerSetting.minRebufferMsConfig), A01(heroPlayerSetting.liveMinBufferMsConfig), A01(heroPlayerSetting.liveMinRebufferMsConfig), A01(heroPlayerSetting.fbstoriesMinBufferMsConfig), A01(heroPlayerSetting.fbstoriesMinRebufferMsConfig), A01(heroPlayerSetting.fetchCacheSourceHttpConnectTimeoutMsConfig), A01(heroPlayerSetting.minMicroRebufferMsConfig), A01(heroPlayerSetting.wifiMaxWatermarkMsConfig), A01(heroPlayerSetting.cellMaxWatermarkMsConfig), A01(heroPlayerSetting.networkAwareDisableSecondPhasePrefetch), A01(heroPlayerSetting.networkAwareHttpPriorityIncrementalForStreaming), A01(heroPlayerSetting.networkAwareEnablePrefetchTagBlocklist), A01(heroPlayerSetting.networkAwareEnablePartialSegmentPrefetch), A01(heroPlayerSetting.productOverrideMinBufferMs), A01(heroPlayerSetting.productOverrideMinRebufferMs), A01(heroPlayerSetting.networkAwareEnablePartialSegmentPrefetchForFollowupPrefetch), A01(heroPlayerSetting.networkAwareUseWatchProbabilityForPrefetch), A01(heroPlayerSetting.networkAwareFetchPrefetchableInGraphQLQuery), A01(heroPlayerSetting.livePausedWatermarkMsConfig)};
        int i = 0;
        this.A02 = false;
        this.A03 = false;
        this.A01 = AnonymousClass099.UNKNOWN;
        this.A0A = heroPlayerSetting.useAccumulatorForBw;
        C05N c05n = heroPlayerSetting.gen;
        this.A09 = c05n.respect_codec_type_for_watermark;
        this.A04 = (int) c05n.codec_watermark_cap_ms;
        long j = c05n.codec_watermark_wifi_av1_pct;
        long j2 = c05n.codec_watermark_wifi_vp9_pct;
        long j3 = c05n.codec_watermark_wifi_hevc_pct;
        long j4 = c05n.codec_watermark_wifi_avc_pct;
        int[] iArr = new int[C1VU.A00(5).length];
        Arrays.fill(iArr, 100);
        iArr[0] = (int) j;
        iArr[1] = (int) j2;
        iArr[2] = (int) j3;
        iArr[3] = (int) j4;
        this.A0C = iArr;
        C05N c05n2 = heroPlayerSetting.gen;
        long j5 = c05n2.codec_watermark_cell_av1_pct;
        long j6 = c05n2.codec_watermark_cell_vp9_pct;
        long j7 = c05n2.codec_watermark_cell_hevc_pct;
        long j8 = c05n2.codec_watermark_cell_avc_pct;
        int[] iArr2 = new int[C1VU.A00(5).length];
        Arrays.fill(iArr2, 100);
        iArr2[0] = (int) j5;
        iArr2[1] = (int) j6;
        iArr2[2] = (int) j7;
        iArr2[3] = (int) j8;
        this.A0B = iArr2;
        AnonymousClass099 anonymousClass099 = AnonymousClass099.DEGRADED;
        C09P c09p = heroPlayerSetting.latencyBoundMsConfig;
        Pair pair = new Pair(anonymousClass099, Integer.valueOf(c09p.degradedValue));
        AnonymousClass099 anonymousClass0992 = AnonymousClass099.POOR;
        Pair pair2 = new Pair(anonymousClass0992, Integer.valueOf(c09p.poorValue));
        AnonymousClass099 anonymousClass0993 = AnonymousClass099.MODERATE;
        Pair pair3 = new Pair(anonymousClass0993, Integer.valueOf(c09p.moderateValue));
        AnonymousClass099 anonymousClass0994 = AnonymousClass099.GOOD;
        this.A07 = Collections.unmodifiableList(Arrays.asList(pair, pair2, pair3, new Pair(anonymousClass0994, Integer.valueOf(c09p.goodValue))));
        C09P c09p2 = heroPlayerSetting.qualityMapperBoundMsConfig;
        this.A08 = Collections.unmodifiableList(Arrays.asList(new Pair(anonymousClass099, Integer.valueOf(c09p2.degradedValue)), new Pair(anonymousClass0992, Integer.valueOf(c09p2.poorValue)), new Pair(anonymousClass0993, Integer.valueOf(c09p2.moderateValue)), new Pair(anonymousClass0994, Integer.valueOf(c09p2.goodValue))));
        while (true) {
            if (this.A0D[i] == null) {
                i++;
                if (i >= 22) {
                    break;
                }
            } else {
                this.A02 = true;
                break;
            }
        }
        this.A06 = interfaceC51782e1;
        this.A05 = heroPlayerSetting.minDelayToRefreshTigonBitrateMs;
    }

    public static int A00(C019908x c019908x, int i) {
        C09L c09l;
        int i2;
        AnonymousClass099 anonymousClass099;
        C09L[] c09lArr = c019908x.A0D;
        if (c09lArr[i] == null) {
            return A0E[i];
        }
        if (c019908x.A02 && c019908x.A06 != null) {
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            if (jElapsedRealtime - c019908x.A00 > c019908x.A05) {
                long j = -1;
                if (c019908x.A0A) {
                    long jA01 = C03080Df.A00().A01();
                    if (jA01 >= 0) {
                        j = jA01;
                    }
                }
                List<Pair<AnonymousClass099, Integer>> list = c019908x.A08;
                if (j >= 0) {
                    Iterator<Pair<AnonymousClass099, Integer>> it = list.iterator();
                    while (true) {
                        if (!it.hasNext()) {
                            anonymousClass099 = AnonymousClass099.EXCELLENT;
                            break;
                        }
                        Pair<AnonymousClass099, Integer> next = it.next();
                        if (j < ((Number) next.second).intValue()) {
                            anonymousClass099 = (AnonymousClass099) next.first;
                            break;
                        }
                    }
                } else {
                    anonymousClass099 = AnonymousClass099.UNKNOWN;
                }
                int i3 = 0;
                c019908x.A03 = anonymousClass099 == AnonymousClass099.EXCELLENT;
                loop0: while (true) {
                    C09L c09l2 = c09lArr[i3];
                    if (c09l2 != null) {
                        C09P c09p = c09l2.A01;
                        if (!c09p.useNetworkQuality || !c09p.useNetworkType) {
                            C09L.A00(anonymousClass099, c09l2);
                        } else if (!c09p.useNetworkQualityWifiOnly && anonymousClass099 != AnonymousClass099.UNKNOWN) {
                            C09L.A00(anonymousClass099, c09l2);
                        }
                        if (c09p.useNetworkType) {
                            c09l2.A00 = c09p.defaultValue;
                        }
                    }
                    do {
                        i3++;
                        if (i3 >= 22) {
                            break loop0;
                        }
                    } while (i3 == 1);
                }
                c019908x.A00 = jElapsedRealtime;
            }
        }
        if ((i == 4 || i == 5 || i == 2 || i == 3) && c09lArr[i].A01.useMLPrediction) {
            synchronized (C020609e.class) {
                synchronized (C020609e.A00) {
                }
            }
            if (C020609e.A01.get() != null) {
                if (i == 2 || (i != 3 && i == 4)) {
                    c09l = c09lArr[i];
                    i2 = 500;
                } else {
                    c09l = c09lArr[i];
                    i2 = 2000;
                }
                if (c09l.A01.useMLPrediction) {
                    c09l.A00 = i2;
                }
            }
        }
        if (c09lArr[i].A01.useSmartPlayerDecision && (i == 11 || i == 10)) {
            int iA00 = C08R.A00(C07L.A03, C08R.A07, true);
            if (iA00 > 0) {
                C09L c09l3 = c09lArr[i];
                if (c09l3.A01.useSmartPlayerDecision) {
                    c09l3.A00 = iA00;
                }
            }
        }
        return c09lArr[i].A00;
    }

    public static C09L A01(C09P c09p) {
        if (c09p != null) {
            return new C09L(c09p);
        }
        return null;
    }

    @Override // X.InterfaceC04210Hv
    public final int A6B() {
        AnonymousClass099 anonymousClass099;
        VideoBandwidthEstimate videoBandwidthEstimateA01;
        if (this.A06 != null) {
            C09L[] c09lArr = this.A0D;
            if (c09lArr[1] != null) {
                long j = -1;
                if (this.A0A) {
                    C03080Df c03080DfA00 = C03080Df.A00();
                    synchronized (c03080DfA00) {
                        videoBandwidthEstimateA01 = c03080DfA00.A05.A01(null);
                    }
                    long j2 = videoBandwidthEstimateA01.A06;
                    if (j2 >= 0) {
                        j = j2;
                    }
                }
                List<Pair<AnonymousClass099, Integer>> list = this.A07;
                if (j >= 0) {
                    Iterator<Pair<AnonymousClass099, Integer>> it = list.iterator();
                    while (true) {
                        if (!it.hasNext()) {
                            anonymousClass099 = AnonymousClass099.EXCELLENT;
                            break;
                        }
                        Pair<AnonymousClass099, Integer> next = it.next();
                        if (j > AnonymousClass001.A0B(next.second)) {
                            anonymousClass099 = (AnonymousClass099) next.first;
                            break;
                        }
                    }
                } else {
                    anonymousClass099 = AnonymousClass099.UNKNOWN;
                }
                if (anonymousClass099 != this.A01) {
                    this.A01 = anonymousClass099;
                    C09L c09l = c09lArr[1];
                    C09P c09p = c09l.A01;
                    if (!c09p.useNetworkQuality || !c09p.useNetworkType) {
                        C09L.A00(anonymousClass099, c09l);
                    } else if (!c09p.useNetworkQualityWifiOnly && anonymousClass099 != AnonymousClass099.UNKNOWN) {
                        C09L.A00(anonymousClass099, c09l);
                    }
                    if (c09p.useNetworkType) {
                        c09l.A00 = c09p.defaultValue;
                    }
                }
            }
        }
        return this.A0D[1].A00;
    }

    public C019908x() {
        this(HeroPlayerSetting.A01, null);
    }
}
