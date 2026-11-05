package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.concurrent.LazyInit;
import java.util.Iterator;
import kotlin.AbstractC03390bp;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C0MA;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public final class SingletonImmutableSet<E> extends ImmutableSet<E> {

    @LazyInit
    public transient int A00;
    public final transient E A01;

    @Override // com.google.common.collect.ImmutableCollection
    public final boolean A0F() {
        return false;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return 1;
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final int A0G(Object[] objArr, int i) {
        objArr[i] = this.A01;
        return i + 1;
    }

    @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
    /* renamed from: A0I */
    public final AbstractC03390bp<E> iterator() {
        return new C0MA(this.A01);
    }

    @Override // com.google.common.collect.ImmutableSet
    public final ImmutableList<E> A0J() {
        return ImmutableList.A05(this.A01);
    }

    @Override // com.google.common.collect.ImmutableSet
    public final boolean A0K() {
        return AnonymousClass000.A1M(this.A00);
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
    public final boolean contains(Object obj) {
        return this.A01.equals(obj);
    }

    @Override // com.google.common.collect.ImmutableSet, java.util.Collection, java.util.Set
    public final int hashCode() {
        int i = this.A00;
        if (i != 0) {
            return i;
        }
        int iHashCode = this.A01.hashCode();
        this.A00 = iHashCode;
        return iHashCode;
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final /* bridge */ /* synthetic */ Iterator iterator() {
        return new C0MA(this.A01);
    }

    @Override // java.util.AbstractCollection
    public final String toString() {
        return C003303x.A03("[", this.A01.toString(), ']');
    }

    public SingletonImmutableSet(E e) {
        if (e == null) {
            throw null;
        }
        this.A01 = e;
    }

    /* JADX WARN: Incorrect types in method signature: (TE;I)V */
    /* JADX WARN: Multi-variable type inference failed */
    public SingletonImmutableSet(int i, Object obj) {
        this.A01 = obj;
        this.A00 = i;
    }
}
