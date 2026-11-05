package kotlin;

import com.google.common.collect.AbstractMapBasedMultimap;
import java.util.List;
import java.util.ListIterator;

/* JADX INFO: Add missing generic type declarations: [V] */
/* renamed from: X.0Nu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C02210Nu<V> extends AbstractMapBasedMultimap<K, V>.WrappedCollection.WrappedIterator implements ListIterator<V> {
    public final /* synthetic */ C0No A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C02210Nu(C0No c0No) {
        super(c0No);
        this.A00 = c0No;
    }

    @Override // java.util.ListIterator
    public final void add(V v) {
        C0No c0No = this.A00;
        boolean zIsEmpty = c0No.isEmpty();
        C04630f9.A00(this);
        ((ListIterator) this.A01).add(v);
        c0No.A00.A00++;
        if (zIsEmpty) {
            c0No.A00();
        }
    }

    @Override // java.util.ListIterator
    public final boolean hasPrevious() {
        C04630f9.A00(this);
        return ((ListIterator) this.A01).hasPrevious();
    }

    @Override // java.util.ListIterator
    public final int nextIndex() {
        C04630f9.A00(this);
        return ((ListIterator) this.A01).nextIndex();
    }

    @Override // java.util.ListIterator
    public final V previous() {
        C04630f9.A00(this);
        return (V) ((ListIterator) this.A01).previous();
    }

    @Override // java.util.ListIterator
    public final int previousIndex() {
        C04630f9.A00(this);
        return ((ListIterator) this.A01).previousIndex();
    }

    @Override // java.util.ListIterator
    public final void set(V v) {
        C04630f9.A00(this);
        ((ListIterator) this.A01).set(v);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C02210Nu(C0No c0No, int i) {
        super(c0No, ((List) c0No.A00).listIterator(i));
        this.A00 = c0No;
    }
}
