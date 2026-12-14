package kotlin;

import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashMap;

/* renamed from: X.1Bv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07271Bv implements Iterable<AnonymousClass078> {
    public LinkedHashMap<C1C1, AnonymousClass078> A00;

    public final void A00(AnonymousClass078 anonymousClass078) {
        LinkedHashMap<C1C1, AnonymousClass078> linkedHashMap = this.A00;
        if (linkedHashMap == null) {
            linkedHashMap = new LinkedHashMap<>();
            this.A00 = linkedHashMap;
        }
        linkedHashMap.put(new C1C1(anonymousClass078.A00), anonymousClass078);
    }

    @Override // java.lang.Iterable
    public final Iterator<AnonymousClass078> iterator() {
        LinkedHashMap<C1C1, AnonymousClass078> linkedHashMap = this.A00;
        return linkedHashMap != null ? AnonymousClass001.A0s(linkedHashMap) : Collections.emptyList().iterator();
    }
}
