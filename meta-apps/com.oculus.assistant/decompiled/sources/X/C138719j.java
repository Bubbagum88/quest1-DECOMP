package X;

import java.lang.reflect.Field;
import java.lang.reflect.Modifier;
import java.util.EnumMap;
import java.util.EnumSet;

/* renamed from: X.19j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C138719j extends C1DA {
    private final String A00(Object obj, Class cls) {
        Class<?> cls2;
        String str;
        Class<?> cls3;
        if (Enum.class.isAssignableFrom(cls) && !cls.isEnum()) {
            cls = cls.getSuperclass();
        }
        String name = cls.getName();
        if (!name.startsWith("java.util")) {
            if (name.indexOf(36) < 0) {
                return name;
            }
            Class<?> cls4 = null;
            try {
                if (cls.getEnclosingMethod() == null && !Modifier.isStatic(cls.getModifiers())) {
                    cls4 = cls.getEnclosingClass();
                }
            } catch (NullPointerException | SecurityException unused) {
            }
            if (cls4 == null) {
                return name;
            }
            C1AR c1ar = this.A00;
            Class cls5 = c1ar._class;
            Class<?> cls6 = null;
            try {
                if (cls5.getEnclosingMethod() == null && !Modifier.isStatic(cls5.getModifiers())) {
                    cls6 = cls5.getEnclosingClass();
                }
            } catch (NullPointerException | SecurityException unused2) {
            }
            return cls6 == null ? c1ar._class.getName() : name;
        }
        if (obj instanceof EnumSet) {
            EnumSet enumSet = (EnumSet) obj;
            if (enumSet.isEmpty()) {
                Field field = C18q.A02.A01;
                if (field != null) {
                    try {
                        cls3 = (Class) field.get(enumSet);
                    } catch (Exception e) {
                        throw new IllegalArgumentException(e);
                    }
                } else {
                    str = "Can not figure out type for EnumSet (odd JDK platform?)";
                }
            } else {
                cls3 = enumSet.iterator().next().getClass();
                if (cls3.getSuperclass() != Enum.class) {
                    cls3 = cls3.getSuperclass();
                }
            }
            return C1BP.A01(C19h.A02(C19h.A02, cls3), EnumSet.class).A0H();
        }
        if (!(obj instanceof EnumMap)) {
            String substring = name.substring(9);
            return ((substring.startsWith(".Arrays$") || substring.startsWith(".Collections$")) && name.indexOf("List") >= 0) ? "java.util.ArrayList" : name;
        }
        EnumMap enumMap = (EnumMap) obj;
        if (enumMap.isEmpty()) {
            Field field2 = C18q.A02.A00;
            if (field2 != null) {
                try {
                    cls2 = (Class) field2.get(enumMap);
                } catch (Exception e2) {
                    throw new IllegalArgumentException(e2);
                }
            } else {
                str = "Can not figure out type for EnumMap (odd JDK platform?)";
            }
        } else {
            cls2 = enumMap.keySet().iterator().next().getClass();
            if (cls2.getSuperclass() != Enum.class) {
                cls2 = cls2.getSuperclass();
            }
        }
        C19h c19h = C19h.A02;
        return new C1BC(c19h.A09(null, cls2), c19h.A09(null, Object.class), EnumMap.class, null, null, false).A0H();
        throw AnonymousClass000.A0A(str);
    }

    @Override // X.C1DQ
    public final String A3T(Object obj) {
        if (!(this instanceof C1BR)) {
            return A00(obj, obj.getClass());
        }
        String A0C = AnonymousClass000.A0C(obj);
        return A0C.startsWith(((C1BR) this).A00) ? A0C.substring(r1.length() - 1) : A0C;
    }

    @Override // X.C1DQ
    public C1AR A6b(String str) {
        if (str.indexOf(60) <= 0) {
            try {
                return this.A01.A08(this.A00, C131612a.A00(str));
            } catch (ClassNotFoundException unused) {
                throw AnonymousClass000.A09(AnonymousClass002.A07("Invalid type id '", str, "' (for id type 'Id.class'): no such class found"));
            } catch (Exception e) {
                throw new IllegalArgumentException(AnonymousClass002.A08("Invalid type id '", str, "' (for id type 'Id.class'): ", e.getMessage()), e);
            }
        }
        C19i c19i = this.A01._parser;
        C14091Cj c14091Cj = new C14091Cj(str.trim());
        C1AR A00 = C19i.A00(c14091Cj, c19i);
        if (c14091Cj.hasMoreTokens()) {
            throw C19i.A01(c14091Cj, "Unexpected tokens after complete type");
        }
        return A00;
    }

    @Override // X.C1DQ
    public final String A3U(Object obj, Class cls) {
        return A00(obj, cls);
    }

    public C138719j(C1AR c1ar, C19h c19h) {
        super(c1ar, c19h);
    }
}
