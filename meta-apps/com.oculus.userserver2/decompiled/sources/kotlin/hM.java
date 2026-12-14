package kotlin;

import com.google.gson.InstanceCreator;
import java.io.EOFException;
import java.io.IOException;
import java.io.Reader;
import java.io.StringWriter;
import java.io.Writer;
import java.lang.reflect.Type;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicLongArray;

/* loaded from: classes2.dex */
public final class hM {
    public static final C0240hs<?> A0A = new C0240hs<>(Object.class);
    public final InterfaceC0275l6 A00;
    public final hJ A01;
    public final List<j7> A02;
    public final List<j7> A03;
    public final List<j7> A04;
    public final Map<Type, InstanceCreator<?>> A05;
    public final C0208eM A06;
    public final ha A07;
    public final ThreadLocal<Map<C0240hs<?>, i5<?>>> A08;
    public final Map<C0240hs<?>, iw<?>> A09;

    public static final Object A00(hM hMVar, hN hNVar, Type type) throws C0269k7, k6 {
        Object obj;
        boolean z = hNVar.A09;
        boolean z2 = true;
        hNVar.A09 = true;
        try {
            try {
                try {
                    hNVar.A0H();
                    z2 = false;
                    obj = C0240hs.A00(hMVar, type).A03(hNVar);
                } catch (EOFException e) {
                    if (!z2) {
                        throw new k6(e);
                    }
                    obj = null;
                } catch (IOException e2) {
                    throw new k6(e2);
                }
                return obj;
            } catch (AssertionError e3) {
                throw new AssertionError(C0Z.A02("AssertionError (GSON 2.8.5): ", e3.getMessage()), e3);
            } catch (IllegalStateException e4) {
                throw new k6(e4);
            }
        } finally {
            hNVar.A09 = z;
        }
    }

    public final <T> iw<T> A02(j7 j7Var, C0240hs<T> c0240hs) {
        List<j7> list = this.A04;
        if (!list.contains(j7Var)) {
            j7Var = this.A07;
        }
        boolean z = false;
        for (j7 j7Var2 : list) {
            if (z) {
                iw<T> A0r = j7Var2.A0r(this, c0240hs);
                if (A0r != null) {
                    return A0r;
                }
            } else if (j7Var2 == j7Var) {
                z = true;
            }
        }
        throw AnonymousClass00.A08(C0122Wf.A0B("GSON cannot serialize ", c0240hs));
    }

    public final <T> iw<T> A03(C0240hs<T> c0240hs) {
        Map<C0240hs<?>, iw<?>> map = this.A09;
        i5<?> i5Var = (iw) map.get(c0240hs);
        if (i5Var == null) {
            ThreadLocal<Map<C0240hs<?>, i5<?>>> threadLocal = this.A08;
            Map<C0240hs<?>, i5<?>> map2 = threadLocal.get();
            boolean z = false;
            if (map2 == null) {
                map2 = new HashMap<>();
                threadLocal.set(map2);
                z = true;
            }
            i5Var = map2.get(c0240hs);
            if (i5Var == null) {
                try {
                    i5<?> i5Var2 = new i5<>();
                    map2.put(c0240hs, i5Var2);
                    Iterator<j7> it = this.A04.iterator();
                    while (it.hasNext()) {
                        iw<T> A0r = it.next().A0r(this, c0240hs);
                        if (A0r != null) {
                            if (i5Var2.A00 != null) {
                                throw C0122Wf.A06();
                            }
                            i5Var2.A00 = A0r;
                            map.put(c0240hs, A0r);
                            return A0r;
                        }
                    }
                    StringBuilder A0K = AnonymousClass00.A0K();
                    A0K.append("GSON (2.8.5) cannot handle ");
                    throw AnonymousClass00.A08(AnonymousClass00.A0F(c0240hs, A0K));
                } finally {
                    map2.remove(c0240hs);
                    if (z) {
                        threadLocal.remove();
                    }
                }
            }
        }
        return i5Var;
    }

