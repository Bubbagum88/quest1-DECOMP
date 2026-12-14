package X;

import java.util.AbstractMap;

/* renamed from: X.1Am, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Am {
    public final Object A00(Object obj, Object obj2) {
        C1Al c1Al = (C1Al) obj;
        AbstractMap abstractMap = (AbstractMap) obj2;
        if (!abstractMap.isEmpty()) {
            if (!c1Al.isMutable) {
                c1Al = C06910gm.A0U(c1Al);
            }
            if (!c1Al.isMutable) {
                throw AnonymousClass001.A0O();
            }
            if (!abstractMap.isEmpty()) {
                c1Al.putAll(abstractMap);
            }
        }
        return c1Al;
    }
}
