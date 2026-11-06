package X;

import android.net.Uri;
import android.os.Handler;
import android.text.TextUtils;
import android.util.Base64;
import com.facebook.exoplayer.monitor.VpsEventCallback;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.io.IOException;
import java.util.Collection;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.0Aa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02270Aa extends C0AZ implements C0KX<C04960Kv<C04470Iy>> {
    public int A00;
    public int A01;
    public long A02;
    public HeroPlayerSetting A03;
    public C04470Iy A04;
    public Runnable A05;
    public String A06;
    public boolean A07;
    public boolean A08;
    public boolean A09;
    public boolean A0A;
    public boolean A0B;
    public AbstractC04640Jp A0C;
    public boolean A0D;
    public final C0KV A0E;
    public final Runnable A0F;
    public final C0D4 A0G;
    public volatile C04470Iy A0H;
    public volatile Integer A0I;
    public volatile long A0J;
    public volatile String A0K;

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Removed duplicated region for block: B:10:0x0014 A[PHI: r31
  0x0014: PHI (r31v6 boolean) = (r31v0 boolean), (r31v7 boolean) binds: [B:7:0x000c, B:9:0x0012] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:12:0x0018 A[PHI: r31 r32
  0x0018: PHI (r31v1 boolean) = (r31v6 boolean), (r31v7 boolean) binds: [B:11:0x0016, B:9:0x0012] A[DONT_GENERATE, DONT_INLINE]
  0x0018: PHI (r32v0 boolean) = (r32v5 boolean), (r32v6 boolean) binds: [B:11:0x0016, B:9:0x0012] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:14:0x001e A[PHI: r31 r32
  0x001e: PHI (r31v5 boolean) = (r31v1 boolean), (r31v6 boolean) binds: [B:13:0x001c, B:11:0x0016] A[DONT_GENERATE, DONT_INLINE]
  0x001e: PHI (r32v4 boolean) = (r32v0 boolean), (r32v5 boolean) binds: [B:13:0x001c, B:11:0x0016] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0022 A[PHI: r31 r32 r33
  0x0022: PHI (r31v4 boolean) = (r31v1 boolean), (r31v5 boolean) binds: [B:13:0x001c, B:15:0x0020] A[DONT_GENERATE, DONT_INLINE]
  0x0022: PHI (r32v3 boolean) = (r32v0 boolean), (r32v4 boolean) binds: [B:13:0x001c, B:15:0x0020] A[DONT_GENERATE, DONT_INLINE]
  0x0022: PHI (r33v3 boolean) = (r33v0 boolean), (r33v4 boolean) binds: [B:13:0x001c, B:15:0x0020] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0028 A[PHI: r31 r32 r33
  0x0028: PHI (r31v2 boolean) = (r31v4 boolean), (r31v5 boolean) binds: [B:17:0x0026, B:15:0x0020] A[DONT_GENERATE, DONT_INLINE]
  0x0028: PHI (r32v1 boolean) = (r32v3 boolean), (r32v4 boolean) binds: [B:17:0x0026, B:15:0x0020] A[DONT_GENERATE, DONT_INLINE]
  0x0028: PHI (r33v1 boolean) = (r33v3 boolean), (r33v4 boolean) binds: [B:17:0x0026, B:15:0x0020] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000a  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x000e A[PHI: r31
  0x000e: PHI (r31v7 boolean) = (r31v0 boolean), (r31v8 boolean) binds: [B:7:0x000c, B:5:0x0008] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C02270Aa(android.content.Context r36, android.net.Uri r37, android.os.Handler r38, X.C0B6 r39, X.C01M r40, com.facebook.exoplayer.monitor.VpsEventCallback r41, X.C0BK r42, X.C02280Ab r43, X.C0AY r44, com.facebook.video.heroplayer.setting.HeroPlayerSetting r45, X.C04470Iy r46, com.google.common.base.Supplier r47, java.lang.String r48, java.util.Map r49, java.util.concurrent.atomic.AtomicBoolean r50, java.util.concurrent.atomic.AtomicBoolean r51, int r52, int r53, boolean r54, boolean r55, boolean r56) {
        /*
            Method dump skipped, instructions count: 321
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C02270Aa.<init>(android.content.Context, android.net.Uri, android.os.Handler, X.0B6, X.01M, com.facebook.exoplayer.monitor.VpsEventCallback, X.0BK, X.0Ab, X.0AY, com.facebook.video.heroplayer.setting.HeroPlayerSetting, X.0Iy, com.google.common.base.Supplier, java.lang.String, java.util.Map, java.util.concurrent.atomic.AtomicBoolean, java.util.concurrent.atomic.AtomicBoolean, int, int, boolean, boolean, boolean):void");
    }

    public static Runnable A00(C02270Aa c02270Aa) {
        Runnable runnable = c02270Aa.A05;
        c02270Aa.A0A = false;
        c02270Aa.A08 = false;
        c02270Aa.A01 = 0;
        c02270Aa.A05 = null;
        c02270Aa.A02++;
        return runnable;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Iy;Z)Ljava/util/Collection<LX/0Al;>; */
    public static Collection A01(C02270Aa c02270Aa, C04470Iy c04470Iy) {
        try {
            List listA02 = A02(c02270Aa, c04470Iy);
            C0AY andSet = ((C0AZ) c02270Aa).A0H.getAndSet(null);
            if (andSet != null) {
                if (!listA02.isEmpty()) {
                    C02320Af c02320Af = new C02320Af(andSet, listA02);
                    Iterator it = listA02.iterator();
                    while (it.hasNext()) {
                        ((C02380Al) it.next()).A0B = c02320Af;
                    }
                    c02320Af.A00();
                    return listA02;
                }
                C0AY.A00(new C02880Ck(), andSet, "SUCCESS", "NO_SEGMENTS_SELECTED");
            }
            return listA02;
        } catch (RuntimeException e) {
            c02270Aa.A0H("FAIL", "TASK_FAILED");
            throw e;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Iy;Z)Ljava/util/Collection<LX/0Al;>; */
    public static List A02(C02270Aa c02270Aa, C04470Iy c04470Iy) {
        if (C04470Iy.A00(c04470Iy) < 1 || C0I4.A03(c04470Iy)) {
            return Collections.EMPTY_LIST;
        }
        C02280Ab c02280Ab = ((C0AZ) c02270Aa).A0D;
        C0BK c0bk = ((C0AZ) c02270Aa).A0B;
        HeroPlayerSetting heroPlayerSetting = c02270Aa.A03;
        C03750Fy c03750Fy = new C03750Fy();
        c03750Fy.A01 = c04470Iy;
        c03750Fy.A00 = heroPlayerSetting;
        return c02280Ab.A02(((C0AZ) c02270Aa).A0A, c0bk, c03750Fy, c02270Aa, ((C0AZ) c02270Aa).A0F, ((C0AZ) c02270Aa).A01, ((C0AZ) c02270Aa).A05);
    }

    public static void A03(C02270Aa c02270Aa) {
        c02270Aa.A04 = null;
        c02270Aa.A07 = false;
        c02270Aa.A00 = 0;
    }

    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:28:0x002e
        	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1178)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
        	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
        */
    public static void A04(X.C02270Aa r3, X.C04470Iy r4) throws java.lang.Throwable {
        /*
            java.lang.Object r2 = r3.A0E
            monitor-enter(r2)
            boolean r0 = A0B(r3)     // Catch: java.lang.Throwable -> L33
            if (r0 == 0) goto L31
            X.0Iy r0 = r3.A0H     // Catch: java.lang.Throwable -> L33
            if (r0 != r4) goto L31
            boolean r0 = A0A(r3)     // Catch: java.lang.Throwable -> L33
            if (r0 == 0) goto L31
            r0 = 1
            r3.A09 = r0     // Catch: java.lang.Throwable -> L33
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L33
            r1 = 0
            java.util.Collection r0 = A01(r3, r4)     // Catch: java.lang.Throwable -> L28
            monitor-enter(r2)
            if (r0 == 0) goto L21
            r3.A0N = r0     // Catch: java.lang.Throwable -> L25
        L21:
            r3.A09 = r1     // Catch: java.lang.Throwable -> L25
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L25
            return
        L25:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L25
            throw r0
        L28:
            r0 = move-exception
            monitor-enter(r2)
            r3.A09 = r1     // Catch: java.lang.Throwable -> L2e
        L2c:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L2e
            goto L30
        L2e:
            r0 = move-exception
            goto L2c
        L30:
            throw r0
        L31:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L33
            return
        L33:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L33
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C02270Aa.A04(X.0Aa, X.0Iy):void");
    }

    public static final void A05(C02270Aa c02270Aa, C04470Iy c04470Iy, String str) {
        if (TextUtils.isEmpty(str)) {
            return;
        }
        int iA00 = C04470Iy.A00(c04470Iy);
        for (int i = 0; i < iA00; i++) {
            Iterator itA01 = C0I4.A01(c04470Iy, i);
            while (itA01.hasNext()) {
                Iterator itA02 = C0J8.A02(AnonymousClass001.A0Q(itA01));
                while (itA02.hasNext()) {
                    AbstractC04250Hz abstractC04250HzA0S = AnonymousClass001.A0S(itA02);
                    if (abstractC04250HzA0S instanceof C0DA) {
                        C0HV c0hv = abstractC04250HzA0S.A05;
                        String str2 = ((C0DA) abstractC04250HzA0S).A01;
                        if (c0hv != null && str2 != null && !str2.isEmpty()) {
                            Uri uriA00 = C0HV.A00(c0hv, abstractC04250HzA0S);
                            try {
                                byte[] bArrDecode = Base64.decode(str2, 0);
                                ((C0AZ) c02270Aa).A0K.A01(uriA00, C1VU.A00, str, bArrDecode, bArrDecode.length);
                                AbstractC03240Dw.A02("Exo2DashLiveManifestFetcher", "Added inline for %s, uri=%s", str, uriA00);
                            } catch (IllegalArgumentException e) {
                                AnonymousClass001.A1J("Invalid inline binary is given for %s, uri=%s", "Exo2DashLiveManifestFetcher", e, new Object[]{str, uriA00});
                            }
                        }
                    }
                }
            }
        }
    }

    public static void A06(final C02270Aa c02270Aa, String str) {
        Runnable runnableA00;
        boolean z;
        if (c02270Aa.A03.enableLivePrefetchManifestSelfRefresh) {
            synchronized (((C0AZ) c02270Aa).A0E) {
                runnableA00 = A00(c02270Aa);
                A03(c02270Aa);
                c02270Aa.A0D = true;
                if (c02270Aa.A0I == C1VU.A01) {
                    c02270Aa.A0I = C1VU.A0C;
                    z = true;
                } else {
                    z = false;
                }
            }
            if (runnableA00 != null) {
                ((C0AZ) c02270Aa).A07.removeCallbacks(runnableA00);
            }
            Handler handler = ((C0AZ) c02270Aa).A07;
            handler.removeCallbacks(c02270Aa.A0F);
            if (z) {
                AbstractC03240Dw.A02("Exo2DashLiveManifestFetcher", "Canceling self manifest refresh because of %s", str);
                handler.post(new Runnable() { // from class: X.0Cf
                    public static final String __redex_internal_original_name = "Exo2DashLiveManifestFetcher$$ExternalSyntheticLambda3";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C0KV c0kv = this.A00.A0E;
                        if (c0kv.A00 != null) {
                            c0kv.A01();
                        }
                    }
                });
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0016 A[Catch: all -> 0x003f, TryCatch #0 {, blocks: (B:8:0x0010, B:18:0x003d, B:10:0x0016, B:12:0x001c, B:14:0x0022, B:15:0x0024), top: B:24:0x0010 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A07(X.C02270Aa r5, java.lang.String r6, long r7) {
        /*
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r0 = r5.A03
            boolean r0 = r0.enableLivePrefetchManifestSelfRefresh
            r4 = 0
            if (r0 == 0) goto L42
            java.lang.Object r3 = r5.A0E
            monitor-enter(r3)
            r1 = 0
            int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
            if (r0 < 0) goto L16
            long r1 = r5.A02     // Catch: java.lang.Throwable -> L3f
            int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
            if (r0 != 0) goto L3d
        L16:
            java.lang.Integer r0 = r5.A0I     // Catch: java.lang.Throwable -> L3f
            java.lang.Integer r1 = X.C1VU.A01     // Catch: java.lang.Throwable -> L3f
            if (r0 == r1) goto L3d
            boolean r0 = A0B(r5)     // Catch: java.lang.Throwable -> L3f
            if (r0 == 0) goto L3d
            r5.A0I = r1     // Catch: java.lang.Throwable -> L3f
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L3f
            long r0 = android.os.SystemClock.elapsedRealtime()
            r5.A0J = r0
            r5.A0K = r6
            java.lang.String r3 = "Exo2DashLiveManifestFetcher"
            java.lang.String r2 = "Self manifest refresh started, trigger=%s"
            r1 = 1
            java.lang.Object[] r0 = new java.lang.Object[]{r6}
            X.AbstractC03240Dw.A02(r3, r2, r0)
            A08(r5, r4, r1)
            return
        L3d:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L3f
            return
        L3f:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L3f
            throw r0
        L42:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C02270Aa.A07(X.0Aa, java.lang.String, long):void");
    }

    public static void A08(final C02270Aa c02270Aa, boolean z, boolean z2) {
        Uri uri = ((C0AZ) c02270Aa).A06;
        AbstractC03240Dw.A02("Exo2DashLiveManifestFetcher", "Manifest single load requested, uri=%s", uri);
        C0BK c0bk = ((C0AZ) c02270Aa).A0B;
        C02740Bw c02740Bw = new C02740Bw(c0bk.A03, c0bk.A04, z);
        int i = -1;
        C0CG c0cg = C0CG.A02;
        int i2 = ((C0AZ) c02270Aa).A04;
        if (!z && !z2 && c02270Aa.A03.gen.enable_live_manifest_refresh_http_urgency_zero) {
            i = AnonymousClass096.LIVE_MANIFEST.value;
        }
        C02480Av c02480Av = new C02480Av(c0cg, c02740Bw, "", null, "", "", "", "", null, null, -1, -1, -1, i, i2, -1, -1, -1, -1, -1L, -1L, -1L, -1L, -1L, -1L, -1L, false, false, false, false, false, false);
        c02480Av.A00 = null;
        c02480Av.A01 = null;
        c02480Av.A02 = null;
        c02480Av.A03 = false;
        c02480Av.A05 = false;
        Map map = Collections.EMPTY_MAP;
        C0PR.A02(uri, "The uri must be set.");
        final C0CP c0cp = new C0CP(uri, c02480Av, null, map, null, 1, 0, 0L, 0L, -1L);
        int i3 = -1;
        C02740Bw c02740Bw2 = new C02740Bw();
        if (!z && !z2 && c02270Aa.A03.gen.enable_live_manifest_refresh_http_urgency_zero) {
            i3 = AnonymousClass096.LIVE_MANIFEST.value;
        }
        C02480Av c02480Av2 = new C02480Av(c0cg, c02740Bw2, "", null, "", "", "", "", null, null, -1, -1, -1, i3, i2, -1, -1, -1, -1, -1L, -1L, -1L, -1L, -1L, -1L, -1L, false, false, false, false, false, false);
        c02480Av2.A00 = null;
        c02480Av2.A01 = null;
        c02480Av2.A02 = null;
        c02480Av2.A03 = false;
        c02480Av2.A05 = false;
        C0PR.A02(uri, "The uri must be set.");
        final C04960Kv c04960Kv = new C04960Kv(c02270Aa.A0G.A3H(), new C0CP(uri, c02480Av2, null, map, null, 1, 1, 0L, 0L, -1L), c02270Aa.A0C, 4);
        if (z2) {
            ((C0AZ) c02270Aa).A07.post(new Runnable() { // from class: X.0BT
                public static final String __redex_internal_original_name = "Exo2DashLiveManifestFetcher$$ExternalSyntheticLambda0";

                @Override // java.lang.Runnable
                public final void run() {
                    C02270Aa c02270Aa2 = c02270Aa;
                    C04960Kv c04960Kv2 = c04960Kv;
                    C0KX c0kx = c02270Aa;
                    C0CP c0cp2 = c0cp;
                    synchronized (((C0AZ) c02270Aa2).A0E) {
                        if (c02270Aa2.A0I == C1VU.A01 && c02270Aa2.A0O) {
                            c02270Aa2.A0E.A00(c0kx, c04960Kv2, 1);
                            ((C0AZ) c02270Aa2).A0C.A01.AHn(c0cp2, C08f.NOT_CACHED);
                        }
                    }
                }
            });
        } else {
            if (c02270Aa.A03.gen.avoid_main_looper_for_manifest_loading) {
                c02270Aa.A0E.A00(c02270Aa, c04960Kv, 1);
            } else {
                new Handler(((C0AZ) c02270Aa).A0J.getMainLooper()).post(new Runnable() { // from class: X.0Bs
                    public static final String __redex_internal_original_name = "Exo2DashLiveManifestFetcher$$ExternalSyntheticLambda1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C02270Aa c02270Aa2 = c02270Aa;
                        C04960Kv c04960Kv2 = c04960Kv;
                        c02270Aa2.A0E.A00(c02270Aa, c04960Kv2, 1);
                    }
                });
            }
            ((C0AZ) c02270Aa).A0C.A01.AHn(c0cp, C08f.NOT_CACHED);
        }
    }

    private final void A09(C04470Iy c04470Iy, boolean z, boolean z2) {
        AbstractC03240Dw.A02("Exo2DashLiveManifestFetcher", "Process single manifest, uri=%s", super.A06);
        if (this.A03.enableLivePrefetchManifestSelfRefresh && A0D(c04470Iy, false)) {
            return;
        }
        synchronized (this) {
            this.A0H = c04470Iy;
        }
        A0G(C1VU.A01);
        InterfaceC012905u<?> interfaceC012905u = super.A00;
        if (interfaceC012905u != null) {
            interfaceC012905u.AH8(c04470Iy);
        } else if (super.A0I && z) {
            this.A0N = A01(this, c04470Iy);
        }
        VpsEventCallback vpsEventCallback = super.A0A;
        if (z2) {
            vpsEventCallback.A2M(new C02540Bc(super.A0B.A07, c04470Iy.A0Q, 0, c04470Iy.A03, true));
        }
    }

    public static boolean A0A(C02270Aa c02270Aa) {
        boolean zA1V;
        if (c02270Aa.A09 || c02270Aa.A0M != C1VU.A01 || c02270Aa.A0N == null) {
            return false;
        }
        for (C02380Al c02380Al : c02270Aa.A0N) {
            synchronized (c02380Al.A07) {
                zA1V = AnonymousClass002.A1V(c02380Al.A01, C1VU.A00);
            }
            if (!zA1V) {
                return false;
            }
        }
        return true;
    }

    public static boolean A0B(C02270Aa c02270Aa) {
        return c02270Aa.A0M == C1VU.A01 && c02270Aa.A0O && !c02270Aa.A0D && ((C0AZ) c02270Aa).A00 == null && c02270Aa.A0H != null;
    }

    public static boolean A0C(C02270Aa c02270Aa) {
        if (c02270Aa.A03.enableLivePrefetchManifestSelfRefresh ? A0B(c02270Aa) : !(c02270Aa.A0M != C1VU.A01 || !c02270Aa.A0O || ((C0AZ) c02270Aa).A00 != null)) {
            if (c02270Aa.A0J()) {
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Removed duplicated region for block: B:33:0x005c  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x008a  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x008f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean A0D(X.C04470Iy r9, boolean r10) throws java.lang.Throwable {
        /*
            r8 = this;
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r0 = r8.A03
            boolean r0 = r0.enableLivePrefetchManifestSelfRefresh
            r4 = 0
            if (r0 == 0) goto Lb0
            java.lang.Object r2 = r8.A0E
            monitor-enter(r2)
            java.lang.Integer r1 = r8.A0I     // Catch: java.lang.Throwable -> Lad
            java.lang.Integer r0 = X.C1VU.A0C     // Catch: java.lang.Throwable -> Lad
            r3 = 1
            if (r1 != r0) goto L17
            java.lang.Integer r0 = X.C1VU.A0N     // Catch: java.lang.Throwable -> Lad
            r8.A0I = r0     // Catch: java.lang.Throwable -> Lad
            monitor-exit(r2)     // Catch: java.lang.Throwable -> Lad
            return r3
        L17:
            java.lang.Integer r1 = r8.A0I     // Catch: java.lang.Throwable -> Lad
            java.lang.Integer r0 = X.C1VU.A01     // Catch: java.lang.Throwable -> Lad
            if (r1 == r0) goto L1f
            monitor-exit(r2)     // Catch: java.lang.Throwable -> Lad
            return r4
        L1f:
            java.lang.Integer r0 = X.C1VU.A0N     // Catch: java.lang.Throwable -> Lad
            r8.A0I = r0     // Catch: java.lang.Throwable -> Lad
            monitor-exit(r2)     // Catch: java.lang.Throwable -> Lad
            long r6 = android.os.SystemClock.elapsedRealtime()
            long r0 = r8.A0J
            long r6 = r6 - r0
            if (r10 != 0) goto L65
            if (r9 == 0) goto L65
            monitor-enter(r2)
            boolean r0 = A0B(r8)     // Catch: java.lang.Throwable -> L62
            if (r0 == 0) goto L5f
            X.0Iy r0 = r8.A0H     // Catch: java.lang.Throwable -> L62
            boolean r0 = X.C0GD.A05(r0, r9)     // Catch: java.lang.Throwable -> L62
            if (r0 == 0) goto L5f
            r8.A0H = r9     // Catch: java.lang.Throwable -> L62
            boolean r0 = r8.A0I     // Catch: java.lang.Throwable -> L62
            if (r0 == 0) goto L5c
            boolean r0 = A0A(r8)     // Catch: java.lang.Throwable -> L62
            if (r0 == 0) goto L4f
            A03(r8)     // Catch: java.lang.Throwable -> L62
            r5 = 1
            goto L5d
        L4f:
            r8.A04 = r9     // Catch: java.lang.Throwable -> L62
            r8.A00 = r4     // Catch: java.lang.Throwable -> L62
            boolean r0 = r8.A07     // Catch: java.lang.Throwable -> L62
            if (r0 != 0) goto L5c
            r8.A07 = r3     // Catch: java.lang.Throwable -> L62
            r5 = 0
            r4 = 1
            goto L5d
        L5c:
            r5 = 0
        L5d:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L62
            goto L74
        L5f:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L62
            r0 = 0
            goto L97
        L62:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L62
            throw r0
        L65:
            java.lang.String r5 = "Exo2DashLiveManifestFetcher"
            java.lang.String r4 = "Self manifest refresh failed after %dms, trigger=%s, keeping held manifest"
            java.lang.Long r1 = java.lang.Long.valueOf(r6)
            java.lang.String r0 = r8.A0K
            java.lang.Object[] r0 = new java.lang.Object[]{r1, r0}
            goto La9
        L74:
            java.lang.String r2 = "Exo2DashLiveManifestFetcher"
            java.lang.String r1 = "Adopted refreshed live manifest, uri=%s"
            android.net.Uri r0 = r8.A06
            java.lang.Object[] r0 = new java.lang.Object[]{r0}
            X.AbstractC03240Dw.A02(r2, r1, r0)
            X.0BK r0 = r8.A0B
            java.lang.String r0 = r0.A07
            A05(r8, r9, r0)
            if (r5 == 0) goto L8d
            A04(r8, r9)
        L8d:
            if (r4 == 0) goto L96
            android.os.Handler r1 = r8.A07
            java.lang.Runnable r0 = r8.A0F
            r1.post(r0)
        L96:
            r0 = 1
        L97:
            java.lang.String r5 = "Exo2DashLiveManifestFetcher"
            java.lang.String r4 = "Self manifest refresh resolved in %dms, trigger=%s, adopted=%b"
            java.lang.Long r2 = java.lang.Long.valueOf(r6)
            java.lang.String r1 = r8.A0K
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            java.lang.Object[] r0 = new java.lang.Object[]{r2, r1, r0}
        La9:
            X.AbstractC03240Dw.A02(r5, r4, r0)
            return r3
        Lad:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> Lad
            throw r0
        Lb0:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C02270Aa.A0D(X.0Iy, boolean):boolean");
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x0091  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A0M(java.io.IOException r14) {
        /*
            Method dump skipped, instructions count: 287
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C02270Aa.A0M(java.io.IOException):void");
    }

    public final void A0L() {
        Runnable runnableA00;
        if (this.A03.enableLivePrefetchManifestSelfRefresh) {
            synchronized (super.A0E) {
                runnableA00 = A00(this);
            }
            if (runnableA00 != null) {
                super.A07.removeCallbacks(runnableA00);
            }
        }
    }

    @Override // X.C0KX
    public final /* bridge */ /* synthetic */ void AF7(InterfaceC04790Ke interfaceC04790Ke, long j, long j2, boolean z) {
        if (this.A03.enableLivePrefetchManifestSelfRefresh) {
            synchronized (super.A0E) {
                if (this.A0I == C1VU.A0C) {
                    this.A0I = C1VU.A0N;
                }
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C0KX
    public final /* bridge */ /* synthetic */ void AF8(InterfaceC04790Ke interfaceC04790Ke, long j, long j2) {
        C04470Iy c04470Iy = (C04470Iy) ((C04960Kv) interfaceC04790Ke).A05;
        HeroPlayerSetting heroPlayerSetting = this.A03;
        if (heroPlayerSetting.errorOnExpiredLiveManifest) {
            long jCurrentTimeMillis = System.currentTimeMillis();
            long j3 = heroPlayerSetting.expiredLiveManifestThresholdMs;
            if (c04470Iy != null && c04470Iy.A0S) {
                long j4 = c04470Iy.A04;
                if (j4 != -9223372036854775807L && jCurrentTimeMillis > j4 + j3) {
                    Uri uri = super.A06;
                    AbstractC03240Dw.A02("Exo2DashLiveManifestFetcher", "Loaded live manifest already expired (broadcast ended), uri=%s", uri);
                    A0M(new C05q(new C0CP(uri, null, 0L, -1L), null, "Live manifest expired: availabilityEndTime passed (broadcast ended)", Collections.EMPTY_MAP, new byte[0], 410));
                    return;
                }
            }
        }
        A09(c04470Iy, true, true);
    }

    @Override // X.C0KX
    public final /* bridge */ /* synthetic */ C04760Kb AF9(InterfaceC04790Ke interfaceC04790Ke, IOException iOException, int i, long j, long j2) {
        if (super.A00 != null && (((iOException instanceof C0MM) && i <= this.A03.retryCountsForStartPlayManifestFetch) || ((iOException instanceof C05q) && ((C05q) iOException).responseCode == 503 && i <= this.A03.retryCountsForStartPlayManifest503))) {
            return new C04760Kb(0, C0IB.A00(i, 0));
        }
        A0M(iOException);
        return C0KV.A03;
    }

    @Override // X.C0KX
    public final /* synthetic */ void AFB(InterfaceC04790Ke interfaceC04790Ke, int i, long j, long j2) {
    }
}
