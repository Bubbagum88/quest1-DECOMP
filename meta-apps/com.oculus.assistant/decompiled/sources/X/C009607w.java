package X;

import com.google.common.collect.AbstractMapBasedMultimap;
import java.util.Collection;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.07w, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C009607w implements Iterator {
    public final Collection A00;
    public final Iterator A01;
    public final /* synthetic */ C009407u A02;

    public C009607w(C009407u c009407u, Iterator it) {
        this.A02 = c009407u;
        this.A00 = c009407u.A00;
        this.A01 = it;
    }

    public static final void A00(C009607w c009607w) {
        C009407u c009407u = c009607w.A02;
        c009407u.A01();
        if (c009407u.A00 != c009607w.A00) {
            throw new ConcurrentModificationException();
        }
    }

    @Override // java.util.Iterator
    public final void remove() {
        this.A01.remove();
        C009407u c009407u = this.A02;
        AbstractMapBasedMultimap abstractMapBasedMultimap = c009407u.A04;
        abstractMapBasedMultimap.A00--;
        c009407u.A02();
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        A00(this);
        return this.A01.hasNext();
    }

    @Override // java.util.Iterator
    public final Object next() {
        A00(this);
        return this.A01.next();
    }

    public C009607w(C009407u c009407u) {
        Iterator it;
        this.A02 = c009407u;
        Collection collection = c009407u.A00;
        this.A00 = collection;
        if (collection instanceof List) {
            it = ((List) collection).listIterator();
        } else {
            it = collection.iterator();
        }
        this.A01 = it;
    }
}
