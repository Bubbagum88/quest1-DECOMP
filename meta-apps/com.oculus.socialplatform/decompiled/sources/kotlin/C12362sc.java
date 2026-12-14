package kotlin;

import android.content.ContentResolver;
import android.content.Context;
import android.graphics.Bitmap;
import com.facebook.acra.util.StatFsUtil;
import com.facebook.common.memory.PooledByteBuffer;
import com.facebook.imagepipeline.cache.CountingMemoryCache;
import com.facebook.imagepipeline.producers.NetworkFetcher;
import java.io.File;
import java.lang.reflect.InvocationTargetException;
import java.nio.ByteBuffer;
import java.util.Set;
import java.util.concurrent.Executor;
import java.util.concurrent.Executors;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;
import org.jetbrains.annotations.NotNull;

@NotThreadSafe
/* renamed from: X.2sc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12362sc {
    public static C12362sc A0I;
    public static C12852ti A0J;

    @Nullable
    public C2gh A00;

    @Nullable
    public C2gh A01;

    @Nullable
    public C2jG A02;

    @Nullable
    public C2jP<C2UC, C2vF> A03;
    public CountingMemoryCache<C2UC, PooledByteBuffer> A04;

    @Nullable
    public C12662tD A05;

    @Nullable
    public C12792tc A06;

    @Nullable
    public InterfaceC13202ua A07;

    @Nullable
    public C2vQ A08;

    @Nullable
    public C2vT A09;

    @Nullable
    public C2gg A0A;

    @Nullable
    public C2gg A0B;

    @Nullable
    public C2jP<C2UC, PooledByteBuffer> A0C;
    public CountingMemoryCache<C2UC, C2vF> A0D;

    @Nullable
    public InterfaceC12422sk A0E;
    public final C2h8 A0F;
    public final C12462so A0G;
    public final C2j5 A0H;

    @Nullable
    public static void A08(C12362sc c12362sc) {
        C2vT A00 = c12362sc.A00();
        C2TV c2tv = c12362sc.A0G.A0C;
        CountingMemoryCache<C2UC, C2vF> A04 = c12362sc.A04();
        C2jG c2jG = c12362sc.A02;
        if (c2jG == null) {
            c2jG = new C2jG((int) (((Math.min(Runtime.getRuntime().maxMemory(), 2147483647L) / 100) * 80) / StatFsUtil.IN_MEGA_BYTE));
            c12362sc.A02 = c2jG;
        }
        C2PO.A0K(c2jG, 3);
        try {
            C2PO.A0S(Class.forName("com.facebook.fresco.animation.factory.AnimatedFactoryV2Impl").getConstructor(C2vT.class, C2TV.class, C2jM.class, C2jG.class, Boolean.TYPE, C0NT.class).newInstance(A00, c2tv, A04, c2jG, false, null), "null cannot be cast to non-null type com.facebook.imagepipeline.animated.factory.AnimatedFactory");
        } catch (Throwable unused) {
        }
    }

    private final C2vT A00() {
        C2vT c2vT = this.A09;
        if (c2vT != null) {
            return c2vT;
        }
        C2se c2se = this.A0G.A0H;
        A06();
        final C2h8 c2h8 = this.A0F;
        C2PO.A0K(c2se, 0);
        final InterfaceC02580bP interfaceC02580bP = c2se.A01;
        if (interfaceC02580bP == null) {
            C12392sh c12392sh = c2se.A05;
            interfaceC02580bP = new C2sB(c12392sh.A00, c12392sh.A01, c12392sh.A05);
            c2se.A01 = interfaceC02580bP;
        }
        C2vT c2vT2 = new C2vT(c2h8, interfaceC02580bP) { // from class: X.2sj

            @NotNull
            public final C2h8 A00;

            @NotNull
            public final InterfaceC02580bP A01;

            {
                this.A01 = interfaceC02580bP;
                this.A00 = c2h8;
            }
        };
        this.A09 = c2vT2;
        return c2vT2;
    }

    private C2gg A01() {
        C2gg c2gg = this.A0B;
        if (c2gg != null) {
            return c2gg;
        }
        C2gh c2gh = this.A01;
        if (c2gh == null) {
            C10332gu c10332gu = this.A0G.A02;
            C0Nr<File> c0Nr = c10332gu.A05;
            String str = c10332gu.A06;
            C10372gy c10372gy = c10332gu.A01;
            C2gc c2gc = new C2gc(c10372gy, c0Nr, str);
            Executors.newSingleThreadExecutor();
            c2gh = new C2gh(c10372gy, c10332gu.A02, c10332gu.A03, c2gc);
            this.A01 = c2gh;
        }
        C12462so c12462so = this.A0G;
        C2se c2se = c12462so.A0H;
        C2sI A01 = c2se.A01();
        C2jX A00 = c2se.A00();
        Executor executor = c12462so.A0C.A02;
        C2gg c2gg2 = new C2gg(c2gh, A00, c12462so.A0B, A01, executor, executor);
        this.A0B = c2gg2;
        return c2gg2;
    }

    private final C2gg A02() {
        C2gg c2gg = this.A0A;
        if (c2gg != null) {
            return c2gg;
        }
        C2gh c2gh = this.A00;
        if (c2gh == null) {
            C10332gu c10332gu = this.A0G.A01;
            C0Nr<File> c0Nr = c10332gu.A05;
            String str = c10332gu.A06;
            C10372gy c10372gy = c10332gu.A01;
            C2gc c2gc = new C2gc(c10372gy, c0Nr, str);
            Executors.newSingleThreadExecutor();
            c2gh = new C2gh(c10372gy, c10332gu.A02, c10332gu.A03, c2gc);
            this.A00 = c2gh;
        }
        C12462so c12462so = this.A0G;
        C2se c2se = c12462so.A0H;
        C2sI A01 = c2se.A01();
        C2jX A00 = c2se.A00();
        Executor executor = c12462so.A0C.A02;
        C2gg c2gg2 = new C2gg(c2gh, A00, c12462so.A0B, A01, executor, executor);
        this.A0A = c2gg2;
        return c2gg2;
    }

    private final C2jP<C2UC, PooledByteBuffer> A03() {
        C2jP<C2UC, PooledByteBuffer> c2jP = this.A0C;
        if (c2jP != null) {
            return c2jP;
        }
        C12462so c12462so = this.A0G;
        C2jM c2jM = this.A04;
        if (c2jM == null) {
            c2jM = new C2jM(c12462so.A04, c12462so.A0A, new C2j8<PooledByteBuffer>() { // from class: X.2sA
                @Override // kotlin.C2j8
                public final /* bridge */ /* synthetic */ int A4M(PooledByteBuffer pooledByteBuffer) {
                    return ((C12252sN) pooledByteBuffer).A02();
                }
            });
            this.A04 = c2jM;
        }
        final C2jY c2jY = c12462so.A0B;
        C2jP<C2UC, PooledByteBuffer> c2jP2 = new C2jP<>(c2jM, new C2jS<C2UC>() { // from class: X.2jZ
        });
        this.A0C = c2jP2;
        return c2jP2;
    }

    private final CountingMemoryCache<C2UC, C2vF> A04() {
        CountingMemoryCache<C2UC, C2vF> countingMemoryCache = this.A0D;
        if (countingMemoryCache != null) {
            return countingMemoryCache;
        }
        C12462so c12462so = this.A0G;
        final C12482sq c12482sq = c12462so.A07;
        C2jM c2jM = new C2jM(c12462so.A03, c12462so.A09, new C2j8<C2vF>() { // from class: X.2sn
            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Type inference failed for: r0v0, types: [android.graphics.Bitmap] */
            /* JADX WARN: Type inference failed for: r0v3, types: [int] */
            @Override // kotlin.C2j8
            public final /* bridge */ /* synthetic */ int A4M(C2vF c2vF) {
                Bitmap bitmap = ((C12692tG) c2vF).A04;
                if (bitmap == 0) {
                    return 0;
                }
                try {
                    bitmap = bitmap.getAllocationByteCount();
                    return bitmap;
                } catch (NullPointerException unused) {
                    return bitmap.getByteCount();
                }
            }
        });
        this.A0D = c2jM;
        return c2jM;
    }

    public static C12852ti A05() {
        C12362sc c12362sc = A0I;
        C0No.A02(c12362sc, "ImagePipelineFactory was not initialized!");
        return c12362sc.A09();
    }

    private final InterfaceC12422sk A06() {
        InterfaceC12422sk interfaceC12422sk = this.A0E;
        if (interfaceC12422sk != null) {
            return interfaceC12422sk;
        }
        C2se c2se = this.A0G.A0H;
        C2PO.A0K(c2se, 0);
        final InterfaceC02580bP interfaceC02580bP = c2se.A01;
        if (interfaceC02580bP == null) {
            C12392sh c12392sh = c2se.A05;
            interfaceC02580bP = new C2sB(c12392sh.A00, c12392sh.A01, c12392sh.A05);
            c2se.A01 = interfaceC02580bP;
        }
        int i = c2se.A05.A02.A00;
        final C0PD c0pd = new C0PD(i);
        for (int i2 = 0; i2 < i; i2++) {
            c0pd.A7o(ByteBuffer.allocate(16384));
        }
        AbstractC12352sb abstractC12352sb = new AbstractC12352sb(c0pd, interfaceC02580bP) { // from class: X.2sg
        };
        this.A0E = abstractC12352sb;
        return abstractC12352sb;
    }

    public static synchronized void A07(C12462so c12462so) {
        synchronized (C12362sc.class) {
            if (A0I != null) {
                C0Nz c0Nz = C0Ny.A00;
                if (c0Nz.isLoggable(5)) {
                    c0Nz.w(C12362sc.class.getSimpleName(), "ImagePipelineFactory has already been initialized! `ImagePipelineFactory.initialize(...)` should only be called once to avoid unexpected behavior.");
                }
            }
            A0I = new C12362sc(c12462so);
        }
    }

    public final C12852ti A09() {
        C12852ti c12852ti = A0J;
        if (c12852ti != null) {
            return c12852ti;
        }
        C12462so c12462so = this.A0G;
        C12792tc c12792tc = this.A06;
        if (c12792tc == null) {
            Context context = c12462so.A00;
            ContentResolver contentResolver = context.getApplicationContext().getContentResolver();
            C12662tD c12662tD = this.A05;
            if (c12662tD == null) {
                C2se c2se = c12462so.A0H;
                C0OC c0oc = c2se.A00;
                if (c0oc == null) {
                    C12392sh c12392sh = c2se.A05;
                    c0oc = new C2s7(c12392sh.A00, c12392sh.A04, c12392sh.A07);
                    c2se.A00 = c0oc;
                }
                InterfaceC13202ua interfaceC13202ua = this.A07;
                if (interfaceC13202ua == null) {
                    A08(this);
                    interfaceC13202ua = new C2tW(A06());
                    this.A07 = interfaceC13202ua;
                }
                C2vV c2vV = c12462so.A0G;
                boolean z = c12462so.A0M;
                C2TV c2tv = c12462so.A0C;
                C2sI A01 = c2se.A01();
                c2se.A00();
                C2jP<C2UC, C2vF> c2jP = this.A03;
                if (c2jP == null) {
                    CountingMemoryCache<C2UC, C2vF> A04 = A04();
                    final C2jY c2jY = c12462so.A0B;
                    c2jP = new C2jP<>(A04, new C2jS<C2UC>() { // from class: X.2ja
                    });
                    this.A03 = c2jP;
                }
                C2jP<C2UC, PooledByteBuffer> A03 = A03();
                C2gg A02 = A02();
                C2gg A012 = A01();
                C13332uo c13332uo = c12462so.A08;
                C2vT A00 = A00();
                C2h8 c2h8 = this.A0F;
                C2PO.A0M(interfaceC13202ua, 2, c2vV);
                C2PO.A0K(c2tv, 7);
                C2PO.A0K(A01, 8);
                C2PO.A0K(c13332uo, 14);
                c12662tD = new C12662tD(context, c0oc, A00, A02, A012, c13332uo, c2jP, A03, c2h8, c2tv, interfaceC13202ua, c2vV, A01, z);
                this.A05 = c12662tD;
            }
            NetworkFetcher<?> networkFetcher = c12462so.A0I;
            boolean z2 = c12462so.A0M;
            C2j5 c2j5 = this.A0H;
            boolean z3 = c12462so.A0L;
            C2vQ c2vQ = this.A08;
            if (c2vQ == null) {
                c2vQ = new C2vQ() { // from class: X.2tP
                    @Override // kotlin.C2vQ
                    @org.jetbrains.annotations.Nullable
                    public final InterfaceC12742tS createImageTranscoder(@NotNull C12572t4 c12572t4, boolean z4) {
                        C2PO.A0K(c12572t4, 0);
                        try {
                            Class<?> cls = Class.forName("com.facebook.imagepipeline.nativecode.NativeJpegTranscoderFactory");
                            Class cls2 = Integer.TYPE;
                            Class cls3 = Boolean.TYPE;
                            Object newInstance = cls.getConstructor(cls2, cls3, cls3).newInstance(2048, false, true);
                            C2PO.A0S(newInstance, "null cannot be cast to non-null type com.facebook.imagepipeline.transcoder.ImageTranscoderFactory");
                            InterfaceC12742tS createImageTranscoder = ((C2vQ) newInstance).createImageTranscoder(c12572t4, z4);
                            return createImageTranscoder == null ? new InterfaceC12742tS(z4) { // from class: X.2tN
                                public final boolean A00;

                                @Override // kotlin.InterfaceC12742tS
                                public final boolean canResize(@NotNull C12342sa c12342sa, @org.jetbrains.annotations.Nullable C1xD c1xD, @org.jetbrains.annotations.Nullable C13212ub c13212ub) {
                                    C2PO.A0K(c12342sa, 0);
                                    if (c1xD == null) {
                                        c1xD = C1xD.A02;
                                    }
                                    return this.A00 && C2tR.A00(c13212ub, c1xD, c12342sa, 2048) > 1;
                                }

                                @Override // kotlin.InterfaceC12742tS
                                public final boolean canTranscode(@NotNull C12572t4 c12572t42) {
                                    C2PO.A0K(c12572t42, 0);
                                    return c12572t42 == C12442sm.A03 || c12572t42 == C12442sm.A05;
                                }

                                @Override // kotlin.InterfaceC12742tS
                                @NotNull
                                public final String getIdentifier() {
                                    return "SimpleImageTranscoder";
                                }

                                /* JADX WARN: Multi-variable type inference failed */
                                /* JADX WARN: Removed duplicated region for block: B:36:0x00da  */
                                /* JADX WARN: Type inference failed for: r5v2, types: [X.0Ng, X.0Ng<java.lang.Integer>] */
                                /* JADX WARN: Type inference failed for: r5v8 */
                                /* JADX WARN: Type inference failed for: r7v0, types: [boolean] */
                                @Override // kotlin.InterfaceC12742tS
                                @org.jetbrains.annotations.NotNull
                                /*
                                    Code decompiled incorrectly, please refer to instructions dump.
                                    To view partially-correct add '--show-bad-code' argument
                                */
                                public final kotlin.C1xE transcode(@org.jetbrains.annotations.NotNull kotlin.C12342sa r18, @org.jetbrains.annotations.NotNull java.io.OutputStream r19, @org.jetbrains.annotations.Nullable kotlin.C1xD r20, @org.jetbrains.annotations.Nullable kotlin.C13212ub r21, @org.jetbrains.annotations.Nullable kotlin.C12572t4 r22, @org.jetbrains.annotations.Nullable java.lang.Integer r23) {
                                    /*
                                        Method dump skipped, instructions count: 262
                                        To view this dump add '--comments-level debug' option
                                    */
                                    throw new UnsupportedOperationException("Method not decompiled: kotlin.C2tN.transcode(X.2sa, java.io.OutputStream, X.1xD, X.2ub, X.2t4, java.lang.Integer):X.1xE");
                                }

                                {
                                    this.A00 = z4;
                                }
                            } : createImageTranscoder;
                        } catch (ClassNotFoundException | IllegalAccessException | IllegalArgumentException | InstantiationException | NoSuchMethodException | SecurityException | InvocationTargetException e) {
                            throw C1Ge.A0e("Dependency ':native-imagetranscoder' is needed to use the default native image transcoder.", e);
                        }
                    }
                };
                this.A08 = c2vQ;
            }
            c12792tc = new C12792tc(contentResolver, c12662tD, networkFetcher, c2j5, c2vQ, z2, z3);
            this.A06 = c12792tc;
        }
        Set<C2vE> set = c12462so.A0K;
        Set<InterfaceC13452vD> set2 = c12462so.A0J;
        C0Nr<Boolean> c0Nr = c12462so.A05;
        C2jP<C2UC, C2vF> c2jP2 = this.A03;
        if (c2jP2 == null) {
            CountingMemoryCache<C2UC, C2vF> A042 = A04();
            final C2jY c2jY2 = c12462so.A0B;
            c2jP2 = new C2jP<>(A042, new C2jS<C2UC>() { // from class: X.2ja
            });
            this.A03 = c2jP2;
        }
        C2jP<C2UC, PooledByteBuffer> A032 = A03();
        C12852ti c12852ti2 = new C12852ti(c0Nr, c12462so.A0E.A00, A02(), A01(), c12462so.A08, c2jP2, A032, c12462so, c12792tc, this.A0H, set, set2);
        A0J = c12852ti2;
        return c12852ti2;
    }

    public C12362sc(C12462so c12462so) {
        C47B.A00();
        this.A0G = c12462so;
        this.A0H = new C2j5(c12462so.A0C.A03);
        this.A0F = new C2h8(c12462so.A0F);
        C47B.A00();
    }
}
