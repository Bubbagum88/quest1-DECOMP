package X;

import com.google.common.base.Preconditions;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.0jF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13650jF<K, V> implements Iterator<Map.Entry<K, Collection<V>>> {
    public Collection<V> A00;
    public final Iterator<Map.Entry<K, Collection<V>>> A01;
    public final /* synthetic */ C13630jC A02;

    public C13650jF(final C13630jC this$1) {
        this.A02 = this$1;
        this.A01 = AnonymousClass002.A10(this$1.A00);
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A01.hasNext();
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        Map.Entry<K, Collection<V>> entryA0x = AnonymousClass001.A0x(this.A01);
        this.A00 = entryA0x.getValue();
        return this.A02.A01(entryA0x);
    }

    @Override // java.util.Iterator
    public final void remove() {
        Preconditions.checkState(AnonymousClass000.A1V(this.A00), "no calls to next() since the last call to remove()");
        this.A01.remove();
        this.A02.A01.A00 -= this.A00.size();
        this.A00.clear();
        this.A00 = null;
    }
}
