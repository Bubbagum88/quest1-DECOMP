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

/* renamed from: X.19h, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C19h implements Serializable {
    public static final long serialVersionUID = 1;
    public transient C14041Br A00;
    public transient C14041Br A01;
    public static final C1AR[] A03 = new C1AR[0];
    public static final C19h A02 = new C19h();
    public static final C1B7 A07 = new C1B7(String.class);
    public static final C1B7 A04 = new C1B7(Boolean.TYPE);
    public static final C1B7 A05 = new C1B7(Integer.TYPE);
    public static final C1B7 A06 = new C1B7(Long.TYPE);
    public final C13J _typeCache = new C13J(16, 100);
    public final C19i _parser = new C19i(this);
    public final C1Mw[] _modifiers = null;

    public static C1AR A02(C19h c19h, Type type) {
        return c19h.A09(null, type);
    }

    public static final C1AR A03(Class cls, C1AR[] c1arArr) {
        TypeVariable[] typeParameters = cls.getTypeParameters();
        int length = typeParameters.length;
        int length2 = c1arArr.length;
        if (length != length2) {
            StringBuilder A0O = AnonymousClass000.A0O("Parameter type mismatch for ");
            C0S9.A19(cls, A0O);
            A0O.append(": expected ");
            A0O.append(length);
            throw AnonymousClass000.A09(AnonymousClass000.A0H(" parameters, was given ", A0O, length2));
        }
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = typeParameters[i].getName();
        }
        return new C1B7(cls, null, null, c1arArr, strArr, false);
    }

    public static C1AR A00(C19h c19h, Class cls) {
        C1AR c1ar;
        C1AR[] A072 = c19h.A07(new C19g(null, null, c19h, cls), cls, Collection.class);
        if (A072 == null) {
            c1ar = new C1B7(Object.class);
        } else {
            if (A072.length != 1) {
                throw AnonymousClass000.A09(AnonymousClass002.A07("Strange Collection type ", cls.getName(), ": can not determine type parameters"));
            }
            c1ar = A072[0];
        }
        return C1BP.A01(c1ar, cls);
    }

    public static C1AR A01(C19h c19h, Class cls) {
        C1AR c1ar;
        C1AR c1ar2;
        C1AR[] A072 = c19h.A07(new C19g(null, null, c19h, cls), cls, Map.class);
        if (A072 == null) {
            c1ar = new C1B7(Object.class);
            c1ar2 = new C1B7(Object.class);
        } else {
            if (A072.length != 2) {
                throw AnonymousClass000.A09(AnonymousClass002.A07("Strange Map type ", cls.getName(), ": can not determine type parameters"));
            }
            c1ar = A072[0];
            c1ar2 = A072[1];
        }
        return new C1BC(c1ar, c1ar2, cls, null, null, false);
    }

    private final C14041Br A04(C14041Br c14041Br, Class cls) {
        C14041Br A062;
        Class cls2 = c14041Br.A02;
        Type[] genericInterfaces = cls2.getGenericInterfaces();
        if (genericInterfaces != null) {
            for (Type type : genericInterfaces) {
                A062 = A06(cls, type);
                if (A062 != null) {
                    break;
                }
            }
        }
        Type genericSuperclass = cls2.getGenericSuperclass();
        if (genericSuperclass == null || (A062 = A06(cls, genericSuperclass)) == null) {
            return null;
        }
        A062.A00 = c14041Br;
        c14041Br.A01 = A062;
        return c14041Br;
    }

    private final C14041Br A05(Class cls, Type type) {
        C14041Br A052;
        C14041Br c14041Br = new C14041Br(type);
        Class cls2 = c14041Br.A02;
        if (cls2 != cls) {
            Type genericSuperclass = cls2.getGenericSuperclass();
            if (genericSuperclass == null || (A052 = A05(cls, genericSuperclass)) == null) {
                return null;
            }
            A052.A00 = c14041Br;
            c14041Br.A01 = A052;
        }
        return c14041Br;
    }

    private final C14041Br A06(Class cls, Type type) {
        C14041Br A00;
        C14041Br c14041Br = new C14041Br(type);
        Class cls2 = c14041Br.A02;
        if (cls2 == cls) {
            return new C14041Br(type);
        }
        if (cls2 != HashMap.class || cls != Map.class) {
            if (cls2 != ArrayList.class || cls != List.class) {
                return A04(c14041Br, cls);
            }
            synchronized (this) {
                C14041Br c14041Br2 = this.A00;
                if (c14041Br2 == null) {
                    C14041Br A002 = c14041Br.A00();
                    A04(A002, List.class);
                    c14041Br2 = A002.A01;
                    this.A00 = c14041Br2;
                }
                A00 = c14041Br2.A00();
                c14041Br.A01 = A00;
            }
            return c14041Br;
        }
        synchronized (this) {
            C14041Br c14041Br3 = this.A01;
            if (c14041Br3 == null) {
                C14041Br A003 = c14041Br.A00();
                A04(A003, Map.class);
                c14041Br3 = A003.A01;
                this.A01 = c14041Br3;
            }
            A00 = c14041Br3.A00();
            c14041Br.A01 = A00;
        }
        A00.A00 = c14041Br;
        return c14041Br;
    }

    public final C1AR A08(C1AR c1ar, Class cls) {
        if (!(c1ar instanceof C1B7) || (!cls.isArray() && !Map.class.isAssignableFrom(cls) && !Collection.class.isAssignableFrom(cls))) {
            return c1ar.A08(cls);
        }
        if (!c1ar._class.isAssignableFrom(cls)) {
            StringBuilder A0O = AnonymousClass000.A0O("Class ");
            A0O.append(AnonymousClass000.A0C(cls));
            throw AnonymousClass000.A09(AnonymousClass000.A0D(c1ar, " not subtype of ", A0O));
        }
        C1AR A0A = A0A(cls);
        Object obj = c1ar._valueHandler;
        if (obj != null) {
            A0A = A0A.A0D(obj);
        }
        Object obj2 = c1ar._typeHandler;
        return obj2 != null ? A0A.A0C(obj2) : A0A;
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x0042  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x006d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C1AR A09(X.C19g r13, java.lang.reflect.Type r14) {
        /*
            Method dump skipped, instructions count: 275
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19h.A09(X.19g, java.lang.reflect.Type):X.1AR");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final C1AR A0A(Class cls) {
        C1AR c1ar;
        C1AR c1b7;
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
        C1D2 c1d2 = new C1D2(cls);
        synchronized (this._typeCache) {
            c1ar = (C1AR) this._typeCache.get(c1d2);
        }
        if (c1ar != null) {
            return c1ar;
        }
        if (cls.isArray()) {
            c1b7 = C13911Ag.A00(A02(this, cls.getComponentType()));
        } else {
            if (!cls.isEnum()) {
                if (Map.class.isAssignableFrom(cls)) {
                    c1b7 = A01(this, cls);
                } else if (Collection.class.isAssignableFrom(cls)) {
                    c1b7 = A00(this, cls);
                }
            }
            c1b7 = new C1B7(cls);
        }
        synchronized (this._typeCache) {
            this._typeCache.put(c1d2, c1b7);
        }
        return c1b7;
    }

    public final C1AR[] A0B(C1AR c1ar, Class cls) {
        Class cls2 = c1ar._class;
        if (cls2 != cls) {
            return A07(new C19g(c1ar, null, this, cls2), cls2, cls);
        }
        int A022 = c1ar.A02();
        if (A022 == 0) {
            return null;
        }
        C1AR[] c1arArr = new C1AR[A022];
        for (int i = 0; i < A022; i++) {
            c1arArr[i] = c1ar.A05(i);
        }
        return c1arArr;
    }

    private final C1AR[] A07(C19g c19g, Class cls, Class cls2) {
        C14041Br A062 = cls2.isInterface() ? A06(cls2, cls) : A05(cls2, cls);
        if (A062 == null) {
            throw AnonymousClass000.A09(C0S9.A0e(cls2, "Class ", cls.getName(), " is not a subtype of "));
        }
        while (A062.A01 != null) {
            A062 = A062.A01;
            Class cls3 = A062.A02;
            C19g c19g2 = new C19g(null, null, this, cls3);
            ParameterizedType parameterizedType = A062.A03;
            if (parameterizedType != null) {
                Type[] actualTypeArguments = parameterizedType.getActualTypeArguments();
                TypeVariable[] typeParameters = cls3.getTypeParameters();
                int length = actualTypeArguments.length;
                for (int i = 0; i < length; i++) {
                    c19g2.A03(A09(c19g, actualTypeArguments[i]), typeParameters[i].getName());
                }
            }
            c19g = c19g2;
        }
        if (A062.A03 == null) {
            return null;
        }
        if (c19g.A00 == null) {
            C19g.A00(c19g);
        }
        return c19g.A00.size() == 0 ? C19g.A07 : (C1AR[]) c19g.A00.values().toArray(new C1AR[c19g.A00.size()]);
    }
}
