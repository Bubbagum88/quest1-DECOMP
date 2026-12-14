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

/* renamed from: X.1ua, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08461ua implements Serializable {
    public static final long serialVersionUID = 1;
    public transient C08481ui A00;
    public transient C08481ui A01;
    public final C1sg[] _modifiers;
    public final C1uc _parser;
    public final C1y4<C1vA, C0qE> _typeCache;
    public static final C0qE[] A03 = new C0qE[0];
    public static final C08461ua A02 = new C08461ua();
    public static final C1uZ A07 = new C1uZ(String.class);
    public static final C1uZ A04 = new C1uZ(Boolean.TYPE);
    public static final C1uZ A05 = new C1uZ(Integer.TYPE);
    public static final C1uZ A06 = new C1uZ(Long.TYPE);

    public static C0qE A04(C08461ua c08461ua, Type type) {
        return c08461ua.A0D(null, type);
    }

    public static final C0qE A05(Class<?> cls, C0qE[] c0qEArr) {
        TypeVariable<Class<?>>[] typeParameters = cls.getTypeParameters();
        int length = typeParameters.length;
        int length2 = c0qEArr.length;
        if (length != length2) {
            StringBuilder A0j = AnonymousClass001.A0j("Parameter type mismatch for ");
            AnonymousClass001.A1C(cls, A0j);
            A0j.append(": expected ");
            A0j.append(length);
            throw AnonymousClass001.A0M(AnonymousClass001.A0a(" parameters, was given ", A0j, length2));
        }
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = typeParameters[i].getName();
        }
        return new C1uZ(cls, null, null, c0qEArr, strArr, false);
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final C08481ui A09(Type type, Class<?> cls) {
        C08481ui A00;
        C08481ui c08481ui = new C08481ui(cls);
        Class<?> cls2 = c08481ui.A02;
        if (cls2 == type) {
            return new C08481ui(cls);
        }
        if (cls2 != HashMap.class || type != Map.class) {
            if (cls2 != ArrayList.class || type != List.class) {
                return A07(c08481ui, type);
            }
            synchronized (this) {
                C08481ui c08481ui2 = this.A00;
                if (c08481ui2 == null) {
                    C08481ui A002 = c08481ui.A00();
                    A07(A002, List.class);
                    c08481ui2 = A002.A01;
                    this.A00 = c08481ui2;
                }
                A00 = c08481ui2.A00();
                c08481ui.A01 = A00;
            }
            return c08481ui;
        }
        synchronized (this) {
            C08481ui c08481ui3 = this.A01;
            if (c08481ui3 == null) {
                C08481ui A003 = c08481ui.A00();
                A07(A003, Map.class);
                c08481ui3 = A003.A01;
                this.A01 = c08481ui3;
            }
            A00 = c08481ui3.A00();
            c08481ui.A01 = A00;
        }
        A00.A00 = c08481ui;
        return c08481ui;
    }

    /* JADX WARN: Removed duplicated region for block: B:32:0x006d  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x0099  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C0qE A0D(kotlin.C1ub r14, java.lang.reflect.Type r15) {
        /*
            Method dump skipped, instructions count: 320
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C08461ua.A0D(X.1ub, java.lang.reflect.Type):X.0qE");
    }

    public static C0qE A00() {
        return new C1uZ(Object.class);
    }

    public static final C0qE A01() {
        return new C1uZ(Object.class);
    }

    public static C0qE A02(C08461ua c08461ua, Class cls) {
        C0qE c0qE;
        C0qE[] A0B = c08461ua.A0B(new C1ub(null, null, c08461ua, cls), cls, Collection.class);
        if (A0B == null) {
            c0qE = new C1uZ(Object.class);
        } else {
            if (A0B.length != 1) {
                throw AnonymousClass001.A0M(C03K.A0C("Strange Collection type ", cls.getName(), ": can not determine type parameters"));
            }
            c0qE = A0B[0];
        }
        return C1ud.A01(c0qE, cls);
    }

    public static C0qE A03(C08461ua c08461ua, Class cls) {
        C0qE c0qE;
        C0qE c0qE2;
        C0qE[] A0B = c08461ua.A0B(new C1ub(null, null, c08461ua, cls), cls, Map.class);
        if (A0B == null) {
            c0qE = new C1uZ(Object.class);
            c0qE2 = new C1uZ(Object.class);
        } else {
            if (A0B.length != 2) {
                throw AnonymousClass001.A0M(C03K.A0C("Strange Map type ", cls.getName(), ": can not determine type parameters"));
            }
            c0qE = A0B[0];
            c0qE2 = A0B[1];
        }
        return new C1uV(c0qE, c0qE2, cls, null, null, false);
    }

    public static final C1ud A06(C0qE c0qE) {
        return C1ud.A01(c0qE, Collection.class);
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final C08481ui A07(C08481ui c08481ui, Class<?> cls) {
        C08481ui A09;
        Class<?> cls2 = c08481ui.A02;
        Type[] genericInterfaces = cls2.getGenericInterfaces();
        if (genericInterfaces != null) {
            for (Type type : genericInterfaces) {
                A09 = A09(cls, type);
                if (A09 != null) {
                    break;
                }
            }
        }
        Type genericSuperclass = cls2.getGenericSuperclass();
        if (genericSuperclass == null || (A09 = A09(cls, genericSuperclass)) == null) {
            return null;
        }
        A09.A00 = c08481ui;
        c08481ui.A01 = A09;
        return c08481ui;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final C08481ui A08(Type type, Class<?> cls) {
        C08481ui A08;
        C08481ui c08481ui = new C08481ui(cls);
        Class<?> cls2 = c08481ui.A02;
        if (cls2 != type) {
            Type genericSuperclass = cls2.getGenericSuperclass();
            if (genericSuperclass == null || (A08 = A08(type, genericSuperclass)) == null) {
                return null;
            }
            A08.A00 = c08481ui;
            c08481ui.A01 = A08;
        }
        return c08481ui;
    }

    public static C08461ua A0A() {
        return A02;
    }

    public final C0qE A0C(C0qE c0qE, Class<?> cls) {
        if (!(c0qE instanceof C1uZ) || (!cls.isArray() && !Map.class.isAssignableFrom(cls) && !Collection.class.isAssignableFrom(cls))) {
            return c0qE.A02(cls);
        }
        if (!c0qE._class.isAssignableFrom(cls)) {
            StringBuilder A0j = AnonymousClass001.A0j("Class ");
            A0j.append(AnonymousClass001.A0U(cls));
            throw AnonymousClass001.A0M(AnonymousClass001.A0V(c0qE, " not subtype of ", A0j));
        }
        C0qE A0F = A0F(cls);
        Object obj = c0qE._valueHandler;
        if (obj != null) {
            A0F = A0F.A0J(obj);
        }
        Object obj2 = c0qE._typeHandler;
        return obj2 != null ? A0F.A0I(obj2) : A0F;
    }

    public final C0qE A0F(Class cls) {
        C0qE c0qE;
        C0qE c1uZ;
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
        C1vA c1vA = new C1vA(cls);
        synchronized (this._typeCache) {
            c0qE = this._typeCache.get(c1vA);
        }
        if (c0qE != null) {
            return c0qE;
        }
        if (cls.isArray()) {
            c1uZ = C1uW.A00(A04(this, cls.getComponentType()));
        } else {
            if (!cls.isEnum()) {
                if (Map.class.isAssignableFrom(cls)) {
                    c1uZ = A03(this, cls);
                } else if (Collection.class.isAssignableFrom(cls)) {
                    c1uZ = A02(this, cls);
                }
            }
            c1uZ = new C1uZ(cls);
        }
        synchronized (this._typeCache) {
            this._typeCache.put(c1vA, c1uZ);
        }
        return c1uZ;
    }

    public final C0qE A0G(String str) throws IllegalArgumentException {
        C1uc c1uc = this._parser;
        C1vL c1vL = new C1vL(str.trim());
        C0qE A00 = C1uc.A00(c1vL, c1uc);
        if (c1vL.hasMoreTokens()) {
            throw C1uc.A01(c1vL, "Unexpected tokens after complete type");
        }
        return A00;
    }

    public final C0qE[] A0I(C0qE c0qE, Class<?> cls) {
        Class<?> cls2 = c0qE._class;
        if (cls2 != cls) {
            return A0B(new C1ub(c0qE, this), cls2, cls);
        }
        int A09 = c0qE.A09();
        if (A09 == 0) {
            return null;
        }
        C0qE[] c0qEArr = new C0qE[A09];
        for (int i = 0; i < A09; i++) {
            c0qEArr[i] = c0qE.A0C(i);
        }
        return c0qEArr;
    }

    public C08461ua(C1uc c1uc, C1sg[] c1sgArr) {
        this._typeCache = new C1y4<>(16, 100);
        this._parser = c1uc;
        this._modifiers = c1sgArr;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;Ljava/lang/Class<*>;LX/1ub;)[LX/0qE; */
    private final C0qE[] A0B(C1ub c1ub, Class cls, Class cls2) {
        C08481ui A09 = cls2.isInterface() ? A09(cls2, cls) : A08(cls2, cls);
        if (A09 == null) {
            throw AnonymousClass001.A0M(C03K.A0E("Class ", cls.getName(), " is not a subtype of ", cls2.getName()));
        }
        while (A09.A01 != null) {
            A09 = A09.A01;
            Class<?> cls3 = A09.A02;
            C1ub c1ub2 = new C1ub(null, null, this, cls3);
            ParameterizedType parameterizedType = A09.A03;
            if (parameterizedType != null) {
                Type[] actualTypeArguments = parameterizedType.getActualTypeArguments();
                TypeVariable<Class<?>>[] typeParameters = cls3.getTypeParameters();
                int length = actualTypeArguments.length;
                for (int i = 0; i < length; i++) {
                    c1ub2.A05(A0D(c1ub, actualTypeArguments[i]), typeParameters[i].getName());
                }
            }
            c1ub = c1ub2;
        }
        if (A09.A03 == null) {
            return null;
        }
        if (c1ub.A00 == null) {
            C1ub.A00(c1ub);
        }
        return c1ub.A00.size() == 0 ? C1ub.A07 : (C0qE[]) c1ub.A00.values().toArray(new C0qE[c1ub.A00.size()]);
    }

    public final C0qE A0E(C1ub c1ub, Type type) {
        return A0D(c1ub, type);
    }

    public final C0qE A0H(Type type) {
        return A04(this, type);
    }

    public C08461ua() {
        this._typeCache = new C1y4<>(16, 100);
        this._parser = new C1uc(this);
        this._modifiers = null;
    }
}
