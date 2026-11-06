package kotlin;

import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashMap;

/* renamed from: X.0Yj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03040Yj implements Iterable<C08B> {
    public LinkedHashMap<C0ZY, C08B> A00;

    public final void A00(C08B c08b) {
        LinkedHashMap<C0ZY, C08B> linkedHashMap = this.A00;
        if (linkedHashMap == null) {
            linkedHashMap = new LinkedHashMap<>();
            this.A00 = linkedHashMap;
        }
        linkedHashMap.put(new C0ZY(c08b.A00), c08b);
    }

    @Override // java.lang.Iterable
    public final Iterator<C08B> iterator() {
        LinkedHashMap<C0ZY, C08B> linkedHashMap = this.A00;
        return linkedHashMap != null ? linkedHashMap.values().iterator() : Collections.emptyList().iterator();
    }
}
