package com.google.common.collect;

import X.C01U;
import java.io.Serializable;
import java.lang.Enum;
import java.util.Collection;
import java.util.EnumSet;
import java.util.Iterator;

/* loaded from: classes.dex */
public final class ImmutableEnumSet<E extends Enum<E>> extends ImmutableSet<E> {
    public transient int A00;
    public final transient EnumSet A01;

    public class EnumSerializedForm implements Serializable {
        public static final long serialVersionUID = 0;
        public final EnumSet delegate;

        public Object readResolve() {
            return new ImmutableEnumSet(this.delegate.clone());
        }

        public EnumSerializedForm(EnumSet enumSet) {
            this.delegate = enumSet;
        }
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final boolean A05() {
        return false;
    }

    @Override // com.google.common.collect.ImmutableSet
    public final boolean A07() {
        return true;
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
    public final boolean contains(Object obj) {
        return this.A01.contains(obj);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean containsAll(Collection collection) {
        if (collection instanceof ImmutableEnumSet) {
            collection = ((ImmutableEnumSet) collection).A01;
        }
        return this.A01.containsAll(collection);
    }

    @Override // com.google.common.collect.ImmutableSet, java.util.Collection, java.util.Set
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof ImmutableEnumSet) {
            obj = ((ImmutableEnumSet) obj).A01;
        }
        return this.A01.equals(obj);
    }

    @Override // com.google.common.collect.ImmutableSet, java.util.Collection, java.util.Set
    public final int hashCode() {
        int i = this.A00;
        if (i != 0) {
            return i;
        }
        int hashCode = this.A01.hashCode();
        this.A00 = hashCode;
        return hashCode;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean isEmpty() {
        return this.A01.isEmpty();
    }

    @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final C01U iterator() {
        final Iterator it = this.A01.iterator();
        return it instanceof C01U ? (C01U) it : new C01U() { // from class: X.0CK
            @Override // java.util.Iterator
            public final boolean hasNext() {
                return it.hasNext();
            }

            @Override // java.util.Iterator
            public final Object next() {
                return it.next();
            }
        };
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.A01.size();
    }

    @Override // java.util.AbstractCollection
    public final String toString() {
        return this.A01.toString();
    }

    @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
    public Object writeReplace() {
        return new EnumSerializedForm(this.A01);
    }

    public ImmutableEnumSet(EnumSet enumSet) {
        this.A01 = enumSet;
    }
}
