package kotlin;

import java.lang.reflect.Field;
import java.util.EnumMap;
import java.util.EnumSet;

/* renamed from: X.1tX, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1tX extends C1tW {
    private final String A00(Object obj, Class<?> cls) {
        Class<?> cls2;
        String str;
        Class<?> cls3;
        if (Enum.class.isAssignableFrom(cls) && !cls.isEnum()) {
            cls = cls.getSuperclass();
        }
        String name = cls.getName();
        if (!name.startsWith("java.util")) {
            if (name.indexOf(36) < 0 || C1tn.A00(cls) == null) {
                return name;
            }
            C0qE c0qE = this.A00;
            return C1tn.A00(c0qE._class) == null ? c0qE._class.getName() : name;
        }
        if (obj instanceof EnumSet) {
            EnumSet enumSet = (EnumSet) obj;
            if (enumSet.isEmpty()) {
                Field field = C1tZ.A02.A01;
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
            return C1ud.A01(C08461ua.A04(C08461ua.A02, cls3), EnumSet.class).A0N();
        }
        if (!(obj instanceof EnumMap)) {
            String substring = name.substring(9);
            return ((substring.startsWith(".Arrays$") || substring.startsWith(".Collections$")) && name.indexOf("List") >= 0) ? "java.util.ArrayList" : name;
        }
        EnumMap enumMap = (EnumMap) obj;
        if (enumMap.isEmpty()) {
            Field field2 = C1tZ.A02.A00;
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
        C08461ua c08461ua = C08461ua.A02;
        return new C1uV(c08461ua.A0D(null, cls2), c08461ua.A0D(null, Object.class), EnumMap.class, null, null, false).A0N();
        throw AnonymousClass001.A0N(str);
    }

    @Override // kotlin.C1vI
    public final String A4u(Object obj) {
        if (!(this instanceof C1tY)) {
            return A00(obj, obj.getClass());
        }
        String A0U = AnonymousClass001.A0U(obj);
        return A0U.startsWith(((C1tY) this).A00) ? A0U.substring(r1.length() - 1) : A0U;
    }

    @Override // kotlin.C1vI
    public C0qE A9f(String str) {
        if (str.indexOf(60) > 0) {
            return this.A01.A0G(str);
        }
        try {
            return this.A01.A0C(this.A00, C1tn.A01(str));
        } catch (ClassNotFoundException unused) {
            throw AnonymousClass001.A0M(C03K.A0C("Invalid type id '", str, "' (for id type 'Id.class'): no such class found"));
        } catch (Exception e) {
            throw new IllegalArgumentException(C03K.A0E("Invalid type id '", str, "' (for id type 'Id.class'): ", e.getMessage()), e);
        }
    }

    public C1tX(C0qE c0qE, C08461ua c08461ua) {
        super(c0qE, c08461ua);
    }

    @Override // kotlin.C1vI
    public final String A4v(Object obj, Class<?> cls) {
        return A00(obj, cls);
    }
}
