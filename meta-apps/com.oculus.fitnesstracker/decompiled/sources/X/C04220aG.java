package X;

import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashMap;

/* renamed from: X.0aG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04220aG implements Iterable {
    public LinkedHashMap A00;

    public final void A00(C05S c05s) {
        LinkedHashMap linkedHashMap = this.A00;
        if (linkedHashMap == null) {
            linkedHashMap = new LinkedHashMap();
            this.A00 = linkedHashMap;
        }
        linkedHashMap.put(new C04180aC(c05s.A00), c05s);
    }

    @Override // java.lang.Iterable
    public final Iterator iterator() {
        LinkedHashMap linkedHashMap = this.A00;
        return linkedHashMap != null ? AnonymousClass000.A0n(linkedHashMap) : Collections.emptyList().iterator();
    }
}
