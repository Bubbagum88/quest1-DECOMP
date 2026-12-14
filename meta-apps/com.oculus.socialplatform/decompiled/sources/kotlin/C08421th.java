package kotlin;

import java.util.EnumMap;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.1th, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08421th {
    public final EnumMap<?, C0qO> A00;

    public static C08421th A00(Class cls) {
        Class cls2 = cls;
        if (cls.getSuperclass() != Enum.class) {
            cls2 = cls.getSuperclass();
        }
        Enum[] enumArr = (Enum[]) cls2.getEnumConstants();
        if (enumArr == null) {
            throw AnonymousClass001.A0M(C1Gf.A0N(cls, "Can not determine enum constants for Class "));
        }
        HashMap A0p = AnonymousClass001.A0p();
        for (Enum r2 : enumArr) {
            A0p.put(r2, new C0qO(r2.name()));
        }
        return new C08421th(A0p);
    }

    public C08421th(Map map) {
        this.A00 = new EnumMap<>(map);
    }
}
