package kotlin;

import com.google.common.collect.ImmutableEntry;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.0fB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C04650fB<K, V> implements Iterator<Map.Entry<K, Collection<V>>> {

    @NullableDecl
    public Collection<V> A00;
    public final Iterator<Map.Entry<K, Collection<V>>> A01;
    public final /* synthetic */ C0O1 A02;

    public C04650fB(C0O1 c0o1) {
        this.A02 = c0o1;
        this.A01 = AnonymousClass000.A0n(c0o1.A00);
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A01.hasNext();
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        Map.Entry entryA0p = AnonymousClass000.A0p(this.A01);
        this.A00 = (Collection) entryA0p.getValue();
        C0O1 c0o1 = this.A02;
        Object key = entryA0p.getKey();
        return new ImmutableEntry(key, c0o1.A01.A03(key, (Collection) entryA0p.getValue()));
    }

    @Override // java.util.Iterator
    public final void remove() {
        C04550ex.A02(AnonymousClass000.A1V(this.A00));
        this.A01.remove();
        this.A02.A01.A00 -= this.A00.size();
        this.A00.clear();
        this.A00 = null;
    }
}
