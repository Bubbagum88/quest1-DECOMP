package kotlin;

import com.google.gson.Gson$FutureTypeAdapter;
import com.google.gson.InstanceCreator;
import com.google.gson.TypeAdapter$1;
import com.google.gson.internal.Excluder;
import com.google.gson.internal.bind.ArrayTypeAdapter;
import com.google.gson.internal.bind.CollectionTypeAdapterFactory;
import com.google.gson.internal.bind.DateTypeAdapter;
import com.google.gson.internal.bind.JsonAdapterAnnotationTypeAdapterFactory;
import com.google.gson.internal.bind.MapTypeAdapterFactory;
import com.google.gson.internal.bind.ObjectTypeAdapter;
import com.google.gson.internal.bind.ReflectiveTypeAdapterFactory;
import com.google.gson.internal.bind.SqlDateTypeAdapter;
import com.google.gson.internal.bind.TimeTypeAdapter;
import com.google.gson.internal.bind.TypeAdapters$32;
import com.google.gson.internal.bind.TypeAdapters$33;
import java.io.EOFException;
import java.io.IOException;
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
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass004;
import kotlin.C002103b;
import kotlin.C03Y;
import kotlin.C09x;

/* renamed from: X.09x, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09x {
    public static final C002303d<?> A0A = new C002303d<>(Object.class);
    public final C0A0 A00;
    public final Excluder A01;
    public final List<InterfaceC008408b> A02;
    public final List<InterfaceC008408b> A03;
    public final List<InterfaceC008408b> A04;
    public final Map<Type, InstanceCreator<?>> A05;
    public final C005806c A06;
    public final JsonAdapterAnnotationTypeAdapterFactory A07;
    public final ThreadLocal<Map<C002303d<?>, Gson$FutureTypeAdapter<?>>> A08;
    public final Map<C002303d<?>, C08j<?>> A09;

    public static final Object A00(C09x c09x, C002103b c002103b, Type type) throws C01900Hl, C0KB {
        Object objA02;
        boolean z = c002103b.A08;
        boolean z2 = true;
        c002103b.A08 = true;
        try {
            try {
                try {
                    try {
                        c002103b.A0F();
                        z2 = false;
                        objA02 = C002303d.A00(c09x, type).A02(c002103b);
                    } catch (AssertionError e) {
                        throw new AssertionError(AnonymousClass000.A0U(e.getMessage(), AnonymousClass000.A0e("AssertionError (GSON 2.8.5): ")), e);
                    }
                } catch (EOFException e2) {
                    if (!z2) {
                        throw new C01900Hl(e2);
                    }
                    objA02 = null;
                }
                return objA02;
            } catch (IOException e3) {
                throw new C01900Hl(e3);
            } catch (IllegalStateException e4) {
                throw new C01900Hl(e4);
            }
        } finally {
            c002103b.A08 = z;
        }
    }

    public static void A03(C002103b c002103b, Object obj) {
        if (obj != null) {
            try {
                if (c002103b.A0F() != AnonymousClass004.A0E) {
                    throw new C0KB("JSON document was not fully consumed.");
                }
            } catch (C03X e) {
                throw new C01900Hl(e);
            } catch (IOException e2) {
                throw new C0KB(e2);
            }
        }
    }

    public final <T> C08j<T> A04(InterfaceC008408b interfaceC008408b, C002303d<T> c002303d) {
        List<InterfaceC008408b> list = this.A04;
        if (!list.contains(interfaceC008408b)) {
            interfaceC008408b = this.A07;
        }
        boolean z = false;
        for (InterfaceC008408b interfaceC008408b2 : list) {
            if (z) {
                C08j<T> c08jA1u = interfaceC008408b2.A1u(this, c002303d);
                if (c08jA1u != null) {
                    return c08jA1u;
                }
            } else if (interfaceC008408b2 == interfaceC008408b) {
                z = true;
            }
        }
        throw AnonymousClass000.A0H(AnonymousClass000.A0T("GSON cannot serialize ", c002303d));
    }

    public final <T> C08j<T> A05(C002303d<T> c002303d) {
        Map<C002303d<?>, C08j<?>> map = this.A09;
        Gson$FutureTypeAdapter<?> gson$FutureTypeAdapter = (C08j) map.get(c002303d);
        if (gson$FutureTypeAdapter == null) {
            ThreadLocal<Map<C002303d<?>, Gson$FutureTypeAdapter<?>>> threadLocal = this.A08;
            Map<C002303d<?>, Gson$FutureTypeAdapter<?>> mapA0l = threadLocal.get();
            boolean z = false;
            if (mapA0l == null) {
                mapA0l = AnonymousClass000.A0l();
                threadLocal.set(mapA0l);
                z = true;
            }
            gson$FutureTypeAdapter = mapA0l.get(c002303d);
            if (gson$FutureTypeAdapter == null) {
                try {
                    Gson$FutureTypeAdapter<?> gson$FutureTypeAdapter2 = new Gson$FutureTypeAdapter<>();
                    mapA0l.put(c002303d, gson$FutureTypeAdapter2);
                    Iterator<InterfaceC008408b> it = this.A04.iterator();
                    while (it.hasNext()) {
                        C08j<T> c08jA1u = it.next().A1u(this, c002303d);
                        if (c08jA1u != null) {
                            if (gson$FutureTypeAdapter2.A00 != null) {
                                throw AnonymousClass000.A0F();
                            }
                            gson$FutureTypeAdapter2.A00 = c08jA1u;
                            map.put(c002303d, c08jA1u);
                            return c08jA1u;
                        }
                    }
                    throw AnonymousClass000.A0H(AnonymousClass000.A0R(c002303d, "GSON (2.8.5) cannot handle ", AnonymousClass000.A0b()));
                } finally {
                    mapA0l.remove(c002303d);
                    if (z) {
                        threadLocal.remove();
                    }
                }
            }
        }
        return gson$FutureTypeAdapter;
    }

    public final <T> T A07(String str, Type type) throws C01900Hl {
        if (str == null) {
            return null;
        }
        C002103b c002103b = new C002103b(new StringReader(str));
        c002103b.A08 = false;
        T t = (T) A00(this, c002103b, type);
        A03(c002103b, t);
        return t;
    }

    public final String A08(Object obj) throws C0KB {
        final StringWriter stringWriter;
        if (obj == null) {
            C0K6 c0k6 = C0K6.A00;
            stringWriter = new StringWriter();
            try {
                C03Y c03y = new C03Y(stringWriter instanceof Writer ? stringWriter : new Writer(stringWriter) { // from class: X.04n
                    public final AnonymousClass055 A00 = new AnonymousClass055();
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
                        AnonymousClass055 anonymousClass055 = this.A00;
                        anonymousClass055.A00 = cArr;
                        this.A01.append(anonymousClass055, i, i2 + i);
                    }
                });
                c03y.A03 = false;
                boolean z = c03y.A02;
                c03y.A02 = true;
                boolean z2 = c03y.A01;
                c03y.A01 = true;
                c03y.A03 = false;
                try {
                    try {
                        C003403y.A0F.A03(c03y, c0k6);
                        c03y.A02 = z;
                        c03y.A01 = z2;
                        c03y.A03 = false;
                    } catch (IOException e) {
                        throw new C0KB(e);
                    } catch (AssertionError e2) {
                        throw new AssertionError(AnonymousClass000.A0U(e2.getMessage(), AnonymousClass000.A0e("AssertionError (GSON 2.8.5): ")), e2);
                    }
                } catch (Throwable th) {
                    c03y.A02 = z;
                    c03y.A01 = z2;
                    c03y.A03 = false;
                    throw th;
                }
            } catch (IOException e3) {
                throw new C0KB(e3);
            }
        } else {
            Class<?> cls = obj.getClass();
            stringWriter = new StringWriter();
            try {
                C03Y c03y2 = new C03Y(stringWriter instanceof Writer ? stringWriter : new Writer(stringWriter) { // from class: X.04n
                    public final AnonymousClass055 A00 = new AnonymousClass055();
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
                        AnonymousClass055 anonymousClass055 = this.A00;
                        anonymousClass055.A00 = cArr;
                        this.A01.append(anonymousClass055, i, i2 + i);
                    }
                });
                c03y2.A03 = false;
                A02(this, c03y2, obj, cls);
            } catch (IOException e4) {
                throw new C0KB(e4);
            }
        }
        return stringWriter.toString();
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("{serializeNulls:");
        sbA0f.append(false);
        sbA0f.append(",factories:");
        sbA0f.append(this.A04);
        sbA0f.append(",instanceCreators:");
        sbA0f.append(this.A06);
        return AnonymousClass000.A0U("}", sbA0f);
    }

    public static void A01(double d) {
        if (Double.isNaN(d) || Double.isInfinite(d)) {
            StringBuilder sbA0b = AnonymousClass000.A0b();
            sbA0b.append(d);
            throw AnonymousClass000.A0H(AnonymousClass000.A0U(" is not a valid double value as per JSON specification. To override this behavior, use GsonBuilder.serializeSpecialFloatingPointValues() method.", sbA0b));
        }
    }

    public static final void A02(C09x c09x, C03Y c03y, Object obj, Type type) throws C0KB {
        C08j c08jA00 = C002303d.A00(c09x, type);
        boolean z = c03y.A02;
        c03y.A02 = true;
        boolean z2 = c03y.A01;
        c03y.A01 = true;
        boolean z3 = c03y.A03;
        c03y.A03 = false;
        try {
            try {
                c08jA00.A03(c03y, obj);
            } catch (IOException e) {
                throw new C0KB(e);
            } catch (AssertionError e2) {
                throw new AssertionError(AnonymousClass000.A0U(e2.getMessage(), AnonymousClass000.A0e("AssertionError (GSON 2.8.5): ")), e2);
            }
        } finally {
            c03y.A02 = z;
            c03y.A01 = z2;
            c03y.A03 = z3;
        }
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(Ljava/lang/String;Ljava/lang/Class<TT;>;)TT; */
    public final Object A06(Class cls, String str) throws C01900Hl {
        Object objA07 = A07(str, cls);
        Class<?> cls2 = AnonymousClass056.A00.get(cls);
        if (cls2 != null) {
            cls = cls2;
        }
        return cls.cast(objA07);
    }

    /* JADX WARN: Failed to parse method signature: (Lcom/google/gson/internal/Excluder;LX/0A0;Ljava/util/Map<Ljava/lang/reflect/Type;Lcom/google/gson/InstanceCreator<*>;>;ZZZZZZZLX/08o;Ljava/lang/String;IILjava/util/List<LX/08b;>;Ljava/util/List<LX/08b;>;Ljava/util/List<LX/08b;>;)V
    jadx.core.utils.exceptions.JadxRuntimeException: Arguments count limit reached: 17
    	at jadx.core.dex.nodes.parser.SignatureParser.consumeMethodArgs(SignatureParser.java:342)
    	at jadx.core.dex.visitors.SignatureProcessor.parseMethodSignature(SignatureProcessor.java:187)
    	at jadx.core.dex.visitors.SignatureProcessor.visit(SignatureProcessor.java:40)
     */
    public C09x(C0A0 c0a0, Excluder excluder, List list, List list2, List list3, Map map) {
        this.A08 = new ThreadLocal<>();
        this.A09 = new ConcurrentHashMap();
        this.A01 = excluder;
        this.A00 = c0a0;
        this.A05 = map;
        this.A06 = new C005806c(map);
        this.A02 = list;
        this.A03 = list2;
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        arrayListA0j.add(C003403y.A0d);
        arrayListA0j.add(ObjectTypeAdapter.A01);
        arrayListA0j.add(excluder);
        arrayListA0j.addAll(list3);
        arrayListA0j.add(C003403y.A0j);
        arrayListA0j.add(C003403y.A0c);
        arrayListA0j.add(C003403y.A0U);
        arrayListA0j.add(C003403y.A0V);
        arrayListA0j.add(C003403y.A0g);
        final C08j<Number> c08j = C003403y.A0H;
        arrayListA0j.add(new TypeAdapters$33(c08j, Long.TYPE, Long.class));
        arrayListA0j.add(new TypeAdapters$33(new C08j<Number>() { // from class: com.google.gson.Gson$1
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, Number number) throws IOException {
                Number number2 = number;
                if (number2 == null) {
                    c03y.A09();
                } else {
                    C09x.A01(number2.doubleValue());
                    c03y.A0C(number2);
                }
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ Number A02(C002103b c002103b) throws IOException {
                if (c002103b.A0F() != AnonymousClass004.A0D) {
                    return Double.valueOf(c002103b.A0B());
                }
                c002103b.A0O();
                return null;
            }
        }, Double.TYPE, Double.class));
        arrayListA0j.add(new TypeAdapters$33(new C08j<Number>() { // from class: com.google.gson.Gson$2
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, Number number) throws IOException {
                Number number2 = number;
                if (number2 == null) {
                    c03y.A09();
                } else {
                    C09x.A01(number2.floatValue());
                    c03y.A0C(number2);
                }
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ Number A02(C002103b c002103b) throws IOException {
                if (c002103b.A0F() != AnonymousClass004.A0D) {
                    return Float.valueOf((float) c002103b.A0B());
                }
                c002103b.A0O();
                return null;
            }
        }, Float.TYPE, Float.class));
        arrayListA0j.add(C003403y.A0f);
        arrayListA0j.add(C003403y.A0S);
        arrayListA0j.add(C003403y.A0Q);
        arrayListA0j.add(new TypeAdapters$32(new TypeAdapter$1(new C08j<AtomicLong>() { // from class: com.google.gson.Gson$4
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ AtomicLong A02(C002103b c002103b) throws IOException {
                return new AtomicLong(((Number) c08j.A02(c002103b)).longValue());
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, AtomicLong atomicLong) throws IOException {
                c08j.A03(c03y, Long.valueOf(atomicLong.get()));
            }
        }), AtomicLong.class));
        arrayListA0j.add(new TypeAdapters$32(new TypeAdapter$1(new C08j<AtomicLongArray>() { // from class: com.google.gson.Gson$5
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, AtomicLongArray atomicLongArray) throws IOException {
                AtomicLongArray atomicLongArray2 = atomicLongArray;
                c03y.A05();
                int length = atomicLongArray2.length();
                for (int i = 0; i < length; i++) {
                    c08j.A03(c03y, Long.valueOf(atomicLongArray2.get(i)));
                }
                c03y.A07();
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ AtomicLongArray A02(C002103b c002103b) throws IOException {
                ArrayList arrayListA0j2 = AnonymousClass000.A0j();
                c002103b.A0K();
                while (c002103b.A0Q()) {
                    arrayListA0j2.add(Long.valueOf(((Number) c08j.A02(c002103b)).longValue()));
                }
                c002103b.A0M();
                int size = arrayListA0j2.size();
                AtomicLongArray atomicLongArray = new AtomicLongArray(size);
                for (int i = 0; i < size; i++) {
                    atomicLongArray.set(i, ((Long) arrayListA0j2.get(i)).longValue());
                }
                return atomicLongArray;
            }
        }), AtomicLongArray.class));
        arrayListA0j.add(C003403y.A0R);
        arrayListA0j.add(C003403y.A0X);
        arrayListA0j.add(C003403y.A0i);
        arrayListA0j.add(C003403y.A0h);
        arrayListA0j.add(new TypeAdapters$32(C003403y.A03, BigDecimal.class));
        arrayListA0j.add(new TypeAdapters$32(C003403y.A04, BigInteger.class));
        arrayListA0j.add(C003403y.A0m);
        arrayListA0j.add(C003403y.A0l);
        arrayListA0j.add(C003403y.A0n);
        arrayListA0j.add(C003403y.A0Z);
        arrayListA0j.add(C003403y.A0e);
        arrayListA0j.add(C003403y.A0b);
        arrayListA0j.add(C003403y.A0T);
        arrayListA0j.add(DateTypeAdapter.A01);
        arrayListA0j.add(C003403y.A0W);
        arrayListA0j.add(TimeTypeAdapter.A01);
        arrayListA0j.add(SqlDateTypeAdapter.A01);
        arrayListA0j.add(C003403y.A0k);
        arrayListA0j.add(ArrayTypeAdapter.A02);
        arrayListA0j.add(C003403y.A0Y);
        arrayListA0j.add(new CollectionTypeAdapterFactory(this.A06));
        arrayListA0j.add(new MapTypeAdapterFactory(this.A06));
        JsonAdapterAnnotationTypeAdapterFactory jsonAdapterAnnotationTypeAdapterFactory = new JsonAdapterAnnotationTypeAdapterFactory(this.A06);
        this.A07 = jsonAdapterAnnotationTypeAdapterFactory;
        arrayListA0j.add(jsonAdapterAnnotationTypeAdapterFactory);
        arrayListA0j.add(C003403y.A0a);
        arrayListA0j.add(new ReflectiveTypeAdapterFactory(c0a0, this.A06, excluder, this.A07));
        this.A04 = Collections.unmodifiableList(arrayListA0j);
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public C09x() {
        Excluder excluder = Excluder.A02;
        this(C0KW.IDENTITY, excluder, Collections.emptyList(), Collections.emptyList(), Collections.emptyList(), Collections.emptyMap());
    }
}
