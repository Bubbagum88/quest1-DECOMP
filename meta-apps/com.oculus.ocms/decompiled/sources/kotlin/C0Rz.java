package kotlin;

import com.google.common.collect.ImmutableCollection;
import com.google.common.collect.ImmutableEntry;
import com.google.common.collect.ImmutableMultimap;
import java.util.Iterator;
import java.util.Map;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.0Rz, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Rz<K, V> extends AbstractC04120in<Map.Entry<K, V>> {
    public K A00 = null;
    public Iterator<V> A01 = AnonymousClass078.A01;
    public final Iterator<? extends Map.Entry<K, ? extends ImmutableCollection<V>>> A02;
    public final /* synthetic */ ImmutableMultimap A03;

    public C0Rz(ImmutableMultimap immutableMultimap) {
        this.A03 = immutableMultimap;
        this.A02 = immutableMultimap.A01.entrySet().iterator();
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A01.hasNext() || this.A02.hasNext();
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        if (!this.A01.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(this.A02);
            this.A00 = (K) entryA0h.getKey();
            this.A01 = ((ImmutableCollection) entryA0h.getValue()).iterator();
        }
        return new ImmutableEntry(this.A00, this.A01.next());
    }
}
