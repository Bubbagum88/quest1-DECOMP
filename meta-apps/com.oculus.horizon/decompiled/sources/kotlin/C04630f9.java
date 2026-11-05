package kotlin;

import com.google.common.collect.AbstractMapBasedMultimap;
import java.util.Collection;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.List;

/* JADX INFO: Add missing generic type declarations: [V] */
/* renamed from: X.0f9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C04630f9<V> implements Iterator<V> {
    public final Collection<V> A00;
    public final Iterator<V> A01;
    public final /* synthetic */ C04620f8 A02;

    public C04630f9(C04620f8 c04620f8) {
        this.A02 = c04620f8;
        Collection<V> collection = c04620f8.A00;
        this.A00 = collection;
        this.A01 = collection instanceof List ? ((List) collection).listIterator() : collection.iterator();
    }

    public static final void A00(C04630f9 c04630f9) {
        C04620f8 c04620f8 = c04630f9.A02;
        c04620f8.A01();
        if (c04620f8.A00 != c04630f9.A00) {
            throw new ConcurrentModificationException();
        }
    }

    @Override // java.util.Iterator
    public final void remove() {
        this.A01.remove();
        C04620f8 c04620f8 = this.A02;
        AbstractMapBasedMultimap abstractMapBasedMultimap = c04620f8.A04;
        abstractMapBasedMultimap.A00--;
        c04620f8.A02();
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

    public C04630f9(C04620f8 c04620f8, Iterator<V> it) {
        this.A02 = c04620f8;
        this.A00 = c04620f8.A00;
        this.A01 = it;
    }
}
