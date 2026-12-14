package com.google.common.collect;

import X.AbstractC01690Cr;
import X.C009407u;
import X.C05c;
import X.C05g;
import X.C0Cs;
import X.C0D6;
import X.InterfaceC01570Bi;
import com.google.common.base.Preconditions;
import com.google.common.collect.AbstractMapBasedMultimap;
import com.google.common.collect.ImmutableEntry;
import com.google.common.collect.Iterators$EmptyModifiableIterator;
import java.io.Serializable;
import java.util.Collection;
import java.util.Collections;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public abstract class AbstractMapBasedMultimap extends AbstractC01690Cr implements Serializable {
    public static final long serialVersionUID = 2447537837011683357L;
    public transient int A00;
    public transient Map A01;

    public abstract Collection A08();

    public Collection A09(Object obj, Collection collection) {
        return new C009407u(null, this, obj, collection);
    }

    @Override // X.AbstractC01690Cr
    public final Collection A03() {
        return this instanceof InterfaceC01570Bi ? new C05c(this) : new C0Cs(this);
    }

    @Override // X.AbstractC01690Cr
    public final Iterator A04() {
        return new Iterator() { // from class: X.0D7
            public Object A00 = null;
            public Collection A01 = null;
            public Iterator A02 = Iterators$EmptyModifiableIterator.INSTANCE;
            public final Iterator A03;
            public final /* synthetic */ AbstractMapBasedMultimap A05;

            {
                this.A05 = AbstractMapBasedMultimap.this;
                this.A03 = AnonymousClass000.A0V(AbstractMapBasedMultimap.this.A01);
            }

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return this.A03.hasNext() || this.A02.hasNext();
            }

            @Override // java.util.Iterator
            public final Object next() {
                if (!this.A02.hasNext()) {
                    Map.Entry A0W = AnonymousClass000.A0W(this.A03);
                    this.A00 = A0W.getKey();
                    Collection collection = (Collection) A0W.getValue();
                    this.A01 = collection;
                    this.A02 = collection.iterator();
                }
                return new ImmutableEntry(this.A00, this.A02.next());
            }

            @Override // java.util.Iterator
            public final void remove() {
                this.A02.remove();
                if (this.A01.isEmpty()) {
                    this.A03.remove();
                }
                AbstractMapBasedMultimap abstractMapBasedMultimap = this.A05;
                abstractMapBasedMultimap.A00--;
            }
        };
    }

    @Override // X.AbstractC01690Cr
    public final Map A05() {
        return new C0D6(this, this.A01);
    }

    @Override // X.AbstractC01690Cr
    public final Set A06() {
        return new C05g(this, this.A01);
    }

    public final void A0B(Map map) {
        this.A01 = map;
        this.A00 = 0;
        for (Collection collection : map.values()) {
            Preconditions.checkArgument(!collection.isEmpty());
            this.A00 += collection.size();
        }
    }

    @Override // X.C03R
    public Collection A2B(Object obj) {
        Collection collection = (Collection) this.A01.get(obj);
        if (collection == null) {
            collection = A08();
        }
        return A09(obj, collection);
    }

    @Override // X.C03R
    public Collection A5d(Object obj) {
        Collection collection = (Collection) this.A01.remove(obj);
        if (collection == null) {
            return A07();
        }
        Collection A08 = A08();
        A08.addAll(collection);
        this.A00 -= collection.size();
        collection.clear();
        return A0A(A08);
    }

    @Override // X.C03R
    public final void clear() {
        Iterator it = this.A01.values().iterator();
        while (it.hasNext()) {
            ((Collection) it.next()).clear();
        }
        this.A01.clear();
        this.A00 = 0;
    }

    @Override // X.C03R
    public final boolean containsKey(Object obj) {
        return this.A01.containsKey(obj);
    }

    public AbstractMapBasedMultimap(Map map) {
        Preconditions.checkArgument(map.isEmpty());
        this.A01 = map;
    }

    public Collection A07() {
        return A0A(A08());
    }

    public Collection A0A(Collection collection) {
        return Collections.unmodifiableCollection(collection);
    }

    @Override // X.C03R
    public final int size() {
        return this.A00;
    }
}
