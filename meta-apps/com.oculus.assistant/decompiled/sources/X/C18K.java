package X;

import java.util.EnumMap;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.18K, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C18K {
    public final EnumMap A00;

    public static C18K A00(Class cls) {
        Class cls2 = cls;
        if (cls.getSuperclass() != Enum.class) {
            cls2 = cls.getSuperclass();
        }
        Enum[] enumArr = (Enum[]) cls2.getEnumConstants();
        if (enumArr == null) {
            throw AnonymousClass000.A09(C0S9.A0d(cls, "Can not determine enum constants for Class "));
        }
        HashMap A0T = AnonymousClass000.A0T();
        for (Enum r2 : enumArr) {
            A0T.put(r2, new AnonymousClass162(r2.name()));
        }
        return new C18K(A0T);
    }

    public C18K(Map map) {
        this.A00 = new EnumMap(map);
    }
}
