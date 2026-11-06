package X;

import android.content.Context;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.concurrent.BlockingQueue;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.LinkedBlockingDeque;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0Ab, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02280Ab {
    public int A00;
    public int A01;
    public C0BN A02;
    public C03740Fx A03;
    public AbrContextAwareConfiguration A04;
    public C07T A05;
    public C0GB A06;
    public InterfaceC51782e1 A07;
    public boolean A09;
    public boolean A0A;
    public boolean A0B;
    public boolean A0C;
    public boolean A0D;
    public boolean A0E;
    public boolean A0F;
    public boolean A0G;
    public boolean A0H;
    public boolean A0I;
    public boolean A0J;
    public ExecutorService A0K;
    public final int A0L;
    public final Context A0M;
    public final C0B6 A0N;
    public final InterfaceC017307r A0O;
    public final boolean A0Q;
    public final C016707l A0R;
    public final BlockingQueue<C02380Al> A0P = new LinkedBlockingDeque();
    public final AtomicBoolean A0S = new AtomicBoolean(false);
    public String A08 = "ExoService";

    public C02280Ab(Context context, C0B6 c0b6, C07T c07t, C016707l c016707l, C0GB c0gb, HeroPlayerSetting heroPlayerSetting, InterfaceC51782e1 interfaceC51782e1) {
        this.A0M = context;
        this.A0N = c0b6;
        this.A06 = c0gb;
        this.A05 = c07t;
        C017007o c017007o = new C017007o();
        this.A0O = c017007o;
        this.A02 = new C0BN(new C0BU(c0b6), null, C03T.PREFETCH, C08Z.GENERAL, heroPlayerSetting);
        if (!c0gb.shouldUseFreshAbrEvaluatorPerLivePrefetch) {
            AbrContextAwareConfiguration abrContextAwareConfiguration = new AbrContextAwareConfiguration(c0gb, c07t, c017007o, new C016407i(), new C0AW(), true, true, C0IJ.A00(context));
            this.A04 = abrContextAwareConfiguration;
            this.A03 = new C03740Fx(context, new C03040Db(abrContextAwareConfiguration, interfaceC51782e1), null, new C0AW(), this.A02, null, this.A04, null, c07t);
        }
        this.A05 = c07t;
        this.A07 = interfaceC51782e1;
        this.A0F = c0gb.liveShouldFilterHardwareCapabilities;
        this.A0R = c016707l;
        this.A0G = heroPlayerSetting.shouldLogInbandTelemetryBweDebugString;
        this.A0D = heroPlayerSetting.enableVrlQplLoggingEvents;
        this.A0B = heroPlayerSetting.enableNetworkRequestIdentityTags;
        this.A0C = heroPlayerSetting.enableNetworkRequestIdentityTagsPrefetch;
        C05N c05n = heroPlayerSetting.gen;
        this.A0Q = c05n.evaluate_debug_event_extras;
        this.A0J = heroPlayerSetting.liveInitSegmentUrgentMedia;
        this.A09 = heroPlayerSetting.enableCDNDebugHeaders;
        this.A01 = heroPlayerSetting.predictiveDashReadTimeoutMs;
        this.A0H = heroPlayerSetting.skipLiveInPlaySegmentCacheWrites;
        this.A0I = c05n.skip_transfer_end_for_unopened_memory_source;
        this.A0E = heroPlayerSetting.regularFetchForAdvertisedLiveSegments;
        this.A0L = heroPlayerSetting.liveDashChunkMaxBufferSizeBytes;
        this.A00 = heroPlayerSetting.forceOneSemanticsWaveHandling;
        this.A0A = heroPlayerSetting.enableTransferListenerCallbackPerfFix;
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x001f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.util.ArrayList A00(X.C02600Bi r11, com.facebook.exoplayer.monitor.VpsEventCallback r12, X.C0BK r13, X.C0AZ r14, X.C02280Ab r15, java.lang.String r16, java.util.List r17) {
        /*
            java.util.ArrayList r3 = X.AnonymousClass000.A0t()
            java.util.Iterator r2 = r17.iterator()
        L8:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L34
            java.lang.Object r7 = r2.next()
            X.0Be r7 = (X.C02560Be) r7
            X.096 r1 = r7.A05
            X.096 r0 = X.AnonymousClass096.LIVE_VIDEO
            if (r1 != r0) goto L1f
            boolean r0 = r7.A08
            r5 = r11
            if (r0 == 0) goto L20
        L1f:
            r5 = 0
        L20:
            X.0Al r4 = new X.0Al
            r6 = r12
            r8 = r13
            r9 = r14
            r10 = r16
            r4.<init>(r5, r6, r7, r8, r9, r10)
            boolean r0 = r3.contains(r4)
            if (r0 != 0) goto L8
            r3.add(r4)
            goto L8
        L34:
            java.util.concurrent.BlockingQueue<X.0Al> r0 = r15.A0P
            r0.addAll(r3)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C02280Ab.A00(X.0Bi, com.facebook.exoplayer.monitor.VpsEventCallback, X.0BK, X.0AZ, X.0Ab, java.lang.String, java.util.List):java.util.ArrayList");
    }

    public static void A01(final C02280Ab c02280Ab) {
        final int i = 0;
        if (c02280Ab.A0S.compareAndSet(false, true)) {
            c02280Ab.A0K = Executors.newFixedThreadPool(2);
            do {
                c02280Ab.A0K.execute(new Runnable(i) { // from class: X.0Ag
                    public static final String __redex_internal_original_name = "DashLiveSegmentPrefetcher$SimplePrefetchTask";
                    public final int A00;

                    {
                        this.A00 = i;
                    }

                    /* JADX WARN: Removed duplicated region for block: B:15:0x00ae  */
                    /* JADX WARN: Removed duplicated region for block: B:17:0x00b2 A[Catch: IOException | RuntimeException -> 0x0419, PHI: r39
  0x00b2: PHI (r39v8 boolean) = (r39v1 boolean), (r39v9 boolean) binds: [B:16:0x00b0, B:14:0x00ac] A[DONT_GENERATE, DONT_INLINE], TryCatch #7 {IOException | RuntimeException -> 0x0419, blocks: (B:6:0x0020, B:8:0x0033, B:9:0x006e, B:11:0x0086, B:13:0x00a6, B:17:0x00b2, B:25:0x00ca, B:28:0x00d4, B:21:0x00be, B:29:0x0113, B:31:0x0156, B:33:0x015a, B:35:0x015e, B:37:0x0162, B:38:0x0166, B:40:0x01e7, B:42:0x01eb, B:43:0x01f1, B:48:0x01fc, B:49:0x0201, B:50:0x0221, B:156:0x03cf, B:156:0x03cf, B:157:0x03d0, B:157:0x03d0, B:160:0x03f3, B:160:0x03f3, B:162:0x0400, B:162:0x0400, B:178:0x0418, B:178:0x0418), top: B:215:0x0020 }] */
                    /* JADX WARN: Removed duplicated region for block: B:19:0x00ba A[PHI: r39
  0x00ba: PHI (r39v7 boolean) = (r39v1 boolean), (r39v8 boolean) binds: [B:16:0x00b0, B:18:0x00b8] A[DONT_GENERATE, DONT_INLINE]] */
                    /* JADX WARN: Removed duplicated region for block: B:21:0x00be A[Catch: IOException | RuntimeException -> 0x0419, PHI: r39 r40
  0x00be: PHI (r39v2 boolean) = (r39v7 boolean), (r39v8 boolean) binds: [B:20:0x00bc, B:18:0x00b8] A[DONT_GENERATE, DONT_INLINE]
  0x00be: PHI (r40v0 boolean) = (r40v5 boolean), (r40v6 boolean) binds: [B:20:0x00bc, B:18:0x00b8] A[DONT_GENERATE, DONT_INLINE], TryCatch #7 {IOException | RuntimeException -> 0x0419, blocks: (B:6:0x0020, B:8:0x0033, B:9:0x006e, B:11:0x0086, B:13:0x00a6, B:17:0x00b2, B:25:0x00ca, B:28:0x00d4, B:21:0x00be, B:29:0x0113, B:31:0x0156, B:33:0x015a, B:35:0x015e, B:37:0x0162, B:38:0x0166, B:40:0x01e7, B:42:0x01eb, B:43:0x01f1, B:48:0x01fc, B:49:0x0201, B:50:0x0221, B:156:0x03cf, B:156:0x03cf, B:157:0x03d0, B:157:0x03d0, B:160:0x03f3, B:160:0x03f3, B:162:0x0400, B:162:0x0400, B:178:0x0418, B:178:0x0418), top: B:215:0x0020 }] */
                    /* JADX WARN: Removed duplicated region for block: B:23:0x00c6 A[PHI: r39 r40
  0x00c6: PHI (r39v6 boolean) = (r39v2 boolean), (r39v7 boolean) binds: [B:22:0x00c4, B:20:0x00bc] A[DONT_GENERATE, DONT_INLINE]
  0x00c6: PHI (r40v4 boolean) = (r40v0 boolean), (r40v5 boolean) binds: [B:22:0x00c4, B:20:0x00bc] A[DONT_GENERATE, DONT_INLINE]] */
                    /* JADX WARN: Removed duplicated region for block: B:25:0x00ca A[Catch: IOException | RuntimeException -> 0x0419, PHI: r39 r40 r41
  0x00ca: PHI (r39v5 boolean) = (r39v2 boolean), (r39v6 boolean) binds: [B:22:0x00c4, B:24:0x00c8] A[DONT_GENERATE, DONT_INLINE]
  0x00ca: PHI (r40v3 boolean) = (r40v0 boolean), (r40v4 boolean) binds: [B:22:0x00c4, B:24:0x00c8] A[DONT_GENERATE, DONT_INLINE]
  0x00ca: PHI (r41v4 boolean) = (r41v1 boolean), (r41v5 boolean) binds: [B:22:0x00c4, B:24:0x00c8] A[DONT_GENERATE, DONT_INLINE], TryCatch #7 {IOException | RuntimeException -> 0x0419, blocks: (B:6:0x0020, B:8:0x0033, B:9:0x006e, B:11:0x0086, B:13:0x00a6, B:17:0x00b2, B:25:0x00ca, B:28:0x00d4, B:21:0x00be, B:29:0x0113, B:31:0x0156, B:33:0x015a, B:35:0x015e, B:37:0x0162, B:38:0x0166, B:40:0x01e7, B:42:0x01eb, B:43:0x01f1, B:48:0x01fc, B:49:0x0201, B:50:0x0221, B:156:0x03cf, B:156:0x03cf, B:157:0x03d0, B:157:0x03d0, B:160:0x03f3, B:160:0x03f3, B:162:0x0400, B:162:0x0400, B:178:0x0418, B:178:0x0418), top: B:215:0x0020 }] */
                    /* JADX WARN: Removed duplicated region for block: B:27:0x00d2 A[PHI: r39 r40 r41
  0x00d2: PHI (r39v3 boolean) = (r39v5 boolean), (r39v6 boolean) binds: [B:26:0x00d0, B:24:0x00c8] A[DONT_GENERATE, DONT_INLINE]
  0x00d2: PHI (r40v1 boolean) = (r40v3 boolean), (r40v4 boolean) binds: [B:26:0x00d0, B:24:0x00c8] A[DONT_GENERATE, DONT_INLINE]
  0x00d2: PHI (r41v2 boolean) = (r41v4 boolean), (r41v5 boolean) binds: [B:26:0x00d0, B:24:0x00c8] A[DONT_GENERATE, DONT_INLINE]] */
                    @Override // java.lang.Runnable
                    /*
                        Code decompiled incorrectly, please refer to instructions dump.
                        To view partially-correct add '--show-bad-code' argument
                    */
                    public final void run() throws java.lang.InterruptedException {
                        /*
                            Method dump skipped, instructions count: 1240
                            To view this dump add '--comments-level debug' option
                        */
                        throw new UnsupportedOperationException("Method not decompiled: X.RunnableC02330Ag.run():void");
                    }
                });
                i++;
            } while (i < 2);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:31:0x00dd  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x015c  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x0182  */
    /* JADX WARN: Removed duplicated region for block: B:70:0x01a1 A[PHI: r2 r5 r7 r9 r12
  0x01a1: PHI (r2v11 java.util.List<X.0Hz>) = (r2v2 java.util.List<X.0Hz>), (r2v15 java.util.List<X.0Hz>) binds: [B:69:0x019f, B:39:0x0117] A[DONT_GENERATE, DONT_INLINE]
  0x01a1: PHI (r5v11 X.0BC) = (r5v3 X.0BC), (r5v19 X.0BC) binds: [B:69:0x019f, B:39:0x0117] A[DONT_GENERATE, DONT_INLINE]
  0x01a1: PHI (r7v10 X.0Hz) = (r7v4 X.0Hz), (r7v14 X.0Hz) binds: [B:69:0x019f, B:39:0x0117] A[DONT_GENERATE, DONT_INLINE]
  0x01a1: PHI (r9v5 X.0BC) = (r9v2 X.0BC), (r9v7 X.0BC) binds: [B:69:0x019f, B:39:0x0117] A[DONT_GENERATE, DONT_INLINE]
  0x01a1: PHI (r12v5 java.util.List<X.0Hz>) = (r12v2 java.util.List<X.0Hz>), (r12v8 java.util.List<X.0Hz>) binds: [B:69:0x019f, B:39:0x0117] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:78:0x01c1  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x01f9  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x0214  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.util.ArrayList A02(final com.facebook.exoplayer.monitor.VpsEventCallback r46, X.C0BK r47, final X.C03750Fy r48, X.C0AZ r49, java.lang.String r50, int r51, int r52) {
        /*
            Method dump skipped, instructions count: 782
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C02280Ab.A02(com.facebook.exoplayer.monitor.VpsEventCallback, X.0BK, X.0Fy, X.0AZ, java.lang.String, int, int):java.util.ArrayList");
    }
}
