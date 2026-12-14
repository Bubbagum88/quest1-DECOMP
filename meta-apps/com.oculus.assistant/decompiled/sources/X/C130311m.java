package X;

import com.facebook.redex.IDxAFactoryShape8S0200000_1;
import com.google.gson.IDxTAdapterShape2S0100000_1;
import java.io.IOException;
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
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Properties;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicLongArray;

/* renamed from: X.11m, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C130311m {
    public static final C131211w A0A = new C131211w(Object.class);
    public final C12P A00;
    public final C12Q A01;
    public final C11K A02;
    public final C130711r A03;
    public final ThreadLocal A04;
    public final List A05;
    public final List A06;
    public final List A07;
    public final Map A08;
    public final Map A09;

    public C130311m() {
        final C11K c11k = C11K.A02;
        final EnumC14401Ex enumC14401Ex = EnumC14401Ex.IDENTITY;
        Map emptyMap = Collections.emptyMap();
        List emptyList = Collections.emptyList();
        List emptyList2 = Collections.emptyList();
        List emptyList3 = Collections.emptyList();
        this.A04 = new ThreadLocal();
        this.A09 = new ConcurrentHashMap();
        this.A02 = c11k;
        this.A00 = enumC14401Ex;
        this.A08 = emptyMap;
        final C12Q c12q = new C12Q(emptyMap);
        this.A01 = c12q;
        this.A05 = emptyList;
        this.A06 = emptyList2;
        ArrayList A0R = AnonymousClass000.A0R();
        A0R.add(C130411n.A0d);
        A0R.add(C11e.A01);
        A0R.add(c11k);
        A0R.addAll(emptyList3);
        A0R.add(C130411n.A0j);
        A0R.add(C130411n.A0c);
        A0R.add(C130411n.A0U);
        A0R.add(C130411n.A0V);
        A0R.add(C130411n.A0g);
        C11U c11u = C130411n.A0H;
        A0R.add(new C131111v(c11u, Long.TYPE, Long.class));
        A0R.add(new C131111v(new IDxTAdapterShape2S0100000_1(this, 0), Double.TYPE, Double.class));
        A0R.add(new C131111v(new IDxTAdapterShape2S0100000_1(this, 1), Float.TYPE, Float.class));
        A0R.add(C130411n.A0f);
        A0R.add(C130411n.A0S);
        A0R.add(C130411n.A0Q);
        A0R.add(new IDxAFactoryShape8S0200000_1(new IDxTAdapterShape2S0100000_1(new IDxTAdapterShape2S0100000_1(c11u, 2), 4), AtomicLong.class, 0));
        A0R.add(new IDxAFactoryShape8S0200000_1(new IDxTAdapterShape2S0100000_1(new IDxTAdapterShape2S0100000_1(c11u, 3), 4), AtomicLongArray.class, 0));
        A0R.add(C130411n.A0R);
        A0R.add(C130411n.A0X);
        A0R.add(C130411n.A0i);
        A0R.add(C130411n.A0h);
        A0R.add(new IDxAFactoryShape8S0200000_1(C130411n.A03, BigDecimal.class, 0));
        A0R.add(new IDxAFactoryShape8S0200000_1(C130411n.A04, BigInteger.class, 0));
        A0R.add(C130411n.A0m);
        A0R.add(C130411n.A0l);
        A0R.add(C130411n.A0n);
        A0R.add(C130411n.A0Z);
        A0R.add(C130411n.A0e);
        A0R.add(C130411n.A0b);
        A0R.add(C130411n.A0T);
        A0R.add(C11Q.A01);
        A0R.add(C130411n.A0W);
        A0R.add(C130811s.A01);
        A0R.add(C130611q.A01);
        A0R.add(C130411n.A0k);
        A0R.add(C11c.A02);
        A0R.add(C130411n.A0Y);
        A0R.add(new C12J(c12q) { // from class: X.11o
            public final C12Q A00;

            @Override // X.C12J
            public final C11U A1h(C130311m c130311m, C131211w c131211w) {
                Type type = c131211w.A02;
                Class cls = c131211w.A01;
                if (!Collection.class.isAssignableFrom(cls)) {
                    return null;
                }
                if (type instanceof WildcardType) {
                    type = ((WildcardType) type).getUpperBounds()[0];
                }
                C12O.A00(Collection.class.isAssignableFrom(cls));
                Type A03 = C131411y.A03(cls, type, C131411y.A02(cls, Collection.class, type), C0S9.A0n());
                if (A03 instanceof WildcardType) {
                    A03 = ((WildcardType) A03).getUpperBounds()[0];
                }
                Class cls2 = A03 instanceof ParameterizedType ? ((ParameterizedType) A03).getActualTypeArguments()[0] : Object.class;
                return new C11U(c130311m, C131211w.A00(c130311m, cls2), this.A00.A00(c131211w), cls2) { // from class: X.11Y
                    public final C11U A00;
                    public final C11b A01;

                    @Override // X.C11U
                    public final /* bridge */ /* synthetic */ void A02(C11V c11v, Object obj) {
                        Collection collection = (Collection) obj;
                        if (collection == null) {
                            c11v.A05();
                            return;
                        }
                        C11U.A00(c11v);
                        Iterator it = collection.iterator();
                        while (it.hasNext()) {
                            this.A00.A02(c11v, it.next());
                        }
                        C11V.A03(c11v, "]", 1, 2);
                    }

                    {
                        this.A00 = new C11h(c130311m, r3, cls2);
                        this.A01 = r4;
                    }

                    @Override // X.C11U
                    public final /* bridge */ /* synthetic */ Object A01(C11W c11w) {
                        if (c11w.A0F() == AnonymousClass001.A0O) {
                            c11w.A0N();
                            return null;
                        }
                        Collection collection = (Collection) this.A01.A1c();
                        c11w.A0J();
                        while (c11w.A0P()) {
                            collection.add(this.A00.A01(c11w));
                        }
                        c11w.A0L();
                        return collection;
                    }
                };
            }

            {
                this.A00 = c12q;
            }
        });
        A0R.add(new C12J(c12q) { // from class: X.11l
            public final C12Q A00;

            @Override // X.C12J
            public final C11U A1h(C130311m c130311m, C131211w c131211w) {
                Type[] typeArr;
                Type type;
                Type type2 = c131211w.A02;
                if (!Map.class.isAssignableFrom(c131211w.A01)) {
                    return null;
                }
                Class A00 = C131411y.A00(type2);
                if (type2 == Properties.class) {
                    typeArr = new Type[2];
                    type = String.class;
                } else {
                    if (type2 instanceof WildcardType) {
                        type2 = ((WildcardType) type2).getUpperBounds()[0];
                    }
                    C12O.A00(Map.class.isAssignableFrom(A00));
                    Type A03 = C131411y.A03(A00, type2, C131411y.A02(A00, Map.class, type2), C0S9.A0n());
                    if (A03 instanceof ParameterizedType) {
                        typeArr = ((ParameterizedType) A03).getActualTypeArguments();
                        Type type3 = typeArr[0];
                        return new C11U(c130311m, (type3 != Boolean.TYPE || type3 == Boolean.class) ? C130411n.A07 : C131211w.A00(c130311m, type3), C131211w.A00(c130311m, typeArr[1]), this.A00.A00(c131211w), this, typeArr[0], typeArr[1]) { // from class: X.11X
                            public final C11U A00;
                            public final C11U A01;
                            public final C11b A02;
                            public final /* synthetic */ C130211l A03;

                            {
                                this.A03 = this;
                                this.A00 = new C11h(c130311m, r3, r7);
                                this.A01 = new C11h(c130311m, r4, r8);
                                this.A02 = r5;
                            }

                            @Override // X.C11U
                            public final /* bridge */ /* synthetic */ void A02(C11V c11v, Object obj) {
                                Map map = (Map) obj;
                                if (map == null) {
                                    c11v.A05();
                                    return;
                                }
                                C11V.A01(c11v);
                                C11V.A02(c11v, "{", 3);
                                Iterator A0V = AnonymousClass000.A0V(map);
                                while (A0V.hasNext()) {
                                    Map.Entry A0W = AnonymousClass000.A0W(A0V);
                                    c11v.A08(String.valueOf(A0W.getKey()));
                                    this.A01.A02(c11v, A0W.getValue());
                                }
                                C11V.A03(c11v, "}", 3, 5);
                            }

                            @Override // X.C11U
                            public final /* bridge */ /* synthetic */ Object A01(C11W c11w) {
                                int i;
                                Integer A0F = c11w.A0F();
                                if (A0F == AnonymousClass001.A0O) {
                                    c11w.A0N();
                                    return null;
                                }
                                Map map = (Map) this.A02.A1c();
                                if (A0F == AnonymousClass001.A00) {
                                    c11w.A0J();
                                    while (c11w.A0P()) {
                                        c11w.A0J();
                                        Object A01 = this.A00.A01(c11w);
                                        if (map.put(A01, this.A01.A01(c11w)) != null) {
                                            throw new C12K(AnonymousClass000.A0D(A01, "duplicate key: ", AnonymousClass000.A0L()));
                                        }
                                        c11w.A0L();
                                    }
                                    c11w.A0L();
                                    return map;
                                }
                                c11w.A0K();
                                while (c11w.A0P()) {
                                    int A012 = C11W.A01(c11w);
                                    if (A012 == 13) {
                                        i = 9;
                                    } else if (A012 == 12) {
                                        i = 8;
                                    } else {
                                        if (A012 != 14) {
                                            throw C11W.A03(c11w, "Expected a name but was ");
                                        }
                                        i = 10;
                                    }
                                    c11w.A03 = i;
                                    Object A013 = this.A00.A01(c11w);
                                    if (map.put(A013, this.A01.A01(c11w)) != null) {
                                        throw new C12K(AnonymousClass000.A0D(A013, "duplicate key: ", AnonymousClass000.A0L()));
                                    }
                                }
                                c11w.A0M();
                                return map;
                            }
                        };
                    }
                    typeArr = new Type[2];
                    type = Object.class;
                }
                typeArr[0] = type;
                typeArr[1] = type;
                Type type32 = typeArr[0];
                return new C11U(c130311m, (type32 != Boolean.TYPE || type32 == Boolean.class) ? C130411n.A07 : C131211w.A00(c130311m, type32), C131211w.A00(c130311m, typeArr[1]), this.A00.A00(c131211w), this, typeArr[0], typeArr[1]) { // from class: X.11X
                    public final C11U A00;
                    public final C11U A01;
                    public final C11b A02;
                    public final /* synthetic */ C130211l A03;

                    {
                        this.A03 = this;
                        this.A00 = new C11h(c130311m, r3, r7);
                        this.A01 = new C11h(c130311m, r4, r8);
                        this.A02 = r5;
                    }

                    @Override // X.C11U
                    public final /* bridge */ /* synthetic */ void A02(C11V c11v, Object obj) {
                        Map map = (Map) obj;
                        if (map == null) {
                            c11v.A05();
                            return;
                        }
                        C11V.A01(c11v);
                        C11V.A02(c11v, "{", 3);
                        Iterator A0V = AnonymousClass000.A0V(map);
                        while (A0V.hasNext()) {
                            Map.Entry A0W = AnonymousClass000.A0W(A0V);
                            c11v.A08(String.valueOf(A0W.getKey()));
                            this.A01.A02(c11v, A0W.getValue());
                        }
                        C11V.A03(c11v, "}", 3, 5);
                    }

                    @Override // X.C11U
                    public final /* bridge */ /* synthetic */ Object A01(C11W c11w) {
                        int i;
                        Integer A0F = c11w.A0F();
                        if (A0F == AnonymousClass001.A0O) {
                            c11w.A0N();
                            return null;
                        }
                        Map map = (Map) this.A02.A1c();
                        if (A0F == AnonymousClass001.A00) {
                            c11w.A0J();
                            while (c11w.A0P()) {
                                c11w.A0J();
                                Object A01 = this.A00.A01(c11w);
                                if (map.put(A01, this.A01.A01(c11w)) != null) {
                                    throw new C12K(AnonymousClass000.A0D(A01, "duplicate key: ", AnonymousClass000.A0L()));
                                }
                                c11w.A0L();
                            }
                            c11w.A0L();
                            return map;
                        }
                        c11w.A0K();
                        while (c11w.A0P()) {
                            int A012 = C11W.A01(c11w);
                            if (A012 == 13) {
                                i = 9;
                            } else if (A012 == 12) {
                                i = 8;
                            } else {
                                if (A012 != 14) {
                                    throw C11W.A03(c11w, "Expected a name but was ");
                                }
                                i = 10;
                            }
                            c11w.A03 = i;
                            Object A013 = this.A00.A01(c11w);
                            if (map.put(A013, this.A01.A01(c11w)) != null) {
                                throw new C12K(AnonymousClass000.A0D(A013, "duplicate key: ", AnonymousClass000.A0L()));
                            }
                        }
                        c11w.A0M();
                        return map;
                    }
                };
            }

            {
                this.A00 = c12q;
            }
        });
        final C130711r c130711r = new C130711r(c12q);
        this.A03 = c130711r;
        A0R.add(c130711r);
        A0R.add(C130411n.A0a);
        A0R.add(new C12J(enumC14401Ex, c12q, c11k, c130711r) { // from class: X.11k
            public final C12P A00;
            public final C12Q A01;
            public final C12E A02 = C12E.A00;
            public final C11K A03;
            public final C130711r A04;

            private final boolean A00(Field field, boolean z) {
                String str;
                C11K c11k2 = this.A03;
                Class<?> type = field.getType();
                if (!Enum.class.isAssignableFrom(type) && (type.isAnonymousClass() || type.isLocalClass())) {
                    return false;
                }
                Iterator it = (z ? c11k2.A01 : c11k2.A00).iterator();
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
                    List list = z ? c11k2.A01 : c11k2.A00;
                    if (list.isEmpty()) {
                        return true;
                    }
                    Iterator it2 = list.iterator();
                    if (!it2.hasNext()) {
                        return true;
                    }
                    it2.next();
                    str = "shouldSkipField";
                }
                throw AnonymousClass000.A0B(str);
            }

            /* JADX WARN: Code restructure failed: missing block: B:30:0x00a3, code lost:
            
                if (r22 == null) goto L31;
             */
            /* JADX WARN: Removed duplicated region for block: B:24:0x007a  */
            /* JADX WARN: Removed duplicated region for block: B:40:0x00e9 A[SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:43:0x0046 A[SYNTHETIC] */
            @Override // X.C12J
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final X.C11U A1h(X.C130311m r33, X.C131211w r34) {
                /*
                    Method dump skipped, instructions count: 289
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C130111k.A1h(X.11m, X.11w):X.11U");
            }

            {
                this.A01 = c12q;
                this.A00 = enumC14401Ex;
                this.A03 = c11k;
                this.A04 = c130711r;
            }
        });
        this.A07 = Collections.unmodifiableList(A0R);
    }

    public final C11U A00(C131211w c131211w) {
        Map map = this.A09;
        C11U c11u = (C11U) map.get(c131211w);
        if (c11u == null) {
            ThreadLocal threadLocal = this.A04;
            Map map2 = (Map) threadLocal.get();
            boolean z = false;
            if (map2 == null) {
                map2 = AnonymousClass000.A0T();
                threadLocal.set(map2);
                z = true;
            }
            c11u = (C11U) map2.get(c131211w);
            if (c11u == null) {
                try {
                    AnonymousClass122 anonymousClass122 = new AnonymousClass122();
                    map2.put(c131211w, anonymousClass122);
                    Iterator it = this.A07.iterator();
                    while (it.hasNext()) {
                        C11U A1h = ((C12J) it.next()).A1h(this, c131211w);
                        if (A1h != null) {
                            if (anonymousClass122.A00 != null) {
                                throw new AssertionError();
                            }
                            anonymousClass122.A00 = A1h;
                            map.put(c131211w, A1h);
                            return A1h;
                        }
                    }
                    throw AnonymousClass000.A09(AnonymousClass000.A0D(c131211w, "GSON (2.8.5) cannot handle ", AnonymousClass000.A0L()));
                } finally {
                    map2.remove(c131211w);
                    if (z) {
                        threadLocal.remove();
                    }
                }
            }
        }
        return c11u;
    }

    public final String A01(Object obj) {
        final StringWriter stringWriter;
        if (obj == null) {
            C12N c12n = C12N.A00;
            stringWriter = new StringWriter();
            try {
                C11V c11v = new C11V(stringWriter instanceof Writer ? stringWriter : new Writer(stringWriter) { // from class: X.124
                    public final AnonymousClass129 A00 = new AnonymousClass129();
                    public final Appendable A01;

                    @Override // java.io.Writer, java.io.Closeable, java.lang.AutoCloseable
                    public final void close() {
                    }

                    @Override // java.io.Writer, java.io.Flushable
                    public final void flush() {
                    }

                    @Override // java.io.Writer
                    public final void write(char[] cArr, int i, int i2) {
                        AnonymousClass129 anonymousClass129 = this.A00;
                        anonymousClass129.A00 = cArr;
                        this.A01.append(anonymousClass129, i, i2 + i);
                    }

                    {
                        this.A01 = stringWriter;
                    }

                    @Override // java.io.Writer
                    public final void write(int i) {
                        this.A01.append((char) i);
                    }
                });
                c11v.A03 = false;
                boolean z = c11v.A02;
                c11v.A02 = true;
                boolean z2 = c11v.A01;
                c11v.A01 = true;
                c11v.A03 = false;
                try {
                    try {
                        C130411n.A0F.A02(c11v, c12n);
                        c11v.A02 = z;
                        c11v.A01 = z2;
                        c11v.A03 = false;
                    } catch (IOException e) {
                        throw new C12L(e);
                    } catch (AssertionError e2) {
                        throw C0SA.A0F(AnonymousClass002.A02("AssertionError (GSON 2.8.5): ", e2.getMessage()));
                    }
                } catch (Throwable th) {
                    c11v.A02 = z;
                    c11v.A01 = z2;
                    c11v.A03 = false;
                    throw th;
                }
            } catch (IOException e3) {
                throw new C12L(e3);
            }
        } else {
            Class<?> cls = obj.getClass();
            stringWriter = new StringWriter();
            try {
                C11V c11v2 = new C11V(stringWriter instanceof Writer ? stringWriter : new Writer(stringWriter) { // from class: X.124
                    public final AnonymousClass129 A00 = new AnonymousClass129();
                    public final Appendable A01;

                    @Override // java.io.Writer, java.io.Closeable, java.lang.AutoCloseable
                    public final void close() {
                    }

                    @Override // java.io.Writer, java.io.Flushable
                    public final void flush() {
                    }

                    @Override // java.io.Writer
                    public final void write(char[] cArr, int i, int i2) {
                        AnonymousClass129 anonymousClass129 = this.A00;
                        anonymousClass129.A00 = cArr;
                        this.A01.append(anonymousClass129, i, i2 + i);
                    }

                    {
                        this.A01 = stringWriter;
                    }

                    @Override // java.io.Writer
                    public final void write(int i) {
                        this.A01.append((char) i);
                    }
                });
                c11v2.A03 = false;
                C11U A00 = C131211w.A00(this, cls);
                boolean z3 = c11v2.A02;
                c11v2.A02 = true;
                boolean z4 = c11v2.A01;
                c11v2.A01 = true;
                boolean z5 = c11v2.A03;
                c11v2.A03 = false;
                try {
                    try {
                        A00.A02(c11v2, obj);
                    } catch (IOException e4) {
                        throw new C12L(e4);
                    } catch (AssertionError e5) {
                        throw C0SA.A0F(AnonymousClass002.A02("AssertionError (GSON 2.8.5): ", e5.getMessage()));
                    }
                } finally {
                    c11v2.A02 = z3;
                    c11v2.A01 = z4;
                    c11v2.A03 = z5;
                }
            } catch (IOException e6) {
                throw new C12L(e6);
            }
        }
        return stringWriter.toString();
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("{serializeNulls:");
        A0O.append(false);
        A0O.append(",factories:");
        A0O.append(this.A07);
        A0O.append(",instanceCreators:");
        A0O.append(this.A01);
        return AnonymousClass000.A0G("}", A0O);
    }
}
