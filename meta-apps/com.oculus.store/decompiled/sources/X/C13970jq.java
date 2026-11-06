package X;

import com.google.common.collect.AbstractMapBasedMultimap;
import java.util.Collection;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.List;

/* JADX INFO: Add missing generic type declarations: [V] */
/* renamed from: X.0jq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C13970jq<V> implements Iterator<V> {
    public final Collection<V> A00;
    public final Iterator<V> A01;
    public final /* synthetic */ AbstractC13950jo A02;

    public C13970jq(final AbstractC13950jo this$1, Iterator<V> delegateIterator) {
        this.A02 = this$1;
        this.A00 = this$1.A00;
        this.A01 = delegateIterator;
    }

    public static final void A00(C13970jq c13970jq) {
        AbstractC13950jo abstractC13950jo = c13970jq.A02;
        abstractC13950jo.A01();
        if (abstractC13950jo.A00 != c13970jq.A00) {
            throw new ConcurrentModificationException();
        }
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        A00(this);
        return this.A01.hasNext();
    }

    @Override // java.util.Iterator
    public final V next() {
        A00(this);
        return this.A01.next();
    }

    @Override // java.util.Iterator
    public final void remove() {
        this.A01.remove();
        AbstractC13950jo abstractC13950jo = this.A02;
        AbstractMapBasedMultimap abstractMapBasedMultimap = abstractC13950jo.A04;
        abstractMapBasedMultimap.A00--;
        abstractC13950jo.A02();
    }

    public C13970jq(final AbstractC13950jo this$1) {
        Iterator<V> it;
        this.A02 = this$1;
        Collection<V> collection = this$1.A00;
        this.A00 = collection;
        if (collection instanceof List) {
            it = ((List) collection).listIterator();
        } else {
            it = collection.iterator();
        }
        this.A01 = it;
    }
}
