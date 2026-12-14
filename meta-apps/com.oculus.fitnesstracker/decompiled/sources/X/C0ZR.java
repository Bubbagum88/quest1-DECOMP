package X;

import java.io.Serializable;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

/* renamed from: X.0ZR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZR implements Serializable {
    public static final long serialVersionUID = 1;
    public transient C0ZT A00;
    public transient C0ZT A01;
    public static final C0LL[] A03 = new C0LL[0];
    public static final C0ZR A02 = new C0ZR();
    public static final C04J A07 = new C04J(String.class);
    public static final C04J A04 = new C04J(Boolean.TYPE);
    public static final C04J A05 = new C04J(Integer.TYPE);
    public static final C04J A06 = new C04J(Long.TYPE);
    public final C0ZD _typeCache = new C0ZD(16, 100);
    public final C0ZO _parser = new C0ZO(this);
    public final C0ZQ[] _modifiers = null;

    public static final C0LL A02(Class cls, C0LL[] c0llArr) {
        TypeVariable[] typeParameters = cls.getTypeParameters();
        int length = typeParameters.length;
        int length2 = c0llArr.length;
        if (length != length2) {
            StringBuilder A0h = AnonymousClass000.A0h("Parameter type mismatch for ");
            AnonymousClass000.A13(cls, A0h);
            A0h.append(": expected ");
            A0h.append(length);
            throw AnonymousClass000.A0E(AnonymousClass000.A0Q(" parameters, was given ", A0h, length2));
        }
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = typeParameters[i].getName();
        }
        return new C04J(cls, null, null, c0llArr, strArr, false);
    }

    private final C0ZT A05(Class cls, Type type) {
        C0ZT A00;
        C0ZT c0zt = new C0ZT(type);
        Class cls2 = c0zt.A02;
        if (cls2 == cls) {
            return new C0ZT(type);
        }
        if (cls2 != HashMap.class || cls != Map.class) {
            if (cls2 != ArrayList.class || cls != List.class) {
                return A03(c0zt, cls);
            }
            synchronized (this) {
                C0ZT c0zt2 = this.A00;
                if (c0zt2 == null) {
                    C0ZT A002 = c0zt.A00();
                    A03(A002, List.class);
                    c0zt2 = A002.A01;
                    this.A00 = c0zt2;
                }
                A00 = c0zt2.A00();
                c0zt.A01 = A00;
            }
            return c0zt;
        }
        synchronized (this) {
            C0ZT c0zt3 = this.A01;
            if (c0zt3 == null) {
                C0ZT A003 = c0zt.A00();
                A03(A003, Map.class);
                c0zt3 = A003.A01;
                this.A01 = c0zt3;
            }
            A00 = c0zt3.A00();
            c0zt.A01 = A00;
        }
        A00.A00 = c0zt;
        return c0zt;
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x0043  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x006e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0LL A08(X.C0ZS r14, java.lang.reflect.Type r15) {
        /*
            Method dump skipped, instructions count: 280
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0ZR.A08(X.0ZS, java.lang.reflect.Type):X.0LL");
    }

    public static C0LL A00(C0ZR c0zr, Class cls) {
        C0LL c0ll;
        C0LL[] A062 = c0zr.A06(new C0ZS(null, null, c0zr, cls), cls, Collection.class);
        if (A062 == null) {
            c0ll = new C04J(Object.class);
        } else {
            if (A062.length != 1) {
                throw AnonymousClass000.A0E(C000200j.A0H("Strange Collection type ", cls.getName(), ": can not determine type parameters"));
            }
            c0ll = A062[0];
        }
        return new C02J(c0ll, cls, null, null, false);
    }

    public static C0LL A01(C0ZR c0zr, Class cls) {
        C0LL c0ll;
        C0LL c0ll2;
        C0LL[] A062 = c0zr.A06(new C0ZS(null, null, c0zr, cls), cls, Map.class);
        if (A062 == null) {
            c0ll = new C04J(Object.class);
            c0ll2 = new C04J(Object.class);
        } else {
            if (A062.length != 2) {
                throw AnonymousClass000.A0E(C000200j.A0H("Strange Map type ", cls.getName(), ": can not determine type parameters"));
            }
            c0ll = A062[0];
            c0ll2 = A062[1];
        }
        return new C02I(c0ll, c0ll2, cls, null, null, false);
    }

    private final C0ZT A03(C0ZT c0zt, Class cls) {
        C0ZT A052;
        Class cls2 = c0zt.A02;
        Type[] genericInterfaces = cls2.getGenericInterfaces();
        if (genericInterfaces != null) {
            for (Type type : genericInterfaces) {
                A052 = A05(cls, type);
                if (A052 != null) {
                    break;
                }
            }
        }
        Type genericSuperclass = cls2.getGenericSuperclass();
        if (genericSuperclass == null || (A052 = A05(cls, genericSuperclass)) == null) {
            return null;
        }
        A052.A00 = c0zt;
        c0zt.A01 = A052;
        return c0zt;
    }

    private final C0ZT A04(Class cls, Type type) {
        C0ZT A042;
        C0ZT c0zt = new C0ZT(type);
        Class cls2 = c0zt.A02;
        if (cls2 != cls) {
            Type genericSuperclass = cls2.getGenericSuperclass();
            if (genericSuperclass == null || (A042 = A04(cls, genericSuperclass)) == null) {
                return null;
            }
            A042.A00 = c0zt;
            c0zt.A01 = A042;
        }
        return c0zt;
    }

    public final C0LL A07(C0LL c0ll, Class cls) {
        if (!(c0ll instanceof C04J) || (!cls.isArray() && !Map.class.isAssignableFrom(cls) && !Collection.class.isAssignableFrom(cls))) {
            return c0ll.A07(cls);
        }
        if (!c0ll._class.isAssignableFrom(cls)) {
            StringBuilder A0h = AnonymousClass000.A0h("Class ");
            A0h.append(AnonymousClass000.A0K(cls));
            A0h.append(" not subtype of ");
            throw AnonymousClass000.A0E(AnonymousClass000.A0M(c0ll, A0h));
        }
        C0LL A09 = A09(cls);
        Object obj = c0ll._valueHandler;
        if (obj != null) {
            A09 = A09.A0F(obj);
        }
        Object obj2 = c0ll._typeHandler;
        return obj2 != null ? A09.A0E(obj2) : A09;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final C0LL A09(Class cls) {
        C0LL c0ll;
        C0LL c04j;
        if (cls == String.class) {
            return A07;
        }
        if (cls == Boolean.TYPE) {
            return A04;
        }
        if (cls == Integer.TYPE) {
            return A05;
        }
        if (cls == Long.TYPE) {
            return A06;
        }
        C0ZU c0zu = new C0ZU(cls);
        synchronized (this._typeCache) {
            c0ll = (C0LL) this._typeCache.get(c0zu);
        }
        if (c0ll != null) {
            return c0ll;
        }
        if (cls.isArray()) {
            c04j = C002204f.A00(A08(null, cls.getComponentType()));
        } else {
            if (!cls.isEnum()) {
                if (Map.class.isAssignableFrom(cls)) {
                    c04j = A01(this, cls);
                } else if (Collection.class.isAssignableFrom(cls)) {
                    c04j = A00(this, cls);
                }
            }
            c04j = new C04J(cls);
        }
        synchronized (this._typeCache) {
            this._typeCache.put(c0zu, c04j);
        }
        return c04j;
    }

    public final C0LL[] A0A(C0LL c0ll, Class cls) {
        Class cls2 = c0ll._class;
        if (cls2 != cls) {
            return A06(new C0ZS(c0ll, null, this, cls2), cls2, cls);
        }
        int A032 = c0ll.A03();
        if (A032 == 0) {
            return null;
        }
        C0LL[] c0llArr = new C0LL[A032];
        for (int i = 0; i < A032; i++) {
            c0llArr[i] = c0ll.A06(i);
        }
        return c0llArr;
    }

    private final C0LL[] A06(C0ZS c0zs, Class cls, Class cls2) {
        C0ZT A052 = cls2.isInterface() ? A05(cls2, cls) : A04(cls2, cls);
        if (A052 == null) {
            throw AnonymousClass000.A0E(C000200j.A0A(cls2, "Class ", cls.getName(), " is not a subtype of "));
        }
        while (A052.A01 != null) {
            A052 = A052.A01;
            Class cls3 = A052.A02;
            C0ZS c0zs2 = new C0ZS(null, null, this, cls3);
            ParameterizedType parameterizedType = A052.A03;
            if (parameterizedType != null) {
                Type[] actualTypeArguments = parameterizedType.getActualTypeArguments();
                TypeVariable[] typeParameters = cls3.getTypeParameters();
                int length = actualTypeArguments.length;
                for (int i = 0; i < length; i++) {
                    c0zs2.A03(A08(c0zs, actualTypeArguments[i]), typeParameters[i].getName());
                }
            }
            c0zs = c0zs2;
        }
        if (A052.A03 == null) {
            return null;
        }
        if (c0zs.A00 == null) {
            C0ZS.A00(c0zs);
        }
        return c0zs.A00.size() == 0 ? C0ZS.A07 : (C0LL[]) c0zs.A00.values().toArray(new C0LL[c0zs.A00.size()]);
    }
}
