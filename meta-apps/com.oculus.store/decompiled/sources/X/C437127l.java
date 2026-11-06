package X;

import android.content.ContentResolver;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.os.Build;
import com.facebook.common.time.RealtimeSinceBootClock;
import com.facebook.fresco.animation.factory.AnimatedFactoryV2Impl;
import java.lang.reflect.InvocationTargetException;
import java.nio.ByteBuffer;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.LinkedBlockingQueue;

/* renamed from: X.27l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C437127l {
    public static C437127l A0F;
    public static C437527r A0G;
    public AnimatedFactoryV2Impl A00;
    public C28M<InterfaceC37861qZ, InterfaceC40611vl> A01;
    public C28M A02;
    public C437327o A03;
    public C437427p A04;
    public InterfaceC40511vb A05;
    public InterfaceC39811uM A06;
    public AbstractC41021wS A07;
    public C2AR<InterfaceC37861qZ, InterfaceC40611vl> A08;
    public C2AR A09;
    public C39581tt A0A;
    public final InterfaceC39391ta A0B;
    public final C40151v0 A0C;
    public final C27n A0D;
    public final C36431ns A0E;

    public C437127l(C27n c27n) {
        C2DL.A00();
        this.A0D = c27n;
        C28Y c28y = c27n.A0E;
        this.A0E = new C36431ns(((C433025q) c27n.A0D).A03);
        this.A0C = new C40151v0(c27n.A0F);
        C2DL.A00();
        this.A0B = c27n.A04;
        if (c28y.A06) {
            C39591tu.A04.getValue().A02 = true;
        }
    }

    private final AbstractC41021wS A00() {
        AbstractC41021wS c40101uv = this.A07;
        if (c40101uv == null) {
            C28U c28u = this.A0D.A0I;
            A01();
            final C40151v0 c40151v0 = this.A0C;
            C12060fs.A0P(c28u, 0);
            int i = Build.VERSION.SDK_INT;
            final InterfaceC39871uS interfaceC39871uS = (InterfaceC39871uS) c28u.A03.getValue();
            c40101uv = i >= 31 ? new C40101uv(c40151v0, interfaceC39871uS) { // from class: X.1uy
                {
                    C12060fs.A0P(interfaceC39871uS, 0);
                }

                @Override // X.C40101uv
                public final Bitmap A01(int i2, int i3, Bitmap.Config config) {
                    C12060fs.A0P(config, 2);
                    return super.A01(i2, i3, config);
                }
            } : new C40101uv(c40151v0, interfaceC39871uS);
            this.A07 = c40101uv;
        }
        return c40101uv;
    }

    private final C39581tt A01() {
        C39581tt c39581tt = this.A0A;
        if (c39581tt != null) {
            return c39581tt;
        }
        C27n c27n = this.A0D;
        C28U c28u = c27n.A0I;
        C2D6 c2d6 = c27n.A0E.A03;
        C12060fs.A0P(c28u, 0);
        C12060fs.A0P(c2d6, 2);
        int i = c28u.A01.A03.A00;
        C24421Ca c24421Ca = new C24421Ca(i);
        for (int i2 = 0; i2 < i; i2++) {
            ByteBuffer byteBufferAllocate = ByteBuffer.allocate(16384);
            C12060fs.A0L(byteBufferAllocate);
            c24421Ca.AK2(byteBufferAllocate);
        }
        InterfaceC16980pn interfaceC16980pn = c28u.A03;
        C39581tt c39581tt2 = new C39581tt((InterfaceC39871uS) interfaceC16980pn.getValue(), new C39561tr(c24421Ca, (InterfaceC39871uS) interfaceC16980pn.getValue(), c2d6, new C17870rb(0)), c2d6);
        this.A0A = c39581tt2;
        return c39581tt2;
    }

    public final C2AR<InterfaceC37861qZ, InterfaceC40611vl> A02() {
        C2AR<InterfaceC37861qZ, InterfaceC40611vl> c2ar = this.A08;
        if (c2ar != null) {
            return c2ar;
        }
        C27n c27n = this.A0D;
        InterfaceC39391ta<C44712Bq> interfaceC39391ta = c27n.A03;
        InterfaceC40001uf interfaceC40001uf = c27n.A07;
        InterfaceC44892Ci interfaceC44892Ci = c27n.A09;
        C12060fs.A0P(interfaceC39391ta, 0);
        C12060fs.A0P(interfaceC40001uf, 1);
        C12060fs.A0P(interfaceC44892Ci, 2);
        C28O c28o = new C28O(interfaceC39391ta, interfaceC44892Ci, new InterfaceC41061wY<InterfaceC40611vl>() { // from class: X.2Bz
            @Override // X.InterfaceC41061wY
            public final /* bridge */ /* synthetic */ int A9n(InterfaceC40611vl interfaceC40611vl) {
                InterfaceC40611vl interfaceC40611vl2 = interfaceC40611vl;
                C12060fs.A0P(interfaceC40611vl2, 0);
                return interfaceC40611vl2.getSizeInBytes();
            }
        });
        interfaceC40001uf.AJw(c28o);
        this.A08 = c28o;
        return c28o;
    }

    public final C2AR A03() {
        C2AR c2ar = this.A09;
        if (c2ar != null) {
            return c2ar;
        }
        C27n c27n = this.A0D;
        InterfaceC39391ta<C44712Bq> interfaceC39391ta = c27n.A05;
        InterfaceC40001uf interfaceC40001uf = c27n.A07;
        C28O c28o = new C28O(interfaceC39391ta, c27n.A0A, new InterfaceC41061wY() { // from class: X.1wV
            @Override // X.InterfaceC41061wY
            public final /* bridge */ /* synthetic */ int A9n(Object obj) {
                return ((C39901uV) obj).A02();
            }
        });
        interfaceC40001uf.AJw(c28o);
        this.A09 = c28o;
        return c28o;
    }

    /* JADX WARN: Type inference failed for: r14v2, types: [X.28M, X.28M<X.1qZ, X.1vl>] */
    /* JADX WARN: Type inference failed for: r15v2, types: [X.28M] */
    /* JADX WARN: Type inference failed for: r3v4, types: [X.28M] */
    /* JADX WARN: Type inference failed for: r5v7, types: [X.28M, X.28M<X.1qZ, X.1vl>] */
    public final C437527r A04() throws ClassNotFoundException {
        InterfaceC40511vb interfaceC40511vb;
        C437527r c437527r = A0G;
        if (c437527r != null) {
            return c437527r;
        }
        CancellationException cancellationException = C437527r.A0D;
        C27n c27n = this.A0D;
        C28Y c28y = c27n.A0E;
        C437427p c437427p = this.A04;
        if (c437427p == null) {
            Context context = c27n.A00;
            ContentResolver contentResolver = context.getApplicationContext().getContentResolver();
            C437327o c437327o = this.A03;
            if (c437327o == null) {
                C28U c28u = c27n.A0I;
                C39921uX c39921uX = (C39921uX) c28u.A08.getValue();
                if (this.A05 == null) {
                    if (c28y.A06) {
                        final Resources resources = context.getApplicationContext().getResources();
                        interfaceC40511vb = new InterfaceC40511vb(resources) { // from class: X.0lW
                            public final Map<String, Integer> A00;
                            public final Resources A01;

                            {
                                C12060fs.A0P(resources, 0);
                                this.A01 = resources;
                                this.A00 = new ConcurrentHashMap();
                            }

                            @Override // X.InterfaceC40511vb
                            public final InterfaceC40611vl A3f(AnonymousClass280 anonymousClass280, C39501tl c39501tl, C40631vn c40631vn, int i) {
                                C12060fs.A0P(c39501tl, 0);
                                try {
                                    String str = c39501tl.A09;
                                    if (str == null) {
                                        throw new IllegalStateException("No source in encoded image");
                                    }
                                    Map<String, Integer> map = this.A00;
                                    Integer numA0H = map.get(str);
                                    if (numA0H == null) {
                                        Uri uri = Uri.parse(str);
                                        C12060fs.A0L(uri);
                                        Uri uri2 = AbstractC19160uP.A00;
                                        if (!"res".equals(uri.getScheme()) && !"android.resource".equals(uri.getScheme())) {
                                            StringBuilder sb = new StringBuilder("Unsupported uri ");
                                            sb.append(uri);
                                            throw new IllegalStateException(sb.toString());
                                        }
                                        List<String> pathSegments = uri.getPathSegments();
                                        C12060fs.A0L(pathSegments);
                                        String str2 = pathSegments.isEmpty() ? null : pathSegments.get(pathSegments.size() - 1);
                                        if (str2 == null || (numA0H = AbstractC12570h5.A0H(str2)) == null) {
                                            throw new IllegalStateException(AbstractC10410d4.A0G("Unable to read resource ID from ", uri.getPath()));
                                        }
                                        map.put(str, numA0H);
                                    }
                                    Drawable drawable = this.A01.getDrawable(numA0H.intValue(), null);
                                    if (drawable != null) {
                                        return new C19120uL(drawable);
                                    }
                                    return null;
                                } catch (Throwable th) {
                                    AbstractC25841Lg.A07("XmlFormatDecoder", "Cannot decode xml", th);
                                    return null;
                                }
                            }
                        };
                    } else {
                        interfaceC40511vb = null;
                    }
                    C2CQ c2cq = c27n.A0G;
                    HashMap map = new HashMap();
                    try {
                        Class<?> cls = Class.forName("com.facebook.animated.gif.GifImageDecoder");
                        Class cls2 = Boolean.TYPE;
                        map.put(AbstractC39621tz.A04, (InterfaceC40511vb) cls.getConstructor(AbstractC41021wS.class, cls2, cls2, cls2).newInstance(A00(), Boolean.valueOf(c28y.A07), false, true));
                    } catch (ClassNotFoundException unused) {
                    } catch (Exception e) {
                        AbstractC25841Lg.A03(C437127l.class, "Failed to instantiate GIF decoder via reflection", e);
                    }
                    try {
                        Class<?> cls3 = Class.forName("com.facebook.animated.webp.WebPImageDecoder");
                        Class cls4 = Boolean.TYPE;
                        map.put(AbstractC39621tz.A09, (InterfaceC40511vb) cls3.getConstructor(AbstractC41021wS.class, cls4, cls4, cls4).newInstance(A00(), Boolean.valueOf(c28y.A07), false, true));
                    } catch (ClassNotFoundException unused2) {
                    } catch (Exception e2) {
                        AbstractC25841Lg.A03(C437127l.class, "Failed to instantiate WebP decoder via reflection", e2);
                    }
                    this.A05 = new C40551vf(interfaceC40511vb, A01(), map);
                    if (c2cq != null) {
                        C39591tu value = C39591tu.A04.getValue();
                        value.A01 = c2cq.A00;
                        C39591tu.A01(value);
                    }
                }
                InterfaceC40511vb interfaceC40511vb2 = this.A05;
                C2DO c2do = c27n.A0H;
                EnumC40471vX enumC40471vX = c27n.A0C;
                boolean z = c27n.A0O;
                InterfaceC435726v interfaceC435726v = c27n.A0D;
                C39651u3 c39651u3A00 = c28u.A00();
                Object value2 = c28u.A07.getValue();
                C28M<InterfaceC37861qZ, InterfaceC40611vl> c28m = this.A01;
                C28M<InterfaceC37861qZ, InterfaceC40611vl> c28m2 = c28m;
                if (c28m == null) {
                    final C2AR<InterfaceC37861qZ, InterfaceC40611vl> c2arA02 = A02();
                    final C2DZ c2dz = c27n.A0B;
                    final C2DJ<InterfaceC37861qZ> c2dj = new C2DJ<InterfaceC37861qZ>() { // from class: X.2C2
                    };
                    ?? r5 = new InterfaceC440028v<K, V>(c2arA02, c2dj) { // from class: X.28M
                        public final InterfaceC440028v<K, V> A00;
                        public final C2DJ<K> A01;

                        {
                            this.A00 = c2arA02;
                            this.A01 = c2dj;
                        }

                        /* JADX WARN: Incorrect types in method signature: (TK;LX/1ut<TV;>;)LX/1ut<TV;>; */
                        @Override // X.InterfaceC440028v
                        public final AbstractC40081ut A2L(AbstractC40081ut abstractC40081ut, Object obj) {
                            C12060fs.A0P(abstractC40081ut, 1);
                            return this.A00.A2L(abstractC40081ut, obj);
                        }

                        @Override // X.InterfaceC440028v
                        public final boolean A2w(InterfaceC44872Cg<K> interfaceC44872Cg) {
                            C12060fs.A0P(interfaceC44872Cg, 0);
                            return this.A00.A2w(interfaceC44872Cg);
                        }

                        @Override // X.InterfaceC440028v
                        public final AbstractC40081ut<V> A5D(K k) {
                            return this.A00.A5D(k);
                        }

                        @Override // X.InterfaceC440028v
                        public final int AKF(InterfaceC44872Cg<K> interfaceC44872Cg) {
                            C12060fs.A0P(interfaceC44872Cg, 0);
                            return this.A00.AKF(interfaceC44872Cg);
                        }

                        @Override // X.C2D5
                        public final void ANX(C28b c28b) {
                            C12060fs.A0P(c28b, 0);
                            this.A00.ANX(c28b);
                        }
                    };
                    this.A01 = r5;
                    c28m2 = r5;
                }
                C28M c28m3 = this.A02;
                C28M c28m4 = c28m3;
                if (c28m3 == null) {
                    final C2AR c2arA03 = A03();
                    final C2DZ c2dz2 = c27n.A0B;
                    final C2DJ<InterfaceC37861qZ> c2dj2 = new C2DJ<InterfaceC37861qZ>() { // from class: X.2C3
                    };
                    ?? r3 = new InterfaceC440028v<K, V>(c2arA03, c2dj2) { // from class: X.28M
                        public final InterfaceC440028v<K, V> A00;
                        public final C2DJ<K> A01;

                        {
                            this.A00 = c2arA03;
                            this.A01 = c2dj2;
                        }

                        /* JADX WARN: Incorrect types in method signature: (TK;LX/1ut<TV;>;)LX/1ut<TV;>; */
                        @Override // X.InterfaceC440028v
                        public final AbstractC40081ut A2L(AbstractC40081ut abstractC40081ut, Object obj) {
                            C12060fs.A0P(abstractC40081ut, 1);
                            return this.A00.A2L(abstractC40081ut, obj);
                        }

                        @Override // X.InterfaceC440028v
                        public final boolean A2w(InterfaceC44872Cg<K> interfaceC44872Cg) {
                            C12060fs.A0P(interfaceC44872Cg, 0);
                            return this.A00.A2w(interfaceC44872Cg);
                        }

                        @Override // X.InterfaceC440028v
                        public final AbstractC40081ut<V> A5D(K k) {
                            return this.A00.A5D(k);
                        }

                        @Override // X.InterfaceC440028v
                        public final int AKF(InterfaceC44872Cg<K> interfaceC44872Cg) {
                            C12060fs.A0P(interfaceC44872Cg, 0);
                            return this.A00.AKF(interfaceC44872Cg);
                        }

                        @Override // X.C2D5
                        public final void ANX(C28b c28b) {
                            C12060fs.A0P(c28b, 0);
                            this.A00.ANX(c28b);
                        }
                    };
                    this.A02 = r3;
                    c28m4 = r3;
                }
                InterfaceC39391ta interfaceC39391ta = this.A0B;
                C40801w6 c40801w6 = c27n.A08;
                AbstractC41021wS abstractC41021wSA00 = A00();
                C40151v0 c40151v0 = this.A0C;
                C12060fs.A0P(c39921uX, 1);
                C12060fs.A0P(interfaceC40511vb2, 2);
                C12060fs.A0P(c2do, 3);
                C12060fs.A0P(enumC40471vX, 4);
                C12060fs.A0P(interfaceC435726v, 7);
                C12060fs.A0P(value2, 9);
                C12060fs.A0P(interfaceC39391ta, 12);
                C12060fs.A0P(c40801w6, 13);
                c437327o = new C437327o(context, interfaceC39391ta, abstractC41021wSA00, c40801w6, c28m2, c28m4, c40151v0, enumC40471vX, interfaceC435726v, c27n, interfaceC40511vb2, c2do, c39921uX, c39651u3A00, z);
                this.A03 = c437327o;
            }
            AbstractC40291vF abstractC40291vF = c27n.A0J;
            boolean z2 = c27n.A0O;
            C36431ns c36431ns = this.A0E;
            EnumC40471vX enumC40471vX2 = c27n.A0C;
            boolean z3 = c27n.A0N;
            InterfaceC39811uM interfaceC39811uM = this.A06;
            if (interfaceC39811uM == null) {
                interfaceC39811uM = new InterfaceC39811uM() { // from class: X.1u9
                    public final int A00 = 2048;

                    @Override // X.InterfaceC39811uM
                    public final InterfaceC40331vJ createImageTranscoder(C39741uE c39741uE, boolean z4) throws IllegalAccessException, InstantiationException, ClassNotFoundException, IllegalArgumentException, InvocationTargetException {
                        C12060fs.A0P(c39741uE, 0);
                        try {
                            Class<?> cls5 = Class.forName("com.facebook.imagepipeline.nativecode.NativeJpegTranscoderFactory");
                            Class cls6 = Integer.TYPE;
                            Class cls7 = Boolean.TYPE;
                            Object objNewInstance = cls5.getConstructor(cls6, cls7, cls7).newInstance(2048, false, true);
                            C12060fs.A0Y(objNewInstance, "null cannot be cast to non-null type com.facebook.imagepipeline.transcoder.ImageTranscoderFactory");
                            InterfaceC40331vJ interfaceC40331vJCreateImageTranscoder = ((InterfaceC39811uM) objNewInstance).createImageTranscoder(c39741uE, z4);
                            return interfaceC40331vJCreateImageTranscoder == null ? new InterfaceC40331vJ(z4) { // from class: X.1tq
                                public final int A00 = 2048;
                                public final boolean A01;

                                {
                                    this.A01 = z4;
                                }

                                @Override // X.InterfaceC40331vJ
                                public final boolean canResize(C39501tl c39501tl, C40341vK c40341vK, C39671u6 c39671u6) {
                                    C12060fs.A0P(c39501tl, 0);
                                    if (c40341vK == null) {
                                        c40341vK = C40341vK.A02;
                                    }
                                    return this.A01 && AbstractC39631u0.A00(c39671u6, c40341vK, c39501tl, 2048) > 1;
                                }

                                @Override // X.InterfaceC40331vJ
                                public final boolean canTranscode(C39741uE c39741uE2) {
                                    C12060fs.A0P(c39741uE2, 0);
                                    return c39741uE2 == AbstractC39621tz.A05 || c39741uE2 == AbstractC39621tz.A07;
                                }

                                @Override // X.InterfaceC40331vJ
                                public final String getIdentifier() {
                                    return "SimpleImageTranscoder";
                                }

                                /* JADX WARN: Multi-variable type inference failed */
                                /* JADX WARN: Removed duplicated region for block: B:44:0x00c1 A[Catch: OutOfMemoryError -> 0x010a, all -> 0x0122, TRY_ENTER, TryCatch #0 {all -> 0x0122, blocks: (B:44:0x00c1, B:50:0x00ce, B:63:0x00ed, B:68:0x00fc, B:71:0x0104, B:70:0x0102, B:69:0x00ff, B:73:0x010b, B:45:0x00c4, B:47:0x00c8, B:49:0x00cc, B:51:0x00d6, B:53:0x00da, B:55:0x00de, B:57:0x00e2, B:59:0x00e6), top: B:85:0x0067 }] */
                                /* JADX WARN: Removed duplicated region for block: B:62:0x00ec  */
                                /* JADX WARN: Removed duplicated region for block: B:65:0x00f7  */
                                /* JADX WARN: Removed duplicated region for block: B:69:0x00ff A[Catch: OutOfMemoryError -> 0x010a, all -> 0x0122, TryCatch #0 {all -> 0x0122, blocks: (B:44:0x00c1, B:50:0x00ce, B:63:0x00ed, B:68:0x00fc, B:71:0x0104, B:70:0x0102, B:69:0x00ff, B:73:0x010b, B:45:0x00c4, B:47:0x00c8, B:49:0x00cc, B:51:0x00d6, B:53:0x00da, B:55:0x00de, B:57:0x00e2, B:59:0x00e6), top: B:85:0x0067 }] */
                                /* JADX WARN: Removed duplicated region for block: B:86:0x00c4 A[EXC_TOP_SPLITTER, SYNTHETIC] */
                                /* JADX WARN: Type inference failed for: r7v1, types: [X.0Rd<java.lang.Integer>, java.util.AbstractCollection] */
                                /* JADX WARN: Type inference failed for: r7v9 */
                                /* JADX WARN: Type inference failed for: r8v0, types: [boolean] */
                                @Override // X.InterfaceC40331vJ
                                /*
                                    Code decompiled incorrectly, please refer to instructions dump.
                                    To view partially-correct add '--show-bad-code' argument
                                */
                                public final X.C39711uB transcode(X.C39501tl r20, java.io.OutputStream r21, X.C40341vK r22, X.C39671u6 r23, X.C39741uE r24, java.lang.Integer r25, android.graphics.ColorSpace r26) throws java.lang.Throwable {
                                    /*
                                        Method dump skipped, instructions count: 319
                                        To view this dump add '--comments-level debug' option
                                    */
                                    throw new UnsupportedOperationException("Method not decompiled: X.C39551tq.transcode(X.1tl, java.io.OutputStream, X.1vK, X.1u6, X.1uE, java.lang.Integer, android.graphics.ColorSpace):X.1uB");
                                }
                            } : interfaceC40331vJCreateImageTranscoder;
                        } catch (ClassNotFoundException e3) {
                            throw new RuntimeException("Dependency ':native-imagetranscoder' is needed to use the default native image transcoder.", e3);
                        } catch (IllegalAccessException e4) {
                            throw new RuntimeException("Dependency ':native-imagetranscoder' is needed to use the default native image transcoder.", e4);
                        } catch (IllegalArgumentException e5) {
                            throw new RuntimeException("Dependency ':native-imagetranscoder' is needed to use the default native image transcoder.", e5);
                        } catch (InstantiationException e6) {
                            throw new RuntimeException("Dependency ':native-imagetranscoder' is needed to use the default native image transcoder.", e6);
                        } catch (NoSuchMethodException e7) {
                            throw new RuntimeException("Dependency ':native-imagetranscoder' is needed to use the default native image transcoder.", e7);
                        } catch (SecurityException e8) {
                            throw new RuntimeException("Dependency ':native-imagetranscoder' is needed to use the default native image transcoder.", e8);
                        } catch (InvocationTargetException e9) {
                            throw new RuntimeException("Dependency ':native-imagetranscoder' is needed to use the default native image transcoder.", e9);
                        }
                    }
                };
                this.A06 = interfaceC39811uM;
            }
            c437427p = new C437427p(contentResolver, c28y.A00, enumC40471vX2, c437327o, abstractC40291vF, c36431ns, interfaceC39811uM, c27n.A0K, z2, z3);
            this.A04 = c437427p;
        }
        Set<InterfaceC44562Bb> set = c27n.A0M;
        Set<C2BV> set2 = c27n.A0L;
        InterfaceC39391ta<Boolean> interfaceC39391ta2 = c27n.A06;
        C28M<InterfaceC37861qZ, InterfaceC40611vl> c28m5 = this.A01;
        C28M<InterfaceC37861qZ, InterfaceC40611vl> c28m6 = c28m5;
        if (c28m5 == null) {
            final C2AR<InterfaceC37861qZ, InterfaceC40611vl> c2arA022 = A02();
            final C2DZ c2dz3 = c27n.A0B;
            final C2DJ<InterfaceC37861qZ> c2dj3 = new C2DJ<InterfaceC37861qZ>() { // from class: X.2C2
            };
            ?? r14 = new InterfaceC440028v<K, V>(c2arA022, c2dj3) { // from class: X.28M
                public final InterfaceC440028v<K, V> A00;
                public final C2DJ<K> A01;

                {
                    this.A00 = c2arA022;
                    this.A01 = c2dj3;
                }

                /* JADX WARN: Incorrect types in method signature: (TK;LX/1ut<TV;>;)LX/1ut<TV;>; */
                @Override // X.InterfaceC440028v
                public final AbstractC40081ut A2L(AbstractC40081ut abstractC40081ut, Object obj) {
                    C12060fs.A0P(abstractC40081ut, 1);
                    return this.A00.A2L(abstractC40081ut, obj);
                }

                @Override // X.InterfaceC440028v
                public final boolean A2w(InterfaceC44872Cg<K> interfaceC44872Cg) {
                    C12060fs.A0P(interfaceC44872Cg, 0);
                    return this.A00.A2w(interfaceC44872Cg);
                }

                @Override // X.InterfaceC440028v
                public final AbstractC40081ut<V> A5D(K k) {
                    return this.A00.A5D(k);
                }

                @Override // X.InterfaceC440028v
                public final int AKF(InterfaceC44872Cg<K> interfaceC44872Cg) {
                    C12060fs.A0P(interfaceC44872Cg, 0);
                    return this.A00.AKF(interfaceC44872Cg);
                }

                @Override // X.C2D5
                public final void ANX(C28b c28b) {
                    C12060fs.A0P(c28b, 0);
                    this.A00.ANX(c28b);
                }
            };
            this.A01 = r14;
            c28m6 = r14;
        }
        C28M c28m7 = this.A02;
        C28M c28m8 = c28m7;
        if (c28m7 == null) {
            final C2AR c2arA032 = A03();
            final C2DZ c2dz4 = c27n.A0B;
            final C2DJ<InterfaceC37861qZ> c2dj4 = new C2DJ<InterfaceC37861qZ>() { // from class: X.2C3
            };
            ?? r15 = new InterfaceC440028v<K, V>(c2arA032, c2dj4) { // from class: X.28M
                public final InterfaceC440028v<K, V> A00;
                public final C2DJ<K> A01;

                {
                    this.A00 = c2arA032;
                    this.A01 = c2dj4;
                }

                /* JADX WARN: Incorrect types in method signature: (TK;LX/1ut<TV;>;)LX/1ut<TV;>; */
                @Override // X.InterfaceC440028v
                public final AbstractC40081ut A2L(AbstractC40081ut abstractC40081ut, Object obj) {
                    C12060fs.A0P(abstractC40081ut, 1);
                    return this.A00.A2L(abstractC40081ut, obj);
                }

                @Override // X.InterfaceC440028v
                public final boolean A2w(InterfaceC44872Cg<K> interfaceC44872Cg) {
                    C12060fs.A0P(interfaceC44872Cg, 0);
                    return this.A00.A2w(interfaceC44872Cg);
                }

                @Override // X.InterfaceC440028v
                public final AbstractC40081ut<V> A5D(K k) {
                    return this.A00.A5D(k);
                }

                @Override // X.InterfaceC440028v
                public final int AKF(InterfaceC44872Cg<K> interfaceC44872Cg) {
                    C12060fs.A0P(interfaceC44872Cg, 0);
                    return this.A00.AKF(interfaceC44872Cg);
                }

                @Override // X.C2D5
                public final void ANX(C28b c28b) {
                    C12060fs.A0P(c28b, 0);
                    this.A00.ANX(c28b);
                }
            };
            this.A02 = r15;
            c28m8 = r15;
        }
        C437527r c437527r2 = new C437527r(interfaceC39391ta2, this.A0B, c28y.A02, c28y.A01, c27n.A08, c28m6, c28m8, c27n, c437427p, this.A0E, set, set2);
        A0G = c437527r2;
        return c437527r2;
    }

    public final InterfaceC44822Cb A05() {
        final AnimatedFactoryV2Impl animatedFactoryV2Impl = this.A00;
        if (animatedFactoryV2Impl == null) {
            AbstractC41021wS abstractC41021wSA00 = A00();
            C27n c27n = this.A0D;
            InterfaceC435726v interfaceC435726v = c27n.A0D;
            C2AR<InterfaceC37861qZ, InterfaceC40611vl> c2arA02 = A02();
            boolean z = c27n.A0E.A07;
            if (!AbstractC44992Cs.A01) {
                try {
                    Class<?> cls = Class.forName("com.facebook.fresco.animation.factory.AnimatedFactoryV2Impl");
                    Class<?> cls2 = Class.forName("com.facebook.fresco.animation.bitmap.preparation.ondemandanimation.FrameLoaderListener");
                    Class<?> cls3 = Class.forName("com.facebook.fresco.vito.core.AnimatedImagePerfLoggingListener");
                    Class cls4 = Boolean.TYPE;
                    Class cls5 = Integer.TYPE;
                    Object objNewInstance = cls.getConstructor(AbstractC41021wS.class, InterfaceC435726v.class, C2AR.class, cls4, cls4, cls5, cls5, InterfaceExecutorServiceC15190mB.class, cls4, cls2, cls4, cls3, cls4, cls4).newInstance(abstractC41021wSA00, interfaceC435726v, c2arA02, false, Boolean.valueOf(z), 30, 1000, null, false, null, false, null, false, false);
                    C12060fs.A0Y(objNewInstance, "null cannot be cast to non-null type com.facebook.imagepipeline.animated.factory.AnimatedFactory");
                    AbstractC44992Cs.A00 = (AnimatedFactoryV2Impl) objNewInstance;
                } catch (Throwable unused) {
                }
                if (AbstractC44992Cs.A00 != null) {
                    AbstractC44992Cs.A01 = true;
                }
            }
            animatedFactoryV2Impl = AbstractC44992Cs.A00;
            this.A00 = animatedFactoryV2Impl;
            if (animatedFactoryV2Impl == null) {
                return null;
            }
        }
        InterfaceC44822Cb interfaceC44822Cb = animatedFactoryV2Impl.A05;
        if (interfaceC44822Cb != null) {
            return interfaceC44822Cb;
        }
        InterfaceC39391ta interfaceC39391ta = new InterfaceC39391ta() { // from class: X.2Bp
            @Override // X.InterfaceC39391ta
            public final /* bridge */ /* synthetic */ Object get() {
                return 2;
            }
        };
        ExecutorService c15180mA = animatedFactoryV2Impl.A02;
        if (c15180mA == null) {
            c15180mA = new C15180mA(new LinkedBlockingQueue(), ((C433025q) animatedFactoryV2Impl.A08).A01);
        }
        InterfaceC39391ta interfaceC39391ta2 = new InterfaceC39391ta() { // from class: X.2Bo
            @Override // X.InterfaceC39391ta
            public final /* bridge */ /* synthetic */ Object get() {
                return 3;
            }
        };
        InterfaceC39391ta<Boolean> interfaceC39391ta3 = C2CU.A00;
        InterfaceC44852Ce interfaceC44852Ce = animatedFactoryV2Impl.A03;
        if (interfaceC44852Ce == null) {
            interfaceC44852Ce = new InterfaceC44852Ce() { // from class: X.2B7
                @Override // X.InterfaceC44852Ce
                public final C44372Ai A5F(Rect rect, C438428d c438428d) {
                    C12060fs.A0P(c438428d, 0);
                    AnimatedFactoryV2Impl animatedFactoryV2Impl2 = animatedFactoryV2Impl;
                    C48012Sa c48012Sa = animatedFactoryV2Impl2.A04;
                    if (c48012Sa == null) {
                        c48012Sa = new C48012Sa();
                        animatedFactoryV2Impl2.A04 = c48012Sa;
                    }
                    return new C44372Ai(rect, c438428d, c48012Sa, animatedFactoryV2Impl2.A09);
                }
            };
            animatedFactoryV2Impl.A03 = interfaceC44852Ce;
        }
        ScheduledExecutorServiceC14110k5 scheduledExecutorServiceC14110k5 = ScheduledExecutorServiceC14110k5.A01;
        if (scheduledExecutorServiceC14110k5 == null) {
            scheduledExecutorServiceC14110k5 = new ScheduledExecutorServiceC14110k5();
            ScheduledExecutorServiceC14110k5.A01 = scheduledExecutorServiceC14110k5;
        }
        InterfaceC44852Ce interfaceC44852Ce2 = interfaceC44852Ce;
        C438528e c438528e = new C438528e(interfaceC39391ta, interfaceC39391ta2, interfaceC39391ta3, new C30301cx(Boolean.valueOf(animatedFactoryV2Impl.A0E), 1), new C30301cx(Boolean.valueOf(animatedFactoryV2Impl.A09), 1), new C30301cx(Integer.valueOf(animatedFactoryV2Impl.A00), 1), new C30301cx(Integer.valueOf(animatedFactoryV2Impl.A01), 1), RealtimeSinceBootClock.A00, interfaceC44852Ce2, animatedFactoryV2Impl.A06, animatedFactoryV2Impl.A07, c15180mA, scheduledExecutorServiceC14110k5, animatedFactoryV2Impl.A0A, animatedFactoryV2Impl.A0B, animatedFactoryV2Impl.A0C, animatedFactoryV2Impl.A0D);
        animatedFactoryV2Impl.A05 = c438528e;
        return c438528e;
    }
}
