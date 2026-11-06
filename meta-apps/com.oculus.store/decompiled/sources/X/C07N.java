package X;

import android.content.Context;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.PerformanceHintManager;
import android.os.Process;
import android.os.ResultReceiver;
import android.os.Trace;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.debug.tracer.Tracer;
import com.facebook.video.heroplayer.service.ServiceEventCallbackImpl;
import com.facebook.video.heroplayer.service.live.HeroDashLiveManagerImpl;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.CopyOnWriteArraySet;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.07N, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07N implements C2D5 {
    public static C07N A0e;
    public Handler A00;
    public Handler A01;
    public Handler A02;
    public HandlerThread A03;
    public HandlerThread A04;
    public HandlerThread A05;
    public C018508h A06;
    public AnonymousClass059 A07;
    public C01M A08;
    public C02510Az A09;
    public C02770Bz A0A;
    public C07H A0B;
    public C07T A0C;
    public AnonymousClass081 A0D;
    public C07W A0E;
    public AnonymousClass054 A0F;
    public HeroDashLiveManagerImpl A0G;
    public AtomicReference A0H;
    public final Context A0I;
    public final C07R A0J;
    public final C05360Mk A0K;
    public final ServiceEventCallbackImpl A0L;
    public final HeroPlayerSetting A0M;
    public final InterfaceC51782e1 A0N;
    public final Object A0O = new Object();
    public final Map<String, String> A0P;
    public final CopyOnWriteArraySet A0Q;
    public final AtomicBoolean A0R;
    public final AtomicBoolean A0S;
    public final AtomicBoolean A0T;
    public final AtomicReference A0U;
    public final AtomicReference<C016207g> A0V;
    public final AtomicReference<InterfaceC04210Hv> A0W;
    public final AtomicReference A0X;
    public final AtomicBoolean A0Y;
    public final AtomicBoolean A0Z;
    public final AtomicReference<C016307h> A0a;
    public final AtomicReference A0b;
    public volatile AnonymousClass058 A0c;
    public volatile AnonymousClass039 A0d;

    /* JADX WARN: Removed duplicated region for block: B:176:0x0599  */
    /* JADX WARN: Removed duplicated region for block: B:181:0x064b  */
    /* JADX WARN: Removed duplicated region for block: B:186:0x066a  */
    /* JADX WARN: Removed duplicated region for block: B:191:0x072a  */
    /* JADX WARN: Removed duplicated region for block: B:196:0x0757  */
    /* JADX WARN: Removed duplicated region for block: B:201:0x0854  */
    /* JADX WARN: Removed duplicated region for block: B:212:0x0a85  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C07N(android.content.Context r36, X.C07R r37, com.facebook.video.heroplayer.setting.HeroPlayerSetting r38, X.InterfaceC51752dy r39, java.util.Map r40) {
        /*
            Method dump skipped, instructions count: 2733
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07N.<init>(android.content.Context, X.07R, com.facebook.video.heroplayer.setting.HeroPlayerSetting, X.2dy, java.util.Map):void");
    }

    public static Handler A00(C07N c07n) throws SecurityException, IllegalArgumentException {
        HandlerThread handlerThread;
        HandlerThread handlerThread2;
        if (c07n.A01 == null) {
            synchronized (c07n.A0O) {
                if (c07n.A01 == null) {
                    if (c07n.A04 == null) {
                        HandlerThread handlerThread3 = new HandlerThread("HeroManagerBackgroundHandlerThread", 10);
                        c07n.A04 = handlerThread3;
                        handlerThread3.start();
                    }
                    HeroPlayerSetting heroPlayerSetting = c07n.A0M;
                    if (heroPlayerSetting != null && (handlerThread2 = c07n.A04) != null && heroPlayerSetting.gen.enable_thread_affinity_for_hero_threads) {
                        int threadId = handlerThread2.getThreadId();
                        if (Build.VERSION.SDK_INT >= 31) {
                            PerformanceHintManager performanceHintManager = (PerformanceHintManager) c07n.A0I.getSystemService(PerformanceHintManager.class);
                            long nanos = TimeUnit.MINUTES.toNanos(120L);
                            if (performanceHintManager != null) {
                                performanceHintManager.createHintSession(new int[]{threadId}, nanos);
                            }
                        }
                    }
                    c07n.A01 = new Handler(c07n.A04.getLooper());
                }
            }
        }
        HeroPlayerSetting heroPlayerSetting2 = c07n.A0M;
        int iA00 = (heroPlayerSetting2 == null || TextUtils.isEmpty(heroPlayerSetting2.gen.hero_thread_priority_json_config)) ? -2147483647 : C08R.A00(C07L.A03, C08R.A05, false);
        if (iA00 <= 19 && iA00 >= -20 && (handlerThread = c07n.A04) != null) {
            int threadId2 = handlerThread.getThreadId();
            if (iA00 != Process.getThreadPriority(threadId2)) {
                Process.setThreadPriority(threadId2, iA00);
            }
        }
        return c07n.A01;
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r7v0 X.07N) */
    public static synchronized HeroDashLiveManagerImpl A01(C07N c07n) {
        HeroDashLiveManagerImpl heroDashLiveManagerImpl;
        synchronized (c07n) {
            if (c07n.A0G == null) {
                c07n.A0G = new HeroDashLiveManagerImpl(c07n.A0I, c07n.A0M, c07n.A08, c07n.A0U, c07n.A0C, c07n.A0N);
                AnonymousClass058 anonymousClass058 = c07n.A0c;
                if (anonymousClass058 != null) {
                    anonymousClass058.A00 = c07n.A0G.A00;
                }
            }
            heroDashLiveManagerImpl = c07n.A0G;
        }
        return heroDashLiveManagerImpl;
    }

    private final void A02() {
        Trace.beginSection("HeroManager.releaseResourcesAsync");
        try {
            A00(this).post(new Runnable() { // from class: X.07Z
                public static final String __redex_internal_original_name = "HeroManager$$ExternalSyntheticLambda7";

                @Override // java.lang.Runnable
                public final void run() {
                    C07N c07n = this.A00;
                    Trace.beginSection("HeroManager.releaseResourcesAsync.run");
                    try {
                        C07N.A05(c07n);
                        C07N.A06(c07n);
                        AnonymousClass083 anonymousClass083 = c07n.A0D.A06;
                        if (anonymousClass083 != null) {
                            anonymousClass083.A06.set(null);
                        }
                        C07N.A04(c07n);
                    } finally {
                        Trace.endSection();
                    }
                }
            });
        } finally {
            Trace.endSection();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:103:0x0238 A[Catch: all -> 0x027a, TryCatch #1 {all -> 0x027a, blocks: (B:21:0x0090, B:23:0x0097, B:25:0x009b, B:27:0x00a1, B:28:0x00a6, B:30:0x00b0, B:34:0x00ba, B:35:0x00c3, B:37:0x00c7, B:38:0x00d5, B:41:0x0103, B:43:0x010e, B:51:0x0166, B:53:0x0175, B:55:0x017b, B:58:0x01ac, B:60:0x01b4, B:62:0x01b8, B:64:0x01bc, B:66:0x01c2, B:68:0x01ca, B:71:0x01d5, B:73:0x01db, B:75:0x01df, B:78:0x01eb, B:80:0x01f3, B:83:0x01fa, B:86:0x0202, B:92:0x0210, B:95:0x0218, B:97:0x021e, B:100:0x0228, B:101:0x022b, B:103:0x0238, B:104:0x0261, B:106:0x0267, B:107:0x026b, B:57:0x0181), top: B:122:0x0031, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:104:0x0261 A[Catch: all -> 0x027a, TryCatch #1 {all -> 0x027a, blocks: (B:21:0x0090, B:23:0x0097, B:25:0x009b, B:27:0x00a1, B:28:0x00a6, B:30:0x00b0, B:34:0x00ba, B:35:0x00c3, B:37:0x00c7, B:38:0x00d5, B:41:0x0103, B:43:0x010e, B:51:0x0166, B:53:0x0175, B:55:0x017b, B:58:0x01ac, B:60:0x01b4, B:62:0x01b8, B:64:0x01bc, B:66:0x01c2, B:68:0x01ca, B:71:0x01d5, B:73:0x01db, B:75:0x01df, B:78:0x01eb, B:80:0x01f3, B:83:0x01fa, B:86:0x0202, B:92:0x0210, B:95:0x0218, B:97:0x021e, B:100:0x0228, B:101:0x022b, B:103:0x0238, B:104:0x0261, B:106:0x0267, B:107:0x026b, B:57:0x0181), top: B:122:0x0031, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:71:0x01d5 A[Catch: all -> 0x027a, TryCatch #1 {all -> 0x027a, blocks: (B:21:0x0090, B:23:0x0097, B:25:0x009b, B:27:0x00a1, B:28:0x00a6, B:30:0x00b0, B:34:0x00ba, B:35:0x00c3, B:37:0x00c7, B:38:0x00d5, B:41:0x0103, B:43:0x010e, B:51:0x0166, B:53:0x0175, B:55:0x017b, B:58:0x01ac, B:60:0x01b4, B:62:0x01b8, B:64:0x01bc, B:66:0x01c2, B:68:0x01ca, B:71:0x01d5, B:73:0x01db, B:75:0x01df, B:78:0x01eb, B:80:0x01f3, B:83:0x01fa, B:86:0x0202, B:92:0x0210, B:95:0x0218, B:97:0x021e, B:100:0x0228, B:101:0x022b, B:103:0x0238, B:104:0x0261, B:106:0x0267, B:107:0x026b, B:57:0x0181), top: B:122:0x0031, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:77:0x01ea  */
    /* JADX WARN: Removed duplicated region for block: B:82:0x01f9  */
    /* JADX WARN: Removed duplicated region for block: B:88:0x0209  */
    /* JADX WARN: Removed duplicated region for block: B:90:0x020c A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:97:0x021e A[Catch: all -> 0x027a, TryCatch #1 {all -> 0x027a, blocks: (B:21:0x0090, B:23:0x0097, B:25:0x009b, B:27:0x00a1, B:28:0x00a6, B:30:0x00b0, B:34:0x00ba, B:35:0x00c3, B:37:0x00c7, B:38:0x00d5, B:41:0x0103, B:43:0x010e, B:51:0x0166, B:53:0x0175, B:55:0x017b, B:58:0x01ac, B:60:0x01b4, B:62:0x01b8, B:64:0x01bc, B:66:0x01c2, B:68:0x01ca, B:71:0x01d5, B:73:0x01db, B:75:0x01df, B:78:0x01eb, B:80:0x01f3, B:83:0x01fa, B:86:0x0202, B:92:0x0210, B:95:0x0218, B:97:0x021e, B:100:0x0228, B:101:0x022b, B:103:0x0238, B:104:0x0261, B:106:0x0267, B:107:0x026b, B:57:0x0181), top: B:122:0x0031, outer: #0 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A03(final X.C0AO r31, X.C07N r32) {
        /*
            Method dump skipped, instructions count: 659
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07N.A03(X.0AO, X.07N):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0009  */
    /* JADX WARN: Type inference failed for: r4v1 */
    /* JADX WARN: Type inference failed for: r4v2, types: [boolean, int] */
    /* JADX WARN: Type inference failed for: r4v4 */
    /* JADX WARN: Type inference failed for: r4v5 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A04(X.C07N r8) {
        /*
            Method dump skipped, instructions count: 330
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07N.A04(X.07N):void");
    }

    public static final void A05(C07N c07n) {
        Trace.beginSection("HeroManager.clearAllPlayers");
        try {
            AnonymousClass039 anonymousClass039 = c07n.A0d;
            if (anonymousClass039 != null) {
                Trace.beginSection("HeroServicePlayerPool.clearAll");
                C03A c03a = anonymousClass039.A03;
                if (c03a instanceof C03G) {
                    c03a.A05(0);
                } else {
                    C03B c03b = (C03B) c03a;
                    c03b.A03.clear();
                    c03b.A06 = true;
                    try {
                        c03b.A02.evictAll();
                        c03b.A06 = false;
                    } catch (Throwable th) {
                        c03b.A06 = false;
                        throw th;
                    }
                }
                anonymousClass039.A02("evictAll", -1L);
                Trace.endSection();
            }
            if (c07n.A0M.shouldCleanupHeroManagerThread) {
                synchronized (c07n.A0O) {
                    try {
                        HandlerThread handlerThread = c07n.A04;
                        if (handlerThread != null) {
                            c07n.A01 = null;
                            handlerThread.quit();
                            c07n.A04 = null;
                        }
                    } catch (Throwable th2) {
                        throw th2;
                    }
                }
            }
        } catch (Throwable th3) {
            throw th3;
        } finally {
            Trace.endSection();
        }
    }

    public static final void A06(C07N c07n) {
        Trace.beginSection("HeroManager.clearWarmUpPool");
        try {
            C017707v c017707v = c07n.A0D.A07;
            synchronized (c017707v) {
                c017707v.A07.clear();
                try {
                    c017707v.A00.evictAll();
                    c017707v.A01.evictAll();
                    C016107f c016107f = c017707v.A05;
                    if (c016107f != null) {
                        synchronized (c016107f) {
                            try {
                                c016107f.A00.pollFirst();
                            } catch (Throwable th) {
                            }
                        }
                    }
                } catch (Throwable th2) {
                    throw th2;
                }
            }
        } finally {
            Trace.endSection();
        }
    }

    public static final void A07(C07N c07n) {
        Trace.beginSection("HeroManager.preallocateCodecsIfNotYet");
        try {
            if (!c07n.A0M.enableAlwaysCallPreallocateCodec && !c07n.A0S.get()) {
                c07n.A0R.get();
            }
        } finally {
            Trace.endSection();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:48:0x00dc A[Catch: all -> 0x0218, Merged into TryCatch #3 {all -> 0x021d, all -> 0x0218, blocks: (B:14:0x0037, B:17:0x0054, B:19:0x005a, B:21:0x005e, B:25:0x007d, B:93:0x0219, B:94:0x021c, B:28:0x0086, B:29:0x0089, B:67:0x019d, B:69:0x01ac, B:70:0x01ae, B:77:0x01ed, B:82:0x01f9, B:81:0x01f7, B:83:0x01fe, B:88:0x020e, B:87:0x0207, B:13:0x0033, B:22:0x0063, B:24:0x0072, B:30:0x008e, B:32:0x009c, B:35:0x00a4, B:37:0x00a8, B:39:0x00b0, B:40:0x00ba, B:42:0x00be, B:44:0x00c8, B:62:0x0144, B:53:0x00e9, B:54:0x010c, B:56:0x0112, B:58:0x0124, B:61:0x012b, B:59:0x0127, B:65:0x014a, B:46:0x00d2, B:48:0x00dc, B:50:0x00e0, B:52:0x00e6, B:66:0x019a), top: B:105:0x0033, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:56:0x0112 A[Catch: all -> 0x0218, Merged into TryCatch #3 {all -> 0x021d, all -> 0x0218, blocks: (B:14:0x0037, B:17:0x0054, B:19:0x005a, B:21:0x005e, B:25:0x007d, B:93:0x0219, B:94:0x021c, B:28:0x0086, B:29:0x0089, B:67:0x019d, B:69:0x01ac, B:70:0x01ae, B:77:0x01ed, B:82:0x01f9, B:81:0x01f7, B:83:0x01fe, B:88:0x020e, B:87:0x0207, B:13:0x0033, B:22:0x0063, B:24:0x0072, B:30:0x008e, B:32:0x009c, B:35:0x00a4, B:37:0x00a8, B:39:0x00b0, B:40:0x00ba, B:42:0x00be, B:44:0x00c8, B:62:0x0144, B:53:0x00e9, B:54:0x010c, B:56:0x0112, B:58:0x0124, B:61:0x012b, B:59:0x0127, B:65:0x014a, B:46:0x00d2, B:48:0x00dc, B:50:0x00e0, B:52:0x00e6, B:66:0x019a), top: B:105:0x0033, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:69:0x01ac A[Catch: all -> 0x021d, TryCatch #3 {all -> 0x021d, all -> 0x0218, blocks: (B:14:0x0037, B:17:0x0054, B:19:0x005a, B:21:0x005e, B:25:0x007d, B:93:0x0219, B:94:0x021c, B:28:0x0086, B:29:0x0089, B:67:0x019d, B:69:0x01ac, B:70:0x01ae, B:77:0x01ed, B:82:0x01f9, B:81:0x01f7, B:83:0x01fe, B:88:0x020e, B:87:0x0207, B:13:0x0033, B:22:0x0063, B:24:0x0072, B:30:0x008e, B:32:0x009c, B:35:0x00a4, B:37:0x00a8, B:39:0x00b0, B:40:0x00ba, B:42:0x00be, B:44:0x00c8, B:62:0x0144, B:53:0x00e9, B:54:0x010c, B:56:0x0112, B:58:0x0124, B:61:0x012b, B:59:0x0127, B:65:0x014a, B:46:0x00d2, B:48:0x00dc, B:50:0x00e0, B:52:0x00e6, B:66:0x019a), top: B:105:0x0033, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:87:0x0207 A[Catch: all -> 0x021d, TRY_ENTER, TryCatch #3 {all -> 0x021d, all -> 0x0218, blocks: (B:14:0x0037, B:17:0x0054, B:19:0x005a, B:21:0x005e, B:25:0x007d, B:93:0x0219, B:94:0x021c, B:28:0x0086, B:29:0x0089, B:67:0x019d, B:69:0x01ac, B:70:0x01ae, B:77:0x01ed, B:82:0x01f9, B:81:0x01f7, B:83:0x01fe, B:88:0x020e, B:87:0x0207, B:13:0x0033, B:22:0x0063, B:24:0x0072, B:30:0x008e, B:32:0x009c, B:35:0x00a4, B:37:0x00a8, B:39:0x00b0, B:40:0x00ba, B:42:0x00be, B:44:0x00c8, B:62:0x0144, B:53:0x00e9, B:54:0x010c, B:56:0x0112, B:58:0x0124, B:61:0x012b, B:59:0x0127, B:65:0x014a, B:46:0x00d2, B:48:0x00dc, B:50:0x00e0, B:52:0x00e6, B:66:0x019a), top: B:105:0x0033, outer: #0 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A08(X.C03I r33, X.C010204r r34, X.InterfaceC004902c r35, long r36) throws java.lang.SecurityException, java.lang.IllegalArgumentException {
        /*
            Method dump skipped, instructions count: 549
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07N.A08(X.03I, X.04r, X.02c, long):long");
    }

    public final void A09(long j, boolean z) {
        Trace.beginSection("HeroManager.release");
        try {
            C00N.A02("id [%d]: release", Long.valueOf(j));
            this.A0d.A01(j, z);
        } finally {
            Trace.endSection();
        }
    }

    public final void A0A(String str) {
        C00N.A02("boostOngoingPrefetchPriorityForVideo %s", str);
        C0AK c0ak = (C0AK) this.A0E;
        C12060fs.A0P(str, 0);
        Tracer.A01("UnifiedPrefetchManager.boostOngoingPrefetchPriorityForVideo");
        try {
            if (c0ak.A08.gen.use_cache_manager_to_boost_prefetch_priority) {
                C02510Az c02510Az = c0ak.A04;
                Tracer.A01("CacheManager.boostOngoingPrefetchPriority");
                try {
                    Map<String, C0CR> map = c02510Az.A07;
                    if (map != null) {
                        synchronized (map) {
                            Iterator itA10 = AnonymousClass002.A10(map);
                            while (itA10.hasNext()) {
                                Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                                entryA0x.getKey();
                                entryA0x.getValue();
                            }
                        }
                    }
                    Tracer.A00();
                } catch (Throwable th) {
                    Tracer.A00();
                    throw th;
                }
            } else {
                C0AM c0am = c0ak.A02;
                C02610Bj c02610Bj = new C02610Bj(str);
                synchronized (c0am.A04) {
                    try {
                        Iterator itA0H = C12060fs.A0H(c0am.A03);
                        while (itA0H.hasNext()) {
                            InterfaceC02630Bl interfaceC02630Bl = ((C02640Bm) C12060fs.A0C(itA0H)).A01;
                            if (c02610Bj.equals(interfaceC02630Bl)) {
                                interfaceC02630Bl.A2E();
                            }
                        }
                    } finally {
                    }
                }
            }
            Tracer.A00();
        } catch (Throwable th2) {
            Tracer.A00();
            throw th2;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0049, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x004d, code lost:
    
        throw r0;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0B(long r6, long r8) {
        /*
            r5 = this;
            java.lang.String r0 = "HeroManager.setRelativePosition"
            android.os.Trace.beginSection(r0)
            java.lang.String r2 = "id [%d]: setRelativePosition %d"
            java.lang.Long r0 = java.lang.Long.valueOf(r6)     // Catch: java.lang.Throwable -> L49
            java.lang.Long r4 = java.lang.Long.valueOf(r8)     // Catch: java.lang.Throwable -> L49
            r1 = 0
            r3 = 1
            java.lang.Object[] r0 = new java.lang.Object[]{r0, r4}     // Catch: java.lang.Throwable -> L49
            X.C00N.A02(r2, r0)     // Catch: java.lang.Throwable -> L49
            X.039 r0 = r5.A0d     // Catch: java.lang.Throwable -> L49
            X.004 r2 = r0.A00(r6)     // Catch: java.lang.Throwable -> L49
            if (r2 != 0) goto L24
            android.os.Trace.endSection()
            return r1
        L24:
            java.lang.String r0 = "HeroServicePlayer.setRelativePosition"
            android.os.Trace.beginSection(r0)     // Catch: java.lang.Throwable -> L49
            java.lang.String r1 = "Set relative position to %d"
            java.lang.Object[] r0 = new java.lang.Object[]{r4}     // Catch: java.lang.Throwable -> L44
            X.AnonymousClass004.A0k(r2, r1, r0)     // Catch: java.lang.Throwable -> L44
            android.os.Handler r1 = r2.A0W     // Catch: java.lang.Throwable -> L44
            r0 = 16
            android.os.Message r0 = r1.obtainMessage(r0, r4)     // Catch: java.lang.Throwable -> L44
            X.AnonymousClass004.A12(r0, r2)     // Catch: java.lang.Throwable -> L44
            android.os.Trace.endSection()     // Catch: java.lang.Throwable -> L49
            android.os.Trace.endSection()
            return r3
        L44:
            r0 = move-exception
            android.os.Trace.endSection()     // Catch: java.lang.Throwable -> L49
            throw r0     // Catch: java.lang.Throwable -> L49
        L49:
            r0 = move-exception
            android.os.Trace.endSection()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07N.A0B(long, long):boolean");
    }

    public final boolean A0C(ResultReceiver resultReceiver, long j) {
        Trace.beginSection("HeroManager.releaseSurface");
        try {
            C00N.A02("id [%d]: releaseSurface", Long.valueOf(j));
            AnonymousClass004 anonymousClass004A00 = this.A0d.A00(j);
            if (anonymousClass004A00 == null) {
                return false;
            }
            Trace.beginSection("HeroServicePlayer.releaseSurface");
            AnonymousClass004.A0k(anonymousClass004A00, "Release surface", new Object[0]);
            if (!AnonymousClass004.A12(anonymousClass004A00.A0W.obtainMessage(7, resultReceiver), anonymousClass004A00)) {
                Log.w("HeroServicePlayer", "releaseSurface: service handler dead, reporting UNCONFIRMED");
                resultReceiver.send(0, Bundle.EMPTY);
            }
            Trace.endSection();
            return true;
        } catch (Throwable th) {
            throw th;
        } finally {
            Trace.endSection();
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x0059, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x005d, code lost:
    
        throw r0;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0D(android.view.Surface r6, java.lang.Object r7, int r8, int r9, long r10) {
        /*
            r5 = this;
            java.lang.String r0 = "HeroManager.setSurface"
            android.os.Trace.beginSection(r0)
            java.lang.String r1 = "id [%d]: setSurface: %s"
            java.lang.Long r0 = java.lang.Long.valueOf(r10)     // Catch: java.lang.Throwable -> L59
            r2 = 0
            r4 = 1
            java.lang.Object[] r0 = new java.lang.Object[]{r0, r6}     // Catch: java.lang.Throwable -> L59
            X.C00N.A02(r1, r0)     // Catch: java.lang.Throwable -> L59
            X.039 r0 = r5.A0d     // Catch: java.lang.Throwable -> L59
            X.004 r3 = r0.A00(r10)     // Catch: java.lang.Throwable -> L59
            if (r3 != 0) goto L20
            android.os.Trace.endSection()
            return r2
        L20:
            java.lang.String r0 = "HeroServicePlayer.setSurface"
            android.os.Trace.beginSection(r0)     // Catch: java.lang.Throwable -> L59
            java.lang.String r1 = "Set surface"
            java.lang.Object[] r0 = new java.lang.Object[r2]     // Catch: java.lang.Throwable -> L54
            X.AnonymousClass004.A0k(r3, r1, r0)     // Catch: java.lang.Throwable -> L54
            android.os.Handler r2 = r3.A0W     // Catch: java.lang.Throwable -> L54
            java.lang.Integer r1 = java.lang.Integer.valueOf(r8)     // Catch: java.lang.Throwable -> L54
            java.lang.Integer r0 = java.lang.Integer.valueOf(r9)     // Catch: java.lang.Throwable -> L54
            java.lang.Object[] r1 = new java.lang.Object[]{r6, r1, r0}     // Catch: java.lang.Throwable -> L54
            r0 = 6
            android.os.Message r0 = r2.obtainMessage(r0, r1)     // Catch: java.lang.Throwable -> L54
            X.AnonymousClass004.A12(r0, r3)     // Catch: java.lang.Throwable -> L54
            android.os.Trace.endSection()     // Catch: java.lang.Throwable -> L59
            if (r7 == 0) goto L50
            r0 = 68
            android.os.Message r0 = r2.obtainMessage(r0, r7)     // Catch: java.lang.Throwable -> L59
            X.AnonymousClass004.A12(r0, r3)     // Catch: java.lang.Throwable -> L59
        L50:
            android.os.Trace.endSection()
            return r4
        L54:
            r0 = move-exception
            android.os.Trace.endSection()     // Catch: java.lang.Throwable -> L59
            throw r0     // Catch: java.lang.Throwable -> L59
        L59:
            r0 = move-exception
            android.os.Trace.endSection()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07N.A0D(android.view.Surface, java.lang.Object, int, int, long):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x0065, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0069, code lost:
    
        throw r0;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0E(java.lang.String r11, long r12, long r14, long r16, boolean r18, boolean r19) {
        /*
            r10 = this;
            java.lang.String r0 = "HeroManager.seekTo"
            android.os.Trace.beginSection(r0)
            java.lang.String r2 = "id [%d]: seekTo %d"
            java.lang.Long r0 = java.lang.Long.valueOf(r12)     // Catch: java.lang.Throwable -> L65
            java.lang.Long r7 = java.lang.Long.valueOf(r14)     // Catch: java.lang.Throwable -> L65
            r1 = 0
            r9 = 1
            java.lang.Object[] r0 = new java.lang.Object[]{r0, r7}     // Catch: java.lang.Throwable -> L65
            X.C00N.A02(r2, r0)     // Catch: java.lang.Throwable -> L65
            X.039 r0 = r10.A0d     // Catch: java.lang.Throwable -> L65
            X.004 r6 = r0.A00(r12)     // Catch: java.lang.Throwable -> L65
            if (r6 != 0) goto L24
            android.os.Trace.endSection()
            return r1
        L24:
            java.lang.String r0 = "HeroServicePlayer.seekTo"
            android.os.Trace.beginSection(r0)     // Catch: java.lang.Throwable -> L65
            java.lang.String r1 = "Seek to %d"
            java.lang.Object[] r0 = new java.lang.Object[]{r7}     // Catch: java.lang.Throwable -> L60
            X.AnonymousClass004.A0k(r6, r1, r0)     // Catch: java.lang.Throwable -> L60
            android.os.Handler r8 = r6.A0W     // Catch: java.lang.Throwable -> L60
            java.lang.Long r5 = java.lang.Long.valueOf(r16)     // Catch: java.lang.Throwable -> L60
            r3 = 1
            if (r18 == 0) goto L3f
            r0 = 1
            goto L41
        L3f:
            r0 = 0
        L41:
            java.lang.Long r2 = java.lang.Long.valueOf(r0)     // Catch: java.lang.Throwable -> L60
            if (r19 != 0) goto L49
            r3 = 0
        L49:
            java.lang.Long r0 = java.lang.Long.valueOf(r3)     // Catch: java.lang.Throwable -> L60
            r1 = 4
            java.lang.Object[] r0 = new java.lang.Object[]{r7, r5, r2, r0, r11}     // Catch: java.lang.Throwable -> L60
            android.os.Message r0 = r8.obtainMessage(r1, r0)     // Catch: java.lang.Throwable -> L60
            X.AnonymousClass004.A12(r0, r6)     // Catch: java.lang.Throwable -> L60
            android.os.Trace.endSection()     // Catch: java.lang.Throwable -> L65
            android.os.Trace.endSection()
            return r9
        L60:
            r0 = move-exception
            android.os.Trace.endSection()     // Catch: java.lang.Throwable -> L65
            throw r0     // Catch: java.lang.Throwable -> L65
        L65:
            r0 = move-exception
            android.os.Trace.endSection()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07N.A0E(java.lang.String, long, long, long, boolean, boolean):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x004e, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x0052, code lost:
    
        throw r0;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0F(java.lang.String r7, long r8, boolean r10) {
        /*
            r6 = this;
            java.lang.String r0 = "HeroManager.pause"
            android.os.Trace.beginSection(r0)
            java.lang.String r1 = "id [%d]: pause, finishPlayback: %b"
            java.lang.Long r0 = java.lang.Long.valueOf(r8)     // Catch: java.lang.Throwable -> L4e
            java.lang.Boolean r5 = java.lang.Boolean.valueOf(r10)     // Catch: java.lang.Throwable -> L4e
            r2 = 0
            r4 = 1
            java.lang.Object[] r0 = new java.lang.Object[]{r0, r5}     // Catch: java.lang.Throwable -> L4e
            X.C00N.A02(r1, r0)     // Catch: java.lang.Throwable -> L4e
            X.039 r0 = r6.A0d     // Catch: java.lang.Throwable -> L4e
            X.004 r3 = r0.A00(r8)     // Catch: java.lang.Throwable -> L4e
            if (r3 != 0) goto L24
            android.os.Trace.endSection()
            return r2
        L24:
            java.lang.String r0 = "HeroServicePlayer.pause"
            android.os.Trace.beginSection(r0)     // Catch: java.lang.Throwable -> L4e
            java.lang.String r1 = "Pause: finishPlayback=%b"
            java.lang.Object[] r0 = new java.lang.Object[]{r5}     // Catch: java.lang.Throwable -> L49
            X.AnonymousClass004.A0k(r3, r1, r0)     // Catch: java.lang.Throwable -> L49
            r3.A2Y = r2     // Catch: java.lang.Throwable -> L49
            android.os.Handler r2 = r3.A0W     // Catch: java.lang.Throwable -> L49
            java.lang.Object[] r1 = new java.lang.Object[]{r5, r7}     // Catch: java.lang.Throwable -> L49
            r0 = 3
            android.os.Message r0 = r2.obtainMessage(r0, r1)     // Catch: java.lang.Throwable -> L49
            X.AnonymousClass004.A12(r0, r3)     // Catch: java.lang.Throwable -> L49
            android.os.Trace.endSection()     // Catch: java.lang.Throwable -> L4e
            android.os.Trace.endSection()
            return r4
        L49:
            r0 = move-exception
            android.os.Trace.endSection()     // Catch: java.lang.Throwable -> L4e
            throw r0     // Catch: java.lang.Throwable -> L4e
        L4e:
            r0 = move-exception
            android.os.Trace.endSection()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07N.A0F(java.lang.String, long, boolean):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:21:0x0047, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x004b, code lost:
    
        throw r0;
     */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0036 A[Catch: all -> 0x0047, TryCatch #1 {all -> 0x0047, all -> 0x0031, blocks: (B:4:0x0007, B:6:0x0015, B:8:0x001c, B:10:0x002d, B:12:0x0032, B:13:0x0035, B:18:0x0040, B:14:0x0036, B:16:0x003a, B:9:0x0021), top: B:26:0x0007 }] */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0040 A[Catch: all -> 0x0047, TRY_LEAVE, TryCatch #1 {all -> 0x0047, all -> 0x0031, blocks: (B:4:0x0007, B:6:0x0015, B:8:0x001c, B:10:0x002d, B:12:0x0032, B:13:0x0035, B:18:0x0040, B:14:0x0036, B:16:0x003a, B:9:0x0021), top: B:26:0x0007 }] */
    @Override // X.C2D5
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void ANX(X.C28b r4) {
        /*
            r3 = this;
            java.lang.String r0 = "HeroManager.trim"
            android.os.Trace.beginSection(r0)
            if (r4 == 0) goto L36
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r2 = r3.A0M     // Catch: java.lang.Throwable -> L47
            java.util.Set<java.lang.String> r1 = r2.allowedMemoryTrimTypes     // Catch: java.lang.Throwable -> L47
            java.lang.String r0 = r4.name()     // Catch: java.lang.Throwable -> L47
            boolean r0 = r1.contains(r0)     // Catch: java.lang.Throwable -> L47
            if (r0 == 0) goto L36
            X.05N r0 = r2.gen     // Catch: java.lang.Throwable -> L47
            long r0 = r0.memory_trim_action_mode     // Catch: java.lang.Throwable -> L47
            int r2 = (int) r0     // Catch: java.lang.Throwable -> L47
            if (r2 <= 0) goto L40
            java.lang.String r0 = "HeroManager.releaseResourcesSelectivelyAsync"
            android.os.Trace.beginSection(r0)     // Catch: java.lang.Throwable -> L47
            android.os.Handler r1 = A00(r3)     // Catch: java.lang.Throwable -> L31
            X.03J r0 = new X.03J     // Catch: java.lang.Throwable -> L31
            r0.<init>()     // Catch: java.lang.Throwable -> L31
            r1.post(r0)     // Catch: java.lang.Throwable -> L31
            android.os.Trace.endSection()     // Catch: java.lang.Throwable -> L47
            goto L43
        L31:
            r0 = move-exception
            android.os.Trace.endSection()     // Catch: java.lang.Throwable -> L47
            throw r0     // Catch: java.lang.Throwable -> L47
        L36:
            X.28b r0 = X.C28b.A06     // Catch: java.lang.Throwable -> L47
            if (r4 != r0) goto L43
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r0 = r3.A0M     // Catch: java.lang.Throwable -> L47
            boolean r0 = r0.releaseHeroManagerWhenLowMemInBg     // Catch: java.lang.Throwable -> L47
            if (r0 == 0) goto L43
        L40:
            r3.A02()     // Catch: java.lang.Throwable -> L47
        L43:
            android.os.Trace.endSection()
            return
        L47:
            r0 = move-exception
            android.os.Trace.endSection()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07N.ANX(X.28b):void");
    }

    public final void finalize() {
        C00N.A02("HeroService destroy", AnonymousClass000.A1b());
        A02();
    }
}
