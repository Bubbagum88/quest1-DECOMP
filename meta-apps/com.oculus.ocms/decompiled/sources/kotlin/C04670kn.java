package kotlin;

import java.lang.reflect.Modifier;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;
import java.util.Collections;
import java.util.HashSet;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.0kn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04670kn {
    public Map<String, AbstractC02450Tk> A00;
    public HashSet<String> A01;
    public final AbstractC02450Tk A02;
    public final C04670kn A03;
    public final C0CK A04;
    public final Class<?> A05;
    public static final AbstractC02450Tk[] A07 = new AbstractC02450Tk[0];
    public static final AbstractC02450Tk A06 = new C07e(Object.class);

    public static final void A00(C04670kn c04670kn) {
        int iA08;
        c04670kn.A01(c04670kn.A05);
        AbstractC02450Tk abstractC02450Tk = c04670kn.A02;
        if (abstractC02450Tk != null && (iA08 = abstractC02450Tk.A08()) > 0) {
            int i = 0;
            do {
                c04670kn.A03(abstractC02450Tk.A0B(i), abstractC02450Tk.A0I(i));
                i++;
            } while (i < iA08);
        }
        if (c04670kn.A00 == null) {
            c04670kn.A00 = Collections.emptyMap();
        }
    }

    private final void A01(Type type) {
        Class<?> cls;
        int length;
        int length2;
        if (type != null) {
            if (type instanceof ParameterizedType) {
                ParameterizedType parameterizedType = (ParameterizedType) type;
                Type[] actualTypeArguments = parameterizedType.getActualTypeArguments();
                if (actualTypeArguments != null && (length2 = actualTypeArguments.length) > 0) {
                    Class cls2 = (Class) parameterizedType.getRawType();
                    TypeVariable[] typeParameters = cls2.getTypeParameters();
                    int length3 = typeParameters.length;
                    if (length3 != length2) {
                        StringBuilder sbA0Y = AnonymousClass000.A0Y("Strange parametrized type (in class ");
                        AnonymousClass000.A0r(cls2, sbA0Y);
                        sbA0Y.append("): number of type arguments != number of type parameters (");
                        sbA0Y.append(length2);
                        sbA0Y.append(" vs ");
                        sbA0Y.append(length3);
                        throw AnonymousClass000.A0G(AnonymousClass000.A0Q(")", sbA0Y));
                    }
                    int i = 0;
                    do {
                        String name = typeParameters[i].getName();
                        Map<String, AbstractC02450Tk> map = this.A00;
                        if (map == null) {
                            this.A00 = new LinkedHashMap();
                        } else {
                            if (!map.containsKey(name)) {
                            }
                            i++;
                        }
                        A04(name);
                        this.A00.put(name, this.A04.A08(this, actualTypeArguments[i]));
                        i++;
                    } while (i < length2);
                }
                cls = (Class) parameterizedType.getRawType();
            } else {
                if (!(type instanceof Class)) {
                    return;
                }
                cls = (Class) type;
                Class<?> declaringClass = cls.getDeclaringClass();
                if (declaringClass != null && !declaringClass.isAssignableFrom(cls)) {
                    A01(cls.getDeclaringClass());
                }
                TypeVariable<Class<?>>[] typeParameters2 = cls.getTypeParameters();
                if (typeParameters2 != null && (length = typeParameters2.length) > 0) {
                    AbstractC02450Tk[] abstractC02450TkArrA0A = null;
                    AbstractC02450Tk abstractC02450Tk = this.A02;
                    if (abstractC02450Tk != null && cls.isAssignableFrom(abstractC02450Tk._class)) {
                        abstractC02450TkArrA0A = this.A04.A0A(abstractC02450Tk, cls);
                    }
                    int i2 = 0;
                    do {
                        TypeVariable<Class<?>> typeVariable = typeParameters2[i2];
                        String name2 = typeVariable.getName();
                        Type type2 = typeVariable.getBounds()[0];
                        if (type2 != null) {
                            Map<String, AbstractC02450Tk> map2 = this.A00;
                            if (map2 == null) {
                                this.A00 = new LinkedHashMap();
                            } else if (!map2.containsKey(name2)) {
                            }
                            A04(name2);
                            this.A00.put(name2, abstractC02450TkArrA0A != null ? abstractC02450TkArrA0A[i2] : this.A04.A08(this, type2));
                        }
                        i2++;
                    } while (i2 < length);
                }
            }
            A01(cls.getGenericSuperclass());
            for (Type type3 : cls.getGenericInterfaces()) {
                A01(type3);
            }
        }
    }

    public final AbstractC02450Tk A02(String str) {
        String string;
        if (this.A00 == null) {
            A00(this);
        }
        AbstractC02450Tk abstractC02450Tk = this.A00.get(str);
        if (abstractC02450Tk != null) {
            return abstractC02450Tk;
        }
        HashSet<String> hashSet = this.A01;
        if (hashSet == null || !hashSet.contains(str)) {
            C04670kn c04670kn = this.A03;
            if (c04670kn != null) {
                return c04670kn.A02(str);
            }
            Class<?> cls = this.A05;
            if (cls == null) {
                AbstractC02450Tk abstractC02450Tk2 = this.A02;
                string = abstractC02450Tk2 != null ? abstractC02450Tk2.toString() : "UNKNOWN";
            } else if (cls.getEnclosingClass() == null || Modifier.isStatic(cls.getModifiers())) {
                string = cls.getName();
            }
            throw AnonymousClass000.A0G(AnonymousClass008.A0F("Type variable '", str, "' can not be resolved (with context of class ", string, ")"));
        }
        return A06;
    }

    public final void A03(AbstractC02450Tk abstractC02450Tk, String str) {
        Map<String, AbstractC02450Tk> map = this.A00;
        if (map == null || map.size() == 0) {
            this.A00 = new LinkedHashMap();
        }
        this.A00.put(str, abstractC02450Tk);
    }

    public final void A04(String str) {
        HashSet<String> hashSet = this.A01;
        if (hashSet == null) {
            hashSet = new HashSet<>();
            this.A01 = hashSet;
        }
        hashSet.add(str);
    }

    public final String toString() {
        if (this.A00 == null) {
            A00(this);
        }
        StringBuilder sbA0Y = AnonymousClass000.A0Y("[TypeBindings for ");
        AbstractC02450Tk abstractC02450Tk = this.A02;
        sbA0Y.append(abstractC02450Tk != null ? abstractC02450Tk.toString() : this.A05.getName());
        sbA0Y.append(": ");
        sbA0Y.append(this.A00);
        return AnonymousClass000.A0Q("]", sbA0Y);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0CK;LX/0kn;Ljava/lang/Class<*>;LX/0Tk;)V */
    public C04670kn(AbstractC02450Tk abstractC02450Tk, C04670kn c04670kn, C0CK c0ck, Class cls) {
        this.A04 = c0ck;
        this.A03 = c04670kn;
        this.A05 = cls;
        this.A02 = abstractC02450Tk;
    }
}
