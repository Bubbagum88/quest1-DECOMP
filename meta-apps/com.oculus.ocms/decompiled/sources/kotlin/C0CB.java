package kotlin;

import java.lang.reflect.Field;
import java.lang.reflect.Modifier;
import java.util.EnumMap;
import java.util.EnumSet;

/* renamed from: X.0CB, reason: invalid class name */
/* loaded from: classes.dex */
public class C0CB extends C0T5 {
    @Override // kotlin.C0DL
    public final String A3n(Object obj, Class<?> cls) {
        Class<?> superclass;
        String str;
        Class<?> superclass2;
        if (Enum.class.isAssignableFrom(cls) && !cls.isEnum()) {
            cls = cls.getSuperclass();
        }
        String name = cls.getName();
        if (!name.startsWith("java.util")) {
            if (name.indexOf(36) < 0) {
                return name;
            }
            Class<?> enclosingClass = null;
            try {
                if (cls.getEnclosingMethod() == null && !Modifier.isStatic(cls.getModifiers())) {
                    enclosingClass = cls.getEnclosingClass();
                }
            } catch (NullPointerException | SecurityException unused) {
            }
            if (enclosingClass == null) {
                return name;
            }
            AbstractC02450Tk abstractC02450Tk = this.A00;
            Class<?> cls2 = abstractC02450Tk._class;
            Class<?> enclosingClass2 = null;
            try {
                if (cls2.getEnclosingMethod() == null && !Modifier.isStatic(cls2.getModifiers())) {
                    enclosingClass2 = cls2.getEnclosingClass();
                }
            } catch (NullPointerException | SecurityException unused2) {
            }
            return enclosingClass2 == null ? abstractC02450Tk._class.getName() : name;
        }
        if (obj instanceof EnumSet) {
            EnumSet enumSet = (EnumSet) obj;
            if (enumSet.isEmpty()) {
                Field field = C0DO.A02.A01;
                if (field != null) {
                    try {
                        superclass2 = (Class) field.get(enumSet);
                    } catch (Exception e) {
                        throw new IllegalArgumentException(e);
                    }
                } else {
                    str = "Can not figure out type for EnumSet (odd JDK platform?)";
                }
            } else {
                superclass2 = enumSet.iterator().next().getClass();
                if (superclass2.getSuperclass() != Enum.class) {
                    superclass2 = superclass2.getSuperclass();
                }
            }
            return AnonymousClass048.A00(C0CK.A02.A08(null, superclass2), EnumSet.class).A0L();
        }
        if (!(obj instanceof EnumMap)) {
            String strSubstring = name.substring(9);
            return ((strSubstring.startsWith(".Arrays$") || strSubstring.startsWith(".Collections$")) && name.indexOf("List") >= 0) ? "java.util.ArrayList" : name;
        }
        EnumMap enumMap = (EnumMap) obj;
        if (enumMap.isEmpty()) {
            Field field2 = C0DO.A02.A00;
            if (field2 != null) {
                try {
                    superclass = (Class) field2.get(enumMap);
                } catch (Exception e2) {
                    throw new IllegalArgumentException(e2);
                }
            } else {
                str = "Can not figure out type for EnumMap (odd JDK platform?)";
            }
        } else {
            superclass = enumMap.keySet().iterator().next().getClass();
            if (superclass.getSuperclass() != Enum.class) {
                superclass = superclass.getSuperclass();
            }
        }
        C0CK c0ck = C0CK.A02;
        return new AnonymousClass047(c0ck.A08(null, superclass), c0ck.A08(null, Object.class), EnumMap.class, null, null, false).A0L();
        throw AnonymousClass000.A0H(str);
    }

    @Override // kotlin.C0DL
    public AbstractC02450Tk A6o(String str) throws Exception {
        if (str.indexOf(60) <= 0) {
            try {
                return this.A01.A07(this.A00, C0DP.A00(str));
            } catch (ClassNotFoundException unused) {
                throw AnonymousClass000.A0G(AnonymousClass008.A0C("Invalid type id '", str, "' (for id type 'Id.class'): no such class found"));
            } catch (Exception e) {
                throw new IllegalArgumentException(AnonymousClass008.A0D("Invalid type id '", str, "' (for id type 'Id.class'): ", e.getMessage()), e);
            }
        }
        C0CN c0cn = this.A01._parser;
        C0CM c0cm = new C0CM(str.trim());
        AbstractC02450Tk abstractC02450TkA00 = C0CN.A00(c0cm, c0cn);
        if (c0cm.hasMoreTokens()) {
            throw C0CN.A01(c0cm, "Unexpected tokens after complete type");
        }
        return abstractC02450TkA00;
    }

    public C0CB(AbstractC02450Tk abstractC02450Tk, C0CK c0ck) {
        super(abstractC02450Tk, c0ck);
    }
}
