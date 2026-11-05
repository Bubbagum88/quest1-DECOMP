package kotlin;

import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashMap;

/* renamed from: X.2Wn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11662Wn implements Iterable<C2WA> {
    public LinkedHashMap<C11692Wv, C2WA> A00;

    public final void A00(C2WA c2wa) {
        LinkedHashMap<C11692Wv, C2WA> linkedHashMapA0r = this.A00;
        if (linkedHashMapA0r == null) {
            linkedHashMapA0r = C08540qd.A0r();
            this.A00 = linkedHashMapA0r;
        }
        linkedHashMapA0r.put(new C11692Wv(c2wa.A00), c2wa);
    }

    @Override // java.lang.Iterable
    public final Iterator<C2WA> iterator() {
        LinkedHashMap<C11692Wv, C2WA> linkedHashMap = this.A00;
        return linkedHashMap != null ? linkedHashMap.values().iterator() : Collections.emptyList().iterator();
    }
}
