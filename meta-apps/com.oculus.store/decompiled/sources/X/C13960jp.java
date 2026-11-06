package X;

import com.google.common.collect.AbstractMapBasedMultimap;
import java.util.List;
import java.util.ListIterator;

/* JADX INFO: Add missing generic type declarations: [V] */
/* renamed from: X.0jp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13960jp<V> extends AbstractMapBasedMultimap<K, V>.WrappedCollection.WrappedIterator implements ListIterator<V> {
    public final /* synthetic */ C13940jn A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C13960jp(final C13940jn this$1, int index) {
        super(this$1, ((List) this$1.A00).listIterator(index));
        this.A00 = this$1;
    }

    @Override // java.util.ListIterator
    public final void add(V value) {
        C13940jn c13940jn = this.A00;
        boolean zIsEmpty = c13940jn.isEmpty();
        C13970jq.A00(this);
        ((ListIterator) this.A01).add(value);
        c13940jn.A00.A00++;
        if (zIsEmpty) {
            c13940jn.A00();
        }
    }

    @Override // java.util.ListIterator
    public final boolean hasPrevious() {
        C13970jq.A00(this);
        return ((ListIterator) this.A01).hasPrevious();
    }

    @Override // java.util.ListIterator
    public final int nextIndex() {
        C13970jq.A00(this);
        return ((ListIterator) this.A01).nextIndex();
    }

    @Override // java.util.ListIterator
    public final V previous() {
        C13970jq.A00(this);
        return (V) ((ListIterator) this.A01).previous();
    }

    @Override // java.util.ListIterator
    public final int previousIndex() {
        C13970jq.A00(this);
        return ((ListIterator) this.A01).previousIndex();
    }

    @Override // java.util.ListIterator
    public final void set(V value) {
        C13970jq.A00(this);
        ((ListIterator) this.A01).set(value);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C13960jp(final C13940jn this$1) {
        super(this$1);
        this.A00 = this$1;
    }
}
