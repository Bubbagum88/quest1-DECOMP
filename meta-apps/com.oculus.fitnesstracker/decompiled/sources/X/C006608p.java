package X;

import java.lang.reflect.Field;
import java.lang.reflect.Modifier;
import java.util.AbstractCollection;
import java.util.AbstractMap;
import java.util.EnumMap;
import java.util.EnumSet;

/* renamed from: X.08p, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C006608p extends C0JT {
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
            C0LL c0ll = this.A00;
            Class cls5 = c0ll._class;
            Class<?> cls6 = null;
            try {
                if (cls5.getEnclosingMethod() == null && !Modifier.isStatic(cls5.getModifiers())) {
                    cls6 = cls5.getEnclosingClass();
                }
            } catch (NullPointerException | SecurityException unused2) {
            }
            return cls6 == null ? c0ll._class.getName() : name;
        }
        if (obj instanceof EnumSet) {
            AbstractCollection abstractCollection = (AbstractCollection) obj;
            if (abstractCollection.isEmpty()) {
                Field field = C0ZJ.A02.A01;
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
            return new C02J(C0ZR.A02.A08(null, cls3), EnumSet.class, null, null, false).A0O();
        }
        if (!(obj instanceof EnumMap)) {
            String substring = name.substring(9);
            return ((substring.startsWith(".Arrays$") || substring.startsWith(".Collections$")) && name.indexOf("List") >= 0) ? "java.util.ArrayList" : name;
        }
        AbstractMap abstractMap = (AbstractMap) obj;
        if (abstractMap.isEmpty()) {
            Field field2 = C0ZJ.A02.A00;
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
        C0ZR c0zr = C0ZR.A02;
        return new C02I(c0zr.A08(null, cls2), c0zr.A08(null, Object.class), EnumMap.class, null, null, false).A0O();
        throw AnonymousClass000.A0G(str);
    }

    @Override // X.C0a0
    public C0LL A8C(String str) {
        if (str.indexOf(60) <= 0) {
            try {
                return this.A01.A07(this.A00, C0ZI.A00(str));
            } catch (ClassNotFoundException unused) {
                throw AnonymousClass000.A0E(C000200j.A0H("Invalid type id '", str, "' (for id type 'Id.class'): no such class found"));
            } catch (Exception e) {
                throw new IllegalArgumentException(C000200j.A0M("Invalid type id '", str, "' (for id type 'Id.class'): ", e), e);
            }
        }
        C0ZO c0zo = this.A01._parser;
        C0ZP c0zp = new C0ZP(str.trim());
        C0LL A00 = C0ZO.A00(c0zp, c0zo);
        if (c0zp.hasMoreTokens()) {
            throw C0ZO.A01(c0zp, "Unexpected tokens after complete type");
        }
        return A00;
    }

    @Override // X.C0a0
    public String A4P(Object obj) {
        return A00(obj, obj.getClass());
    }

    @Override // X.C0a0
    public final String A4Q(Object obj, Class cls) {
        return A00(obj, cls);
    }

    public C006608p(C0LL c0ll, C0ZR c0zr) {
        super(c0ll, c0zr);
    }
}
