package kotlin;

import java.util.Iterator;
import java.util.Map;

/* renamed from: X.8J, reason: invalid class name */
/* loaded from: classes.dex */
public final class C8J {
    public final int A00(Object obj) {
        Kr kr = (Kr) obj;
        if (kr.isEmpty()) {
            return 0;
        }
        Iterator it = kr.entrySet().iterator();
        if (!it.hasNext()) {
            return 0;
        }
        Map.Entry entry = (Map.Entry) it.next();
        entry.getKey();
        entry.getValue();
        throw new NullPointerException("computeMessageSize");
    }

    public final Object A01(Object obj, Object obj2) {
        Kr kr = (Kr) obj;
        Kr kr2 = (Kr) obj2;
        if (!kr2.isEmpty()) {
            if (!kr.isMutable) {
                kr = kr.isEmpty() ? new Kr() : new Kr(kr);
            }
            if (!kr.isMutable) {
                throw AnonymousClass00.A0E();
            }
            if (!kr2.isEmpty()) {
                kr.putAll(kr2);
            }
        }
        return kr;
    }
}
