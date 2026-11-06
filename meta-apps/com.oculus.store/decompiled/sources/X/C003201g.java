package X;

import android.os.Handler;
import android.os.SystemClock;
import com.facebook.exoplayer.monitor.VpsEventCallback;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.Map;

/* renamed from: X.01g, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C003201g {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public long A04;
    public C0CC A05;
    public C010204r A06;
    public String A07;
    public String A08;
    public boolean A09;
    public boolean A0A;
    public long A0B;
    public final Handler A0C;
    public final AnonymousClass058 A0D;
    public final HeroPlayerSetting A0E;
    public final Runnable A0F;
    public final VpsEventCallback A0G;
    public final C0KQ A0H;
    public volatile EnumC003701m A0I;
    public volatile EnumC003701m A0J;

    /* JADX WARN: Removed duplicated region for block: B:6:0x001f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C003201g(android.os.Handler r7, com.facebook.exoplayer.monitor.VpsEventCallback r8, X.C0KQ r9, X.C010204r r10, X.AnonymousClass058 r11, com.facebook.video.heroplayer.setting.HeroPlayerSetting r12) {
        /*
            r6 = this;
            r0 = 0
            X.C12060fs.A0P(r7, r0)
            r2 = 1
            r6.<init>()
            r6.A0C = r7
            r6.A0E = r12
            r6.A06 = r10
            r6.A0D = r11
            r6.A0G = r8
            r6.A0H = r9
            int r1 = r10.A01
            r6.A02 = r1
            boolean r0 = r10.A06
            if (r0 == 0) goto L1f
            r0 = 1
            if (r1 != 0) goto L20
        L1f:
            r0 = 0
        L20:
            r6.A09 = r0
            long r0 = android.os.SystemClock.elapsedRealtime()
            r6.A04 = r0
            r0 = -1
            r6.A0B = r0
            X.01m r0 = r6.A00()
            r6.A0J = r0
            X.01m r0 = r6.A0J
            r6.A0I = r0
            X.01p r0 = new X.01p
            r0.<init>()
            r6.A0F = r0
            r6.A0A = r2
            java.lang.String r0 = ""
            r6.A08 = r0
            X.01m r0 = r6.A0I
            X.01f r0 = A02(r0, r6)
            boolean r0 = r0.startPlaybackWithRegularLatency
            if (r0 == 0) goto L7a
            X.01m r0 = X.EnumC003701m.A04
        L4f:
            r6.A0I = r0
            r6.A08()
            X.01m r0 = r6.A0I
            X.01f r0 = r6.A01(r0)
            int r0 = r0.minPlaybackDurationToFallbackMs
            long r2 = (long) r0
            r4 = 0
            int r0 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
            if (r0 <= 0) goto L6a
            android.os.Handler r1 = r6.A0C
            java.lang.Runnable r0 = r6.A0F
            r1.postDelayed(r0, r2)
        L6a:
            X.01m r3 = r6.A0J
            X.01m r2 = r6.A0I
            java.lang.String r1 = r6.A08
            java.lang.String r0 = "Initial:"
            java.lang.String r0 = X.AbstractC10410d4.A0G(r0, r1)
            r6.A04(r3, r2, r0)
            return
        L7a:
            X.01m r0 = r6.A0I
            goto L4f
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C003201g.<init>(android.os.Handler, com.facebook.exoplayer.monitor.VpsEventCallback, X.0KQ, X.04r, X.058, com.facebook.video.heroplayer.setting.HeroPlayerSetting):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x000a, code lost:
    
        if (r0 != 1) goto L28;
     */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0054 A[PHI: r2
  0x0054: PHI (r2v1 boolean) = (r2v0 boolean), (r2v2 boolean) binds: [B:30:0x0052, B:8:0x000e] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0010  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final X.EnumC003701m A00() {
        /*
            r4 = this;
            boolean r0 = r4.A09
            if (r0 == 0) goto L4a
            int r0 = r4.A02
            r1 = 2
            r2 = 1
            if (r0 == r1) goto Lc
            if (r0 != r2) goto L4a
        Lc:
            int r0 = r4.A02
            if (r0 == r2) goto L54
            if (r0 == r1) goto L77
            X.04r r0 = r4.A06
            X.08v r0 = r0.A03
            boolean r0 = r0.A0c
            if (r0 == 0) goto L31
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r1 = r4.A0E
            java.util.Map<X.01m, X.01f> r0 = r1.liveLatencySettings
            if (r0 == 0) goto L31
            X.01m r3 = X.EnumC003701m.A05
            boolean r0 = r0.containsKey(r3)
            if (r0 != r2) goto L31
            boolean r0 = r1.disableUllBasedOnHoldout
            if (r0 != 0) goto L31
            java.lang.String r0 = "ULLClassifier"
        L2e:
            r4.A08 = r0
            return r3
        L31:
            X.04r r0 = r4.A06
            X.08v r0 = r0.A03
            boolean r0 = r0.A0Y
            if (r0 == 0) goto L71
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r0 = r4.A0E
            java.util.Map<X.01m, X.01f> r0 = r0.liveLatencySettings
            if (r0 == 0) goto L71
            X.01m r3 = X.EnumC003701m.A02
            boolean r0 = r0.containsKey(r3)
            if (r0 != r2) goto L71
            java.lang.String r0 = "LLClassifier"
            goto L2e
        L4a:
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r0 = r4.A0E
            int r0 = r0.streamLatencyToggleStateOverride
            r1 = 2
            r2 = 1
            if (r0 == r1) goto L77
            if (r0 != r2) goto Lc
        L54:
            X.04r r0 = r4.A06
            X.08v r0 = r0.A03
            boolean r0 = r0.A0c
            if (r0 == 0) goto L74
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r1 = r4.A0E
            java.util.Map<X.01m, X.01f> r0 = r1.liveLatencySettings
            if (r0 == 0) goto L74
            X.01m r3 = X.EnumC003701m.A05
            boolean r0 = r0.containsKey(r3)
            if (r0 != r2) goto L74
            boolean r0 = r1.disableUllBasedOnHoldout
            if (r0 != 0) goto L74
            java.lang.String r0 = "ToggleLow+LLClassifier"
            goto L2e
        L71:
            java.lang.String r0 = "Classifier"
            goto L79
        L74:
            X.01m r3 = X.EnumC003701m.A02
            return r3
        L77:
            java.lang.String r0 = "ToggleNormal"
        L79:
            r4.A08 = r0
            X.01m r3 = X.EnumC003701m.A04
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C003201g.A00():X.01m");
    }

    private final C003101f A01(EnumC003701m enumC003701m) {
        C003101f c003101f;
        Map<EnumC003701m, C003101f> map = this.A0E.liveLatencySettings;
        if (map != null && (c003101f = map.get(enumC003701m)) != null) {
            return c003101f;
        }
        if (enumC003701m == EnumC003701m.A04) {
            EnumC003701m enumC003701m2 = this.A0J;
            EnumC003701m enumC003701m3 = EnumC003701m.A02;
            if (enumC003701m2 == enumC003701m3) {
                return A02(enumC003701m3, this);
            }
        }
        return new C003101f();
    }

    public static final C003101f A02(EnumC003701m enumC003701m, C003201g c003201g) {
        C003101f c003101f;
        Map<EnumC003701m, C003101f> map = c003201g.A0E.liveLatencySettings;
        return (map == null || (c003101f = map.get(enumC003701m)) == null) ? new C003101f() : c003101f;
    }

    private final void A03() {
        this.A04 = SystemClock.elapsedRealtime();
        this.A0B = SystemClock.elapsedRealtime();
        this.A03 = 0;
        Handler handler = this.A0C;
        Runnable runnable = this.A0F;
        handler.removeCallbacks(runnable);
        long j = A01(this.A0I).minPlaybackDurationToFallbackMs;
        if (j > 0) {
            handler.postDelayed(runnable, j);
        }
    }

    private final void A04(final EnumC003701m enumC003701m, final EnumC003701m enumC003701m2, final String str) {
        VpsEventCallback vpsEventCallback = this.A0G;
        final long jCurrentTimeMillis = System.currentTimeMillis();
        final String str2 = this.A06.A03.A0Q;
        final int i = A02(enumC003701m2, this).desiredBuffer;
        vpsEventCallback.A2M(new AbstractC005402i(enumC003701m, enumC003701m2, str2, str, i, jCurrentTimeMillis) { // from class: X.02h
            public static final long serialVersionUID = 2903217126891397735L;
            public final EnumC003701m currentLatencyLevel;
            public final String decisionReasons;
            public final int targetBuffer;
            public final EnumC003701m targetLatencyLevel;
            public final long timeMs;
            public final String videoId;

            {
                super(C0CZ.A0I);
                this.timeMs = jCurrentTimeMillis;
                this.videoId = str2;
                this.currentLatencyLevel = enumC003701m2;
                this.targetLatencyLevel = enumC003701m;
                this.decisionReasons = str;
                this.targetBuffer = i;
            }
        });
        this.A0H.A01(new CallableC52392fm(enumC003701m, this, enumC003701m2, 1));
    }

    public static final void A05(C003201g c003201g, int i, boolean z) {
        if (c003201g.A02 != i || z) {
            c003201g.A02 = i;
            EnumC003701m enumC003701mA00 = c003201g.A00();
            if (z) {
                c003201g.A0J = enumC003701mA00;
                enumC003701mA00 = c003201g.A0J;
            }
            c003201g.A0I = enumC003701mA00;
            c003201g.A04(c003201g.A0J, c003201g.A0I, "Toggle");
            c003201g.A03();
        }
    }

    private final boolean A06(int i, int i2) {
        InterfaceC02940Cr interfaceC02940CrA5k;
        C0CC c0cc = this.A05;
        return AnonymousClass002.A1L((((c0cc == null || (interfaceC02940CrA5k = c0cc.A5k()) == null) ? 0L : interfaceC02940CrA5k.A72(null, i2)) > i ? 1 : (((c0cc == null || (interfaceC02940CrA5k = c0cc.A5k()) == null) ? 0L : interfaceC02940CrA5k.A72(null, i2)) == i ? 0 : -1)));
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0020  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final boolean A07(X.C003101f r8) {
        /*
            r7 = this;
            boolean r0 = r8.fallbackOnCell
            r5 = 1
            if (r0 == 0) goto L14
            X.058 r0 = r7.A0D
            X.07T r0 = r0.A04
            boolean r0 = r0.A02()
            if (r0 != 0) goto L14
            java.lang.String r0 = "cell"
        L11:
            r7.A08 = r0
            return r5
        L14:
            boolean r0 = r7.A0A
            r6 = 0
            if (r0 != 0) goto L20
            X.01m r1 = r7.A0I
            X.01m r0 = X.EnumC003701m.A05
            r2 = 1
            if (r1 == r0) goto L21
        L20:
            r2 = 0
        L21:
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r1 = r7.A0E
            boolean r0 = r1.respectAbrForUll
            if (r0 == 0) goto L2c
            if (r2 == 0) goto L2c
            java.lang.String r0 = "abr_tag"
            goto L11
        L2c:
            boolean r0 = r1.respectAbrIndexForUll
            if (r0 == 0) goto L3b
            int r1 = r8.fallbackFormatIndex
            if (r1 <= 0) goto L3b
            int r0 = r7.A01
            if (r0 <= r1) goto L3b
            java.lang.String r0 = "abr_index"
            goto L11
        L3b:
            java.lang.String r1 = r8.allowedDataConnectionQualities
            X.C12060fs.A0K(r1)
            int r0 = r1.length()
            if (r0 == 0) goto L51
            java.lang.String r0 = "UNKNOWN"
            boolean r0 = X.AbstractC11310eY.A0C(r1, r0, r5)
            if (r0 != 0) goto L51
            java.lang.String r0 = "connection"
            goto L11
        L51:
            int r1 = r8.fallbackBitrateThreshold
            if (r1 <= 0) goto L5c
            int r0 = r7.A00
            if (r0 > r1) goto L5c
            java.lang.String r0 = "abr_bitrate"
            goto L11
        L5c:
            boolean r0 = r8.shouldFallbackIfNotQUIC
            if (r0 == 0) goto L84
            java.lang.String r1 = r7.A07
            if (r1 == 0) goto Lcf
            java.lang.String r0 = "hq"
            boolean r0 = r1.equalsIgnoreCase(r0)
            if (r0 != 0) goto L84
            java.lang.String r0 = "http/3"
            boolean r0 = r1.equalsIgnoreCase(r0)
            if (r0 != 0) goto L84
            java.lang.String r0 = "http3"
            boolean r0 = r1.equalsIgnoreCase(r0)
            if (r0 != 0) goto L84
            java.lang.String r0 = "h3"
            boolean r0 = r1.equalsIgnoreCase(r0)
            if (r0 == 0) goto Lcf
        L84:
            int r0 = r8.fallbackBandwidthThreshold
            if (r0 <= 0) goto La0
            X.0CC r0 = r7.A05
            if (r0 == 0) goto La0
            X.0Cr r0 = r0.A5k()
            if (r0 == 0) goto La0
            int r1 = r8.fallbackBandwidthThreshold
            int r0 = r8.fallbackBandwidthConfidencePercentile
            boolean r0 = r7.A06(r1, r0)
            if (r0 != 0) goto La0
            java.lang.String r0 = "low_bandwidth"
            goto L11
        La0:
            int r0 = r8.fallbackTTFBMsThreshold
            if (r0 <= 0) goto Ld7
            X.0CC r0 = r7.A05
            if (r0 == 0) goto Ld7
            X.0Cr r0 = r0.A5k()
            if (r0 == 0) goto Ld7
            int r2 = r8.fallbackTTFBMsThreshold
            int r1 = r8.fallbackTTFBMsConfidencePercentile
            X.0CC r0 = r7.A05
            if (r0 == 0) goto Lc9
            X.0Cr r0 = r0.A5k()
            if (r0 == 0) goto Lc9
            long r3 = r0.A71(r1)
        Lc0:
            long r1 = (long) r2
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 < 0) goto Ld7
            java.lang.String r0 = "high_ttfb"
            goto L11
        Lc9:
            r3 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            goto Lc0
        Lcf:
            java.lang.String r0 = "not QUIC: "
            java.lang.String r0 = X.AbstractC10410d4.A0G(r0, r1)
            goto L11
        Ld7:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C003201g.A07(X.01f):boolean");
    }

    /* JADX WARN: Removed duplicated region for block: B:114:0x0175  */
    /* JADX WARN: Removed duplicated region for block: B:123:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0071  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x00a5  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x00f7  */
    /* JADX WARN: Removed duplicated region for block: B:85:0x0127  */
    /* JADX WARN: Removed duplicated region for block: B:86:0x012d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A08() {
        /*
            Method dump skipped, instructions count: 384
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C003201g.A08():void");
    }
}
