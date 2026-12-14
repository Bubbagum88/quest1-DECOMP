package X;

import java.util.Iterator;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.0Cs, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Cs<K, V> extends C03P<K, V> {
    public final /* synthetic */ AbstractC01690Cr A00;

    public C0Cs(AbstractC01690Cr abstractC01690Cr) {
        this.A00 = abstractC01690Cr;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final Iterator iterator() {
        return this.A00.A04();
    }
}
