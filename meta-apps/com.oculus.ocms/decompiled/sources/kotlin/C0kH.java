package kotlin;

import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableEntry;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.0kH, reason: invalid class name */
/* loaded from: classes.dex */
public class C0kH<K, V> implements Iterator<Map.Entry<K, Collection<V>>> {

    @NullableDecl
    public Collection<V> A00;
    public final Iterator<Map.Entry<K, Collection<V>>> A01;
    public final /* synthetic */ C0SX A02;

    public C0kH(C0SX c0sx) {
        this.A02 = c0sx;
        this.A01 = AnonymousClass000.A0g(c0sx.A00);
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A01.hasNext();
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        Map.Entry entryA0h = AnonymousClass000.A0h(this.A01);
        this.A00 = (Collection) entryA0h.getValue();
        C0SX c0sx = this.A02;
        Object key = entryA0h.getKey();
        return new ImmutableEntry(key, c0sx.A01.A08(key, (Collection) entryA0h.getValue()));
    }

    @Override // java.util.Iterator
    public final void remove() {
        Preconditions.checkState(AnonymousClass000.A1I(this.A00), "no calls to next() since the last call to remove()");
        this.A01.remove();
        this.A02.A01.A00 -= this.A00.size();
        this.A00.clear();
        this.A00 = null;
    }
}
