package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import java.util.Iterator;
import kotlin.AbstractC04120in;

@GwtCompatible(emulated = true)
/* loaded from: classes.dex */
public abstract class IndexedImmutableSet<E> extends ImmutableSet<E> {
    public abstract E A0L(int i);

    @Override // com.google.common.collect.ImmutableSet
    public final ImmutableList<E> A0J() {
        return new ImmutableList<E>() { // from class: com.google.common.collect.IndexedImmutableSet.1
            @Override // com.google.common.collect.ImmutableCollection
            public final boolean A0F() {
                return IndexedImmutableSet.this.A0F();
            }

            @Override // java.util.List
            public final E get(int i) {
                return (E) IndexedImmutableSet.this.A0L(i);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
            public final int size() {
                return IndexedImmutableSet.this.size();
            }
        };
    }

    @Override // com.google.common.collect.ImmutableCollection
    @GwtIncompatible
    public final int A0G(Object[] objArr, int i) {
        return A0H().A0G(objArr, i);
    }

    @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
    /* renamed from: A0I */
    public final AbstractC04120in<E> iterator() {
        return A0H().iterator();
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final /* bridge */ /* synthetic */ Iterator iterator() {
        return A0H().iterator();
    }
}
