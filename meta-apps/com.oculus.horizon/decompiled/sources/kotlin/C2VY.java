package kotlin;

import java.io.Serializable;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

/* renamed from: X.2VY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2VY implements Serializable {
    public static final long serialVersionUID = 1;
    public transient C2Wy A00;
    public transient C2Wy A01;
    public static final C2WC[] A03 = new C2WC[0];
    public static final C2VY A02 = new C2VY();
    public static final C2WT A07 = new C2WT(String.class);
    public static final C2WT A04 = new C2WT(Boolean.TYPE);
    public static final C2WT A05 = new C2WT(Integer.TYPE);
    public static final C2WT A06 = new C2WT(Long.TYPE);
    public final C09341vA<C2Qp, C2WC> _typeCache = new C09341vA<>(16, 100);
    public final C2Vt _parser = new C2Vt(this);
    public final AbstractC12412iR[] _modifiers = null;

    public static final C2WC A02(Class<?> cls, C2WC[] c2wcArr) {
        TypeVariable<Class<?>>[] typeParameters = cls.getTypeParameters();
        int length = typeParameters.length;
        int length2 = c2wcArr.length;
        if (length != length2) {
            StringBuilder sbA0f = AnonymousClass000.A0f("Parameter type mismatch for ");
            C08520qb.A1E(cls, sbA0f);
            sbA0f.append(": expected ");
            sbA0f.append(length);
            throw AnonymousClass000.A0H(AnonymousClass000.A0V(" parameters, was given ", sbA0f, length2));
        }
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = typeParameters[i].getName();
        }
        return new C2WT(cls, null, null, c2wcArr, strArr, false);
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final C2Wy A05(Type type, Class<?> cls) {
        C2Wy c2WyA00;
        C2Wy c2Wy = new C2Wy(cls);
        Class<?> cls2 = c2Wy.A02;
        if (cls2 == type) {
            return new C2Wy(cls);
        }
        if (cls2 != HashMap.class || type != Map.class) {
            if (cls2 != ArrayList.class || type != List.class) {
                return A03(c2Wy, type);
            }
            synchronized (this) {
                C2Wy c2Wy2 = this.A00;
                if (c2Wy2 == null) {
                    C2Wy c2WyA002 = c2Wy.A00();
                    A03(c2WyA002, List.class);
                    c2Wy2 = c2WyA002.A01;
                    this.A00 = c2Wy2;
                }
                c2WyA00 = c2Wy2.A00();
                c2Wy.A01 = c2WyA00;
            }
            return c2Wy;
        }
        synchronized (this) {
            C2Wy c2Wy3 = this.A01;
            if (c2Wy3 == null) {
                C2Wy c2WyA003 = c2Wy.A00();
                A03(c2WyA003, Map.class);
                c2Wy3 = c2WyA003.A01;
                this.A01 = c2Wy3;
            }
            c2WyA00 = c2Wy3.A00();
            c2Wy.A01 = c2WyA00;
        }
        c2WyA00.A00 = c2Wy;
        return c2Wy;
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x0043  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x006e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C2WC A08(kotlin.C2VX r14, java.lang.reflect.Type r15) {
        /*
            Method dump skipped, instructions count: 280
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2VY.A08(X.2VX, java.lang.reflect.Type):X.2WC");
    }

    public static C2WC A00(C2VY c2vy, Class cls) {
        C2WC c2wt;
        C2WC[] c2wcArrA06 = c2vy.A06(new C2VX(null, null, c2vy, cls), cls, Collection.class);
        if (c2wcArrA06 == null) {
            c2wt = new C2WT(Object.class);
        } else {
            if (c2wcArrA06.length != 1) {
                throw AnonymousClass000.A0H(C003303x.A09("Strange Collection type ", cls.getName(), ": can not determine type parameters"));
            }
            c2wt = c2wcArrA06[0];
        }
        return new C11632Wk(c2wt, cls, null, null, false);
    }

    public static C2WC A01(C2VY c2vy, Class cls) {
        C2WC c2wt;
        C2WC c2wt2;
        C2WC[] c2wcArrA06 = c2vy.A06(new C2VX(null, null, c2vy, cls), cls, Map.class);
        if (c2wcArrA06 == null) {
            c2wt = new C2WT(Object.class);
            c2wt2 = new C2WT(Object.class);
        } else {
            if (c2wcArrA06.length != 2) {
                throw AnonymousClass000.A0H(C003303x.A09("Strange Map type ", cls.getName(), ": can not determine type parameters"));
            }
            c2wt = c2wcArrA06[0];
            c2wt2 = c2wcArrA06[1];
        }
        return new C2Wi(c2wt, c2wt2, cls, null, null, false);
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final C2Wy A03(C2Wy c2Wy, Class<?> cls) {
        Type genericSuperclass;
        C2Wy c2WyA05;
        Class<?> cls2 = c2Wy.A02;
        Type[] genericInterfaces = cls2.getGenericInterfaces();
        if (genericInterfaces == null) {
            genericSuperclass = cls2.getGenericSuperclass();
            return genericSuperclass != null ? null : null;
        }
        for (Type type : genericInterfaces) {
            c2WyA05 = A05(cls, type);
            if (c2WyA05 != null) {
                break;
            }
        }
        genericSuperclass = cls2.getGenericSuperclass();
        if (genericSuperclass != null || (c2WyA05 = A05(cls, genericSuperclass)) == null) {
        }
        c2WyA05.A00 = c2Wy;
        c2Wy.A01 = c2WyA05;
        return c2Wy;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final C2Wy A04(Type type, Class<?> cls) {
        C2Wy c2WyA04;
        C2Wy c2Wy = new C2Wy(cls);
        Class<?> cls2 = c2Wy.A02;
        if (cls2 != type) {
            Type genericSuperclass = cls2.getGenericSuperclass();
            if (genericSuperclass == null || (c2WyA04 = A04(type, genericSuperclass)) == null) {
                return null;
            }
            c2WyA04.A00 = c2Wy;
            c2Wy.A01 = c2WyA04;
        }
        return c2Wy;
    }

    public final C2WC A07(C2WC c2wc, Class<?> cls) {
        if (!(c2wc instanceof C2WT) || (!cls.isArray() && !Map.class.isAssignableFrom(cls) && !Collection.class.isAssignableFrom(cls))) {
            return c2wc.A08(cls);
        }
        if (!c2wc._class.isAssignableFrom(cls)) {
            StringBuilder sbA0f = AnonymousClass000.A0f("Class ");
            sbA0f.append(AnonymousClass000.A0Q(cls));
            throw AnonymousClass000.A0H(AnonymousClass000.A0R(c2wc, " not subtype of ", sbA0f));
        }
        C2WC c2wcA09 = A09(cls);
        Object obj = c2wc._valueHandler;
        if (obj != null) {
            c2wcA09 = c2wcA09.A0B(obj);
        }
        Object obj2 = c2wc._typeHandler;
        return obj2 != null ? c2wcA09.A0A(obj2) : c2wcA09;
    }

    /* JADX WARN: Removed duplicated region for block: B:38:0x0067  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C2WC A09(java.lang.Class r5) {
        /*
            r4 = this;
            java.lang.Class<java.lang.String> r0 = java.lang.String.class
            if (r5 != r0) goto L7
            X.2WT r1 = kotlin.C2VY.A07
            return r1
        L7:
            java.lang.Class r0 = java.lang.Boolean.TYPE
            if (r5 != r0) goto Le
            X.2WT r1 = kotlin.C2VY.A04
            return r1
        Le:
            java.lang.Class r0 = java.lang.Integer.TYPE
            if (r5 != r0) goto L15
            X.2WT r1 = kotlin.C2VY.A05
            return r1
        L15:
            java.lang.Class r0 = java.lang.Long.TYPE
            if (r5 != r0) goto L1c
            X.2WT r1 = kotlin.C2VY.A06
            return r1
        L1c:
            X.2Qp r3 = new X.2Qp
            r3.<init>(r5)
            X.1vA<X.2Qp, X.2WC> r1 = r4._typeCache
            monitor-enter(r1)
            X.1vA<X.2Qp, X.2WC> r0 = r4._typeCache     // Catch: java.lang.Throwable -> L77
            java.lang.Object r0 = r0.get(r3)     // Catch: java.lang.Throwable -> L77
            X.2WC r0 = (kotlin.C2WC) r0     // Catch: java.lang.Throwable -> L77
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L77
            if (r0 == 0) goto L30
            return r0
        L30:
            boolean r0 = r5.isArray()
            if (r0 == 0) goto L47
            java.lang.Class r1 = r5.getComponentType()
            r0 = 0
            X.2WC r0 = r4.A08(r0, r1)
            X.2WJ r1 = kotlin.C2WJ.A00(r0)
        L43:
            X.1vA<X.2Qp, X.2WC> r2 = r4._typeCache
            monitor-enter(r2)
            goto L6d
        L47:
            boolean r0 = r5.isEnum()
            if (r0 != 0) goto L67
            java.lang.Class<java.util.Map> r0 = java.util.Map.class
            boolean r0 = r0.isAssignableFrom(r5)
            if (r0 == 0) goto L5a
            X.2WC r1 = A01(r4, r5)
            goto L43
        L5a:
            java.lang.Class<java.util.Collection> r0 = java.util.Collection.class
            boolean r0 = r0.isAssignableFrom(r5)
            if (r0 == 0) goto L67
            X.2WC r1 = A00(r4, r5)
            goto L43
        L67:
            X.2WT r1 = new X.2WT
            r1.<init>(r5)
            goto L43
        L6d:
            X.1vA<X.2Qp, X.2WC> r0 = r4._typeCache     // Catch: java.lang.Throwable -> L74
            r0.put(r3, r1)     // Catch: java.lang.Throwable -> L74
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L74
            return r1
        L74:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L74
            throw r0
        L77:
            r0 = move-exception
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L77
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2VY.A09(java.lang.Class):X.2WC");
    }

    public final C2WC[] A0A(C2WC c2wc, Class<?> cls) {
        Class<?> cls2 = c2wc._class;
        if (cls2 != cls) {
            return A06(new C2VX(c2wc, null, this, cls2), cls2, cls);
        }
        int iA02 = c2wc.A02();
        if (iA02 == 0) {
            return null;
        }
        C2WC[] c2wcArr = new C2WC[iA02];
        for (int i = 0; i < iA02; i++) {
            c2wcArr[i] = c2wc.A05(i);
        }
        return c2wcArr;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;Ljava/lang/Class<*>;LX/2VX;)[LX/2WC; */
    private final C2WC[] A06(C2VX c2vx, Class cls, Class cls2) {
        C2Wy c2WyA05 = cls2.isInterface() ? A05(cls2, cls) : A04(cls2, cls);
        if (c2WyA05 == null) {
            throw AnonymousClass000.A0H(C08540qd.A0l(cls2, "Class ", cls.getName(), " is not a subtype of "));
        }
        while (c2WyA05.A01 != null) {
            c2WyA05 = c2WyA05.A01;
            Class<?> cls3 = c2WyA05.A02;
            C2VX c2vx2 = new C2VX(null, null, this, cls3);
            ParameterizedType parameterizedType = c2WyA05.A03;
            if (parameterizedType != null) {
                Type[] actualTypeArguments = parameterizedType.getActualTypeArguments();
                TypeVariable<Class<?>>[] typeParameters = cls3.getTypeParameters();
                int length = actualTypeArguments.length;
                for (int i = 0; i < length; i++) {
                    c2vx2.A03(A08(c2vx, actualTypeArguments[i]), typeParameters[i].getName());
                }
            }
            c2vx = c2vx2;
        }
        if (c2WyA05.A03 == null) {
            return null;
        }
        if (c2vx.A00 == null) {
            C2VX.A00(c2vx);
        }
        return c2vx.A00.size() == 0 ? C2VX.A07 : (C2WC[]) c2vx.A00.values().toArray(new C2WC[c2vx.A00.size()]);
    }
}
