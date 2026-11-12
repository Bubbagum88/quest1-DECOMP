package X;

import java.util.Map;

/* renamed from: X.1PE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1PE {
    public static volatile C1PE A01;
    public final Map<Class<?>, C1PZ<?>> A00 = AnonymousClass000.A0w();

    private C1PZ<?> A00(Class<?> cls) throws C26741Pa {
        String strA0G;
        Package r0 = cls.getPackage();
        String canonicalName = cls.getCanonicalName();
        if (canonicalName == null) {
            throw new C26741Pa(AnonymousClass000.A0i("\". Perhaps it is anonymous?", AnonymousClass000.A0n(cls, "Failed to find simple name for document class \"")), null, 2);
        }
        if (r0 != null) {
            strA0G = AbstractC10410d4.A0G(r0.getName(), ".");
            canonicalName = canonicalName.substring(strA0G.length()).replace(".", "$$__");
        } else {
            strA0G = "";
        }
        String strA0O = AbstractC10410d4.A0O(strA0G, "$$__AppSearch__", canonicalName);
        try {
            try {
                return (C1PZ) AnonymousClass003.A0U(Class.forName(strA0O));
            } catch (Exception e) {
                throw new C26741Pa(AbstractC10410d4.A0O("Failed to construct document class converter \"", strA0O, "\""), e, 2);
            }
        } catch (ClassNotFoundException e2) {
            Class<?> superclass = cls.getSuperclass();
            Class<?>[] interfaces = cls.getInterfaces();
            if (superclass == Object.class) {
                superclass = null;
            }
            int length = interfaces.length;
            if (superclass != null) {
                length++;
            }
            if (length == 1) {
                if (superclass == null) {
                    superclass = interfaces[0];
                }
                return A00(superclass);
            }
            String strA0O2 = AbstractC10410d4.A0O("Failed to find document class converter \"", strA0O, "\". Perhaps the annotation processor was not run or the class was proguarded out?");
            if (length > 1) {
                strA0O2 = AbstractC10410d4.A0G(strA0O2, " Or, this class may not have been annotated with @Document, and there is an ambiguity to determine a unique @Document annotated parent class/interface.");
            }
            throw new C26741Pa(strA0O2, e2, 2);
        }
    }

    public static C1PE A01() {
        if (A01 == null) {
            synchronized (C1PE.class) {
                if (A01 == null) {
                    A01 = new C1PE();
                }
            }
        }
        return A01;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final <T> C1PZ<T> A02(Class<T> cls) throws C26741Pa {
        Map<Class<?>, C1PZ<?>> map;
        C1PZ<T> c1pz;
        cls.getClass();
        synchronized (this) {
            map = this.A00;
            c1pz = (C1PZ) map.get(cls);
        }
        if (c1pz != null) {
            return c1pz;
        }
        C1PZ c1pzA00 = A00(cls);
        synchronized (this) {
            C1PZ c1pz2 = (C1PZ) map.get(cls);
            if (c1pz2 == null) {
                map.put(cls, c1pzA00);
            } else {
                c1pzA00 = c1pz2;
            }
        }
        return c1pzA00;
    }
}
