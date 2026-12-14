package X;

import android.content.ContentResolver;
import android.content.Context;
import android.graphics.Bitmap;
import com.facebook.redex.IDxVDescriptorShape16S0000000_1;
import java.lang.reflect.InvocationTargetException;
import java.nio.ByteBuffer;
import java.util.Set;
import java.util.concurrent.Executor;
import java.util.concurrent.Executors;

/* renamed from: X.11d, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C140811d {
    public static C140811d A0I;
    public static C143612m A0J;
    public C14e A00;
    public C14e A01;
    public AbstractC11140rx A02;
    public C141711r A03;
    public C11s A04;
    public C14T A05;
    public C12O A06;
    public C12Y A07;
    public C11x A08;
    public C11Y A09;
    public C144312t A0A;
    public C144312t A0B;
    public C11s A0C;
    public C14T A0D;
    public C11N A0E;
    public final C11380sO A0F;
    public final C11e A0G;
    public final C13G A0H;

    public static void A06(C140811d c140811d) {
        AbstractC11140rx abstractC11140rx = c140811d.A02;
        if (abstractC11140rx == null) {
            C10x c10x = c140811d.A0G.A0I;
            c140811d.A05();
            C11380sO c11380sO = c140811d.A0F;
            C0U5.A04(c10x, 0);
            abstractC11140rx = new C11390sP(c11380sO, c10x.A01());
            c140811d.A02 = abstractC11140rx;
        }
        AnonymousClass136 anonymousClass136 = c140811d.A0G.A0C;
        C14T A03 = c140811d.A03();
        C141711r c141711r = c140811d.A03;
        if (c141711r == null) {
            c141711r = new C141711r((int) (((C06910gm.A0G() / 100) * 80) / 1048576));
            c140811d.A03 = c141711r;
        }
        C0U5.A04(c141711r, 3);
        try {
            C0U5.A05(Class.forName("com.facebook.fresco.animation.factory.AnimatedFactoryV2Impl").getConstructor(AbstractC11140rx.class, AnonymousClass136.class, C14T.class, C141711r.class, Boolean.TYPE, C0Fl.class).newInstance(abstractC11140rx, anonymousClass136, A03, c141711r, false, null), "null cannot be cast to non-null type com.facebook.imagepipeline.animated.factory.AnimatedFactory");
        } catch (Throwable unused) {
        }
    }

    private C144312t A00() {
        C144312t c144312t = this.A0B;
        if (c144312t != null) {
            return c144312t;
        }
        C14e c14e = this.A01;
        if (c14e == null) {
            C147714i c147714i = this.A0G.A02;
            C0GA c0ga = c147714i.A05;
            String str = c147714i.A06;
            AnonymousClass159 anonymousClass159 = c147714i.A01;
            C147614h c147614h = new C147614h(anonymousClass159, c0ga, str);
            Executors.newSingleThreadExecutor();
            c14e = new C14e(anonymousClass159, c147714i.A02, c147714i.A03, c147614h);
            this.A01 = c14e;
        }
        C11e c11e = this.A0G;
        C10x c10x = c11e.A0I;
        C11A A02 = c10x.A02();
        AnonymousClass119 A00 = c10x.A00();
        Executor executor = c11e.A0C.A02;
        C144312t c144312t2 = new C144312t(c14e, A00, c11e.A0B, A02, executor, executor);
        this.A0B = c144312t2;
        return c144312t2;
    }

    private final C144312t A01() {
        C144312t c144312t = this.A0A;
        if (c144312t != null) {
            return c144312t;
        }
        C14e c14e = this.A00;
        if (c14e == null) {
            C147714i c147714i = this.A0G.A01;
            C0GA c0ga = c147714i.A05;
            String str = c147714i.A06;
            AnonymousClass159 anonymousClass159 = c147714i.A01;
            C147614h c147614h = new C147614h(anonymousClass159, c0ga, str);
            Executors.newSingleThreadExecutor();
            c14e = new C14e(anonymousClass159, c147714i.A02, c147714i.A03, c147614h);
            this.A00 = c14e;
        }
        C11e c11e = this.A0G;
        C10x c10x = c11e.A0I;
        C11A A02 = c10x.A02();
        AnonymousClass119 A00 = c10x.A00();
        Executor executor = c11e.A0C.A02;
        C144312t c144312t2 = new C144312t(c14e, A00, c11e.A0B, A02, executor, executor);
        this.A0A = c144312t2;
        return c144312t2;
    }

    private final C11s A02() {
        C11s c11s = this.A0C;
        if (c11s != null) {
            return c11s;
        }
        C11e c11e = this.A0G;
        C14T c14t = this.A05;
        if (c14t == null) {
            C0GA c0ga = c11e.A04;
            C10V c10v = c11e.A06;
            c14t = new C14T(c0ga, c11e.A0A, new IDxVDescriptorShape16S0000000_1(1));
            c10v.A6w(c14t);
            this.A05 = c14t;
        }
        final AnonymousClass144 anonymousClass144 = c11e.A0B;
        C11s c11s2 = new C11s(c14t, new C14N() { // from class: X.13x
        });
        this.A0C = c11s2;
        return c11s2;
    }

    private final C14T A03() {
        C14T c14t = this.A0D;
        if (c14t != null) {
            return c14t;
        }
        C11e c11e = this.A0G;
        final AnonymousClass147 anonymousClass147 = c11e.A07;
        C0GA c0ga = c11e.A03;
        C10V c10v = c11e.A06;
        C14T c14t2 = new C14T(c0ga, c11e.A09, new C14Z() { // from class: X.11m
            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Type inference failed for: r0v0, types: [android.graphics.Bitmap] */
            /* JADX WARN: Type inference failed for: r0v3, types: [int] */
            @Override // X.C14Z
            public final /* bridge */ /* synthetic */ int A3e(Object obj) {
                Bitmap bitmap = ((C11240sA) ((InterfaceC11330sJ) obj)).A04;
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
        c10v.A6w(c14t2);
        this.A0D = c14t2;
        return c14t2;
    }

    public static C140811d A04() {
        C140811d c140811d = A0I;
        C0G7.A02(c140811d, "ImagePipelineFactory was not initialized!");
        return c140811d;
    }

    private final C11N A05() {
        C11N c11n = this.A0E;
        if (c11n != null) {
            return c11n;
        }
        C10x c10x = this.A0G.A0I;
        C0U5.A04(c10x, 0);
        final C0IR A01 = c10x.A01();
        int i = c10x.A05.A02.A00;
        final C0FE c0fe = new C0FE(i);
        for (int i2 = 0; i2 < i; i2++) {
            c0fe.A6y(ByteBuffer.allocate(16384));
        }
        C11G c11g = new C11G(c0fe, A01) { // from class: X.11I
        };
        this.A0E = c11g;
        return c11g;
    }

    public final C143612m A07() {
        C11c c11c;
        C143612m c143612m = A0J;
        if (c143612m != null) {
            return c143612m;
        }
        C11e c11e = this.A0G;
        C12Y c12y = this.A07;
        if (c12y == null) {
            Context context = c11e.A00;
            ContentResolver contentResolver = context.getApplicationContext().getContentResolver();
            C12O c12o = this.A06;
            if (c12o == null) {
                C10x c10x = c11e.A0I;
                C0GH c0gh = c10x.A00;
                if (c0gh == null) {
                    C10y c10y = c10x.A05;
                    c0gh = new C10Q(c10y.A00, c10y.A04, c10y.A07);
                    c10x.A00 = c0gh;
                }
                if (this.A08 == null) {
                    A06(this);
                    C13Z c13z = c11e.A0G;
                    C11N A05 = A05();
                    if (c13z == null) {
                        this.A08 = new C11f(A05, null);
                    } else {
                        this.A08 = new C11f(A05, c13z.A01);
                        synchronized (C11c.class) {
                            c11c = C11c.A03;
                            if (c11c == null) {
                                c11c = new C11c();
                                C11c.A03 = c11c;
                            }
                        }
                        c11c.A01 = c13z.A00;
                        C11c.A01(c11c);
                    }
                }
                C11x c11x = this.A08;
                AnonymousClass145 anonymousClass145 = c11e.A0H;
                boolean z = c11e.A0N;
                AnonymousClass136 anonymousClass136 = c11e.A0C;
                C11A A02 = c10x.A02();
                c10x.A00();
                C11s c11s = this.A04;
                if (c11s == null) {
                    C14T A03 = A03();
                    final AnonymousClass144 anonymousClass144 = c11e.A0B;
                    c11s = new C11s(A03, new C14N() { // from class: X.13z
                    });
                    this.A04 = c11s;
                }
                C11s A022 = A02();
                C144312t A01 = A01();
                C144312t A00 = A00();
                C12120vu c12120vu = c11e.A08;
                AbstractC11140rx abstractC11140rx = this.A02;
                if (abstractC11140rx == null) {
                    A05();
                    abstractC11140rx = new C11390sP(this.A0F, c10x.A01());
                    this.A02 = abstractC11140rx;
                }
                C11380sO c11380sO = this.A0F;
                C0U5.A04(c11x, 2);
                C0U5.A04(anonymousClass145, 3);
                C0U5.A04(anonymousClass136, 7);
                C0U5.A04(A02, 8);
                C0U5.A04(c12120vu, 14);
                c12o = new C12O(context, c0gh, abstractC11140rx, A01, A00, c12120vu, c11s, A022, c11380sO, anonymousClass136, c11x, anonymousClass145, A02, z);
                this.A06 = c12o;
            }
            C13C c13c = c11e.A0J;
            boolean z2 = c11e.A0N;
            C13G c13g = this.A0H;
            boolean z3 = c11e.A0M;
            C11Y c11y = this.A09;
            if (c11y == null) {
                c11y = new C11Y() { // from class: X.11U
                    @Override // X.C11Y
                    public final AnonymousClass125 createImageTranscoder(C146513s c146513s, boolean z4) {
                        C0U5.A04(c146513s, 0);
                        try {
                            Class<?> cls = Class.forName("com.facebook.imagepipeline.nativecode.NativeJpegTranscoderFactory");
                            Class cls2 = Integer.TYPE;
                            Class cls3 = Boolean.TYPE;
                            Object newInstance = cls.getConstructor(cls2, cls3, cls3).newInstance(Integer.valueOf(AbstractC06960gs.FLAG_MOVED), false, true);
                            C0U5.A05(newInstance, "null cannot be cast to non-null type com.facebook.imagepipeline.transcoder.ImageTranscoderFactory");
                            AnonymousClass125 createImageTranscoder = ((C11Y) newInstance).createImageTranscoder(c146513s, z4);
                            return createImageTranscoder == null ? new AnonymousClass125(z4) { // from class: X.11R
                                public final boolean A00;

                                @Override // X.AnonymousClass125
                                public final boolean canResize(C11Z c11z, C10860rS c10860rS, C10870rT c10870rT) {
                                    C0U5.A04(c11z, 0);
                                    if (c10860rS == null) {
                                        c10860rS = C10860rS.A02;
                                    }
                                    return this.A00 && C11V.A00(c10870rT, c10860rS, c11z, AbstractC06960gs.FLAG_MOVED) > 1;
                                }

                                @Override // X.AnonymousClass125
                                public final boolean canTranscode(C146513s c146513s2) {
                                    C0U5.A04(c146513s2, 0);
                                    return c146513s2 == C141211k.A03 || c146513s2 == C141211k.A05;
                                }

                                /* JADX WARN: Removed duplicated region for block: B:35:0x00dd  */
                                @Override // X.AnonymousClass125
                                /*
                                    Code decompiled incorrectly, please refer to instructions dump.
                                    To view partially-correct add '--show-bad-code' argument
                                */
                                public final X.C11W transcode(X.C11Z r18, java.io.OutputStream r19, X.C10860rS r20, X.C10870rT r21, X.C146513s r22, java.lang.Integer r23) {
                                    /*
                                        Method dump skipped, instructions count: 265
                                        To view this dump add '--comments-level debug' option
                                    */
                                    throw new UnsupportedOperationException("Method not decompiled: X.C11R.transcode(X.11Z, java.io.OutputStream, X.0rS, X.0rT, X.13s, java.lang.Integer):X.11W");
                                }

                                {
                                    this.A00 = z4;
                                }

                                @Override // X.AnonymousClass125
                                public final String getIdentifier() {
                                    return "SimpleImageTranscoder";
                                }
                            } : createImageTranscoder;
                        } catch (ClassNotFoundException | IllegalAccessException | IllegalArgumentException | InstantiationException | NoSuchMethodException | SecurityException | InvocationTargetException e) {
                            throw AnonymousClass001.A0J("Dependency ':native-imagetranscoder' is needed to use the default native image transcoder.", e);
                        }
                    }
                };
                this.A09 = c11y;
            }
            c12y = new C12Y(contentResolver, c12o, c13c, c13g, c11y, z2, z3);
            this.A07 = c12y;
        }
        Set set = c11e.A0L;
        Set set2 = c11e.A0K;
        C0GA c0ga = c11e.A05;
        C11s c11s2 = this.A04;
        if (c11s2 == null) {
            C14T A032 = A03();
            final AnonymousClass144 anonymousClass1442 = c11e.A0B;
            c11s2 = new C11s(A032, new C14N() { // from class: X.13z
            });
            this.A04 = c11s2;
        }
        C11s A023 = A02();
        C143612m c143612m2 = new C143612m(c0ga, c11e.A0E.A00, A01(), A00(), c11e.A08, c11s2, A023, c11e, c12y, this.A0H, set, set2);
        A0J = c143612m2;
        return c143612m2;
    }

    public C140811d(C11e c11e) {
        AnonymousClass148.A00();
        this.A0G = c11e;
        this.A0H = new C13G(c11e.A0C.A03);
        this.A0F = new C11380sO(c11e.A0F);
        AnonymousClass148.A00();
    }
}
