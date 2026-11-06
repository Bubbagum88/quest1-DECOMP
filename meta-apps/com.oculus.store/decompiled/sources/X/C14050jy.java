package X;

import java.util.AbstractMap;

/* renamed from: X.0jy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14050jy {
    public static <K, V> C14040jx<K, V> A00(Object destMapField, Object srcMapField) {
        C14040jx<K, V> c14040jxA01 = (C14040jx) destMapField;
        AbstractMap abstractMap = (AbstractMap) srcMapField;
        if (!abstractMap.isEmpty()) {
            if (!c14040jxA01.isMutable) {
                c14040jxA01 = c14040jxA01.A01();
            }
            if (!c14040jxA01.isMutable) {
                throw AnonymousClass000.A0p();
            }
            if (!abstractMap.isEmpty()) {
                c14040jxA01.putAll(abstractMap);
            }
        }
        return c14040jxA01;
    }
}
