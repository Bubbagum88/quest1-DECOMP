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

/* renamed from: X.1HZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1HZ implements Serializable {
    public static final long serialVersionUID = 1;
    public transient C1IC A00;
    public transient C1IC A01;
    public static final C0eJ[] A03 = new C0eJ[0];
    public static final C1HZ A02 = new C1HZ();
    public static final C02901Hu A07 = new C02901Hu(String.class);
    public static final C02901Hu A04 = new C02901Hu(Boolean.TYPE);
    public static final C02901Hu A05 = new C02901Hu(Integer.TYPE);
    public static final C02901Hu A06 = new C02901Hu(Long.TYPE);
    public final AnonymousClass166 _typeCache = new AnonymousClass166(16, 100);
    public final C02721Ha _parser = new C02721Ha(this);
    public final C1oV[] _modifiers = null;

    public static final C0eJ A03(Class cls, C0eJ[] c0eJArr) {
        TypeVariable[] typeParameters = cls.getTypeParameters();
        int length = typeParameters.length;
        int length2 = c0eJArr.length;
        if (length != length2) {
            StringBuilder A0o = AnonymousClass000.A0o("Parameter type mismatch for ");
            C02000zV.A1L(cls, A0o);
            A0o.append(": expected ");
            A0o.append(length);
            throw AnonymousClass000.A0X(AnonymousClass001.A0x(" parameters, was given ", A0o, length2));
        }
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = typeParameters[i].getName();
        }
        return new C02901Hu(cls, null, null, c0eJArr, strArr, false);
    }

    private final C1IC A06(Class cls, Type type) {
        C1IC A00;
        C1IC c1ic = new C1IC(type);
        Class cls2 = c1ic.A02;
        if (cls2 == cls) {
            return new C1IC(type);
        }
        if (cls2 != HashMap.class || cls != Map.class) {
            if (cls2 != ArrayList.class || cls != List.class) {
                return A04(c1ic, cls);
            }
            synchronized (this) {
                C1IC c1ic2 = this.A00;
                if (c1ic2 == null) {
                    C1IC A002 = c1ic.A00();
                    A04(A002, List.class);
                    c1ic2 = A002.A01;
                    this.A00 = c1ic2;
                }
                A00 = c1ic2.A00();
                c1ic.A01 = A00;
            }
            return c1ic;
        }
        synchronized (this) {
            C1IC c1ic3 = this.A01;
            if (c1ic3 == null) {
                C1IC A003 = c1ic.A00();
                A04(A003, Map.class);
                c1ic3 = A003.A01;
                this.A01 = c1ic3;
            }
            A00 = c1ic3.A00();
            c1ic.A01 = A00;
        }
        A00.A00 = c1ic;
        return c1ic;
    }

    public static final C0eJ A00() {
        return new C02901Hu(Object.class);
    }

    public static C0eJ A01(C1HZ c1hz, Class cls) {
        C0eJ c0eJ;
        C0eJ[] A08 = c1hz.A08(new C1HY(null, null, c1hz, cls), cls, Collection.class);
        if (A08 == null) {
            c0eJ = new C02901Hu(Object.class);
        } else {
            if (A08.length != 1) {
                throw AnonymousClass000.A0X(C00170Hu.A0B("Strange Collection type ", cls.getName(), ": can not determine type parameters"));
            }
            c0eJ = A08[0];
        }
        return new C1I4(c0eJ, cls, null, null, false);
    }

    public static C0eJ A02(C1HZ c1hz, Class cls) {
        C0eJ c0eJ;
        C0eJ c0eJ2;
        C0eJ[] A08 = c1hz.A08(new C1HY(null, null, c1hz, cls), cls, Map.class);
        if (A08 == null) {
            c0eJ = new C02901Hu(Object.class);
            c0eJ2 = new C02901Hu(Object.class);
        } else {
            if (A08.length != 2) {
                throw AnonymousClass000.A0X(C00170Hu.A0B("Strange Map type ", cls.getName(), ": can not determine type parameters"));
            }
            c0eJ = A08[0];
            c0eJ2 = A08[1];
        }
        return C1I0.A02(c0eJ, c0eJ2, cls);
    }

    private final C1IC A04(C1IC c1ic, Class cls) {
        C1IC A062;
        Class cls2 = c1ic.A02;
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
        A062.A00 = c1ic;
        c1ic.A01 = A062;
        return c1ic;
    }

    private final C1IC A05(Class cls, Type type) {
        C1IC A052;
        C1IC c1ic = new C1IC(type);
        Class cls2 = c1ic.A02;
        if (cls2 != cls) {
            Type genericSuperclass = cls2.getGenericSuperclass();
            if (genericSuperclass == null || (A052 = A05(cls, genericSuperclass)) == null) {
                return null;
            }
            A052.A00 = c1ic;
            c1ic.A01 = A052;
        }
        return c1ic;
    }

    public static C1HZ A07() {
        return A02;
    }

    public final C0eJ A09(C0eJ c0eJ, Class cls) {
        if (!(c0eJ instanceof C02901Hu) || (!cls.isArray() && !Map.class.isAssignableFrom(cls) && !Collection.class.isAssignableFrom(cls))) {
            return c0eJ.A03(cls);
        }
        if (!c0eJ._class.isAssignableFrom(cls)) {
            StringBuilder A0o = AnonymousClass000.A0o("Class ");
            A0o.append(AnonymousClass000.A0i(cls));
            A0o.append(" not subtype of ");
            throw AnonymousClass000.A0X(AnonymousClass000.A0j(c0eJ, A0o));
        }
        C0eJ A0B = A0B(cls);
        Object obj = c0eJ._valueHandler;
        if (obj != null) {
            A0B = A0B.A0H(obj);
        }
        Object obj2 = c0eJ._typeHandler;
        return obj2 != null ? A0B.A0G(obj2) : A0B;
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x0042  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x006a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0eJ A0A(X.C1HY r12, java.lang.reflect.Type r13) {
        /*
            Method dump skipped, instructions count: 275
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1HZ.A0A(X.1HY, java.lang.reflect.Type):X.0eJ");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final C0eJ A0B(Class cls) {
        C0eJ c0eJ;
        C0eJ c02901Hu;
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
        C1HJ c1hj = new C1HJ(cls);
        synchronized (this._typeCache) {
            c0eJ = (C0eJ) this._typeCache.get(c1hj);
        }
        if (c0eJ != null) {
            return c0eJ;
        }
        if (cls.isArray()) {
            c02901Hu = C02841Ho.A00(A0A(null, cls.getComponentType()));
        } else {
            if (!cls.isEnum()) {
                if (Map.class.isAssignableFrom(cls)) {
                    c02901Hu = A02(this, cls);
                } else if (Collection.class.isAssignableFrom(cls)) {
                    c02901Hu = A01(this, cls);
                }
            }
            c02901Hu = new C02901Hu(cls);
        }
        synchronized (this._typeCache) {
            this._typeCache.put(c1hj, c02901Hu);
        }
        return c02901Hu;
    }

    public final C0eJ[] A0C(C0eJ c0eJ, Class cls) {
        Class cls2 = c0eJ._class;
        if (cls2 != cls) {
            return A08(new C1HY(c0eJ, null, this, cls2), cls2, cls);
        }
        int A08 = c0eJ.A08();
        if (A08 == 0) {
            return null;
        }
        C0eJ[] c0eJArr = new C0eJ[A08];
        for (int i = 0; i < A08; i++) {
            c0eJArr[i] = c0eJ.A0B(i);
        }
        return c0eJArr;
    }

    private final C0eJ[] A08(C1HY c1hy, Class cls, Class cls2) {
        C1IC A062 = cls2.isInterface() ? A06(cls2, cls) : A05(cls2, cls);
        if (A062 == null) {
            throw AnonymousClass000.A0X(C00170Hu.A0D("Class ", cls.getName(), " is not a subtype of ", cls2.getName()));
        }
        while (A062.A01 != null) {
            A062 = A062.A01;
            Class cls3 = A062.A02;
            C1HY c1hy2 = new C1HY(null, null, this, cls3);
            ParameterizedType parameterizedType = A062.A03;
            if (parameterizedType != null) {
                Type[] actualTypeArguments = parameterizedType.getActualTypeArguments();
                TypeVariable[] typeParameters = cls3.getTypeParameters();
                int length = actualTypeArguments.length;
                for (int i = 0; i < length; i++) {
                    c1hy2.A03(A0A(c1hy, actualTypeArguments[i]), typeParameters[i].getName());
                }
            }
            c1hy = c1hy2;
        }
        if (A062.A03 == null) {
            return null;
        }
        if (c1hy.A00 == null) {
            C1HY.A00(c1hy);
        }
        return c1hy.A00.size() == 0 ? C1HY.A07 : (C0eJ[]) c1hy.A00.values().toArray(new C0eJ[c1hy.A00.size()]);
    }
}
