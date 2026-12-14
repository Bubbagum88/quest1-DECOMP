package com.google.common.collect;

import X.C0Y8;
import java.util.Iterator;

/* loaded from: classes.dex */
public abstract class IndexedImmutableSet<E> extends ImmutableSet<E> {
    public abstract Object A0J(int i);

    @Override // com.google.common.collect.ImmutableSet
    public final ImmutableList A0H() {
        return new ImmutableList<E>() { // from class: com.google.common.collect.IndexedImmutableSet.1
            @Override // com.google.common.collect.ImmutableCollection
            public final boolean A0D() {
                return IndexedImmutableSet.this.A0D();
            }

            @Override // java.util.List
            public final Object get(int i) {
                return IndexedImmutableSet.this.A0J(i);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
            public final int size() {
                return IndexedImmutableSet.this.size();
            }
        };
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final int A0E(Object[] objArr, int i) {
        return A0F().A0E(objArr, i);
    }

    @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
    /* renamed from: A0G */
    public final C0Y8 iterator() {
        return A0F().iterator();
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final /* bridge */ /* synthetic */ Iterator iterator() {
        return A0F().iterator();
    }
}
