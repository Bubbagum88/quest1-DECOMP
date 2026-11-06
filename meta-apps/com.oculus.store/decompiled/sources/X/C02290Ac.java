package X;

import android.content.Context;
import android.net.Uri;
import android.os.Handler;
import android.text.TextUtils;
import android.util.LruCache;
import com.facebook.exoplayer.monitor.VpsEventCallback;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.io.IOException;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0Ac, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02290Ac {
    public final C0B6 A00;
    public final C02280Ab A01;
    public final AtomicReference<LruCache<String, C0AZ>> A02;
    public final Context A03;
    public final LruCache<String, C0AZ> A04 = new LruCache<>(10);

    public C02290Ac(Context context, C07T c07t, C016707l c016707l, C0GB c0gb, HeroPlayerSetting heroPlayerSetting, InterfaceC51782e1 interfaceC51782e1) {
        this.A02 = new AtomicReference<>(heroPlayerSetting.enableLivePrefetchManifestSelfRefresh ? new C52122fH(this) : new LruCache(10));
        this.A03 = context;
        C0B6 c0b6 = new C0B6(heroPlayerSetting.numDashChunkMemoryCacheSampleStreams, heroPlayerSetting.protectLivePrefetchSegments);
        this.A00 = c0b6;
        this.A01 = new C02280Ab(context, c0b6, c07t, c016707l, c0gb, heroPlayerSetting, interfaceC51782e1);
    }

    public static C02270Aa A00(Uri uri, Handler handler, C01M c01m, VpsEventCallback vpsEventCallback, C02290Ac c02290Ac, C0BK c0bk, C0AY c0ay, HeroPlayerSetting heroPlayerSetting, C04470Iy c04470Iy, String str, Map map, int i, int i2) throws IOException {
        C04470Iy c04470IyA02 = c04470Iy;
        if (c04470Iy == null && !TextUtils.isEmpty(str)) {
            try {
                c04470IyA02 = C0GD.A02(uri, new C0I1(null, heroPlayerSetting, null, true), str);
            } catch (C007103e e) {
                AnonymousClass001.A1J("Prefetch manifest parse failed, uri=%s", "DashLiveChunkSourceCache", e, new Object[]{uri});
                InterfaceC06680Rs interfaceC06680Rs = EnumC02780Ca.A01;
                AbstractC03240Dw.A02("ServiceEventCallbackImpl", "skipping log because listener is null for event type: ", new Object[0]);
                return null;
            }
        }
        Context context = c02290Ac.A03;
        C30511dN c30511dN = new C30511dN(1);
        return new C02270Aa(context, uri, handler, c02290Ac.A00, c01m, vpsEventCallback, c0bk, c02290Ac.A01, c0ay, heroPlayerSetting, c04470IyA02, c30511dN, "DashLivePrefetchTask", map, AnonymousClass000.A11(false), AnonymousClass000.A11(false), i, i2, true, true, false);
    }

    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:71:0x0109
        	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1178)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
        	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
        */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00c3 A[Catch: all -> 0x0103, TRY_LEAVE, TryCatch #1 {all -> 0x0103, blocks: (B:31:0x0068, B:33:0x006e, B:34:0x0082, B:36:0x0088, B:38:0x009c, B:39:0x00a0, B:40:0x00a4, B:42:0x00aa, B:43:0x00ad, B:44:0x00c3), top: B:79:0x0068 }] */
    /* JADX WARN: Removed duplicated region for block: B:46:0x00c8  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x00ee  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0024  */
    /* JADX WARN: Removed duplicated region for block: B:93:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A01(android.net.Uri r18, android.os.Handler r19, X.C01M r20, com.facebook.exoplayer.monitor.VpsEventCallback r21, X.C02290Ac r22, X.C0BK r23, X.C0AY r24, com.facebook.video.heroplayer.setting.HeroPlayerSetting r25, X.C04470Iy r26, java.lang.String r27, java.util.Map r28, int r29, int r30, boolean r31) {
        /*
            Method dump skipped, instructions count: 271
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C02290Ac.A01(android.net.Uri, android.os.Handler, X.01M, com.facebook.exoplayer.monitor.VpsEventCallback, X.0Ac, X.0BK, X.0AY, com.facebook.video.heroplayer.setting.HeroPlayerSetting, X.0Iy, java.lang.String, java.util.Map, int, int, boolean):void");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0AZ;LX/0BK;Ljava/util/Map<Ljava/lang/String;Ljava/lang/String;>;Lcom/facebook/video/heroplayer/setting/HeroPlayerSetting;Z)V */
    public static final void A02(C0BK c0bk, C0AZ c0az, HeroPlayerSetting heroPlayerSetting, Map map, boolean z) {
        int iA01;
        AbstractC03240Dw.A02("DashLiveChunkSourceCache", "Start loading dash live manifest: %s", c0bk.A07);
        if (map.containsKey("dash.live_prefetch_max_retries") && (iA01 = C12060fs.A01("dash.live_prefetch_max_retries", map)) > 0) {
            c0az.A0G.set(iA01);
        }
        c0az.A0I(true);
        if (z && heroPlayerSetting.enableLivePrefetchManifestSelfRefresh) {
            A03(c0az, heroPlayerSetting, "initial-prefetch");
        }
    }

    public static void A03(C0AZ c0az, HeroPlayerSetting heroPlayerSetting, String str) {
        final C02270Aa c02270Aa;
        if (heroPlayerSetting.enableLivePrefetchManifestSelfRefresh && (c0az instanceof C02270Aa) && (c02270Aa = (C02270Aa) c0az) != null && c02270Aa.A03.enableLivePrefetchManifestSelfRefresh) {
            synchronized (((C0AZ) c02270Aa).A0E) {
                if (C02270Aa.A0B(c02270Aa)) {
                    Runnable runnable = c02270Aa.A05;
                    c02270Aa.A0A = true;
                    c02270Aa.A08 = false;
                    c02270Aa.A01 = 0;
                    c02270Aa.A06 = str;
                    final long j = c02270Aa.A02 + 1;
                    c02270Aa.A02 = j;
                    Runnable runnable2 = new Runnable() { // from class: X.0An
                        public static final String __redex_internal_original_name = "Exo2DashLiveManifestFetcher$$ExternalSyntheticLambda4";

                        /* JADX WARN: Removed duplicated region for block: B:30:0x006c  */
                        /* JADX WARN: Removed duplicated region for block: B:32:0x0076  */
                        @Override // java.lang.Runnable
                        /*
                            Code decompiled incorrectly, please refer to instructions dump.
                            To view partially-correct add '--show-bad-code' argument
                        */
                        public final void run() {
                            /*
                                r14 = this;
                                X.0Aa r11 = r1
                                long r3 = r2
                                java.lang.Object r10 = r11.A0E
                                monitor-enter(r10)
                                boolean r0 = r11.A0A     // Catch: java.lang.Throwable -> L86
                                if (r0 == 0) goto L1e
                                long r1 = r11.A02     // Catch: java.lang.Throwable -> L86
                                int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
                                if (r0 != 0) goto L1e
                                java.lang.Runnable r9 = r11.A05     // Catch: java.lang.Throwable -> L86
                                if (r9 == 0) goto L1e
                                boolean r0 = X.C02270Aa.A0B(r11)     // Catch: java.lang.Throwable -> L86
                                if (r0 != 0) goto L20
                                X.C02270Aa.A00(r11)     // Catch: java.lang.Throwable -> L86
                            L1e:
                                monitor-exit(r10)     // Catch: java.lang.Throwable -> L86
                                return
                            L20:
                                boolean r0 = X.C02270Aa.A0A(r11)     // Catch: java.lang.Throwable -> L86
                                r1 = 100
                                r6 = 1
                                r8 = 0
                                r12 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
                                r7 = 0
                                if (r0 == 0) goto L4f
                                java.lang.Integer r5 = r11.A0I     // Catch: java.lang.Throwable -> L86
                                java.lang.Integer r0 = X.C1VU.A01     // Catch: java.lang.Throwable -> L86
                                if (r5 == r0) goto L4f
                                boolean r0 = r11.A08     // Catch: java.lang.Throwable -> L86
                                if (r0 != 0) goto L46
                                r11.A08 = r6     // Catch: java.lang.Throwable -> L86
                                com.facebook.video.heroplayer.setting.HeroPlayerSetting r0 = r11.A03     // Catch: java.lang.Throwable -> L86
                                int r0 = r0.livePrefetchManifestSelfRefreshDelayMs     // Catch: java.lang.Throwable -> L86
                                long r5 = (long) r0     // Catch: java.lang.Throwable -> L86
                                long r1 = java.lang.Math.max(r1, r5)     // Catch: java.lang.Throwable -> L86
                                goto L68
                            L46:
                                java.lang.String r0 = r11.A06     // Catch: java.lang.Throwable -> L86
                                r11.A0A = r7     // Catch: java.lang.Throwable -> L86
                                r11.A08 = r7     // Catch: java.lang.Throwable -> L86
                                r11.A05 = r8     // Catch: java.lang.Throwable -> L86
                                goto L62
                            L4f:
                                int r0 = r11.A01     // Catch: java.lang.Throwable -> L86
                                int r5 = r0 + 1
                                r11.A01 = r5     // Catch: java.lang.Throwable -> L86
                                r0 = 300(0x12c, float:4.2E-43)
                                if (r5 < r0) goto L68
                                X.C02270Aa.A00(r11)     // Catch: java.lang.Throwable -> L86
                                r1 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
                                goto L69
                            L62:
                                r8 = r0
                                r1 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
                            L68:
                                r6 = 0
                            L69:
                                monitor-exit(r10)     // Catch: java.lang.Throwable -> L86
                                if (r6 == 0) goto L76
                                java.lang.String r2 = "Exo2DashLiveManifestFetcher"
                                java.lang.String r1 = "Abandoning scheduled manifest refresh after prefetch wait timed out"
                                java.lang.Object[] r0 = new java.lang.Object[r7]
                                X.AbstractC03240Dw.A02(r2, r1, r0)
                            L75:
                                return
                            L76:
                                int r0 = (r1 > r12 ? 1 : (r1 == r12 ? 0 : -1))
                                if (r0 == 0) goto L80
                                android.os.Handler r0 = r11.A07
                                r0.postDelayed(r9, r1)
                                return
                            L80:
                                if (r8 == 0) goto L75
                                X.C02270Aa.A07(r11, r8, r3)
                                return
                            L86:
                                r0 = move-exception
                                monitor-exit(r10)     // Catch: java.lang.Throwable -> L86
                                throw r0
                            */
                            throw new UnsupportedOperationException("Method not decompiled: X.RunnableC02400An.run():void");
                        }
                    };
                    c02270Aa.A05 = runnable2;
                    if (runnable != null) {
                        ((C0AZ) c02270Aa).A07.removeCallbacks(runnable);
                    }
                    ((C0AZ) c02270Aa).A07.post(runnable2);
                }
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<Ljava/lang/String;Ljava/lang/String;>;Lcom/facebook/video/heroplayer/setting/HeroPlayerSetting;)V */
    public final void A04(HeroPlayerSetting heroPlayerSetting, Map map) {
        C0B6 c0b6 = this.A00;
        C12060fs.A0P(map, 0);
        int iA01 = (map.containsKey("dash.live_max_dash_segments_per_video_buffered") ? C12060fs.A01("dash.live_max_dash_segments_per_video_buffered", map) : 12) * 2;
        AtomicInteger atomicInteger = c0b6.A00;
        int i = atomicInteger.get();
        if (iA01 > 0 && atomicInteger.compareAndSet(i, iA01)) {
            AbstractC03240Dw.A02("DashChunkMemoryCache", "Max buffer size is updated: old=%d, new=%d", Integer.valueOf(i), Integer.valueOf(iA01));
        }
        AtomicReference<LruCache<String, C0BV>> atomicReference = c0b6.A01;
        synchronized (atomicReference) {
            AbstractC03240Dw.A04("DashChunkMemoryCache", atomicReference);
        }
        C02280Ab c02280Ab = this.A01;
        c02280Ab.A08 = heroPlayerSetting.userAgent;
        c02280Ab.A0H = heroPlayerSetting.skipLiveInPlaySegmentCacheWrites;
        c02280Ab.A0I = heroPlayerSetting.gen.skip_transfer_end_for_unopened_memory_source;
        c02280Ab.A0E = heroPlayerSetting.regularFetchForAdvertisedLiveSegments;
        synchronized (this) {
            AbstractC03240Dw.A04("DashLiveChunkSourceCache", this.A02);
        }
        int iA012 = map.containsKey("dash.live_max_dash_segments_per_video_buffered") ? C12060fs.A01("dash.live_max_dash_segments_per_video_buffered", map) : 12;
        int i2 = iA012 * 2;
        int i3 = iA012 * 20;
        C02670Bp c02670Bp = C02360Aj.A0G;
        AbstractC03240Dw.A02("PrefetchableDataSource", "updateParam: totalSegments=%d, segmentsPerVideo=%d, ", Integer.valueOf(i3), Integer.valueOf(i2));
        C02390Am c02390Am = C02360Aj.A0F;
        synchronized (c02390Am) {
            if (i3 <= 0) {
                i3 = 120;
            }
            if (i2 <= 0) {
                i2 = 12;
            }
            synchronized (c02390Am) {
                if (i2 != c02390Am.A00) {
                    HashMap<String, LruCache<C0C0, C0CR>> map2 = c02390Am.A03;
                    Iterator itA0u = AnonymousClass001.A0u(map2);
                    while (itA0u.hasNext()) {
                        Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
                        String strA0m = AnonymousClass001.A0m(entryA0x);
                        LruCache lruCache = (LruCache) entryA0x.getValue();
                        C52122fH c52122fH = new C52122fH(c02390Am, i2, 1);
                        Map mapSnapshot = lruCache.snapshot();
                        Iterator itA12 = AnonymousClass002.A12(mapSnapshot);
                        while (itA12.hasNext()) {
                            C0C0 c0c0 = (C0C0) itA12.next();
                            c52122fH.put(c0c0, mapSnapshot.get(c0c0));
                        }
                        map2.put(strA0m, c52122fH);
                    }
                    c02390Am.A00 = i2;
                }
                if (i3 != c02390Am.A01) {
                    C52122fH c52122fH2 = new C52122fH(c02390Am, i3, 0);
                    Map<C0C0, C0CR> mapSnapshot2 = c02390Am.A02.snapshot();
                    Iterator itA122 = AnonymousClass002.A12(mapSnapshot2);
                    while (itA122.hasNext()) {
                        C0C0 c0c02 = (C0C0) itA122.next();
                        c52122fH2.put(c0c02, mapSnapshot2.get(c0c02));
                    }
                    c02390Am.A02 = c52122fH2;
                    c02390Am.A01 = i3;
                }
            }
        }
    }
}
