package X;

import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashMap;

/* renamed from: X.1Hy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02941Hy implements Iterable {
    public LinkedHashMap A00;

    public final void A00(C02751He c02751He) {
        LinkedHashMap linkedHashMap = this.A00;
        if (linkedHashMap == null) {
            linkedHashMap = new LinkedHashMap();
            this.A00 = linkedHashMap;
        }
        linkedHashMap.put(new C1IA(c02751He.A00), c02751He);
    }

    @Override // java.lang.Iterable
    public final Iterator iterator() {
        LinkedHashMap linkedHashMap = this.A00;
        return linkedHashMap != null ? AnonymousClass002.A10(linkedHashMap) : Collections.emptyList().iterator();
    }
}
