package X;

import java.util.Map;
import java.util.Set;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.05c, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05c<K, V> extends AbstractC01690Cr<K, V>.Entries implements Set<Map.Entry<K, V>> {
    public final /* synthetic */ AbstractC01690Cr A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C05c(AbstractC01690Cr abstractC01690Cr) {
        super(abstractC01690Cr);
        this.A00 = abstractC01690Cr;
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean equals(Object obj) {
        return C02N.A05(obj, this);
    }

    @Override // java.util.Set, java.util.Collection
    public final int hashCode() {
        return C02N.A00(this);
    }
}