    public final <T> T A04(Reader reader, Type type) throws C0269k7, k6 {
        hN hNVar = new hN(reader);
        hNVar.A09 = false;
        T t = (T) A00(this, hNVar, type);
        if (t != null) {
            try {
                if (hNVar.A0H() != AnonymousClass02.A09) {
                    throw new C0269k7("JSON document was not fully consumed.");
                }
            } catch (l7 e) {
                throw new k6(e);
            } catch (IOException e2) {
                throw new C0269k7(e2);
            }
        }
        return t;
    }

    public final String A05(Object obj) {
        StringWriter stringWriter;
        if (obj == null) {
            C0272kU c0272kU = C0272kU.A00;
            stringWriter = new StringWriter();
            try {
                C0222ed c0222ed = new C0222ed(stringWriter instanceof Writer ? stringWriter : new jq(stringWriter));
                c0222ed.A03 = false;
                boolean z = c0222ed.A02;
                c0222ed.A02 = true;
                boolean z2 = c0222ed.A01;
                c0222ed.A01 = true;
                c0222ed.A03 = false;
                try {
                    try {
                        hS.A0F.A04(c0222ed, c0272kU);
                        c0222ed.A02 = z;
                        c0222ed.A01 = z2;
                        c0222ed.A03 = false;
                    } catch (Throwable th) {
                        c0222ed.A02 = z;
                        c0222ed.A01 = z2;
                        c0222ed.A03 = false;
                        throw th;
                    }
                } catch (IOException e) {
                    throw new C0269k7(e);
                } catch (AssertionError e2) {
                    throw new AssertionError(C0Z.A02("AssertionError (GSON 2.8.5): ", e2.getMessage()), e2);
                }
            } catch (IOException e3) {
                throw new C0269k7(e3);
            }
        } else {
            Class<?> cls = obj.getClass();
            stringWriter = new StringWriter();
            try {
                C0222ed c0222ed2 = new C0222ed(stringWriter instanceof Writer ? stringWriter : new jq(stringWriter));
                c0222ed2.A03 = false;
                iw A00 = C0240hs.A00(this, cls);
                boolean z3 = c0222ed2.A02;
                c0222ed2.A02 = true;
                boolean z4 = c0222ed2.A01;
                c0222ed2.A01 = true;
                boolean z5 = c0222ed2.A03;
                c0222ed2.A03 = false;
                try {
                    try {
                        A00.A04(c0222ed2, obj);
                    } catch (IOException e4) {
                        throw new C0269k7(e4);
                    } catch (AssertionError e5) {
                        throw new AssertionError(C0Z.A02("AssertionError (GSON 2.8.5): ", e5.getMessage()), e5);
                    }
                } finally {
                    c0222ed2.A02 = z3;
                    c0222ed2.A01 = z4;
                    c0222ed2.A03 = z5;
                }
            } catch (IOException e6) {
                throw new C0269k7(e6);
            }
        }
        return stringWriter.toString();
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("{serializeNulls:");
        A0N.append(false);
        A0N.append(",factories:");
        A0N.append(this.A04);
        A0N.append(",instanceCreators:");
        A0N.append(this.A06);
        return AnonymousClass00.A0G("}", A0N);
    }

    public static void A01(double d) {
        if (Double.isNaN(d) || Double.isInfinite(d)) {
            StringBuilder A0K = AnonymousClass00.A0K();
            A0K.append(d);
            throw AnonymousClass00.A08(AnonymousClass00.A0G(" is not a valid double value as per JSON specification. To override this behavior, use GsonBuilder.serializeSpecialFloatingPointValues() method.", A0K));
        }
    }

