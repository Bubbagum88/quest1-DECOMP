package kotlin;

import com.google.gson.InstanceCreator;
import com.google.gson.internal.Excluder;
import com.google.gson.internal.bind.CollectionTypeAdapterFactory;
import com.google.gson.internal.bind.JsonAdapterAnnotationTypeAdapterFactory;
import com.google.gson.internal.bind.MapTypeAdapterFactory;
import com.google.gson.internal.bind.ReflectiveTypeAdapterFactory;
import com.google.gson.internal.bind.TypeAdapters$32;
import com.google.gson.internal.bind.TypeAdapters$33;
import java.io.EOFException;
import java.io.IOException;
import java.io.Reader;
import java.io.StringReader;
import java.io.StringWriter;
import java.io.Writer;
import java.lang.reflect.Type;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicLongArray;

/* renamed from: X.06E, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06E {
    public static final C0C3<?> A0A = new C0C3<>(Object.class);
    public final C06D A00;
    public final Excluder A01;
    public final List<AnonymousClass080> A02;
    public final List<AnonymousClass080> A03;
    public final List<AnonymousClass080> A04;
    public final Map<Type, InstanceCreator<?>> A05;
    public final C007809s A06;
    public final JsonAdapterAnnotationTypeAdapterFactory A07;
    public final ThreadLocal<Map<C0C3<?>, C04750nn<?>>> A08;
    public final Map<C0C3<?>, C07z<?>> A09;

    public static final Object A00(C06E c06e, C0C5 c0c5, Type type) throws C04730nl, C04690nh {
        Object obj;
        boolean z = c0c5.A08;
        boolean z2 = true;
        c0c5.A08 = true;
        try {
            try {
                try {
                    try {
                        try {
                            c0c5.A0F();
                            z2 = false;
                            obj = C0C3.A00(c06e, type).A03(c0c5);
                        } catch (EOFException e) {
                            if (!z2) {
                                throw new C04690nh(e);
                            }
                            obj = null;
                        }
                        return obj;
                    } catch (IOException e2) {
                        throw new C04690nh(e2);
                    }
                } catch (AssertionError e3) {
                    throw AnonymousClass001.A0L(AnonymousClass001.A0Z(e3.getMessage(), AnonymousClass001.A0i("AssertionError (GSON 2.8.5): ")));
                }
            } catch (IllegalStateException e4) {
                throw new C04690nh(e4);
            }
        } finally {
            c0c5.A08 = z;
        }
    }

    public final <T> C07z<T> A02(AnonymousClass080 anonymousClass080, C0C3<T> c0c3) {
        List<AnonymousClass080> list = this.A04;
        if (!list.contains(anonymousClass080)) {
            anonymousClass080 = this.A07;
        }
        boolean z = false;
        for (AnonymousClass080 anonymousClass0802 : list) {
            if (z) {
                C07z<T> A28 = anonymousClass0802.A28(this, c0c3);
                if (A28 != null) {
                    return A28;
                }
            } else if (anonymousClass0802 == anonymousClass080) {
                z = true;
            }
        }
        throw AnonymousClass001.A0M(AnonymousClass001.A0Y("GSON cannot serialize ", c0c3));
    }

    public final <T> C07z<T> A03(C0C3<T> c0c3) {
        Map<C0C3<?>, C07z<?>> map = this.A09;
        C04750nn<?> c04750nn = (C07z) map.get(c0c3);
        if (c04750nn == null) {
            ThreadLocal<Map<C0C3<?>, C04750nn<?>>> threadLocal = this.A08;
            Map<C0C3<?>, C04750nn<?>> map2 = threadLocal.get();
            boolean z = false;
            if (map2 == null) {
                map2 = AnonymousClass001.A0p();
                threadLocal.set(map2);
                z = true;
            }
            c04750nn = map2.get(c0c3);
            if (c04750nn == null) {
                try {
                    C04750nn<?> c04750nn2 = new C04750nn<>();
                    map2.put(c0c3, c04750nn2);
                    Iterator<AnonymousClass080> it = this.A04.iterator();
                    while (it.hasNext()) {
                        C07z<T> A28 = it.next().A28(this, c0c3);
                        if (A28 != null) {
                            if (c04750nn2.A00 != null) {
                                throw AnonymousClass001.A0K();
                            }
                            c04750nn2.A00 = A28;
                            map.put(c0c3, A28);
                            return A28;
                        }
                    }
                    throw AnonymousClass001.A0M(AnonymousClass001.A0V(c0c3, "GSON (2.8.5) cannot handle ", AnonymousClass001.A0g()));
                } finally {
                    map2.remove(c0c3);
                    if (z) {
                        threadLocal.remove();
                    }
                }
            }
        }
        return c04750nn;
    }

    public final <T> T A04(Reader reader, Type type) throws C04730nl, C04690nh {
        C0C5 c0c5 = new C0C5(reader);
        c0c5.A08 = false;
        T t = (T) A00(this, c0c5, type);
        if (t != null) {
            try {
                if (c0c5.A0F() != AnonymousClass004.A0A) {
                    throw new C04730nl("JSON document was not fully consumed.");
                }
            } catch (C0CC e) {
                throw new C04690nh(e);
            } catch (IOException e2) {
                throw new C04730nl(e2);
            }
        }
        return t;
    }

    public final <T> T A05(String str, Class<T> cls) throws C04690nh {
        Object A04 = str == null ? null : A04(new StringReader(str), cls);
        Class<T> cls2 = (Class) C00900Aj.A00.get(cls);
        if (cls2 != null) {
            cls = cls2;
        }
        return cls.cast(A04);
    }

    public final String A06(Object obj) {
        final StringWriter stringWriter;
        if (obj == null) {
            C04720nk c04720nk = C04720nk.A00;
            stringWriter = new StringWriter();
            try {
                C0CB c0cb = new C0CB(stringWriter instanceof Writer ? stringWriter : new Writer(stringWriter) { // from class: X.0Al
                    public final C00910Ak A00 = new C00910Ak();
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
                        C00910Ak c00910Ak = this.A00;
                        c00910Ak.A00 = cArr;
                        this.A01.append(c00910Ak, i, i2 + i);
                    }
                });
                c0cb.A03 = false;
                boolean z = c0cb.A02;
                c0cb.A02 = true;
                boolean z2 = c0cb.A01;
                c0cb.A01 = true;
                c0cb.A03 = false;
                try {
                    try {
                        C01130Bj.A0F.A04(c0cb, c04720nk);
                        c0cb.A02 = z;
                        c0cb.A01 = z2;
                        c0cb.A03 = false;
                    } catch (Throwable th) {
                        c0cb.A02 = z;
                        c0cb.A01 = z2;
                        c0cb.A03 = false;
                        throw th;
                    }
                } catch (IOException e) {
                    throw new C04730nl(e);
                } catch (AssertionError e2) {
                    throw AnonymousClass001.A0L(AnonymousClass001.A0Z(e2.getMessage(), AnonymousClass001.A0i("AssertionError (GSON 2.8.5): ")));
                }
            } catch (IOException e3) {
                throw new C04730nl(e3);
            }
        } else {
            Class<?> cls = obj.getClass();
            stringWriter = new StringWriter();
            try {
                C0CB c0cb2 = new C0CB(stringWriter instanceof Writer ? stringWriter : new Writer(stringWriter) { // from class: X.0Al
                    public final C00910Ak A00 = new C00910Ak();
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
                        C00910Ak c00910Ak = this.A00;
                        c00910Ak.A00 = cArr;
                        this.A01.append(c00910Ak, i, i2 + i);
                    }
                });
                c0cb2.A03 = false;
                C07z A00 = C0C3.A00(this, cls);
                boolean z3 = c0cb2.A02;
                c0cb2.A02 = true;
                boolean z4 = c0cb2.A01;
                c0cb2.A01 = true;
                boolean z5 = c0cb2.A03;
                c0cb2.A03 = false;
                try {
                    try {
                        A00.A04(c0cb2, obj);
                    } finally {
                        c0cb2.A02 = z3;
                        c0cb2.A01 = z4;
                        c0cb2.A03 = z5;
                    }
                } catch (IOException e4) {
                    throw new C04730nl(e4);
                } catch (AssertionError e5) {
                    throw AnonymousClass001.A0L(AnonymousClass001.A0Z(e5.getMessage(), AnonymousClass001.A0i("AssertionError (GSON 2.8.5): ")));
                }
            } catch (IOException e6) {
                throw new C04730nl(e6);
            }
        }
        return stringWriter.toString();
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("{serializeNulls:");
        A0j.append(false);
        A0j.append(",factories:");
        A0j.append(this.A04);
        A0j.append(",instanceCreators:");
        A0j.append(this.A06);
        return AnonymousClass001.A0Z("}", A0j);
    }

    public static void A01(double d) {
        if (Double.isNaN(d) || Double.isInfinite(d)) {
            StringBuilder A0g = AnonymousClass001.A0g();
            A0g.append(d);
            throw AnonymousClass001.A0M(AnonymousClass001.A0Z(" is not a valid double value as per JSON specification. To override this behavior, use GsonBuilder.serializeSpecialFloatingPointValues() method.", A0g));
        }
    }

    /* JADX WARN: Failed to parse method signature: (Lcom/google/gson/internal/Excluder;LX/06D;Ljava/util/Map<Ljava/lang/reflect/Type;Lcom/google/gson/InstanceCreator<*>;>;ZZZZZZZLX/07y;Ljava/lang/String;IILjava/util/List<LX/080;>;Ljava/util/List<LX/080;>;Ljava/util/List<LX/080;>;)V
    jadx.core.utils.exceptions.JadxRuntimeException: Arguments count limit reached: 17
    	at jadx.core.dex.nodes.parser.SignatureParser.consumeMethodArgs(SignatureParser.java:342)
    	at jadx.core.dex.visitors.SignatureProcessor.parseMethodSignature(SignatureProcessor.java:186)
    	at jadx.core.dex.visitors.SignatureProcessor.visit(SignatureProcessor.java:39)
     */
    public C06E(C06D c06d, Excluder excluder, List list, List list2, List list3, Map map) {
        this.A08 = new ThreadLocal<>();
        this.A09 = new ConcurrentHashMap();
        this.A01 = excluder;
        this.A00 = c06d;
        this.A05 = map;
        C007809s c007809s = new C007809s(map);
        this.A06 = c007809s;
        this.A02 = list;
        this.A03 = list2;
        ArrayList A0m = AnonymousClass001.A0m();
        A0m.add(C01130Bj.A0d);
        A0m.add(C04490n5.A01);
        A0m.add(excluder);
        A0m.addAll(list3);
        A0m.add(C01130Bj.A0j);
        A0m.add(C01130Bj.A0c);
        A0m.add(C01130Bj.A0U);
        A0m.add(C01130Bj.A0V);
        A0m.add(C01130Bj.A0g);
        final C07z<Number> c07z = C01130Bj.A0H;
        A0m.add(new TypeAdapters$33(c07z, Long.TYPE, Long.class));
        A0m.add(new TypeAdapters$33(new C07z<Number>() { // from class: X.0nr
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, Number number) throws IOException {
                Number number2 = number;
                if (number2 == null) {
                    c0cb.A06();
                } else {
                    C06E.A01(number2.doubleValue());
                    c0cb.A08(number2);
                }
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ Number A03(C0C5 c0c5) throws IOException {
                if (c0c5.A0F() != AnonymousClass004.A09) {
                    return Double.valueOf(c0c5.A0B());
                }
                c0c5.A0O();
                return null;
            }
        }, Double.TYPE, Double.class));
        A0m.add(new TypeAdapters$33(new C07z<Number>() { // from class: X.0nq
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, Number number) throws IOException {
                Number number2 = number;
                if (number2 == null) {
                    c0cb.A06();
                } else {
                    C06E.A01(number2.floatValue());
                    c0cb.A08(number2);
                }
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ Number A03(C0C5 c0c5) throws IOException {
                if (c0c5.A0F() != AnonymousClass004.A09) {
                    return Float.valueOf((float) c0c5.A0B());
                }
                c0c5.A0O();
                return null;
            }
        }, Float.TYPE, Float.class));
        A0m.add(C01130Bj.A0f);
        A0m.add(C01130Bj.A0S);
        A0m.add(C01130Bj.A0Q);
        A0m.add(new TypeAdapters$32(new C0ne(new C07z<AtomicLong>() { // from class: X.0np
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ AtomicLong A03(C0C5 c0c5) throws IOException {
                return new AtomicLong(((Number) C07z.this.A03(c0c5)).longValue());
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, AtomicLong atomicLong) throws IOException {
                C07z.this.A04(c0cb, Long.valueOf(atomicLong.get()));
            }
        }), AtomicLong.class));
        A0m.add(new TypeAdapters$32(new C0ne(new C07z<AtomicLongArray>() { // from class: X.0no
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, AtomicLongArray atomicLongArray) throws IOException {
                AtomicLongArray atomicLongArray2 = atomicLongArray;
                C07z.A00(c0cb);
                int length = atomicLongArray2.length();
                for (int i = 0; i < length; i++) {
                    C07z.this.A04(c0cb, Long.valueOf(atomicLongArray2.get(i)));
                }
                c0cb.A05();
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ AtomicLongArray A03(C0C5 c0c5) throws IOException {
                ArrayList A0m2 = AnonymousClass001.A0m();
                c0c5.A0K();
                while (c0c5.A0Q()) {
                    A0m2.add(Long.valueOf(((Number) C07z.this.A03(c0c5)).longValue()));
                }
                c0c5.A0M();
                int size = A0m2.size();
                AtomicLongArray atomicLongArray = new AtomicLongArray(size);
                for (int i = 0; i < size; i++) {
                    atomicLongArray.set(i, ((Long) A0m2.get(i)).longValue());
                }
                return atomicLongArray;
            }
        }), AtomicLongArray.class));
        A0m.add(C01130Bj.A0R);
        A0m.add(C01130Bj.A0X);
        A0m.add(C01130Bj.A0i);
        A0m.add(C01130Bj.A0h);
        A0m.add(new TypeAdapters$32(C01130Bj.A03, BigDecimal.class));
        A0m.add(new TypeAdapters$32(C01130Bj.A04, BigInteger.class));
        A0m.add(C01130Bj.A0m);
        A0m.add(C01130Bj.A0l);
        A0m.add(C01130Bj.A0n);
        A0m.add(C01130Bj.A0Z);
        A0m.add(C01130Bj.A0e);
        A0m.add(C01130Bj.A0b);
        A0m.add(C01130Bj.A0T);
        A0m.add(C04500nC.A01);
        A0m.add(C01130Bj.A0W);
        A0m.add(C04450my.A01);
        A0m.add(C04460n0.A01);
        A0m.add(C01130Bj.A0k);
        A0m.add(C04520nG.A02);
        A0m.add(C01130Bj.A0Y);
        A0m.add(new CollectionTypeAdapterFactory(c007809s));
        A0m.add(new MapTypeAdapterFactory(c007809s));
        JsonAdapterAnnotationTypeAdapterFactory jsonAdapterAnnotationTypeAdapterFactory = new JsonAdapterAnnotationTypeAdapterFactory(c007809s);
        this.A07 = jsonAdapterAnnotationTypeAdapterFactory;
        A0m.add(jsonAdapterAnnotationTypeAdapterFactory);
        A0m.add(C01130Bj.A0a);
        A0m.add(new ReflectiveTypeAdapterFactory(c06d, c007809s, excluder, jsonAdapterAnnotationTypeAdapterFactory));
        this.A04 = Collections.unmodifiableList(A0m);
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C06E() {
        /*
            r7 = this;
            com.google.gson.internal.Excluder r2 = com.google.gson.internal.Excluder.A02
            X.0ns r1 = kotlin.EnumC04800ns.IDENTITY
            java.util.Map r6 = java.util.Collections.emptyMap()
            java.util.List r3 = java.util.Collections.emptyList()
            java.util.List r4 = java.util.Collections.emptyList()
            java.util.List r5 = java.util.Collections.emptyList()
            r0 = r7
            r0.<init>(r1, r2, r3, r4, r5, r6)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06E.<init>():void");
    }
}
