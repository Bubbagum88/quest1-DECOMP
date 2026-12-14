package X;

import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashMap;

/* renamed from: X.1BO, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BO implements Iterable {
    public LinkedHashMap A00;

    public final void A00(C1AC c1ac) {
        LinkedHashMap linkedHashMap = this.A00;
        if (linkedHashMap == null) {
            linkedHashMap = new LinkedHashMap();
            this.A00 = linkedHashMap;
        }
        linkedHashMap.put(new C1Bj(c1ac.A00), c1ac);
    }

    @Override // java.lang.Iterable
    public final Iterator iterator() {
        LinkedHashMap linkedHashMap = this.A00;
        return linkedHashMap != null ? linkedHashMap.values().iterator() : Collections.emptyList().iterator();
    }
}
