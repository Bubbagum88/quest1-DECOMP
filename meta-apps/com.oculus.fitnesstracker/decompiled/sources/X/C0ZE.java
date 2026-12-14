package X;

import java.util.EnumMap;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.0ZE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZE {
    public final EnumMap A00;

    public static C0ZE A00(Class cls) {
        Class cls2 = cls;
        if (cls.getSuperclass() != Enum.class) {
            cls2 = cls.getSuperclass();
        }
        Enum[] enumArr = (Enum[]) cls2.getEnumConstants();
        if (enumArr == null) {
            throw C000200j.A05("Can not determine enum constants for Class ", cls.getName());
        }
        HashMap A0j = AnonymousClass000.A0j();
        for (Enum r2 : enumArr) {
            A0j.put(r2, new C0MJ(r2.name()));
        }
        return new C0ZE(A0j);
    }

    public C0ZE(Map map) {
        this.A00 = new EnumMap(map);
    }
}
