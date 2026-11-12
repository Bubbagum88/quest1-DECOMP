package kotlin;

import com.google.gson.ExclusionStrategy;
import com.google.gson.InstanceCreator;
import java.io.EOFException;
import java.io.IOException;
import java.io.Reader;
import java.io.StringReader;
import java.io.StringWriter;
import java.io.Writer;
import java.lang.reflect.Field;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.lang.reflect.WildcardType;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicLongArray;

/* renamed from: X.0hc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03760hc {
    public static final C03460gr<?> A0B = new C03460gr<>(Object.class);
    public final InterfaceC03770hd A00;
    public final C0PG A01;
    public final List<InterfaceC03700hR> A02;
    public final List<InterfaceC03700hR> A03;
    public final List<InterfaceC03700hR> A04;
    public final Map<Type, InstanceCreator<?>> A05;
    public final boolean A06;
    public final C03640hG A07;
    public final C01730Nu A08;
    public final ThreadLocal<Map<C03460gr<?>, C0QN<?>>> A09;
    public final Map<C03460gr<?>, AbstractC03710hS<?>> A0A;

    public static final Object A00(C03760hc c03760hc, C0gq c0gq, Type type) throws C0QC, C0Q6 {
        Object objA02;
        boolean z = c0gq.A08;
        boolean z2 = true;
        c0gq.A08 = true;
        try {
            try {
                try {
                    try {
                        c0gq.A0K();
                        z2 = false;
                        objA02 = C03460gr.A00(c03760hc, type).A02(c0gq);
                    } catch (AssertionError e) {
                        throw new AssertionError(AnonymousClass000.A0Q(e.getMessage(), AnonymousClass000.A0X("AssertionError (GSON 2.8.5): ")), e);
                    }
                } catch (EOFException e2) {
                    if (!z2) {
                        throw new C0Q6(e2);
                    }
                    objA02 = null;
                }
                return objA02;
            } catch (IOException e3) {
                throw new C0Q6(e3);
            } catch (IllegalStateException e4) {
                throw new C0Q6(e4);
            }
        } finally {
            c0gq.A08 = z;
        }
    }

    public final <T> AbstractC03710hS<T> A03(InterfaceC03700hR interfaceC03700hR, C03460gr<T> c03460gr) {
        List<InterfaceC03700hR> list = this.A04;
        if (!list.contains(interfaceC03700hR)) {
            interfaceC03700hR = this.A08;
        }
        boolean z = false;
        for (InterfaceC03700hR interfaceC03700hR2 : list) {
            if (z) {
                AbstractC03710hS<T> abstractC03710hSA1p = interfaceC03700hR2.A1p(this, c03460gr);
                if (abstractC03710hSA1p != null) {
                    return abstractC03710hSA1p;
                }
            } else if (interfaceC03700hR2 == interfaceC03700hR) {
                z = true;
            }
        }
        throw AnonymousClass000.A0G(AnonymousClass000.A0P("GSON cannot serialize ", c03460gr));
    }

    public final <T> AbstractC03710hS<T> A04(C03460gr<T> c03460gr) {
        Map<C03460gr<?>, AbstractC03710hS<?>> map = this.A0A;
        C0QN<?> c0qn = (AbstractC03710hS) map.get(c03460gr);
        if (c0qn == null) {
            ThreadLocal<Map<C03460gr<?>, C0QN<?>>> threadLocal = this.A09;
            Map<C03460gr<?>, C0QN<?>> mapA0e = threadLocal.get();
            boolean z = false;
            if (mapA0e == null) {
                mapA0e = AnonymousClass000.A0e();
                threadLocal.set(mapA0e);
                z = true;
            }
            c0qn = mapA0e.get(c03460gr);
            if (c0qn == null) {
                try {
                    C0QN<?> c0qn2 = new C0QN<>();
                    mapA0e.put(c03460gr, c0qn2);
                    Iterator<InterfaceC03700hR> it = this.A04.iterator();
                    while (it.hasNext()) {
                        AbstractC03710hS<T> abstractC03710hSA1p = it.next().A1p(this, c03460gr);
                        if (abstractC03710hSA1p != null) {
                            if (c0qn2.A00 != null) {
                                throw AnonymousClass000.A0E();
                            }
                            c0qn2.A00 = abstractC03710hSA1p;
                            map.put(c03460gr, abstractC03710hSA1p);
                            return abstractC03710hSA1p;
                        }
                    }
                    throw AnonymousClass000.A0G(AnonymousClass000.A0N(c03460gr, "GSON (2.8.5) cannot handle ", AnonymousClass000.A0U()));
                } finally {
                    mapA0e.remove(c03460gr);
                    if (z) {
                        threadLocal.remove();
                    }
                }
            }
        }
        return c0qn;
    }

    public final <T> T A05(Reader reader, Type type) throws C0QC, C0Q6 {
        C0gq c0gq = new C0gq(reader);
        c0gq.A08 = false;
        T t = (T) A00(this, c0gq, type);
        if (t != null) {
            try {
                if (c0gq.A0K() != AnonymousClass003.A09) {
                    throw new C0QC("JSON document was not fully consumed.");
                }
            } catch (C03430gn e) {
                throw new C0Q6(e);
            } catch (IOException e2) {
                throw new C0QC(e2);
            }
        }
        return t;
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(Ljava/lang/String;Ljava/lang/Class<TT;>;)TT; */
    public final Object A06(Class cls, String str) throws C0Q6 {
        Object objA05 = str == null ? null : A05(new StringReader(str), cls);
        Class<?> cls2 = C03550h5.A00.get(cls);
        if (cls2 != null) {
            cls = cls2;
        }
        return cls.cast(objA05);
    }

    public final String A07(Object obj) throws C0QC {
        final StringWriter stringWriter;
        if (obj == null) {
            C0QA c0qa = C0QA.A00;
            stringWriter = new StringWriter();
            try {
                C03440go c03440go = new C03440go(stringWriter instanceof Writer ? stringWriter : new Writer(stringWriter) { // from class: X.0h3
                    public final C03540h4 A00 = new C03540h4();
                    public final Appendable A01;

                    @Override // java.io.Writer, java.io.Closeable, java.lang.AutoCloseable
                    public final void close() {
                    }

                    @Override // java.io.Writer, java.io.Flushable
                    public final void flush() {
                    }

                    @Override // java.io.Writer
                    public final void write(int i) throws IOException {
                        this.A01.append((char) i);
                    }

                    {
                        this.A01 = stringWriter;
                    }

                    @Override // java.io.Writer
                    public final void write(char[] cArr, int i, int i2) throws IOException {
                        C03540h4 c03540h4 = this.A00;
                        c03540h4.A00 = cArr;
                        this.A01.append(c03540h4, i, i2 + i);
                    }
                });
                if (this.A06) {
                    c03440go.A01 = "  ";
                    c03440go.A02 = ": ";
                }
                c03440go.A05 = false;
                boolean z = c03440go.A04;
                c03440go.A04 = true;
                boolean z2 = c03440go.A03;
                c03440go.A03 = true;
                c03440go.A05 = false;
                try {
                    try {
                        C03490gu.A0F.A03(c03440go, c0qa);
                        c03440go.A04 = z;
                        c03440go.A03 = z2;
                        c03440go.A05 = false;
                    } catch (IOException e) {
                        throw new C0QC(e);
                    } catch (AssertionError e2) {
                        throw new AssertionError(AnonymousClass000.A0Q(e2.getMessage(), AnonymousClass000.A0X("AssertionError (GSON 2.8.5): ")), e2);
                    }
                } catch (Throwable th) {
                    c03440go.A04 = z;
                    c03440go.A03 = z2;
                    c03440go.A05 = false;
                    throw th;
                }
            } catch (IOException e3) {
                throw new C0QC(e3);
            }
        } else {
            Class<?> cls = obj.getClass();
            stringWriter = new StringWriter();
            try {
                C03440go c03440go2 = new C03440go(stringWriter instanceof Writer ? stringWriter : new Writer(stringWriter) { // from class: X.0h3
                    public final C03540h4 A00 = new C03540h4();
                    public final Appendable A01;

                    @Override // java.io.Writer, java.io.Closeable, java.lang.AutoCloseable
                    public final void close() {
                    }

                    @Override // java.io.Writer, java.io.Flushable
                    public final void flush() {
                    }

                    @Override // java.io.Writer
                    public final void write(int i) throws IOException {
                        this.A01.append((char) i);
                    }

                    {
                        this.A01 = stringWriter;
                    }

                    @Override // java.io.Writer
                    public final void write(char[] cArr, int i, int i2) throws IOException {
                        C03540h4 c03540h4 = this.A00;
                        c03540h4.A00 = cArr;
                        this.A01.append(c03540h4, i, i2 + i);
                    }
                });
                if (this.A06) {
                    c03440go2.A01 = "  ";
                    c03440go2.A02 = ": ";
                }
                c03440go2.A05 = false;
                A02(this, c03440go2, obj, cls);
            } catch (IOException e4) {
                throw new C0QC(e4);
            }
        }
        return stringWriter.toString();
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("{serializeNulls:");
        sbA0Y.append(false);
        sbA0Y.append(",factories:");
        sbA0Y.append(this.A04);
        sbA0Y.append(",instanceCreators:");
        sbA0Y.append(this.A07);
        return AnonymousClass000.A0Q("}", sbA0Y);
    }

    public static void A01(double d) {
        if (Double.isNaN(d) || Double.isInfinite(d)) {
            StringBuilder sbA0U = AnonymousClass000.A0U();
            sbA0U.append(d);
            throw AnonymousClass000.A0G(AnonymousClass000.A0Q(" is not a valid double value as per JSON specification. To override this behavior, use GsonBuilder.serializeSpecialFloatingPointValues() method.", sbA0U));
        }
    }

    public static final void A02(C03760hc c03760hc, C03440go c03440go, Object obj, Type type) throws C0QC {
        AbstractC03710hS abstractC03710hSA00 = C03460gr.A00(c03760hc, type);
        boolean z = c03440go.A04;
        c03440go.A04 = true;
        boolean z2 = c03440go.A03;
        c03440go.A03 = true;
        boolean z3 = c03440go.A05;
        c03440go.A05 = false;
        try {
            try {
                abstractC03710hSA00.A03(c03440go, obj);
            } catch (IOException e) {
                throw new C0QC(e);
            } catch (AssertionError e2) {
                throw new AssertionError(AnonymousClass000.A0Q(e2.getMessage(), AnonymousClass000.A0X("AssertionError (GSON 2.8.5): ")), e2);
            }
        } finally {
            c03440go.A04 = z;
            c03440go.A03 = z2;
            c03440go.A05 = z3;
        }
    }

    public C03760hc(final InterfaceC03770hd interfaceC03770hd, final C0PG c0pg, List list, List list2, List list3, Map map, boolean z) {
        this.A09 = new ThreadLocal<>();
        this.A0A = new ConcurrentHashMap();
        this.A01 = c0pg;
        this.A00 = interfaceC03770hd;
        this.A05 = map;
        this.A07 = new C03640hG(map);
        this.A06 = z;
        this.A02 = list;
        this.A03 = list2;
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        arrayListA0c.add(C03490gu.A0d);
        arrayListA0c.add(C0NZ.A01);
        arrayListA0c.add(c0pg);
        arrayListA0c.addAll(list3);
        arrayListA0c.add(C03490gu.A0j);
        arrayListA0c.add(C03490gu.A0c);
        arrayListA0c.add(C03490gu.A0U);
        arrayListA0c.add(C03490gu.A0V);
        arrayListA0c.add(C03490gu.A0g);
        final AbstractC03710hS<Number> abstractC03710hS = C03490gu.A0H;
        arrayListA0c.add(new C0LA(abstractC03710hS, Long.TYPE, Long.class));
        arrayListA0c.add(new C0LA(new AbstractC03710hS<Number>() { // from class: X.0QU
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, Number number) throws IOException {
                Number number2 = number;
                if (number2 == null) {
                    c03440go.A0B();
                } else {
                    C03760hc.A01(number2.doubleValue());
                    c03440go.A0E(number2);
                }
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ Number A02(C0gq c0gq) throws IOException {
                if (c0gq.A0K() != AnonymousClass003.A08) {
                    return Double.valueOf(c0gq.A0G());
                }
                c0gq.A0T();
                return null;
            }
        }, Double.TYPE, Double.class));
        arrayListA0c.add(new C0LA(new AbstractC03710hS<Number>() { // from class: X.0QT
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, Number number) throws IOException {
                Number number2 = number;
                if (number2 == null) {
                    c03440go.A0B();
                } else {
                    C03760hc.A01(number2.floatValue());
                    c03440go.A0E(number2);
                }
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ Number A02(C0gq c0gq) throws IOException {
                if (c0gq.A0K() != AnonymousClass003.A08) {
                    return Float.valueOf((float) c0gq.A0G());
                }
                c0gq.A0T();
                return null;
            }
        }, Float.TYPE, Float.class));
        arrayListA0c.add(C03490gu.A0f);
        arrayListA0c.add(C03490gu.A0S);
        arrayListA0c.add(C03490gu.A0Q);
        arrayListA0c.add(new C0LF(new C0Q2(new AbstractC03710hS<AtomicLong>() { // from class: X.0QQ
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ AtomicLong A02(C0gq c0gq) throws IOException {
                return new AtomicLong(((Number) abstractC03710hS.A02(c0gq)).longValue());
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, AtomicLong atomicLong) throws IOException {
                abstractC03710hS.A03(c03440go, Long.valueOf(atomicLong.get()));
            }
        }), AtomicLong.class));
        arrayListA0c.add(new C0LF(new C0Q2(new AbstractC03710hS<AtomicLongArray>() { // from class: X.0QO
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, AtomicLongArray atomicLongArray) throws IOException {
                AtomicLongArray atomicLongArray2 = atomicLongArray;
                c03440go.A07();
                int length = atomicLongArray2.length();
                for (int i = 0; i < length; i++) {
                    abstractC03710hS.A03(c03440go, Long.valueOf(atomicLongArray2.get(i)));
                }
                c03440go.A09();
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ AtomicLongArray A02(C0gq c0gq) throws IOException {
                ArrayList arrayListA0c2 = AnonymousClass000.A0c();
                c0gq.A0P();
                while (c0gq.A0V()) {
                    arrayListA0c2.add(Long.valueOf(((Number) abstractC03710hS.A02(c0gq)).longValue()));
                }
                c0gq.A0R();
                int size = arrayListA0c2.size();
                AtomicLongArray atomicLongArray = new AtomicLongArray(size);
                for (int i = 0; i < size; i++) {
                    atomicLongArray.set(i, ((Long) arrayListA0c2.get(i)).longValue());
                }
                return atomicLongArray;
            }
        }), AtomicLongArray.class));
        arrayListA0c.add(C03490gu.A0R);
        arrayListA0c.add(C03490gu.A0X);
        arrayListA0c.add(C03490gu.A0i);
        arrayListA0c.add(C03490gu.A0h);
        arrayListA0c.add(new C0LF(C03490gu.A03, BigDecimal.class));
        arrayListA0c.add(new C0LF(C03490gu.A04, BigInteger.class));
        arrayListA0c.add(C03490gu.A0m);
        arrayListA0c.add(C03490gu.A0l);
        arrayListA0c.add(C03490gu.A0n);
        arrayListA0c.add(C03490gu.A0Z);
        arrayListA0c.add(C03490gu.A0e);
        arrayListA0c.add(C03490gu.A0b);
        arrayListA0c.add(C03490gu.A0T);
        arrayListA0c.add(C0O4.A01);
        arrayListA0c.add(C03490gu.A0W);
        arrayListA0c.add(C0NR.A01);
        arrayListA0c.add(C0NU.A01);
        arrayListA0c.add(C03490gu.A0k);
        arrayListA0c.add(C0OI.A02);
        arrayListA0c.add(C03490gu.A0Y);
        final C03640hG c03640hG = this.A07;
        arrayListA0c.add(new InterfaceC03700hR(c03640hG) { // from class: X.0OG
            public final C03640hG A00;

            @Override // kotlin.InterfaceC03700hR
            public final <T> AbstractC03710hS<T> A1p(final C03760hc c03760hc, C03460gr<T> c03460gr) throws NoSuchMethodException, SecurityException {
                Type type = c03460gr.type;
                Class<? super T> cls = c03460gr.rawType;
                if (!Collection.class.isAssignableFrom(cls)) {
                    return null;
                }
                if (type instanceof WildcardType) {
                    type = ((WildcardType) type).getUpperBounds()[0];
                }
                C03690hL.A00(Collection.class.isAssignableFrom(cls));
                Type typeA02 = C03650hH.A02(cls, type, C03650hH.A04(type, cls, Collection.class), new HashSet());
                if (typeA02 instanceof WildcardType) {
                    typeA02 = ((WildcardType) typeA02).getUpperBounds()[0];
                }
                final Class cls2 = typeA02 instanceof ParameterizedType ? ((ParameterizedType) typeA02).getActualTypeArguments()[0] : Object.class;
                final AbstractC03710hS abstractC03710hSA00 = C03460gr.A00(c03760hc, cls2);
                final C0h7<T> c0h7A00 = this.A00.A00(c03460gr);
                return (AbstractC03710hS<T>) new AbstractC03710hS<Collection<E>>(c03760hc, abstractC03710hSA00, c0h7A00, cls2) { // from class: X.0OH
                    public final AbstractC03710hS<E> A00;
                    public final C0h7<? extends Collection<E>> A01;

                    @Override // kotlin.AbstractC03710hS
                    public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, Object obj) throws IOException {
                        Collection collection = (Collection) obj;
                        if (collection == null) {
                            c03440go.A0B();
                            return;
                        }
                        c03440go.A07();
                        Iterator<E> it = collection.iterator();
                        while (it.hasNext()) {
                            this.A00.A03(c03440go, it.next());
                        }
                        c03440go.A09();
                    }

                    /* JADX WARN: Incorrect types in method signature: (LX/0hc;Ljava/lang/reflect/Type;LX/0hS<TE;>;LX/0h7<+Ljava/util/Collection<TE;>;>;)V */
                    {
                        this.A00 = new C0N4(c03760hc, abstractC03710hSA00, cls2);
                        this.A01 = c0h7A00;
                    }

                    @Override // kotlin.AbstractC03710hS
                    public final /* bridge */ /* synthetic */ Object A02(C0gq c0gq) throws IOException {
                        if (c0gq.A0K() == AnonymousClass003.A08) {
                            c0gq.A0T();
                            return null;
                        }
                        Collection<E> collectionA1h = this.A01.A1h();
                        c0gq.A0P();
                        while (c0gq.A0V()) {
                            collectionA1h.add(this.A00.A02(c0gq));
                        }
                        c0gq.A0R();
                        return collectionA1h;
                    }
                };
            }

            {
                this.A00 = c03640hG;
            }
        });
        final C03640hG c03640hG2 = this.A07;
        arrayListA0c.add(new InterfaceC03700hR(c03640hG2) { // from class: X.0Nb
            public final C03640hG A00;

            /* JADX WARN: Removed duplicated region for block: B:17:0x0047  */
            @Override // kotlin.InterfaceC03700hR
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final <T> kotlin.AbstractC03710hS<T> A1p(final kotlin.C03760hc r14, kotlin.C03460gr<T> r15) throws java.lang.NoSuchMethodException, java.lang.SecurityException {
                /*
                    r13 = this;
                    java.lang.reflect.Type r7 = r15.type
                    java.lang.Class<? super T> r0 = r15.rawType
                    java.lang.Class<java.util.Map> r1 = java.util.Map.class
                    boolean r0 = r1.isAssignableFrom(r0)
                    if (r0 != 0) goto Le
                    r5 = 0
                    return r5
                Le:
                    java.lang.Class r6 = kotlin.C03650hH.A00(r7)
                    java.lang.Class<java.util.Properties> r0 = java.util.Properties.class
                    r5 = 1
                    r4 = 0
                    r3 = 2
                    if (r7 != r0) goto L4a
                    java.lang.reflect.Type[] r3 = new java.lang.reflect.Type[r3]
                    java.lang.Class<java.lang.String> r0 = java.lang.String.class
                L1d:
                    r3[r4] = r0
                    r3[r5] = r0
                L21:
                    r1 = r3[r4]
                    java.lang.Class r0 = java.lang.Boolean.TYPE
                    r6 = r14
                    if (r1 == r0) goto L47
                    java.lang.Class<java.lang.Boolean> r0 = java.lang.Boolean.class
                    if (r1 == r0) goto L47
                    X.0hS r7 = kotlin.C03460gr.A00(r14, r1)
                L30:
                    r0 = r3[r5]
                    X.0hS r8 = kotlin.C03460gr.A00(r14, r0)
                    r10 = r13
                    X.0hG r0 = r13.A00
                    X.0h7 r9 = r0.A00(r15)
                    r11 = r3[r4]
                    r12 = r3[r5]
                    X.0Nc r5 = new X.0Nc
                    r5.<init>(r6, r7, r8, r9, r10, r11, r12)
                    return r5
                L47:
                    X.0hS<java.lang.Boolean> r7 = kotlin.C03490gu.A07
                    goto L30
                L4a:
                    boolean r0 = r7 instanceof java.lang.reflect.WildcardType
                    if (r0 == 0) goto L56
                    java.lang.reflect.WildcardType r7 = (java.lang.reflect.WildcardType) r7
                    java.lang.reflect.Type[] r0 = r7.getUpperBounds()
                    r7 = r0[r4]
                L56:
                    boolean r0 = r1.isAssignableFrom(r6)
                    kotlin.C03690hL.A00(r0)
                    java.lang.reflect.Type r1 = kotlin.C03650hH.A04(r7, r6, r1)
                    java.util.HashSet r0 = new java.util.HashSet
                    r0.<init>()
                    java.lang.reflect.Type r1 = kotlin.C03650hH.A02(r6, r7, r1, r0)
                    boolean r0 = r1 instanceof java.lang.reflect.ParameterizedType
                    if (r0 == 0) goto L75
                    java.lang.reflect.ParameterizedType r1 = (java.lang.reflect.ParameterizedType) r1
                    java.lang.reflect.Type[] r3 = r1.getActualTypeArguments()
                    goto L21
                L75:
                    java.lang.reflect.Type[] r3 = new java.lang.reflect.Type[r3]
                    java.lang.Class<java.lang.Object> r0 = java.lang.Object.class
                    goto L1d
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C0Nb.A1p(X.0hc, X.0gr):X.0hS");
            }

            {
                this.A00 = c03640hG2;
            }
        });
        C01730Nu c01730Nu = new C01730Nu(this.A07);
        this.A08 = c01730Nu;
        arrayListA0c.add(c01730Nu);
        arrayListA0c.add(C03490gu.A0a);
        final C03640hG c03640hG3 = this.A07;
        final C01730Nu c01730Nu2 = this.A08;
        arrayListA0c.add(new InterfaceC03700hR(interfaceC03770hd, c03640hG3, c0pg, c01730Nu2) { // from class: X.0NW
            public final InterfaceC03770hd A00;
            public final C03640hG A01;
            public final AbstractC03470gs A02 = AbstractC03470gs.A00;
            public final C0PG A03;
            public final C01730Nu A04;

            private final boolean A00(Field field, boolean z2) {
                String str;
                C0PG c0pg2 = this.A03;
                Class<?> type = field.getType();
                if (!Enum.class.isAssignableFrom(type) && (type.isAnonymousClass() || type.isLocalClass())) {
                    return false;
                }
                Iterator<ExclusionStrategy> it = (z2 ? c0pg2.A01 : c0pg2.A00).iterator();
                if (it.hasNext()) {
                    it.next();
                    str = "shouldSkipClass";
                } else {
                    if ((136 & field.getModifiers()) != 0 || field.isSynthetic()) {
                        return false;
                    }
                    Class<?> type2 = field.getType();
                    if (!Enum.class.isAssignableFrom(type2) && (type2.isAnonymousClass() || type2.isLocalClass())) {
                        return false;
                    }
                    List<ExclusionStrategy> list4 = z2 ? c0pg2.A01 : c0pg2.A00;
                    if (list4.isEmpty()) {
                        return true;
                    }
                    Iterator<ExclusionStrategy> it2 = list4.iterator();
                    if (!it2.hasNext()) {
                        return true;
                    }
                    it2.next();
                    str = "shouldSkipField";
                }
                throw AnonymousClass000.A0I(str);
            }

            /* JADX WARN: Removed duplicated region for block: B:24:0x007b  */
            /* JADX WARN: Removed duplicated region for block: B:31:0x00a8  */
            /* JADX WARN: Removed duplicated region for block: B:49:0x00ec A[SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:52:0x0046 A[SYNTHETIC] */
            @Override // kotlin.InterfaceC03700hR
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final <T> kotlin.AbstractC03710hS<T> A1p(kotlin.C03760hc r34, kotlin.C03460gr<T> r35) throws java.lang.NoSuchMethodException, java.lang.SecurityException {
                /*
                    Method dump skipped, instructions count: 293
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C0NW.A1p(X.0hc, X.0gr):X.0hS");
            }

            {
                this.A01 = c03640hG3;
                this.A00 = interfaceC03770hd;
                this.A03 = c0pg;
                this.A04 = c01730Nu2;
            }
        });
        this.A04 = Collections.unmodifiableList(arrayListA0c);
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public C03760hc() {
        C0PG c0pg = C0PG.A02;
        this(C0QV.IDENTITY, c0pg, Collections.emptyList(), Collections.emptyList(), Collections.emptyList(), Collections.emptyMap(), false);
    }
}
