package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.io.IOException;
import java.io.StringWriter;
import java.io.Writer;
import java.lang.reflect.Field;
import java.lang.reflect.Modifier;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.List;
import java.util.Map;
import java.util.concurrent.ConcurrentMap;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicLongArray;

/* renamed from: X.1ah, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28991ah {
    public final InterfaceC29621bl A00;
    public final C1YV A01;
    public final InterfaceC29611bk A02;
    public final InterfaceC29611bk A03;
    public final C29141aw A04;
    public final C29091ar A05;
    public final List<InterfaceC29451bS> A06;
    public final List<InterfaceC29451bS> A07;
    public final List<InterfaceC29451bS> A08;
    public final List A09;
    public final Map A0A;
    public final boolean A0B;
    public final C29271b9 A0C;
    public final ThreadLocal<Map<C29281bA<?>, AbstractC29341bG<?>>> A0D;
    public final ConcurrentMap<C29281bA<?>, AbstractC29341bG<?>> A0E;
    public static final C1YV A0G = C1YV.A02;
    public static final InterfaceC29621bl A0F = EnumC50532bO.A01;
    public static final InterfaceC29611bk A0I = EnumC29331bF.A01;
    public static final InterfaceC29611bk A0H = EnumC29331bF.A02;

    public C28991ah(InterfaceC29621bl interfaceC29621bl, C1YV c1yv, EnumC50542bP enumC50542bP, InterfaceC29611bk interfaceC29611bk, InterfaceC29611bk interfaceC29611bk2, C29141aw c29141aw, List list, List list2, List list3, List list4, Map map, boolean z) {
        this.A0D = new ThreadLocal<>();
        this.A0E = AnonymousClass000.A10();
        this.A04 = c29141aw;
        this.A00 = interfaceC29621bl;
        this.A0A = map;
        final C29271b9 c29271b9 = new C29271b9(list4, map);
        this.A0C = c29271b9;
        this.A0B = z;
        this.A01 = c1yv;
        this.A06 = list;
        this.A07 = list2;
        this.A03 = interfaceC29611bk;
        this.A02 = interfaceC29611bk2;
        this.A09 = list4;
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        arrayListA0t.add(AbstractC28981ag.A0d);
        InterfaceC29451bS interfaceC29451bS = C29041am.A02;
        arrayListA0t.add(interfaceC29611bk == EnumC29331bF.A01 ? C29041am.A02 : new C52252fY(interfaceC29611bk, 1));
        arrayListA0t.add(c29141aw);
        arrayListA0t.addAll(list3);
        arrayListA0t.add(AbstractC28981ag.A0i);
        arrayListA0t.add(AbstractC28981ag.A0c);
        arrayListA0t.add(AbstractC28981ag.A0U);
        arrayListA0t.add(AbstractC28981ag.A0V);
        arrayListA0t.add(AbstractC28981ag.A0f);
        AbstractC29341bG c52232fV = enumC50542bP == EnumC50542bP.A01 ? AbstractC28981ag.A0I : new C52232fV(0);
        arrayListA0t.add(new C29231b5(c52232fV, Long.TYPE, Long.class));
        arrayListA0t.add(new C29231b5(new C52242fW(this, 0), Double.TYPE, Double.class));
        arrayListA0t.add(new C29231b5(new C52242fW(this, 1), Float.TYPE, Float.class));
        InterfaceC29451bS interfaceC29451bS2 = C29201b2.A01;
        arrayListA0t.add(interfaceC29611bk2 == EnumC29331bF.A02 ? C29201b2.A01 : new C52252fY(new C29201b2(interfaceC29611bk2), 0));
        arrayListA0t.add(AbstractC28981ag.A0S);
        arrayListA0t.add(AbstractC28981ag.A0Q);
        arrayListA0t.add(new C52262fZ(new C29241b6(new C52242fW(c52232fV, 2)), AtomicLong.class, 0));
        arrayListA0t.add(new C52262fZ(new C29241b6(new C52242fW(c52232fV, 3)), AtomicLongArray.class, 0));
        arrayListA0t.add(AbstractC28981ag.A0R);
        arrayListA0t.add(AbstractC28981ag.A0X);
        arrayListA0t.add(AbstractC28981ag.A0h);
        arrayListA0t.add(AbstractC28981ag.A0g);
        arrayListA0t.add(new C52262fZ(AbstractC28981ag.A03, BigDecimal.class, 0));
        arrayListA0t.add(new C52262fZ(AbstractC28981ag.A04, BigInteger.class, 0));
        arrayListA0t.add(new C52262fZ(AbstractC28981ag.A0G, C10V.class, 0));
        arrayListA0t.add(AbstractC28981ag.A0k);
        arrayListA0t.add(AbstractC28981ag.A0j);
        arrayListA0t.add(AbstractC28981ag.A0l);
        arrayListA0t.add(AbstractC28981ag.A0Z);
        arrayListA0t.add(AbstractC28981ag.A0e);
        arrayListA0t.add(AbstractC28981ag.A0b);
        arrayListA0t.add(AbstractC28981ag.A0T);
        arrayListA0t.add(C26631Oj.A02);
        arrayListA0t.add(AbstractC28981ag.A0W);
        if (AbstractC26681Oo.A03) {
            arrayListA0t.add(AbstractC26681Oo.A02);
            arrayListA0t.add(AbstractC26681Oo.A00);
            arrayListA0t.add(AbstractC26681Oo.A01);
        }
        arrayListA0t.add(C29101as.A02);
        arrayListA0t.add(AbstractC28981ag.A0Y);
        arrayListA0t.add(new InterfaceC29451bS(c29271b9) { // from class: X.1b0
            public final C29271b9 A00;

            {
                this.A00 = c29271b9;
            }

            @Override // X.InterfaceC29451bS
            public final <T> AbstractC29341bG<T> A37(C28991ah c28991ah, C29281bA<T> c29281bA) {
                Type type = c29281bA.A02;
                Class<? super T> cls = c29281bA.A01;
                if (!Collection.class.isAssignableFrom(cls)) {
                    return null;
                }
                Type typeA02 = AbstractC29291bB.A02(cls, Collection.class, type);
                Class cls2 = typeA02 instanceof ParameterizedType ? ((ParameterizedType) typeA02).getActualTypeArguments()[0] : Object.class;
                return new C29191b1(new C29211b3(c28991ah, c28991ah.A01(new C29281bA<>(cls2)), cls2), this.A00.A01(c29281bA));
            }
        });
        arrayListA0t.add(new InterfaceC29451bS(c29271b9) { // from class: X.1az
            public final C29271b9 A00;

            {
                this.A00 = c29271b9;
            }

            /* JADX WARN: Removed duplicated region for block: B:17:0x0055  */
            @Override // X.InterfaceC29451bS
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final <T> X.AbstractC29341bG<T> A37(X.C28991ah r8, X.C29281bA<T> r9) {
                /*
                    r7 = this;
                    java.lang.reflect.Type r6 = r9.A02
                    java.lang.Class<? super T> r5 = r9.A01
                    java.lang.Class<java.util.Map> r1 = java.util.Map.class
                    boolean r0 = r1.isAssignableFrom(r5)
                    if (r0 != 0) goto Le
                    r3 = 0
                    return r3
                Le:
                    java.lang.Class<java.util.Properties> r0 = java.util.Properties.class
                    boolean r0 = r0.isAssignableFrom(r5)
                    r4 = 1
                    r3 = 0
                    r2 = 2
                    if (r0 == 0) goto L58
                    java.lang.reflect.Type[] r2 = new java.lang.reflect.Type[r2]
                    java.lang.Class<java.lang.String> r0 = java.lang.String.class
                L1d:
                    r2[r3] = r0
                    r2[r4] = r0
                L21:
                    r1 = r2[r3]
                    r3 = r2[r4]
                    java.lang.Class r0 = java.lang.Boolean.TYPE
                    if (r1 == r0) goto L55
                    java.lang.Class<java.lang.Boolean> r0 = java.lang.Boolean.class
                    if (r1 == r0) goto L55
                    X.1bA r0 = new X.1bA
                    r0.<init>(r1)
                    X.1bG r0 = r8.A01(r0)
                L36:
                    X.1b3 r2 = new X.1b3
                    r2.<init>(r8, r0, r1)
                    X.1bA r0 = new X.1bA
                    r0.<init>(r3)
                    X.1bG r0 = r8.A01(r0)
                    X.1b3 r1 = new X.1b3
                    r1.<init>(r8, r0, r3)
                    X.1b9 r0 = r7.A00
                    X.1bj r0 = r0.A01(r9)
                    X.1an r3 = new X.1an
                    r3.<init>(r2, r1, r0, r7)
                    return r3
                L55:
                    X.1bG<java.lang.Boolean> r0 = X.AbstractC28981ag.A07
                    goto L36
                L58:
                    java.lang.reflect.Type r1 = X.AbstractC29291bB.A02(r5, r1, r6)
                    boolean r0 = r1 instanceof java.lang.reflect.ParameterizedType
                    if (r0 == 0) goto L67
                    java.lang.reflect.ParameterizedType r1 = (java.lang.reflect.ParameterizedType) r1
                    java.lang.reflect.Type[] r2 = r1.getActualTypeArguments()
                    goto L21
                L67:
                    java.lang.reflect.Type[] r2 = new java.lang.reflect.Type[r2]
                    java.lang.Class<java.lang.Object> r0 = java.lang.Object.class
                    goto L1d
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C29171az.A37(X.1ah, X.1bA):X.1bG");
            }
        });
        C29091ar c29091ar = new C29091ar(c29271b9);
        this.A05 = c29091ar;
        arrayListA0t.add(c29091ar);
        arrayListA0t.add(AbstractC28981ag.A0a);
        arrayListA0t.add(new InterfaceC29451bS(interfaceC29621bl, c29271b9, c29141aw, c29091ar, list4) { // from class: X.1at
            public final InterfaceC29621bl A00;
            public final C29271b9 A01;
            public final C29141aw A02;
            public final C29091ar A03;
            public final List A04;

            {
                this.A01 = c29271b9;
                this.A00 = interfaceC29621bl;
                this.A02 = c29141aw;
                this.A03 = c29091ar;
                this.A04 = list4;
            }

            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Removed duplicated region for block: B:26:0x005a A[PHI: r2 r16
  0x005a: PHI (r2v6 java.lang.reflect.Method) = (r2v3 java.lang.reflect.Method), (r2v2 java.lang.reflect.Method) binds: [B:81:0x01b5, B:25:0x0058] A[DONT_GENERATE, DONT_INLINE]
  0x005a: PHI (r16v2 boolean) = (r16v0 boolean), (r16v3 boolean) binds: [B:81:0x01b5, B:25:0x0058] A[DONT_GENERATE, DONT_INLINE]] */
            /* JADX WARN: Removed duplicated region for block: B:29:0x0075  */
            /* JADX WARN: Removed duplicated region for block: B:36:0x009f  */
            /* JADX WARN: Removed duplicated region for block: B:38:0x00a7  */
            /* JADX WARN: Removed duplicated region for block: B:69:0x0169  */
            /* JADX WARN: Type inference failed for: r5v3, types: [java.util.List] */
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            private X.C29381bK A00(X.C28991ah r30, X.C29281bA r31, java.lang.Class r32, boolean r33) throws java.lang.NoSuchMethodException, java.lang.SecurityException {
                /*
                    Method dump skipped, instructions count: 532
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C29111at.A00(X.1ah, X.1bA, java.lang.Class, boolean):X.1bK");
            }

            /* JADX WARN: Incorrect return type in method signature: (Ljava/lang/Class<*>;Ljava/lang/String;Ljava/lang/reflect/Field;Ljava/lang/reflect/Field;)Ljava/lang/IllegalArgumentException; */
            public static void A01(Class cls, String str, Field field, Field field2) {
                StringBuilder sbA0o = AnonymousClass000.A0o("Class ");
                AnonymousClass001.A18(cls, sbA0o);
                sbA0o.append(" declares multiple JSON fields named '");
                sbA0o.append(str);
                sbA0o.append("'; conflict is caused by fields ");
                sbA0o.append(AbstractC10410d4.A0O(field.getDeclaringClass().getName(), "#", field.getName()));
                sbA0o.append(" and ");
                sbA0o.append(AbstractC10410d4.A0O(field2.getDeclaringClass().getName(), "#", field2.getName()));
                sbA0o.append("\nSee ");
                AbstractC10410d4.A0i("https://github.com/google/gson/blob/main/Troubleshooting.md#", "duplicate-fields", sbA0o);
                throw AnonymousClass000.A0V(sbA0o.toString());
            }

            @Override // X.InterfaceC29451bS
            public final <T> AbstractC29341bG<T> A37(C28991ah c28991ah, C29281bA<T> c29281bA) {
                Class<? super T> cls = c29281bA.A01;
                if (!Object.class.isAssignableFrom(cls)) {
                    return null;
                }
                if (!Modifier.isStatic(cls.getModifiers()) && (cls.isAnonymousClass() || cls.isLocalClass())) {
                    return new C52242fW(this, 4);
                }
                AbstractC29461bT.A00(this.A04);
                AbstractC15850nY abstractC15850nY = AnonymousClass105.A00;
                if (abstractC15850nY instanceof C15860nZ) {
                    try {
                        if (AnonymousClass002.A1Y(cls, ((C15860nZ) abstractC15850nY).A03, AnonymousClass000.A1b())) {
                            Map<Class<?>, Object> map2 = C29081aq.A03;
                            return new C29081aq(A00(c28991ah, c29281bA, cls, true), cls);
                        }
                    } catch (ReflectiveOperationException e) {
                        throw AnonymousClass000.A0e("Unexpected ReflectiveOperationException occurred (Gson 2.12.1). To support Java records, reflection is utilized to read out information about records. All these invocations happens after it is established that records exist in the JVM. This exception is unexpected behavior.", e);
                    }
                }
                return new C29161ay(this.A01.A01(c29281bA), A00(c28991ah, c29281bA, cls, false));
            }
        });
        this.A08 = Collections.unmodifiableList(arrayListA0t);
    }

    private final C1YU A00(Writer writer) {
        C1YU c1yu = new C1YU(writer);
        c1yu.A01 = this.A01;
        c1yu.A04 = InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1;
        c1yu.A03 = ":";
        c1yu.A07 = AnonymousClass002.A1I("".isEmpty() ? 1 : 0);
        c1yu.A05 = this.A0B;
        c1yu.A02 = C1VU.A01;
        c1yu.A06 = false;
        return c1yu;
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x005a, code lost:
    
        if (r4 == false) goto L22;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x005c, code lost:
    
        r6.remove();
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x005f, code lost:
    
        if (r1 == null) goto L30;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0061, code lost:
    
        if (r4 == false) goto L25;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0063, code lost:
    
        r7.putAll(r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x0066, code lost:
    
        return r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x006e, code lost:
    
        r0 = new java.lang.StringBuilder("GSON (2.12.1) cannot handle ");
        r0.append(r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0081, code lost:
    
        throw new java.lang.IllegalArgumentException(r0.toString());
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final <T> X.AbstractC29341bG<T> A01(X.C29281bA<T> r9) {
        /*
            r8 = this;
            java.util.concurrent.ConcurrentMap<X.1bA<?>, X.1bG<?>> r7 = r8.A0E
            java.lang.Object r0 = r7.get(r9)
            X.1bG r0 = (X.AbstractC29341bG) r0
            if (r0 != 0) goto L82
            java.lang.ThreadLocal<java.util.Map<X.1bA<?>, X.1bG<?>>> r6 = r8.A0D
            java.lang.Object r5 = r6.get()
            java.util.Map r5 = (java.util.Map) r5
            if (r5 != 0) goto L1e
            java.util.HashMap r5 = new java.util.HashMap
            r5.<init>()
            r6.set(r5)
            r4 = 1
            goto L27
        L1e:
            java.lang.Object r0 = r5.get(r9)
            X.1bG r0 = (X.AbstractC29341bG) r0
            if (r0 != 0) goto L82
            r4 = 0
        L27:
            X.1b8 r3 = new X.1b8     // Catch: java.lang.Throwable -> L67
            r3.<init>()     // Catch: java.lang.Throwable -> L67
            r5.put(r9, r3)     // Catch: java.lang.Throwable -> L67
            java.util.List<X.1bS> r0 = r8.A08     // Catch: java.lang.Throwable -> L67
            java.util.Iterator r2 = r0.iterator()     // Catch: java.lang.Throwable -> L67
            r1 = 0
        L36:
            boolean r0 = r2.hasNext()     // Catch: java.lang.Throwable -> L67
            if (r0 == 0) goto L5a
            java.lang.Object r0 = r2.next()     // Catch: java.lang.Throwable -> L67
            X.1bS r0 = (X.InterfaceC29451bS) r0     // Catch: java.lang.Throwable -> L67
            X.1bG r1 = r0.A37(r8, r9)     // Catch: java.lang.Throwable -> L67
            if (r1 == 0) goto L36
            X.1bG<T> r0 = r3.A00     // Catch: java.lang.Throwable -> L67
            if (r0 != 0) goto L52
            r3.A00 = r1     // Catch: java.lang.Throwable -> L67
            r5.put(r9, r1)     // Catch: java.lang.Throwable -> L67
            goto L5a
        L52:
            java.lang.String r1 = "Delegate is already set"
            java.lang.AssertionError r0 = new java.lang.AssertionError     // Catch: java.lang.Throwable -> L67
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L67
            throw r0     // Catch: java.lang.Throwable -> L67
        L5a:
            if (r4 == 0) goto L5f
            r6.remove()
        L5f:
            if (r1 == 0) goto L6e
            if (r4 == 0) goto L66
            r7.putAll(r5)
        L66:
            return r1
        L67:
            r0 = move-exception
            if (r4 == 0) goto L81
            r6.remove()
            throw r0
        L6e:
            java.lang.String r1 = "GSON (2.12.1) cannot handle "
            java.lang.StringBuilder r0 = new java.lang.StringBuilder
            r0.<init>(r1)
            r0.append(r9)
            java.lang.String r1 = r0.toString()
            java.lang.IllegalArgumentException r0 = new java.lang.IllegalArgumentException
            r0.<init>(r1)
        L81:
            throw r0
        L82:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C28991ah.A01(X.1bA):X.1bG");
    }

    /* JADX WARN: Removed duplicated region for block: B:29:0x006d  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0074  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x004b A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final <T> T A02(java.lang.String r7, java.lang.Class<T> r8) {
        /*
            r6 = this;
            X.1bA r5 = new X.1bA
            r5.<init>(r8)
            java.io.StringReader r0 = new java.io.StringReader
            r0.<init>(r7)
            X.1ak r4 = new X.1ak
            r4.<init>(r0)
            java.lang.Integer r3 = X.C1VU.A01
            r4.A08 = r3
            java.lang.String r2 = "AssertionError (GSON 2.12.1): "
            java.lang.Integer r0 = X.C1VU.A00
            r4.A08 = r0
            r4.A0J()     // Catch: java.io.EOFException -> L1d java.lang.AssertionError -> L2a java.lang.IllegalStateException -> L39 java.io.IOException -> Lb2 java.lang.Throwable -> Lb9
            goto L20
        L1d:
            r0 = move-exception
            r1 = 1
            goto L41
        L20:
            r1 = 0
            X.1bG r0 = r6.A01(r5)     // Catch: java.lang.AssertionError -> L2a java.lang.IllegalStateException -> L39 java.io.EOFException -> L40 java.io.IOException -> Lb2 java.lang.Throwable -> Lb9
            java.lang.Object r2 = r0.A05(r4)     // Catch: java.lang.AssertionError -> L2a java.lang.IllegalStateException -> L39 java.io.EOFException -> L40 java.io.IOException -> Lb2 java.lang.Throwable -> Lb9
            goto L47
        L2a:
            r1 = move-exception
            java.lang.String r0 = r1.getMessage()     // Catch: java.lang.Throwable -> Lb9
            java.lang.String r0 = X.AbstractC10410d4.A0G(r2, r0)     // Catch: java.lang.Throwable -> Lb9
            java.lang.AssertionError r1 = X.C1LU.A00(r0, r1)     // Catch: java.lang.Throwable -> Lb9
            goto Lb8
        L39:
            r0 = move-exception
            X.1bo r1 = new X.1bo     // Catch: java.lang.Throwable -> Lb9
            r1.<init>(r0)     // Catch: java.lang.Throwable -> Lb9
            goto Lb8
        L40:
            r0 = move-exception
        L41:
            if (r1 == 0) goto Lac
            r4.A08 = r3
            r2 = 0
            goto L49
        L47:
            r4.A08 = r3
        L49:
            if (r2 == 0) goto L69
            java.lang.Integer r1 = r4.A0J()     // Catch: java.io.IOException -> L5b X.C29631bn -> L62
            java.lang.Integer r0 = X.C1VU.A0b     // Catch: java.io.IOException -> L5b X.C29631bn -> L62
            if (r1 == r0) goto L69
            java.lang.String r1 = "JSON document was not fully consumed."
            X.1bo r0 = new X.1bo     // Catch: java.io.IOException -> L5b X.C29631bn -> L62
            r0.<init>(r1)     // Catch: java.io.IOException -> L5b X.C29631bn -> L62
            throw r0     // Catch: java.io.IOException -> L5b X.C29631bn -> L62
        L5b:
            r0 = move-exception
            X.1bp r1 = new X.1bp
            r1.<init>(r0)
            throw r1
        L62:
            r0 = move-exception
            X.1bo r1 = new X.1bo
            r1.<init>(r0)
            throw r1
        L69:
            java.lang.Class r0 = java.lang.Integer.TYPE
            if (r8 != r0) goto L74
            java.lang.Class<java.lang.Integer> r8 = java.lang.Integer.class
        L6f:
            java.lang.Object r0 = r8.cast(r2)
            return r0
        L74:
            java.lang.Class r0 = java.lang.Float.TYPE
            if (r8 != r0) goto L7b
            java.lang.Class<java.lang.Float> r8 = java.lang.Float.class
            goto L6f
        L7b:
            java.lang.Class r0 = java.lang.Byte.TYPE
            if (r8 != r0) goto L82
            java.lang.Class<java.lang.Byte> r8 = java.lang.Byte.class
            goto L6f
        L82:
            java.lang.Class r0 = java.lang.Double.TYPE
            if (r8 != r0) goto L89
            java.lang.Class<java.lang.Double> r8 = java.lang.Double.class
            goto L6f
        L89:
            java.lang.Class r0 = java.lang.Long.TYPE
            if (r8 != r0) goto L90
            java.lang.Class<java.lang.Long> r8 = java.lang.Long.class
            goto L6f
        L90:
            java.lang.Class r0 = java.lang.Character.TYPE
            if (r8 != r0) goto L97
            java.lang.Class<java.lang.Character> r8 = java.lang.Character.class
            goto L6f
        L97:
            java.lang.Class r0 = java.lang.Boolean.TYPE
            if (r8 != r0) goto L9e
            java.lang.Class<java.lang.Boolean> r8 = java.lang.Boolean.class
            goto L6f
        L9e:
            java.lang.Class r0 = java.lang.Short.TYPE
            if (r8 != r0) goto La5
            java.lang.Class<java.lang.Short> r8 = java.lang.Short.class
            goto L6f
        La5:
            java.lang.Class r0 = java.lang.Void.TYPE
            if (r8 != r0) goto L6f
            java.lang.Class<java.lang.Void> r8 = java.lang.Void.class
            goto L6f
        Lac:
            X.1bo r1 = new X.1bo     // Catch: java.lang.Throwable -> Lb9
            r1.<init>(r0)     // Catch: java.lang.Throwable -> Lb9
            goto Lb8
        Lb2:
            r0 = move-exception
            X.1bo r1 = new X.1bo     // Catch: java.lang.Throwable -> Lb9
            r1.<init>(r0)     // Catch: java.lang.Throwable -> Lb9
        Lb8:
            throw r1     // Catch: java.lang.Throwable -> Lb9
        Lb9:
            r0 = move-exception
            r4.A08 = r3
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C28991ah.A02(java.lang.String, java.lang.Class):java.lang.Object");
    }

    public final String A03(AbstractC29001ai abstractC29001ai) {
        StringWriter stringWriter = new StringWriter();
        try {
            C1YU c1yuA00 = A00(stringWriter instanceof Writer ? stringWriter : new C15470mj(stringWriter));
            Integer num = c1yuA00.A02;
            c1yuA00.A05 = this.A0B;
            c1yuA00.A06 = false;
            if (num == C1VU.A01) {
                c1yuA00.A02 = C1VU.A00;
            }
            try {
                AbstractC28981ag.A0F.A06(c1yuA00, abstractC29001ai);
                return stringWriter.toString();
            } catch (IOException e) {
                throw new C29651bp(e);
            } catch (AssertionError e2) {
                throw C1LU.A00(AbstractC10410d4.A0G("AssertionError (GSON 2.12.1): ", e2.getMessage()), e2);
            }
        } catch (IOException e3) {
            throw new C29651bp(e3);
        }
    }

    public final String A04(Object obj) {
        if (obj == null) {
            return A03(C29591bi.A00);
        }
        Class<?> cls = obj.getClass();
        StringWriter stringWriter = new StringWriter();
        try {
            C1YU c1yuA00 = A00(stringWriter instanceof Writer ? stringWriter : new C15470mj(stringWriter));
            AbstractC29341bG abstractC29341bGA01 = A01(new C29281bA(cls));
            if (c1yuA00.A02 == C1VU.A01) {
                c1yuA00.A02 = C1VU.A00;
            }
            c1yuA00.A05 = false;
            c1yuA00.A06 = false;
            try {
                try {
                    abstractC29341bGA01.A06(c1yuA00, obj);
                    return stringWriter.toString();
                } catch (IOException e) {
                    throw new C29651bp(e);
                }
            } catch (AssertionError e2) {
                throw C1LU.A00(AbstractC10410d4.A0G("AssertionError (GSON 2.12.1): ", e2.getMessage()), e2);
            }
        } catch (IOException e3) {
            throw new C29651bp(e3);
        }
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("{serializeNulls:");
        sbA0o.append(false);
        sbA0o.append(",factories:");
        sbA0o.append(this.A08);
        sbA0o.append(",instanceCreators:");
        sbA0o.append(this.A0C);
        return AnonymousClass002.A0t(sbA0o);
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public C28991ah() {
        C29141aw c29141aw = C29141aw.A02;
        InterfaceC29621bl interfaceC29621bl = A0F;
        Map map = Collections.EMPTY_MAP;
        C1YV c1yv = A0G;
        EnumC50542bP enumC50542bP = EnumC50542bP.A01;
        List list = Collections.EMPTY_LIST;
        this(interfaceC29621bl, c1yv, enumC50542bP, A0I, A0H, c29141aw, list, list, list, list, map, true);
    }
}
