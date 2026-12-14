package kotlin;

import java.util.ListIterator;
import java.util.NoSuchElementException;
import kotlin.Metadata;

/* JADX INFO: Add missing generic type declarations: [E] */
@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010*\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0005\b\u0092\u0004\u0018\u00002\f0\u0001R\b\u0012\u0004\u0012\u00028\u00000\u00022\b\u0012\u0004\u0012\u00028\u00000\u0003B\r\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\b\u0010\u0007\u001a\u00020\bH\u0016J\b\u0010\t\u001a\u00020\u0005H\u0016J\r\u0010\n\u001a\u00028\u0000H\u0016¢\u0006\u0002\u0010\u000bJ\b\u0010\f\u001a\u00020\u0005H\u0016¨\u0006\r"}, d2 = {"Lkotlin/collections/AbstractList$ListIteratorImpl;", "Lkotlin/collections/AbstractList$IteratorImpl;", "Lkotlin/collections/AbstractList;", "", "index", "", "(Lkotlin/collections/AbstractList;I)V", "hasPrevious", "", "nextIndex", "previous", "()Ljava/lang/Object;", "previousIndex", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2Rj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C09132Rj<E> extends AbstractC09092Rf<E>.IteratorImpl implements ListIterator<E>, C10g {
    public final /* synthetic */ AbstractC09092Rf<E> A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C09132Rj(AbstractC09092Rf abstractC09092Rf, int i) {
        super(abstractC09092Rf);
        this.A00 = abstractC09092Rf;
        C09152Rm.A01(i, abstractC09092Rf.size());
        this.A00 = i;
    }

    @Override // java.util.ListIterator
    public final boolean hasPrevious() {
        return AnonymousClass001.A1R(this.A00);
    }

    @Override // java.util.ListIterator
    public final int nextIndex() {
        return this.A00;
    }

    @Override // java.util.ListIterator
    public final int previousIndex() {
        return this.A00 - 1;
    }

    @Override // java.util.ListIterator
    public final void add(E e) {
        throw C1Gc.A10();
    }

    @Override // java.util.ListIterator
    public final E previous() {
        if (!hasPrevious()) {
            throw new NoSuchElementException();
        }
        AbstractC09092Rf<E> abstractC09092Rf = this.A00;
        int i = this.A00 - 1;
        this.A00 = i;
        return abstractC09092Rf.get(i);
    }

    @Override // java.util.ListIterator
    public final void set(E e) {
        throw C1Gc.A10();
    }
}
