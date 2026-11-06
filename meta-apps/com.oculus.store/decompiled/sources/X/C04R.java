package X;

import android.content.Context;
import android.net.Uri;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.os.SystemClock;
import android.util.LruCache;
import androidx.media3.common.Timeline;
import androidx.media3.common.util.Util;
import com.facebook.video.heroplayer.ipc.SubtitleConfiguration;
import com.facebook.video.heroplayer.service.ServiceEventCallbackImpl;
import com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2EventListener;
import com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2InitHelper;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.google.common.base.Supplier;
import java.io.IOException;
import java.util.Collection;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.UUID;
import java.util.concurrent.CopyOnWriteArrayList;
import java.util.concurrent.TimeoutException;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.04R, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04R {
    public static final C04V[] A11 = {C04V.A02, C04V.A05, C04V.A06};
    public static final InterfaceC013506a A12;
    public static volatile boolean A13;
    public HandlerThread A01;
    public C0SU A02;
    public C00C A04;
    public C0P3 A05;
    public InterfaceC05550Ne A06;
    public InterfaceC05550Ne A07;
    public C0PS A08;
    public AnonymousClass012 A09;
    public C0K4 A0A;
    public C03X A0B;
    public C010204r A0C;
    public ServiceEventCallbackImpl A0D;
    public C02270Aa A0E;
    public C02E A0F;
    public AnonymousClass025 A0G;
    public AnonymousClass021 A0H;
    public HeroExoPlayer2InitHelper A0I;
    public C01I A0J;
    public C05G A0K;
    public C05A A0L;
    public C04470Iy A0M;
    public AtomicReference<C03S> A0O;
    public AtomicReference<C03S> A0P;
    public C02510Az A0R;
    public C0KQ A0S;
    public C003201g A0T;
    public boolean A0U;
    public final Context A0W;
    public final Handler A0X;
    public final AnonymousClass058 A0Z;
    public final C002300x A0a;
    public final AnonymousClass004 A0b;
    public final C02J A0c;
    public final AnonymousClass029 A0d;
    public final HeroExoPlayer2EventListener A0e;
    public final C00P A0f;
    public final HeroPlayerSetting A0g;
    public final AtomicBoolean A0i;
    public final AtomicReference A0j;
    public final boolean A0k;
    public final C04V A0l;
    public final InterfaceC011605g A0m;
    public final C01N A0n;
    public final AnonymousClass054 A0o;
    public final C05R A0p;
    public final C01C A0q;
    public final Map<String, String> A0r;
    public final AtomicBoolean A0s;
    public final AtomicBoolean A0t;
    public final AtomicBoolean A0u;
    public volatile long A0x;
    public volatile C0SW A0y;
    public final List A0h = new CopyOnWriteArrayList();
    public boolean A0V = false;
    public volatile float A0v = 1.0f;
    public C05M A03 = C05M.A03;
    public String A0N = "";
    public volatile boolean A0z = false;
    public boolean A0Q = false;
    public final C0V3 A0Y = new C0V3();
    public volatile int A0w = -1;
    public int A00 = -1;
    public volatile boolean A10 = false;

    static {
        new C04V(2000000L, 2000000L);
        A12 = new InterfaceC013506a() { // from class: X.04f
            @Override // X.InterfaceC013506a
            public final /* synthetic */ long A6H(String str, long j, long j2) {
                return -1L;
            }

            @Override // X.InterfaceC013506a
            public final boolean ABU(Uri uri, String str, String str2, long j, long j2) {
                return false;
            }

            @Override // X.InterfaceC013506a
            public final void AMG(String str, String str2) {
            }
        };
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x008c  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0072  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C04R(android.content.Context r26, android.os.Handler r27, X.C02510Az r28, X.C0KQ r29, X.C01N r30, X.C03X r31, X.C010204r r32, X.AnonymousClass058 r33, X.C002300x r34, X.AnonymousClass004 r35, X.C003201g r36, com.facebook.video.heroplayer.service.ServiceEventCallbackImpl r37, X.AnonymousClass054 r38, X.C01C r39, java.util.Map r40, java.util.concurrent.atomic.AtomicBoolean r41, java.util.concurrent.atomic.AtomicBoolean r42, java.util.concurrent.atomic.AtomicBoolean r43, java.util.concurrent.atomic.AtomicReference r44) {
        /*
            Method dump skipped, instructions count: 482
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C04R.<init>(android.content.Context, android.os.Handler, X.0Az, X.0KQ, X.01N, X.03X, X.04r, X.058, X.00x, X.004, X.01g, com.facebook.video.heroplayer.service.ServiceEventCallbackImpl, X.054, X.01C, java.util.Map, java.util.concurrent.atomic.AtomicBoolean, java.util.concurrent.atomic.AtomicBoolean, java.util.concurrent.atomic.AtomicBoolean, java.util.concurrent.atomic.AtomicReference):void");
    }

    public static long A00(long j, long j2, long j3, long j4) {
        if (j < 0) {
            return -1L;
        }
        if (j3 != -9223372036854775807L && j == j4) {
            j = j3;
        }
        return Util.A0D(Math.max(0L, j - j2));
    }

    public static long A01(C04R c04r) {
        int iA6T;
        Timeline timelineA6W = c04r.A04.A6W();
        if (AnonymousClass000.A1U(timelineA6W.A03()) || (iA6T = c04r.A04.A6T()) == -1 || iA6T >= timelineA6W.A02()) {
            return -9223372036854775807L;
        }
        return Util.A0E(timelineA6W.A0E(c04r.A0Y, iA6T, false).A01);
    }

    public static long A02(C04R c04r) {
        int iA6T;
        long jA6U = c04r.A04.A6U();
        Timeline timelineA6W = c04r.A04.A6W();
        return (AnonymousClass000.A1U(timelineA6W.A03()) || (iA6T = c04r.A04.A6T()) == -1 || iA6T >= timelineA6W.A02()) ? jA6U : AnonymousClass002.A0P(jA6U - Util.A0E(timelineA6W.A0E(c04r.A0Y, iA6T, false).A02));
    }

    public static long A03(C04R c04r, int i) {
        C05K c05kA9x = c04r.A0f.A00[i].A9x();
        if (!(c05kA9x instanceof C0JD)) {
            return -1L;
        }
        C0JD c0jd = (C0JD) c05kA9x;
        if (c0jd.A5u() == Long.MIN_VALUE) {
            return c04r.A04.A6m();
        }
        long jA5u = c0jd.A5u();
        UUID uuid = AbstractC06540Rb.A04;
        return Util.A0E(jA5u);
    }

    public static long A04(C04R c04r, int i) {
        C05K c05kA9x = c04r.A0f.A00[i].A9x();
        if (!(c05kA9x instanceof C0JD)) {
            return -9223372036854775807L;
        }
        long jA07 = ((C0JD) c05kA9x).A0J.A07();
        if (jA07 == Long.MIN_VALUE) {
            return 0L;
        }
        return Util.A0E(jA07);
    }

    public static long A05(C04R c04r, long j) {
        AnonymousClass025 anonymousClass025 = c04r.A0G;
        C010204r c010204r = c04r.A0C;
        if (c010204r == null || !c010204r.A02() || anonymousClass025 == null) {
            return j;
        }
        Timeline timelineA6W = c04r.A04.A6W();
        int iA6T = c04r.A04.A6T();
        if (anonymousClass025.A06 == -9223372036854775807L || AnonymousClass000.A1U(timelineA6W.A03()) || iA6T == -1 || iA6T >= timelineA6W.A02()) {
            return -9223372036854775807L;
        }
        return anonymousClass025.A06 + Util.A0E(timelineA6W.A0E(c04r.A0Y, iA6T, false).A02);
    }

    /* JADX WARN: Removed duplicated region for block: B:106:0x0038 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:93:0x0136 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C0SU A06(android.content.Context r27, X.C04470Iy r28) {
        /*
            Method dump skipped, instructions count: 329
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C04R.A06(android.content.Context, X.0Iy):X.0SU");
    }

    public static final C06I A07(Context context, C04470Iy c04470Iy, boolean z) {
        C12060fs.A0P(context, 0);
        if (c04470Iy == null) {
            return null;
        }
        Iterable iterableA02 = AbstractC11350ec.A02(0, C04470Iy.A00(c04470Iy));
        if ((iterableA02 instanceof Collection) && ((Collection) iterableA02).isEmpty()) {
            return null;
        }
        Iterator<Integer> it = iterableA02.iterator();
        while (it.hasNext()) {
            List<C0J8> list = c04470Iy.A0R.get(((C05310Mf) it).A00()).A03;
            C12060fs.A0K(list);
            if (!(list instanceof Collection) || !list.isEmpty()) {
                Iterator<C0J8> it2 = list.iterator();
                while (it2.hasNext()) {
                    C0J8 c0j8A0Q = AnonymousClass001.A0Q(it2);
                    if ((c0j8A0Q instanceof C0J5) && ((C0J5) c0j8A0Q).A00 != C1VU.A00) {
                        return new C06I(c04470Iy, new C12780hR(context, 12), z);
                    }
                }
            }
        }
        return null;
    }

    /* JADX WARN: Type inference failed for: r2v1, types: [java.util.AbstractCollection, java.util.AbstractList, java.util.ArrayList] */
    public static String A08(C04470Iy c04470Iy) {
        String str;
        ?? A03 = C0GD.A03(c04470Iy);
        if (A03 == 0 || A03.size() != 1 || (str = ((AbstractC04250Hz) A03.get(0)).A04.A0a) == null) {
            return null;
        }
        return str;
    }

    private void A09() {
        C010204r c010204r = this.A0C;
        if (c010204r == null || c010204r.A0E.isEmpty()) {
            return;
        }
        for (C07M c07m : this.A0C.A0E) {
            if (c07m.A01 == C08S.A0N) {
                C08R.A00(C07L.A03, c07m, true);
                return;
            }
        }
    }

    public static void A0A(EnumC001800q enumC001800q, C04R c04r, String str) {
        C010204r c010204r = c04r.A0C;
        c010204r.getClass();
        c04r.A0V = true;
        A13 = true;
        c04r.A0D.A2M(new C005202g(c010204r.A03.A0Q, "PLAYER_WARNING", enumC001800q.name(), str));
        c04r.A0B(c010204r);
        c04r.A0T();
    }

    /* JADX WARN: Removed duplicated region for block: B:100:0x017b  */
    /* JADX WARN: Removed duplicated region for block: B:102:0x017f  */
    /* JADX WARN: Removed duplicated region for block: B:104:0x0184  */
    /* JADX WARN: Removed duplicated region for block: B:107:0x018e  */
    /* JADX WARN: Removed duplicated region for block: B:111:0x019a A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:119:0x01b1  */
    /* JADX WARN: Removed duplicated region for block: B:122:0x01bc A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:126:0x01c9  */
    /* JADX WARN: Removed duplicated region for block: B:127:0x01cc  */
    /* JADX WARN: Removed duplicated region for block: B:128:0x01d0  */
    /* JADX WARN: Removed duplicated region for block: B:141:0x00bd A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0070  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x0088  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0092  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x0099 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:65:0x00e1  */
    /* JADX WARN: Removed duplicated region for block: B:80:0x0131  */
    /* JADX WARN: Removed duplicated region for block: B:84:0x0139  */
    /* JADX WARN: Removed duplicated region for block: B:87:0x013e  */
    /* JADX WARN: Type inference failed for: r14v1, types: [java.util.AbstractCollection, java.util.AbstractList, java.util.ArrayList] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0B(X.C010204r r20) {
        /*
            Method dump skipped, instructions count: 520
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C04R.A0B(X.04r):void");
    }

    public static void A0C(C010204r c010204r, C04R c04r, boolean z) {
        C05A c05a;
        C05B c05bA83 = c04r.A0H.A83(c010204r, c04r.A0q, c04r.A0u, c04r.A0i, false);
        if (c010204r.A03.A06()) {
            HeroPlayerSetting heroPlayerSetting = c04r.A0g;
            if ((heroPlayerSetting.livePrePlaySegmentCount > 0 || heroPlayerSetting.livePrePlayDurationMs > 0) && (c05bA83 instanceof C018708j)) {
                ((C018708j) c05bA83).A0b = c04r.A0B;
            }
        }
        if (z || (c05a = c04r.A0L) == null) {
            c04r.A0L = new C05A(c05bA83, c04r.A0b, c04r.A0g);
        } else {
            c05a.A01 = C1VU.A00;
            c05a.A00 = c05bA83;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:101:0x0191  */
    /* JADX WARN: Removed duplicated region for block: B:105:0x019d A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:113:0x01be  */
    /* JADX WARN: Removed duplicated region for block: B:115:0x01c5  */
    /* JADX WARN: Removed duplicated region for block: B:126:0x01f6  */
    /* JADX WARN: Removed duplicated region for block: B:127:0x01f9  */
    /* JADX WARN: Removed duplicated region for block: B:128:0x01fd  */
    /* JADX WARN: Removed duplicated region for block: B:144:0x00b4 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:22:0x006a  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0082  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x008c  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x00d6  */
    /* JADX WARN: Removed duplicated region for block: B:78:0x013e  */
    /* JADX WARN: Removed duplicated region for block: B:81:0x0143  */
    /* JADX WARN: Removed duplicated region for block: B:94:0x017e  */
    /* JADX WARN: Removed duplicated region for block: B:96:0x0182  */
    /* JADX WARN: Removed duplicated region for block: B:98:0x0187  */
    /* JADX WARN: Type inference failed for: r14v1, types: [java.util.AbstractCollection, java.util.AbstractList, java.util.ArrayList] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A0D(X.C010204r r15, X.C04R r16, boolean r17) {
        /*
            Method dump skipped, instructions count: 569
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C04R.A0D(X.04r, X.04R, boolean):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v6, types: [X.03s] */
    public static final void A0E(C010204r c010204r, final C04R c04r, boolean z) {
        final Context context;
        final ServiceEventCallbackImpl serviceEventCallbackImpl;
        AnonymousClass058 anonymousClass058;
        AnonymousClass021 c019508r;
        AnonymousClass054 anonymousClass054;
        if (z && c04r.A0g.gen.enable_preload_in_hero_manager && (anonymousClass054 = c04r.A0o) != null && !c010204r.A03.A06()) {
            String strA00 = C010204r.A00(c010204r, anonymousClass054.A05);
            synchronized (anonymousClass054.A06) {
                anonymousClass054.A03.get(strA00);
                LruCache<String, String> lruCache = anonymousClass054.A04;
                if (lruCache != null) {
                    lruCache.put(strA00, "");
                }
            }
        }
        C019708v c019708v = c010204r.A03;
        if (c019708v.A0A == C02H.HLS) {
            context = c04r.A0W;
            final HeroPlayerSetting heroPlayerSetting = c04r.A0g;
            serviceEventCallbackImpl = c04r.A0D;
            anonymousClass058 = c04r.A0Z;
            final InterfaceC04210Hv interfaceC04210Hv = anonymousClass058.A0D.get();
            final C02510Az c02510Az = c04r.A0R;
            final InterfaceC51782e1 interfaceC51782e1 = anonymousClass058.A0A;
            final C05C c05c = anonymousClass058.A06;
            c019508r = new AnonymousClass021(context, c02510Az, interfaceC04210Hv, c05c, serviceEventCallbackImpl, heroPlayerSetting, interfaceC51782e1) { // from class: X.04x
                public final Context A00;
                public final C05C A01;
                public final ServiceEventCallbackImpl A02;
                public final C0BX A03;
                public final HeroPlayerSetting A04;

                {
                    this.A00 = context;
                    this.A04 = heroPlayerSetting;
                    this.A02 = serviceEventCallbackImpl;
                    this.A01 = c05c;
                    this.A03 = new C0BX(context, c02510Az, new C0KQ(heroPlayerSetting.gen.evaluate_debug_event_extras), interfaceC04210Hv, serviceEventCallbackImpl, heroPlayerSetting, interfaceC51782e1);
                }

                @Override // X.AnonymousClass021
                public final /* synthetic */ C02O A5G() {
                    return null;
                }

                @Override // X.AnonymousClass021
                public final /* synthetic */ C02S A5I() {
                    return null;
                }

                @Override // X.AnonymousClass021
                public final InterfaceC03860Gl A5b(C0G3 c0g3, C010204r c010204r2) {
                    return null;
                }

                @Override // X.AnonymousClass021
                public final C0CC A5l() {
                    return null;
                }

                @Override // X.AnonymousClass021
                public final C03740Fx A6b() {
                    return null;
                }

                @Override // X.AnonymousClass021
                public final C05B A83(C010204r c010204r2, C01C c01c, AtomicBoolean atomicBoolean, AtomicBoolean atomicBoolean2, boolean z2) {
                    try {
                        return new C018808k();
                    } catch (Exception e) {
                        throw AnonymousClass000.A0f(e);
                    }
                }

                @Override // X.AnonymousClass021
                public final C00B A8J(C06A c06a) {
                    C0LI c0liA00;
                    C010904y c010904y = new C010904y();
                    Supplier<Long> supplier = c06a.A08;
                    c010904y.A00 = supplier.get() != null ? AnonymousClass001.A0L(supplier.get()) : 0L;
                    try {
                        HeroPlayerSetting heroPlayerSetting2 = this.A04;
                        if (heroPlayerSetting2.gen.enable_preload_in_hero_manager) {
                            C010204r c010204r2 = c06a.A04;
                            String strA002 = C010204r.A00(c010204r2, heroPlayerSetting2);
                            C0LE c0le = new C0LE();
                            Uri uri = c010204r2.A03.A08;
                            if (uri == null) {
                                uri = Uri.EMPTY;
                            }
                            c0le.A01 = uri;
                            strA002.getClass();
                            c0le.A0A = strA002;
                            c0liA00 = c0le.A00();
                        } else {
                            Uri uri2 = c06a.A04.A03.A08;
                            C0LI c0li = C0LI.A08;
                            C0LE c0le2 = new C0LE();
                            c0le2.A01 = uri2;
                            c0liA00 = c0le2.A00();
                        }
                        C05C c05c2 = this.A01;
                        final C0BX c0bx = this.A03;
                        InterfaceC05550Ne interfaceC05550NeA3C = c05c2.A3C(c0liA00, new C0D4() { // from class: X.0BY
                            @Override // X.C0D4
                            public final C0CR A3H() {
                                C0BX c0bx2 = c0bx;
                                return new C0BJ(new C0MT(c0bx2.A00, c0bx2.A05.userAgent), false);
                            }
                        }, 3);
                        if (interfaceC05550NeA3C == null) {
                            return null;
                        }
                        return new C00B(interfaceC05550NeA3C, null, new C01I(), c010904y, C1VU.A0X, "", "", "", -1, -1, -1L, -1L, -1L, -1L, 0L, false, false, false, false);
                    } catch (Exception e) {
                        throw AnonymousClass000.A0f(e);
                    }
                }

                @Override // X.AnonymousClass021
                public final /* synthetic */ C05G A9B() {
                    return null;
                }

                @Override // X.AnonymousClass021
                public final /* synthetic */ AnonymousClass049 A9L(C010204r c010204r2) {
                    return null;
                }

                @Override // X.AnonymousClass021
                public final InterfaceC03860Gl AAU(C0G3 c0g3, C010204r c010204r2) {
                    return new C03820Gg();
                }

                @Override // X.AnonymousClass021
                public final /* synthetic */ void AKr() {
                }

                @Override // X.AnonymousClass021
                public final void ALp(boolean z2) {
                }

                @Override // X.AnonymousClass021
                public final /* synthetic */ void AM8(C008203s c008203s) {
                }

                @Override // X.AnonymousClass021
                public final /* synthetic */ void AMS(C00J c00j) {
                }
            };
        } else {
            boolean zA06 = c019708v.A06();
            context = c04r.A0W;
            if (zA06) {
                Map<String, String> map = c04r.A0r;
                serviceEventCallbackImpl = c04r.A0D;
                C02510Az c02510Az2 = c04r.A0R;
                Handler handler = c04r.A0X;
                InterfaceC012905u<C04470Iy> interfaceC012905u = new InterfaceC012905u<C04470Iy>() { // from class: X.02x
                    @Override // X.InterfaceC012905u
                    public final /* bridge */ /* synthetic */ void AH8(C04470Iy c04470Iy) {
                        String strA08;
                        C04470Iy c04470Iy2 = c04470Iy;
                        C04R c04r2 = this.A00;
                        if (c04470Iy2 != null) {
                            if (((C04470Iy.A00(c04470Iy2) <= 0 || C0I4.A03(c04470Iy2) || C0I4.A00(c04470Iy2.A0R.get(0), 0).A0C.isEmpty()) && (!(c04470Iy2.A0Y && c04r2.A0g.enableUsingASRCaptions) && C04R.A08(c04470Iy2) == null)) || !c04r2.A08.A0A().A01.get(2)) {
                                return;
                            }
                            HeroPlayerSetting heroPlayerSetting2 = c04r2.A0g;
                            if (heroPlayerSetting2.disableLiveCaptioningOnPlayerInit) {
                                return;
                            }
                            C07370Ul c07370Ul = new C07370Ul(c04r2.A08.A0A());
                            c07370Ul.A07(2, false);
                            if (c04470Iy2.A0Y && heroPlayerSetting2.enableUsingASRCaptions && (strA08 = C04R.A08(c04470Iy2)) != null && !"default".equals(strA08)) {
                                c07370Ul.A06(strA08);
                                c04r2.A0b.A1G(new C004301v(strA08, Collections.singletonList(strA08), true));
                            }
                            C0PS.A03(new C07390Un(c07370Ul), c04r2.A08);
                        }
                    }

                    @Override // X.InterfaceC012905u
                    public final void AH9(IOException iOException) {
                    }
                };
                AtomicBoolean atomicBoolean = c04r.A0u;
                AtomicBoolean atomicBoolean2 = c04r.A0s;
                C05R c05r = c04r.A0p;
                anonymousClass058 = c04r.A0Z;
                c019508r = new C019608s(context, handler, c02510Az2, c04r.A0S, c04r.A0n, anonymousClass058, serviceEventCallbackImpl, c05r, interfaceC012905u, map, atomicBoolean, atomicBoolean2, c04r.A0i);
            } else {
                Map<String, String> map2 = c04r.A0r;
                serviceEventCallbackImpl = c04r.A0D;
                C02510Az c02510Az3 = c04r.A0R;
                AtomicBoolean atomicBoolean3 = c04r.A0u;
                AtomicBoolean atomicBoolean4 = c04r.A0t;
                AtomicBoolean atomicBoolean5 = c04r.A0s;
                anonymousClass058 = c04r.A0Z;
                c019508r = new C019508r(context, c02510Az3, c04r.A0S, anonymousClass058, serviceEventCallbackImpl, map2, atomicBoolean3, atomicBoolean4, atomicBoolean5);
            }
        }
        c04r.A0H = c019508r;
        if (c04r.A0g.enableStallTrackingPerChunk) {
            c019508r.AMS(c04r.A0b.A1n);
        }
        c019508r.AM8(new Object() { // from class: X.03s
        });
        Map<String, String> map3 = c04r.A0r;
        Handler handler2 = c04r.A0X;
        AnonymousClass004 anonymousClass004 = c04r.A0b;
        AnonymousClass021 anonymousClass021 = c04r.A0H;
        c04r.A0I = new HeroExoPlayer2InitHelper(context, handler2, c04r.A0m, c010204r, anonymousClass058, anonymousClass004, c04r.A0T, serviceEventCallbackImpl, anonymousClass021, c04r.A0p, map3);
        c04r.A0K = anonymousClass021.A9B();
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r70v0 X.04R) */
    /* JADX WARN: Removed duplicated region for block: B:11:0x0021  */
    /* JADX WARN: Removed duplicated region for block: B:132:0x02ee  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0040  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0046  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x0158  */
    /* JADX WARN: Removed duplicated region for block: B:81:0x01bb  */
    /* JADX WARN: Removed duplicated region for block: B:90:0x0203  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static synchronized void A0F(X.C010204r r69, final X.C04R r70, boolean r71) {
        /*
            Method dump skipped, instructions count: 1367
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C04R.A0F(X.04r, X.04R, boolean):void");
    }

    public static void A0G(C04R c04r) {
        c04r.A0x++;
        InterfaceC05550Ne interfaceC05550Ne = c04r.A07;
        C0K4 c0k4 = c04r.A0A;
        c04r.A07 = null;
        c04r.A0A = null;
        if (interfaceC05550Ne != null && c0k4 != null) {
            interfaceC05550Ne.AKI(c0k4);
        }
        AnonymousClass025 anonymousClass025 = c04r.A0G;
        if (anonymousClass025 != null) {
            anonymousClass025.A06 = -9223372036854775807L;
        }
    }

    public static void A0H(final C04R c04r) {
        int i = c04r.A0g.playbackAboutToFinishCallbackTriggeringRemainingDuration;
        if (i <= 0) {
            i = 2000;
        }
        long jA6m = c04r.A04.A6m() - i;
        if (jA6m > c04r.A04.A6m()) {
            jA6m = c04r.A04.A6m() / 2;
        }
        AnonymousClass063 anonymousClass063A3O = c04r.A04.A3O(new C04Q() { // from class: X.020
            @Override // X.C04Q
            public final void AAi(int i2, Object obj) {
                Iterator it = this.A00.A0h.iterator();
                while (it.hasNext()) {
                    ((C01X) it.next()).A00.A1w.AFj();
                }
            }
        });
        C0PR.A04(!anonymousClass063A3O.A07);
        anonymousClass063A3O.A02 = jA6m;
        anonymousClass063A3O.A01();
    }

    public static void A0I(C04R c04r, long j) {
        C010204r c010204r;
        HeroPlayerSetting heroPlayerSetting = c04r.A0g;
        if ((!heroPlayerSetting.isExo2UseAbsolutePosition || (heroPlayerSetting.shouldExcludeAbsolutePositionForClippingMediaSource && (c010204r = c04r.A0C) != null && (c010204r.A0A != -1 || c010204r.A09 != -1))) && heroPlayerSetting.enableBackwardJumpSeekKeyframeSync) {
            boolean zA1L = AnonymousClass002.A1L((c04r.A04.A6U() > j ? 1 : (c04r.A04.A6U() == j ? 0 : -1)));
            long jA0K = AnonymousClass001.A0K(c04r.A04.A6U(), j);
            boolean z = jA0K > 8000 && jA0K < 12000;
            int i = heroPlayerSetting.seekParameterOptionIndex;
            if (i >= 0) {
                C04V[] c04vArr = A11;
                if (i < 3 && zA1L && z) {
                    c04r.A04.AMR(c04vArr[i]);
                }
            }
        }
        AnonymousClass026 anonymousClass026 = (AnonymousClass026) c04r.A04;
        anonymousClass026.A0L(anonymousClass026.A6S(), j);
    }

    public static void A0J(C04470Iy c04470Iy) {
        List<C0I4> list = c04470Iy.A0R;
        if (list.get(0) == null || list.get(0).A03 == null) {
            return;
        }
        Iterator itA01 = C0I4.A01(c04470Iy, 0);
        while (itA01.hasNext()) {
            C0J8 c0j8A0Q = AnonymousClass001.A0Q(itA01);
            if (c0j8A0Q.A06 == 1) {
                Iterator itA02 = C0J8.A02(c0j8A0Q);
                if (itA02.hasNext()) {
                    itA02.next();
                    throw AnonymousClass000.A0a("mAudioRoleFlags");
                }
            }
        }
    }

    public static void A0K(String str) {
        try {
            try {
                C0SV.A04(str, false, false);
            } catch (C04i e) {
                AbstractC06100Pi.A05("MediaCodecUtil", "Codec warming failed", e);
            }
        } catch (UnsatisfiedLinkError unused) {
            C00N.A02("Codec warming failed with UnsatisfiedLinkError", new Object[0]);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:12:0x001b  */
    /* JADX WARN: Type inference failed for: r1v12, types: [java.lang.Class<X.0SH>] */
    /* JADX WARN: Type inference failed for: r4v0, types: [X.01V] */
    /* JADX WARN: Type inference failed for: r4v1, types: [java.lang.Object, java.lang.Throwable] */
    /* JADX WARN: Type inference failed for: r4v2, types: [java.lang.Throwable] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A0L(X.C01V r4) {
        /*
            int r1 = r4.errorCode
            r0 = 4001(0xfa1, float:5.607E-42)
            r3 = 1
            r2 = 0
            if (r1 != r0) goto L22
            r1 = r4
        L9:
            boolean r0 = r1 instanceof X.C0SI
            if (r0 != 0) goto L49
            java.lang.Throwable r1 = r1.getCause()
            if (r1 != 0) goto L9
            java.lang.Class<X.0SH> r1 = X.C0SH.class
        L15:
            boolean r0 = r1.isInstance(r4)
            if (r0 != 0) goto L49
            java.lang.Throwable r4 = r4.getCause()
            if (r4 == 0) goto L34
            goto L15
        L22:
            r0 = 4003(0xfa3, float:5.61E-42)
            if (r1 != r0) goto L34
            r1 = r4
        L27:
            boolean r0 = r1 instanceof android.media.MediaCodec.CodecException
            if (r0 == 0) goto L35
            r0 = r1
            android.media.MediaCodec$CodecException r0 = (android.media.MediaCodec.CodecException) r0
            boolean r0 = r0.isRecoverable()
            if (r0 == 0) goto L35
        L34:
            return r2
        L35:
            java.lang.Throwable r1 = r1.getCause()
            if (r1 != 0) goto L27
            r1 = r4
        L3c:
            boolean r0 = r1 instanceof X.C06970Sw
            if (r0 != 0) goto L49
            java.lang.Throwable r1 = r1.getCause()
            if (r1 != 0) goto L3c
            java.lang.Class<android.media.MediaCodec$CodecException> r1 = android.media.MediaCodec.CodecException.class
            goto L15
        L49:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C04R.A0L(X.01V):boolean");
    }

    public static boolean A0M(AnonymousClass063 anonymousClass063, long j) {
        String str;
        boolean z;
        try {
            if (j > 0) {
                synchronized (anonymousClass063) {
                    try {
                        C0PR.A04(anonymousClass063.A07);
                        C0PR.A04(AnonymousClass002.A1V(anonymousClass063.A03.getThread(), Thread.currentThread()));
                        long jElapsedRealtime = SystemClock.elapsedRealtime() + j;
                        while (!anonymousClass063.A06) {
                            if (j <= 0) {
                                throw new TimeoutException("Message delivery timed out.");
                            }
                            anonymousClass063.wait(j);
                            j = jElapsedRealtime - SystemClock.elapsedRealtime();
                        }
                        z = anonymousClass063.A05;
                    } catch (Throwable th) {
                        throw th;
                    }
                }
                return z;
            }
            synchronized (anonymousClass063) {
                try {
                    C0PR.A04(anonymousClass063.A07);
                    C0PR.A04(AnonymousClass002.A1V(anonymousClass063.A03.getThread(), Thread.currentThread()));
                    while (!anonymousClass063.A06) {
                        anonymousClass063.wait();
                    }
                    z = anonymousClass063.A05;
                } catch (Throwable th2) {
                    throw th2;
                }
            }
            return z;
        } catch (IllegalStateException e) {
            e = e;
            str = "Surface push cannot block on the playback thread";
            AnonymousClass001.A1J(str, "HeroService", e, new Object[0]);
            return false;
        } catch (InterruptedException unused) {
            AnonymousClass000.A14();
            return false;
        } catch (TimeoutException e2) {
            e = e2;
            str = "Surface push timed out";
            AnonymousClass001.A1J(str, "HeroService", e, new Object[0]);
            return false;
        }
    }

    public static boolean A0N(C07370Ul c07370Ul, C019708v c019708v) {
        List<SubtitleConfiguration> list = c019708v.A0R;
        if (list == null) {
            return false;
        }
        for (SubtitleConfiguration subtitleConfiguration : list) {
            if (subtitleConfiguration.A03) {
                String str = subtitleConfiguration.A01;
                c07370Ul.A0S = str == null;
                c07370Ul.A06(str == null ? new String[0] : new String[]{str});
                return true;
            }
        }
        return !list.isEmpty();
    }

    public static boolean A0O(C010204r c010204r, C04R c04r) {
        HeroPlayerSetting heroPlayerSetting = c04r.A0g;
        return heroPlayerSetting.gen.enable_scrubbing_mode && !(c010204r != null && c010204r.A03.A07() && heroPlayerSetting.gen.disable_smooth_scrubber_for_vp9);
    }

    public static final boolean A0P(C04R c04r, int i) {
        int iA9t = c04r.A0f.A00[i].A9t();
        return iA9t == 1 || iA9t == 2;
    }

    public final int A0Q(int i) {
        return this.A08.A0A().A01.get(i) ? -1 : 0;
    }

    public final long A0R() {
        long jA6m = this.A04.A6m();
        return jA6m == -9223372036854775807L ? A05(this, jA6m) : jA6m;
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x0017  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0S() {
        /*
            r12 = this;
            X.0Ne r0 = r12.A06
            if (r0 == 0) goto L34
            X.04r r0 = r12.A0C
            java.util.List r0 = r0.A0G
            r0.isEmpty()
            X.04r r7 = r12.A0C
            int r6 = r7.A0A
            r5 = -1
            if (r6 != r5) goto L17
            int r1 = r7.A09
            r0 = 0
            if (r1 == r5) goto L18
        L17:
            r0 = 1
        L18:
            r4 = 1
            r3 = 0
            if (r0 == 0) goto L3e
            r1 = 1000(0x3e8, double:4.94E-321)
            if (r6 == r5) goto L3b
            long r8 = (long) r6
            long r8 = r8 * r1
        L22:
            int r0 = r7.A09
            if (r0 == r5) goto L35
            long r10 = (long) r0
            long r10 = r10 * r1
        L28:
            X.00C r0 = r12.A04
            X.0Ne r7 = r12.A06
            X.0NX r6 = new X.0NX
            r6.<init>(r7, r8, r10)
        L31:
            r0.AIp(r6, r3, r4)
        L34:
            return
        L35:
            r10 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            goto L28
        L3b:
            r8 = 0
            goto L22
        L3e:
            X.00C r0 = r12.A04
            X.0Ne r6 = r12.A06
            goto L31
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C04R.A0S():void");
    }

    public final void A0T() {
        C00C c00c = this.A04;
        if (!(c00c instanceof C0UU)) {
            c00c.AIn();
            return;
        }
        C0UU c0uu = (C0UU) c00c;
        InterfaceC05550Ne interfaceC05550Ne = c0uu.A0A;
        if (interfaceC05550Ne == null || c0uu.A08.A00 != 1) {
            return;
        }
        c0uu.AIp(interfaceC05550Ne, false, false);
    }

    public final void A0U(final float f) {
        C07P c07p = this.A0g.exoPlayerUpgradeSetting;
        if (c07p != null) {
            if (c07p.media3FrameRateStrategyOnSpeedChange || c07p.media3FrameRateVoteAlwaysOn) {
                final boolean z = c07p.media3FrameRateVoteAlwaysOn;
                Looper looperA8l = this.A04.A8l();
                if (looperA8l != null) {
                    new Handler(looperA8l).post(new Runnable() { // from class: X.04P
                        public static final String __redex_internal_original_name = "HeroExoPlayer2$$ExternalSyntheticLambda20";

                        /* JADX WARN: Removed duplicated region for block: B:9:0x001c  */
                        @Override // java.lang.Runnable
                        /*
                            Code decompiled incorrectly, please refer to instructions dump.
                            To view partially-correct add '--show-bad-code' argument
                        */
                        public final void run() {
                            /*
                                r5 = this;
                                X.04R r0 = r5.A01
                                boolean r3 = r3
                                float r4 = r2
                                X.00P r0 = r0.A0f
                                X.05P[] r1 = r0.A00
                                int r0 = r1.length
                                if (r0 <= 0) goto L48
                                r0 = 0
                                r2 = r1[r0]
                                if (r2 == 0) goto L48
                                if (r3 != 0) goto L1c
                                r0 = 1065353216(0x3f800000, float:1.0)
                                int r0 = (r4 > r0 ? 1 : (r4 == r0 ? 0 : -1))
                                r3 = -2147483648(0xffffffff80000000, float:-0.0)
                                if (r0 == 0) goto L1d
                            L1c:
                                r3 = 0
                            L1d:
                                r2.AM7(r4, r4)     // Catch: java.lang.Exception -> L3a
                                java.lang.Integer r1 = java.lang.Integer.valueOf(r3)     // Catch: java.lang.Exception -> L3a
                                r0 = 5
                                r2.AAi(r0, r1)     // Catch: java.lang.Exception -> L3a
                                java.lang.String r2 = "SpeedPropagation: media3 frame-rate strategy=%s at speed=%s"
                                java.lang.String r1 = java.lang.String.valueOf(r3)     // Catch: java.lang.Exception -> L3a
                                java.lang.String r0 = java.lang.String.valueOf(r4)     // Catch: java.lang.Exception -> L3a
                                java.lang.Object[] r0 = new java.lang.Object[]{r1, r0}     // Catch: java.lang.Exception -> L3a
                                X.C00N.A02(r2, r0)     // Catch: java.lang.Exception -> L3a
                                return
                            L3a:
                                r0 = move-exception
                                java.lang.String r0 = r0.toString()
                                java.lang.Object[] r1 = new java.lang.Object[]{r0}
                                java.lang.String r0 = "SpeedPropagation: media3 frame-rate handoff failed: %s"
                                X.C00N.A02(r0, r1)
                            L48:
                                return
                            */
                            throw new UnsupportedOperationException("Method not decompiled: X.C04P.run():void");
                        }
                    });
                }
            }
        }
    }

    public final void A0V(float f) {
        AnonymousClass063 anonymousClass063A3O = this.A04.A3O(this.A0f.A00[1]);
        anonymousClass063A3O.A02(2);
        anonymousClass063A3O.A03(Float.valueOf(f));
        anonymousClass063A3O.A01();
    }

    public final void A0W(float f, float f2) {
        C05M c05m = new C05M(f, f2);
        this.A04.AM6(c05m);
        C05G c05g = this.A0K;
        if (c05g != null) {
            c05g.A04(c05m);
        }
        this.A03 = c05m;
    }

    public final void A0X(int i, int i2) {
        boolean z = i2 == -1;
        boolean z2 = (this.A0d == null || this.A08.A0A().A01.get(i) == z) ? false : true;
        C07370Ul c07370Ul = new C07370Ul(this.A08.A0A());
        c07370Ul.A07(i, z);
        C0PS.A03(new C07390Un(c07370Ul), this.A08);
        if (z2) {
            C02S c02sA5I = this.A0H.A5I();
            Integer num = i == 0 ? C1VU.A00 : i == 1 ? C1VU.A01 : null;
            if (c02sA5I == null || num == null) {
                return;
            }
            synchronized (c02sA5I) {
                if (z) {
                    if (c02sA5I.A03) {
                        C06T.A00(C02S.A00(c02sA5I, num));
                    }
                } else if (c02sA5I.A03) {
                    C06T.A00(C02S.A00(c02sA5I, num));
                }
            }
        }
    }

    public final void A0Y(long j, boolean z) {
        C00C c00c;
        C04V c04v;
        if (!z) {
            C010204r c010204r = this.A0C;
            if (c010204r != null && c010204r.A03.A05() && !this.A0g.skipAV1PreviousKeyFrameSeek) {
                c00c = this.A04;
                c04v = C04V.A06;
            }
            AnonymousClass026 anonymousClass026 = (AnonymousClass026) this.A04;
            anonymousClass026.A0L(anonymousClass026.A6S(), j);
        }
        c00c = this.A04;
        c04v = C04V.A04;
        c00c.AMR(c04v);
        AnonymousClass026 anonymousClass0262 = (AnonymousClass026) this.A04;
        anonymousClass0262.A0L(anonymousClass0262.A6S(), j);
    }

    public final void A0Z(long j, boolean z) {
        C00C c00c;
        C04V c04v;
        C010204r c010204r = this.A0C;
        if (c010204r == null || ((!c010204r.A03.A05() || this.A0g.skipAV1PreviousKeyFrameSeek) && !(this.A0g.isFeedVideoScrubberEnabled && (AbstractC006402v.A00(this.A0C.A03.A0F, "feed_timeline") || AbstractC006402v.A00(this.A0C.A03.A0F, "feed_contextual_chain") || AbstractC006402v.A00(this.A0C.A03.A0F, "feed_contextual_self_profile"))))) {
            c00c = this.A04;
            c04v = z ? this.A0l : C04V.A03;
        } else {
            c00c = this.A04;
            c04v = C04V.A06;
        }
        c00c.AMR(c04v);
        A0I(this, j);
    }

    public final void A0a(C01X c01x) {
        List list = this.A0h;
        if (list.isEmpty()) {
            AnonymousClass025 anonymousClass025 = new AnonymousClass025(this);
            this.A0G = anonymousClass025;
            this.A04.A1h(anonymousClass025);
        }
        list.add(c01x);
    }

    public final void A0b(boolean z) {
        Handler handler;
        boolean z2;
        if (z && this.A0g.gen.reset_stream_error_on_unpause) {
            for (C05P c05p : this.A0f.A00) {
                if (c05p instanceof C05F) {
                    ((C05F) c05p).A0L.A00 = -9223372036854775807L;
                }
            }
            this.A0H.AKr();
        }
        C05R c05r = this.A0p;
        if (c05r != null && this.A0g.gen.mark_stale_live_trace_frames_cached) {
            if (z) {
                if (this.A0U) {
                    c05r.A06.incrementAndGet();
                    z2 = false;
                    this.A0U = z2;
                }
            } else if (this.A04.A8k()) {
                z2 = true;
                this.A0U = z2;
            }
        }
        this.A04.AM4(z);
        if (z) {
            C03X c03x = this.A0B;
            if (c03x.A0M) {
                synchronized (c03x) {
                    c03x.A0M = false;
                    c03x.A01 = -1L;
                    c03x.A04 = -1L;
                    c03x.A02 = Long.MAX_VALUE;
                    c03x.A05 = Long.MAX_VALUE;
                }
            }
        }
        InterfaceC05550Ne interfaceC05550Ne = this.A06;
        if (interfaceC05550Ne instanceof C0JB) {
            C0JB c0jb = (C0JB) interfaceC05550Ne;
            c0jb.A0J = z;
            C0HR c0hr = c0jb.A0S;
            long j = c0hr.A0H;
            if (j <= 0 || (handler = c0jb.A08) == null) {
                return;
            }
            Runnable runnable = c0jb.A0V;
            if (!z) {
                handler.postDelayed(runnable, j);
                return;
            }
            handler.removeCallbacks(runnable);
            if (!c0hr.A13 || c0jb.A0G) {
                C04m c04m = c0jb.A0T;
                c04m.A00 = "on_play_when_ready_changed";
                c0jb.A08.post(c04m);
            }
        }
    }

    public final boolean A0c() {
        C00C c00c;
        return (this.A0V || this.A0C == null || this.A08 == null || (c00c = this.A04) == null || !c00c.AC5()) ? false : true;
    }

    public final boolean A0d() {
        C00C c00c = this.A04;
        return c00c instanceof C0UU ? ((C0UU) c00c).A08.A09 : this.A00 == 1;
    }
}
