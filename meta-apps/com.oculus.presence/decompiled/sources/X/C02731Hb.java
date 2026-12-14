package X;

import java.lang.reflect.Field;
import java.lang.reflect.Modifier;
import java.util.AbstractCollection;
import java.util.AbstractMap;
import java.util.EnumMap;
import java.util.EnumSet;

/* renamed from: X.1Hb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C02731Hb extends C1J3 {
    @Override // X.C1JJ
    public final String A3T(Object obj, Class cls) {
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
            C0eJ c0eJ = this.A00;
            Class cls5 = c0eJ._class;
            Class<?> cls6 = null;
            try {
                if (cls5.getEnclosingMethod() == null && !Modifier.isStatic(cls5.getModifiers())) {
                    cls6 = cls5.getEnclosingClass();
                }
            } catch (NullPointerException | SecurityException unused2) {
            }
            return cls6 == null ? c0eJ._class.getName() : name;
        }
        if (obj instanceof EnumSet) {
            AbstractCollection abstractCollection = (AbstractCollection) obj;
            if (abstractCollection.isEmpty()) {
                Field field = C1IP.A02.A01;
                if (field != null) {
                    try {
                        cls3 = (Class) field.get(abstractCollection);
                    } catch (Exception e) {
                        throw new IllegalArgumentException(e);
                    }
                } else {
                    str = "Can not figure out type for EnumSet (odd JDK platform?)";
                }
            } else {
                cls3 = abstractCollection.iterator().next().getClass();
                if (cls3.getSuperclass() != Enum.class) {
                    cls3 = cls3.getSuperclass();
                }
            }
            return new C1I4(C1HZ.A02.A0A(null, cls3), EnumSet.class, null, null, false).A0L();
        }
        if (!(obj instanceof EnumMap)) {
            String substring = name.substring(9);
            return ((substring.startsWith(".Arrays$") || substring.startsWith(".Collections$")) && name.indexOf("List") >= 0) ? "java.util.ArrayList" : name;
        }
        AbstractMap abstractMap = (AbstractMap) obj;
        if (abstractMap.isEmpty()) {
            Field field2 = C1IP.A02.A00;
            if (field2 != null) {
                try {
                    cls2 = (Class) field2.get(abstractMap);
                } catch (Exception e2) {
                    throw new IllegalArgumentException(e2);
                }
            } else {
                str = "Can not figure out type for EnumMap (odd JDK platform?)";
            }
        } else {
            cls2 = abstractMap.keySet().iterator().next().getClass();
            if (cls2.getSuperclass() != Enum.class) {
                cls2 = cls2.getSuperclass();
            }
        }
        C1HZ c1hz = C1HZ.A02;
        return C1I0.A02(c1hz.A0A(null, cls2), c1hz.A0A(null, Object.class), EnumMap.class).A0L();
        throw AnonymousClass000.A0Z(str);
    }

    @Override // X.C1JJ
    public C0eJ A6l(String str) {
        if (str.indexOf(60) <= 0) {
            try {
                return this.A01.A09(this.A00, C1H2.A00(str));
            } catch (ClassNotFoundException unused) {
                throw AnonymousClass000.A0X(C00170Hu.A0B("Invalid type id '", str, "' (for id type 'Id.class'): no such class found"));
            } catch (Exception e) {
                throw new IllegalArgumentException(C00170Hu.A0D("Invalid type id '", str, "' (for id type 'Id.class'): ", e.getMessage()), e);
            }
        }
        C02721Ha c02721Ha = this.A01._parser;
        C03041Iu c03041Iu = new C03041Iu(str.trim());
        C0eJ A00 = C02721Ha.A00(c03041Iu, c02721Ha);
        if (c03041Iu.hasMoreTokens()) {
            throw C02721Ha.A01(c03041Iu, "Unexpected tokens after complete type");
        }
        return A00;
    }

    public C02731Hb(C0eJ c0eJ, C1HZ c1hz) {
        super(c0eJ, c1hz);
    }
}
