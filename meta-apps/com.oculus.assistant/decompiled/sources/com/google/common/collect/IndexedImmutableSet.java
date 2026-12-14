package com.google.common.collect;

import X.C01U;

/* loaded from: classes.dex */
public abstract class IndexedImmutableSet<E> extends ImmutableSet<E> {
    public abstract Object A08(int i);

    @Override // com.google.common.collect.ImmutableSet
    public final ImmutableList A06() {
        return new ImmutableList<E>() { // from class: com.google.common.collect.IndexedImmutableSet.1
            @Override // com.google.common.collect.ImmutableCollection
            public final boolean A05() {
                return IndexedImmutableSet.this.A05();
            }

            @Override // java.util.List
            public final Object get(int i) {
                return IndexedImmutableSet.this.A08(i);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
            public final int size() {
                return IndexedImmutableSet.this.size();
            }
        };
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final int copyIntoArray(Object[] objArr, int i) {
        return asList().copyIntoArray(objArr, i);
    }

    @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public C01U iterator() {
        return asList().iterator();
    }
}
