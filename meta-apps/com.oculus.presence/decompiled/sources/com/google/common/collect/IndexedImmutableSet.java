package com.google.common.collect;

import X.AbstractC00620gb;
import java.util.Iterator;

/* loaded from: classes.dex */
public abstract class IndexedImmutableSet<E> extends ImmutableSet<E> {
    public abstract Object A0L(int i);

    @Override // com.google.common.collect.ImmutableSet
    public final ImmutableList A0J() {
        return new ImmutableList<E>() { // from class: com.google.common.collect.IndexedImmutableSet.1
            @Override // com.google.common.collect.ImmutableCollection
            public final boolean A0F() {
                return IndexedImmutableSet.this.A0F();
            }

            @Override // java.util.List
            public final Object get(int i) {
                return IndexedImmutableSet.this.A0L(i);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
            public final int size() {
                return IndexedImmutableSet.this.size();
            }
        };
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final int A0G(Object[] objArr, int i) {
        return A0H().A0G(objArr, i);
    }

    @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
    /* renamed from: A0I */
    public final AbstractC00620gb iterator() {
        return A0H().iterator();
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final /* bridge */ /* synthetic */ Iterator iterator() {
        return A0H().iterator();
    }
}