    /* JADX WARN: Failed to parse method signature: (LX/hJ;LX/l6;Ljava/util/Map<Ljava/lang/reflect/Type;Lcom/google/gson/InstanceCreator<*>;>;ZZZZZZZLX/jH;Ljava/lang/String;IILjava/util/List<LX/j7;>;Ljava/util/List<LX/j7;>;Ljava/util/List<LX/j7;>;)V
    jadx.core.utils.exceptions.JadxRuntimeException: Arguments count limit reached: 17
    	at jadx.core.dex.nodes.parser.SignatureParser.consumeMethodArgs(SignatureParser.java:342)
    	at jadx.core.dex.visitors.SignatureProcessor.parseMethodSignature(SignatureProcessor.java:186)
    	at jadx.core.dex.visitors.SignatureProcessor.visit(SignatureProcessor.java:39)
     */
    public hM(InterfaceC0275l6 interfaceC0275l6, hJ hJVar, List list, List list2, List list3, Map map) {
        this.A08 = new ThreadLocal<>();
        this.A09 = new ConcurrentHashMap();
        this.A01 = hJVar;
        this.A00 = interfaceC0275l6;
        this.A05 = map;
        this.A06 = new C0208eM(map);
        this.A02 = list;
        this.A03 = list2;
        ArrayList A0P = AnonymousClass00.A0P();
        A0P.add(hS.A0d);
        A0P.add(hU.A01);
        A0P.add(hJVar);
        A0P.addAll(list3);
        A0P.add(hS.A0j);
        A0P.add(hS.A0c);
        A0P.add(hS.A0U);
        A0P.add(hS.A0V);
        A0P.add(hS.A0g);
        iw<Number> iwVar = hS.A0H;
        A0P.add(new hy(iwVar, Long.TYPE, Long.class));
        A0P.add(new hy(new C0239hr(this), Double.TYPE, Double.class));
        A0P.add(new hy(new i3(this), Float.TYPE, Float.class));
        A0P.add(hS.A0f);
        A0P.add(hS.A0S);
        A0P.add(hS.A0Q);
        A0P.add(new i6(new i9(new C0254iq(iwVar)), AtomicLong.class));
        A0P.add(new i6(new i9(new hg(iwVar)), AtomicLongArray.class));
        A0P.add(hS.A0R);
        A0P.add(hS.A0X);
        A0P.add(hS.A0i);
        A0P.add(hS.A0h);
        A0P.add(new i6(hS.A03, BigDecimal.class));
        A0P.add(new i6(hS.A04, BigInteger.class));
        A0P.add(hS.A0m);
        A0P.add(hS.A0l);
        A0P.add(hS.A0n);
        A0P.add(hS.A0Z);
        A0P.add(hS.A0e);
        A0P.add(hS.A0b);
        A0P.add(hS.A0T);
        A0P.add(hF.A01);
        A0P.add(hS.A0W);
        A0P.add(C0230hi.A01);
        A0P.add(C0229hh.A01);
        A0P.add(hS.A0k);
        A0P.add(hZ.A02);
        A0P.add(hS.A0Y);
        A0P.add(new hK(this.A06));
        A0P.add(new hL(this.A06));
        ha haVar = new ha(this.A06);
        this.A07 = haVar;
        A0P.add(haVar);
        A0P.add(hS.A0a);
        A0P.add(new hI(interfaceC0275l6, this.A06, hJVar, this.A07));
        this.A04 = Collections.unmodifiableList(A0P);
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public hM() {
        /*
            r7 = this;
            X.hJ r2 = kotlin.hJ.A02
            X.iJ r1 = kotlin.iJ.IDENTITY
            java.util.Map r6 = java.util.Collections.emptyMap()
            java.util.List r3 = java.util.Collections.emptyList()
            java.util.List r4 = java.util.Collections.emptyList()
            java.util.List r5 = java.util.Collections.emptyList()
            r0 = r7
            r0.<init>(r1, r2, r3, r4, r5, r6)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.hM.<init>():void");
    }
}
