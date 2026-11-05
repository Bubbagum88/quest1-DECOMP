package kotlin;

import android.content.ContentResolver;
import android.content.Context;
import com.facebook.acra.util.StatFsUtil;
import com.facebook.cache.common.CacheKey;
import com.facebook.common.memory.PooledByteBuffer;
import com.facebook.imagepipeline.cache.AnimationFrames;
import com.facebook.imagepipeline.cache.CountingMemoryCache;
import com.facebook.imagepipeline.image.CloseableImage;
import com.facebook.imagepipeline.listener.RequestListener;
import com.facebook.imagepipeline.listener.RequestListener2;
import com.facebook.imagepipeline.producers.NetworkFetcher;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import java.io.File;
import java.lang.reflect.Constructor;
import java.util.ArrayDeque;
import java.util.Deque;
import java.util.Set;
import java.util.concurrent.Executor;
import java.util.concurrent.Executors;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;
import org.jetbrains.annotations.NotNull;

@NotThreadSafe
/* renamed from: X.2Fc, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Fc {
    public static C2Fc A0I;
    public static C2FU A0J;

    @Nullable
    public C2FZ A00;

    @Nullable
    public C2FZ A01;

    @Nullable
    public C2G2 A02;

    @Nullable
    public C10742Fj<CacheKey, CloseableImage> A03;
    public CountingMemoryCache<CacheKey, PooledByteBuffer> A04;

    @Nullable
    public C10802Ft A05;

    @Nullable
    public C2G6 A06;

    @Nullable
    public C2H7 A07;

    @Nullable
    public C2H0 A08;

    @Nullable
    public InterfaceC11202Hu A09;

    @Nullable
    public AbstractC11082He A0A;

    @Nullable
    public C2FT A0B;

    @Nullable
    public C2FT A0C;

    @Nullable
    public C10742Fj<CacheKey, PooledByteBuffer> A0D;
    public CountingMemoryCache<CacheKey, CloseableImage> A0E;
    public final C2Hb A0F;
    public final C10782Fr A0G;
    public final AnonymousClass220 A0H;

    /* JADX WARN: Type inference failed for: r7v2, types: [X.2G2] */
    @Nullable
    public static void A05(C2Fc c2Fc) {
        AbstractC11082He abstractC11082HeA00 = c2Fc.A00();
        C21z c21z = c2Fc.A0G.A0C;
        CountingMemoryCache<CacheKey, CloseableImage> countingMemoryCacheA04 = c2Fc.A04();
        C2G2 c2g2 = c2Fc.A02;
        C2G2 c2g22 = c2g2;
        if (c2g2 == null) {
            final int iMin = (int) (((Math.min(Runtime.getRuntime().maxMemory(), 2147483647L) / 100) * 80) / StatFsUtil.IN_MEGA_BYTE);
            ?? r7 = new Object(iMin) { // from class: X.2G2
                public final float A00;
                public final int A01;
                public final int A02;

                @NotNull
                public final C2FX<String, AnimationFrames> A03;

                {
                    int i = ApkUpdateInfoContract.UPDATE_TYPE_FULL * iMin;
                    this.A02 = i;
                    this.A00 = iMin < 90 ? 0.15f : 0.3f;
                    this.A01 = (int) (i * 0.1d);
                    this.A03 = new C2FX<>(new C0PN() { // from class: X.2G1
                        @Override // kotlin.C0PN
                        public final /* bridge */ /* synthetic */ Object get() {
                            TimeUnit.SECONDS.toMillis(5L);
                            return new C2HH();
                        }
                    }, new C2H5() { // from class: X.2H3
                    }, new C2Gz() { // from class: X.2Gh
                    });
                }
            };
            c2Fc.A02 = r7;
            c2g22 = r7;
        }
        C03900dT.A01(3, c2g22);
        try {
            Constructor<?> constructor = Class.forName("com.facebook.fresco.animation.factory.AnimatedFactoryV2Impl").getConstructor(AbstractC11082He.class, C21z.class, C2FX.class, C2G2.class, Boolean.TYPE, InterfaceExecutorServiceC02270Os.class);
            Object[] objArrA1b = AnonymousClass000.A1b(abstractC11082HeA00, c21z, 6);
            objArrA1b[2] = countingMemoryCacheA04;
            objArrA1b[3] = c2g22;
            C08530qc.A1P(objArrA1b, 4, false);
            objArrA1b[5] = null;
            C03900dT.A08(constructor.newInstance(objArrA1b), "null cannot be cast to non-null type com.facebook.imagepipeline.animated.factory.AnimatedFactory");
        } catch (Throwable unused) {
        }
    }

    private final AbstractC11082He A00() {
        AbstractC11082He abstractC11082He = this.A0A;
        if (abstractC11082He != null) {
            return abstractC11082He;
        }
        C2FR c2fr = this.A0G.A0H;
        if (this.A08 == null) {
            this.A08 = C2Fd.A00(c2fr);
        }
        final C2Hb c2Hb = this.A0F;
        C08540qd.A1J(c2fr, 0, c2Hb);
        final C0ST c10712Fg = c2fr.A01;
        if (c10712Fg == null) {
            C2FQ c2fq = c2fr.A05;
            c10712Fg = new C10712Fg(c2fq.A00, c2fq.A01, c2fq.A05);
            c2fr.A01 = c10712Fg;
        }
        AbstractC11082He abstractC11082He2 = new AbstractC11082He(c2Hb, c10712Fg) { // from class: X.2Fy

            @NotNull
            public final C2Hb A00;

            @NotNull
            public final C0ST A01;

            {
                this.A01 = c10712Fg;
                this.A00 = c2Hb;
            }
        };
        this.A0A = abstractC11082He2;
        return abstractC11082He2;
    }

    private C2FT A01() {
        C2FT c2ft = this.A0C;
        if (c2ft != null) {
            return c2ft;
        }
        C2FZ c2fz = this.A01;
        if (c2fz == null) {
            C2Ff c2Ff = this.A0G.A02;
            C0PN<File> c0pn = c2Ff.A05;
            String str = c2Ff.A06;
            C2HV c2hv = c2Ff.A01;
            C10732Fi c10732Fi = new C10732Fi(c2hv, c0pn, str);
            Executors.newSingleThreadExecutor();
            c2fz = new C2FZ(c2hv, c2Ff.A02, c2Ff.A03, c10732Fi);
            this.A01 = c2fz;
        }
        C10782Fr c10782Fr = this.A0G;
        C2FR c2fr = c10782Fr.A0H;
        C2FS c2fsA01 = c2fr.A01();
        C2HX c2hxA00 = c2fr.A00();
        Executor executor = c10782Fr.A0C.A02;
        C2FT c2ft2 = new C2FT(c2fz, c2hxA00, c10782Fr.A0B, c2fsA01, executor, executor);
        this.A0C = c2ft2;
        return c2ft2;
    }

    private final C2FT A02() {
        C2FT c2ft = this.A0B;
        if (c2ft != null) {
            return c2ft;
        }
        C2FZ c2fz = this.A00;
        if (c2fz == null) {
            C2Ff c2Ff = this.A0G.A01;
            C0PN<File> c0pn = c2Ff.A05;
            String str = c2Ff.A06;
            C2HV c2hv = c2Ff.A01;
            C10732Fi c10732Fi = new C10732Fi(c2hv, c0pn, str);
            Executors.newSingleThreadExecutor();
            c2fz = new C2FZ(c2hv, c2Ff.A02, c2Ff.A03, c10732Fi);
            this.A00 = c2fz;
        }
        C10782Fr c10782Fr = this.A0G;
        C2FR c2fr = c10782Fr.A0H;
        C2FS c2fsA01 = c2fr.A01();
        C2HX c2hxA00 = c2fr.A00();
        Executor executor = c10782Fr.A0C.A02;
        C2FT c2ft2 = new C2FT(c2fz, c2hxA00, c10782Fr.A0B, c2fsA01, executor, executor);
        this.A0B = c2ft2;
        return c2ft2;
    }

    private final C10742Fj<CacheKey, PooledByteBuffer> A03() {
        C10742Fj<CacheKey, PooledByteBuffer> c10742Fj = this.A0D;
        if (c10742Fj != null) {
            return c10742Fj;
        }
        C10782Fr c10782Fr = this.A0G;
        C2FX c2fx = this.A04;
        if (c2fx == null) {
            c2fx = new C2FX(c10782Fr.A04, c10782Fr.A0A, new C2Gz<PooledByteBuffer>() { // from class: X.2H2
            });
            this.A04 = c2fx;
        }
        final C10892Gd c10892Gd = c10782Fr.A0B;
        C10742Fj<CacheKey, PooledByteBuffer> c10742Fj2 = new C10742Fj<>(c2fx, new C2Gy<CacheKey>() { // from class: X.2HE
        });
        this.A0D = c10742Fj2;
        return c10742Fj2;
    }

    private final CountingMemoryCache<CacheKey, CloseableImage> A04() {
        CountingMemoryCache<CacheKey, CloseableImage> countingMemoryCache = this.A0E;
        if (countingMemoryCache != null) {
            return countingMemoryCache;
        }
        C10782Fr c10782Fr = this.A0G;
        final C2G3 c2g3 = c10782Fr.A07;
        C2FX c2fx = new C2FX(c10782Fr.A03, c10782Fr.A09, new C2Gz<CloseableImage>() { // from class: X.2Fo
        });
        this.A0E = c2fx;
        return c2fx;
    }

    public final C2FU A06() {
        C2FU c2fu = A0J;
        if (c2fu != null) {
            return c2fu;
        }
        C2G6 c2g6 = this.A06;
        if (c2g6 == null) {
            C10782Fr c10782Fr = this.A0G;
            Context context = c10782Fr.A00;
            ContentResolver contentResolver = context.getApplicationContext().getContentResolver();
            C10802Ft c10802Ft = this.A05;
            if (c10802Ft == null) {
                C2FR c2fr = c10782Fr.A0H;
                InterfaceC02320Pd c2fp = c2fr.A00;
                if (c2fp == null) {
                    C2FQ c2fq = c2fr.A05;
                    c2fp = new C2FP(c2fq.A00, c2fq.A04, c2fq.A07);
                    c2fr.A00 = c2fp;
                }
                C2H7 c2h7 = this.A07;
                if (c2h7 == null) {
                    A05(this);
                    final C2H0 c2h0A00 = this.A08;
                    if (c2h0A00 == null) {
                        c2h0A00 = C2Fd.A00(c2fr);
                        this.A08 = c2h0A00;
                    }
                    c2h7 = new C2H7(c2h0A00) { // from class: X.2HC
                        public final C2H7 A00 = new C2H7() { // from class: X.2Hi
                        };
                        public final C2H0 A01;

                        {
                            this.A01 = c2h0A00;
                        }
                    };
                    this.A07 = c2h7;
                }
                C11102Hg c11102Hg = c10782Fr.A0G;
                boolean z = c10782Fr.A0M;
                C21z c21z = c10782Fr.A0C;
                C2FS c2fsA01 = c2fr.A01();
                c2fr.A00();
                C10742Fj<CacheKey, CloseableImage> c10742Fj = this.A03;
                if (c10742Fj == null) {
                    CountingMemoryCache<CacheKey, CloseableImage> countingMemoryCacheA04 = A04();
                    final C10892Gd c10892Gd = c10782Fr.A0B;
                    c10742Fj = new C10742Fj<>(countingMemoryCacheA04, new C2Gy<CacheKey>() { // from class: X.2HD
                    });
                    this.A03 = c10742Fj;
                }
                C10742Fj<CacheKey, PooledByteBuffer> c10742FjA03 = A03();
                C2FT c2ftA02 = A02();
                C2FT c2ftA01 = A01();
                C2HS c2hs = c10782Fr.A08;
                AbstractC11082He abstractC11082HeA00 = A00();
                C2Hb c2Hb = this.A0F;
                C08520qb.A1G(c2h7, c11102Hg);
                C03900dT.A01(7, c21z);
                C03900dT.A01(8, c2fsA01);
                C03900dT.A01(14, c2hs);
                C03900dT.A01(20, c2Hb);
                c10802Ft = new C10802Ft(context, c2fp, abstractC11082HeA00, c2ftA02, c2ftA01, c2hs, c10742Fj, c10742FjA03, c2Hb, c21z, c2h7, c11102Hg, c2fsA01, z);
                this.A05 = c10802Ft;
            }
            NetworkFetcher<?> networkFetcher = c10782Fr.A0I;
            boolean z2 = c10782Fr.A0M;
            AnonymousClass220 anonymousClass220 = this.A0H;
            boolean z3 = c10782Fr.A0L;
            InterfaceC11202Hu interfaceC11202Hu = this.A09;
            if (interfaceC11202Hu == null) {
                interfaceC11202Hu = new InterfaceC11202Hu() { // from class: X.2Gi
                };
                this.A09 = interfaceC11202Hu;
            }
            c2g6 = new C2G6(contentResolver, c10802Ft, networkFetcher, anonymousClass220, interfaceC11202Hu, z2, z3);
            this.A06 = c2g6;
        }
        C10782Fr c10782Fr2 = this.A0G;
        Set<RequestListener> set = c10782Fr2.A0K;
        Set<RequestListener2> set2 = c10782Fr2.A0J;
        C0PN<Boolean> c0pn = c10782Fr2.A05;
        C10742Fj<CacheKey, CloseableImage> c10742Fj2 = this.A03;
        if (c10742Fj2 == null) {
            CountingMemoryCache<CacheKey, CloseableImage> countingMemoryCacheA042 = A04();
            final C10892Gd c10892Gd2 = c10782Fr2.A0B;
            c10742Fj2 = new C10742Fj<>(countingMemoryCacheA042, new C2Gy<CacheKey>() { // from class: X.2HD
            });
            this.A03 = c10742Fj2;
        }
        C10742Fj<CacheKey, PooledByteBuffer> c10742FjA032 = A03();
        C2FU c2fu2 = new C2FU(c0pn, c10782Fr2.A0E.A00, A02(), A01(), c10782Fr2.A08, c10742Fj2, c10742FjA032, c10782Fr2, c2g6, this.A0H, set, set2);
        A0J = c2fu2;
        return c2fu2;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.220] */
    /* JADX WARN: Type inference failed for: r0v2, types: [X.2Hb] */
    public C2Fc(C10782Fr c10782Fr) {
        C11052Gv.A00();
        this.A0G = c10782Fr;
        final Executor executor = c10782Fr.A0C.A03;
        this.A0H = new Object(executor) { // from class: X.220

            @NotNull
            public final Deque<Runnable> A00 = new ArrayDeque();

            @NotNull
            public final Executor A01;

            {
                this.A01 = executor;
            }
        };
        final AnonymousClass209 anonymousClass209 = c10782Fr.A0F;
        this.A0F = new Object(anonymousClass209) { // from class: X.2Hb
            public final InterfaceC11192Ht A00;

            {
                this.A00 = new InterfaceC11192Ht() { // from class: X.2Hc
                };
            }
        };
        C11052Gv.A00();
    }
}
