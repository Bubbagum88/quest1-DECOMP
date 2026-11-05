package kotlin;

import java.lang.reflect.Field;
import java.lang.reflect.Modifier;
import java.util.EnumMap;
import java.util.EnumSet;

/* renamed from: X.2Vx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C11552Vx extends AbstractC11802Yc {
    @Override // kotlin.C2YK
    public final String A42(Object obj, Class<?> cls) {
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
            C2WC c2wc = this.A00;
            Class<?> cls2 = c2wc._class;
            Class<?> enclosingClass2 = null;
            try {
                if (cls2.getEnclosingMethod() == null && !Modifier.isStatic(cls2.getModifiers())) {
                    enclosingClass2 = cls2.getEnclosingClass();
                }
            } catch (NullPointerException | SecurityException unused2) {
            }
            return enclosingClass2 == null ? c2wc._class.getName() : name;
        }
        if (obj instanceof EnumSet) {
            EnumSet enumSet = (EnumSet) obj;
            if (enumSet.isEmpty()) {
                Field field = C2XI.A02.A01;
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
            return new C11632Wk(C2VY.A02.A08(null, superclass2), EnumSet.class, null, null, false).A0E();
        }
        if (!(obj instanceof EnumMap)) {
            String strSubstring = name.substring(9);
            return ((strSubstring.startsWith(".Arrays$") || strSubstring.startsWith(".Collections$")) && name.indexOf("List") >= 0) ? "java.util.ArrayList" : name;
        }
        EnumMap enumMap = (EnumMap) obj;
        if (enumMap.isEmpty()) {
            Field field2 = C2XI.A02.A00;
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
        C2VY c2vy = C2VY.A02;
        return new C2Wi(c2vy.A08(null, superclass), c2vy.A08(null, Object.class), EnumMap.class, null, null, false).A0E();
        throw AnonymousClass000.A0J(str);
    }

    @Override // kotlin.C2YK
    public C2WC A8f(String str) throws Exception {
        if (str.indexOf(60) <= 0) {
            try {
                return this.A01.A07(this.A00, C2Nn.A00(str));
            } catch (ClassNotFoundException unused) {
                throw AnonymousClass000.A0H(C003303x.A09("Invalid type id '", str, "' (for id type 'Id.class'): no such class found"));
            } catch (Exception e) {
                throw new IllegalArgumentException(C003303x.A0B("Invalid type id '", str, "' (for id type 'Id.class'): ", e.getMessage()), e);
            }
        }
        C2Vt c2Vt = this.A01._parser;
        C2Xw c2Xw = new C2Xw(str.trim());
        C2WC c2wcA00 = C2Vt.A00(c2Xw, c2Vt);
        if (c2Xw.hasMoreTokens()) {
            throw C2Vt.A01(c2Xw, "Unexpected tokens after complete type");
        }
        return c2wcA00;
    }

    public C11552Vx(C2WC c2wc, C2VY c2vy) {
        super(c2wc, c2vy);
    }
}
