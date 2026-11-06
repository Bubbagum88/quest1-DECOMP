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

/* renamed from: X.0CK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CK implements Serializable {
    public static final long serialVersionUID = 1;
    public transient C04150ir A00;
    public transient C04150ir A01;
    public final AbstractC004509l[] _modifiers;
    public final C0CN _parser;
    public final C04760kx<C04100ih, AbstractC02450Tk> _typeCache;
    public static final AbstractC02450Tk[] A03 = new AbstractC02450Tk[0];
    public static final C0CK A02 = new C0CK();
    public static final C07e A07 = new C07e(String.class);
    public static final C07e A04 = new C07e(Boolean.TYPE);
    public static final C07e A05 = new C07e(Integer.TYPE);
    public static final C07e A06 = new C07e(Long.TYPE);

    public static final AbstractC02450Tk A02(Class<?> cls, AbstractC02450Tk[] abstractC02450TkArr) {
        TypeVariable<Class<?>>[] typeParameters = cls.getTypeParameters();
        int length = typeParameters.length;
        int length2 = abstractC02450TkArr.length;
        if (length != length2) {
            StringBuilder sbA0Y = AnonymousClass000.A0Y("Parameter type mismatch for ");
            AnonymousClass000.A0r(cls, sbA0Y);
            sbA0Y.append(": expected ");
            sbA0Y.append(length);
            throw AnonymousClass000.A0G(AnonymousClass000.A0R(" parameters, was given ", sbA0Y, length2));
        }
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = typeParameters[i].getName();
        }
        return new C07e(cls, null, null, abstractC02450TkArr, strArr, false);
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final C04150ir A05(Type type, Class<?> cls) {
        C04150ir c04150irA00;
        C04150ir c04150ir = new C04150ir(cls);
        Class<?> cls2 = c04150ir.A02;
        if (cls2 == type) {
            return new C04150ir(cls);
        }
        if (cls2 != HashMap.class || type != Map.class) {
            if (cls2 != ArrayList.class || type != List.class) {
                return A03(c04150ir, type);
            }
            synchronized (this) {
                C04150ir c04150ir2 = this.A00;
                if (c04150ir2 == null) {
                    C04150ir c04150irA002 = c04150ir.A00();
                    A03(c04150irA002, List.class);
                    c04150ir2 = c04150irA002.A01;
                    this.A00 = c04150ir2;
                }
                c04150irA00 = c04150ir2.A00();
                c04150ir.A01 = c04150irA00;
            }
            return c04150ir;
        }
        synchronized (this) {
            C04150ir c04150ir3 = this.A01;
            if (c04150ir3 == null) {
                C04150ir c04150irA003 = c04150ir.A00();
                A03(c04150irA003, Map.class);
                c04150ir3 = c04150irA003.A01;
                this.A01 = c04150ir3;
            }
            c04150irA00 = c04150ir3.A00();
            c04150ir.A01 = c04150irA00;
        }
        c04150irA00.A00 = c04150ir;
        return c04150ir;
    }

    /* JADX WARN: Removed duplicated region for block: B:28:0x006f  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x009b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.AbstractC02450Tk A08(kotlin.C04670kn r14, java.lang.reflect.Type r15) {
        /*
            Method dump skipped, instructions count: 328
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0CK.A08(X.0kn, java.lang.reflect.Type):X.0Tk");
    }

    public static AbstractC02450Tk A00(C0CK c0ck, Class cls) {
        AbstractC02450Tk c07e;
        AbstractC02450Tk[] abstractC02450TkArrA06 = c0ck.A06(new C04670kn(null, null, c0ck, cls), cls, Collection.class);
        if (abstractC02450TkArrA06 == null) {
            c07e = new C07e(Object.class);
        } else {
            if (abstractC02450TkArrA06.length != 1) {
                throw AnonymousClass000.A0G(AnonymousClass008.A0C("Strange Collection type ", cls.getName(), ": can not determine type parameters"));
            }
            c07e = abstractC02450TkArrA06[0];
        }
        return AnonymousClass048.A00(c07e, cls);
    }

    public static AbstractC02450Tk A01(C0CK c0ck, Class cls) {
        AbstractC02450Tk c07e;
        AbstractC02450Tk c07e2;
        AbstractC02450Tk[] abstractC02450TkArrA06 = c0ck.A06(new C04670kn(null, null, c0ck, cls), cls, Map.class);
        if (abstractC02450TkArrA06 == null) {
            c07e = new C07e(Object.class);
            c07e2 = new C07e(Object.class);
        } else {
            if (abstractC02450TkArrA06.length != 2) {
                throw AnonymousClass000.A0G(AnonymousClass008.A0C("Strange Map type ", cls.getName(), ": can not determine type parameters"));
            }
            c07e = abstractC02450TkArrA06[0];
            c07e2 = abstractC02450TkArrA06[1];
        }
        return new AnonymousClass047(c07e, c07e2, cls, null, null, false);
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final C04150ir A03(C04150ir c04150ir, Class<?> cls) {
        Type genericSuperclass;
        C04150ir c04150irA05;
        Class<?> cls2 = c04150ir.A02;
        Type[] genericInterfaces = cls2.getGenericInterfaces();
        if (genericInterfaces == null) {
            genericSuperclass = cls2.getGenericSuperclass();
            return genericSuperclass != null ? null : null;
        }
        for (Type type : genericInterfaces) {
            c04150irA05 = A05(cls, type);
            if (c04150irA05 != null) {
                break;
            }
        }
        genericSuperclass = cls2.getGenericSuperclass();
        if (genericSuperclass != null || (c04150irA05 = A05(cls, genericSuperclass)) == null) {
        }
        c04150irA05.A00 = c04150ir;
        c04150ir.A01 = c04150irA05;
        return c04150ir;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final C04150ir A04(Type type, Class<?> cls) {
        C04150ir c04150irA04;
        C04150ir c04150ir = new C04150ir(cls);
        Class<?> cls2 = c04150ir.A02;
        if (cls2 != type) {
            Type genericSuperclass = cls2.getGenericSuperclass();
            if (genericSuperclass == null || (c04150irA04 = A04(type, genericSuperclass)) == null) {
                return null;
            }
            c04150irA04.A00 = c04150ir;
            c04150ir.A01 = c04150irA04;
        }
        return c04150ir;
    }

    public final AbstractC02450Tk A07(AbstractC02450Tk abstractC02450Tk, Class<?> cls) {
        if (!(abstractC02450Tk instanceof C07e) || (!cls.isArray() && !Map.class.isAssignableFrom(cls) && !Collection.class.isAssignableFrom(cls))) {
            return abstractC02450Tk.A02(cls);
        }
        if (!abstractC02450Tk._class.isAssignableFrom(cls)) {
            StringBuilder sbA0Y = AnonymousClass000.A0Y("Class ");
            sbA0Y.append(AnonymousClass000.A0M(cls));
            throw AnonymousClass000.A0G(AnonymousClass000.A0N(abstractC02450Tk, " not subtype of ", sbA0Y));
        }
        AbstractC02450Tk abstractC02450TkA09 = A09(cls);
        Object obj = abstractC02450Tk._valueHandler;
        if (obj != null) {
            abstractC02450TkA09 = abstractC02450TkA09.A0H(obj);
        }
        Object obj2 = abstractC02450Tk._typeHandler;
        return obj2 != null ? abstractC02450TkA09.A0G(obj2) : abstractC02450TkA09;
    }

    /* JADX WARN: Removed duplicated region for block: B:38:0x0067  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.AbstractC02450Tk A09(java.lang.Class r5) {
        /*
            r4 = this;
            java.lang.Class<java.lang.String> r0 = java.lang.String.class
            if (r5 != r0) goto L7
            X.07e r1 = kotlin.C0CK.A07
            return r1
        L7:
            java.lang.Class r0 = java.lang.Boolean.TYPE
            if (r5 != r0) goto Le
            X.07e r1 = kotlin.C0CK.A04
            return r1
        Le:
            java.lang.Class r0 = java.lang.Integer.TYPE
            if (r5 != r0) goto L15
            X.07e r1 = kotlin.C0CK.A05
            return r1
        L15:
            java.lang.Class r0 = java.lang.Long.TYPE
            if (r5 != r0) goto L1c
            X.07e r1 = kotlin.C0CK.A06
            return r1
        L1c:
            X.0ih r3 = new X.0ih
            r3.<init>(r5)
            X.0kx<X.0ih, X.0Tk> r1 = r4._typeCache
            monitor-enter(r1)
            X.0kx<X.0ih, X.0Tk> r0 = r4._typeCache     // Catch: java.lang.Throwable -> L77
            java.lang.Object r0 = r0.get(r3)     // Catch: java.lang.Throwable -> L77
            X.0Tk r0 = (kotlin.AbstractC02450Tk) r0     // Catch: java.lang.Throwable -> L77
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L77
            if (r0 == 0) goto L30
            return r0
        L30:
            boolean r0 = r5.isArray()
            if (r0 == 0) goto L47
            java.lang.Class r1 = r5.getComponentType()
            r0 = 0
            X.0Tk r0 = r4.A08(r0, r1)
            X.07h r1 = kotlin.C07h.A00(r0)
        L43:
            X.0kx<X.0ih, X.0Tk> r2 = r4._typeCache
            monitor-enter(r2)
            goto L6d
        L47:
            boolean r0 = r5.isEnum()
            if (r0 != 0) goto L67
            java.lang.Class<java.util.Map> r0 = java.util.Map.class
            boolean r0 = r0.isAssignableFrom(r5)
            if (r0 == 0) goto L5a
            X.0Tk r1 = A01(r4, r5)
            goto L43
        L5a:
            java.lang.Class<java.util.Collection> r0 = java.util.Collection.class
            boolean r0 = r0.isAssignableFrom(r5)
            if (r0 == 0) goto L67
            X.0Tk r1 = A00(r4, r5)
            goto L43
        L67:
            X.07e r1 = new X.07e
            r1.<init>(r5)
            goto L43
        L6d:
            X.0kx<X.0ih, X.0Tk> r0 = r4._typeCache     // Catch: java.lang.Throwable -> L74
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0CK.A09(java.lang.Class):X.0Tk");
    }

    public final AbstractC02450Tk[] A0A(AbstractC02450Tk abstractC02450Tk, Class<?> cls) {
        Class<?> cls2 = abstractC02450Tk._class;
        if (cls2 != cls) {
            return A06(new C04670kn(abstractC02450Tk, null, this, cls2), cls2, cls);
        }
        int iA08 = abstractC02450Tk.A08();
        if (iA08 == 0) {
            return null;
        }
        AbstractC02450Tk[] abstractC02450TkArr = new AbstractC02450Tk[iA08];
        for (int i = 0; i < iA08; i++) {
            abstractC02450TkArr[i] = abstractC02450Tk.A0B(i);
        }
        return abstractC02450TkArr;
    }

    public C0CK(C0CN c0cn, AbstractC004509l[] abstractC004509lArr) {
        this._typeCache = new C04760kx<>(16, 100);
        this._parser = c0cn;
        this._modifiers = abstractC004509lArr;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;Ljava/lang/Class<*>;LX/0kn;)[LX/0Tk; */
    private final AbstractC02450Tk[] A06(C04670kn c04670kn, Class cls, Class cls2) {
        C04150ir c04150irA05 = cls2.isInterface() ? A05(cls2, cls) : A04(cls2, cls);
        if (c04150irA05 == null) {
            throw AnonymousClass000.A0G(AnonymousClass008.A03(cls2, "Class ", cls.getName(), " is not a subtype of "));
        }
        while (c04150irA05.A01 != null) {
            c04150irA05 = c04150irA05.A01;
            Class<?> cls3 = c04150irA05.A02;
            C04670kn c04670kn2 = new C04670kn(null, null, this, cls3);
            ParameterizedType parameterizedType = c04150irA05.A03;
            if (parameterizedType != null) {
                Type[] actualTypeArguments = parameterizedType.getActualTypeArguments();
                TypeVariable<Class<?>>[] typeParameters = cls3.getTypeParameters();
                int length = actualTypeArguments.length;
                for (int i = 0; i < length; i++) {
                    c04670kn2.A03(A08(c04670kn, actualTypeArguments[i]), typeParameters[i].getName());
                }
            }
            c04670kn = c04670kn2;
        }
        if (c04150irA05.A03 == null) {
            return null;
        }
        if (c04670kn.A00 == null) {
            C04670kn.A00(c04670kn);
        }
        return c04670kn.A00.size() == 0 ? C04670kn.A07 : (AbstractC02450Tk[]) c04670kn.A00.values().toArray(new AbstractC02450Tk[c04670kn.A00.size()]);
    }

    public C0CK() {
        this._typeCache = new C04760kx<>(16, 100);
        this._parser = new C0CN(this);
        this._modifiers = null;
    }
}
