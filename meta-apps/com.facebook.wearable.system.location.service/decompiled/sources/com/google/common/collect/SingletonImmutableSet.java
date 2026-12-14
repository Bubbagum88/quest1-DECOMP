package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.concurrent.LazyInit;
import java.util.Iterator;
import kotlin.AL;
import kotlin.AnonymousClass00;
import kotlin.C5Z;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public final class SingletonImmutableSet<E> extends ImmutableSet<E> {

    @LazyInit
    public transient int A00;
    public final transient E A01;

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return 1;
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final int A07(Object[] objArr, int i) {
        objArr[i] = this.A01;
        return i + 1;
    }

    @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
    /* renamed from: A08 */
    public final C5Z<E> iterator() {
        return new AL(this.A01);
    }

    @Override // com.google.common.collect.ImmutableSet
    public final ImmutableList<E> A09() {
        return ImmutableList.A02(this.A01);
    }

    @Override // com.google.common.collect.ImmutableSet
    public final boolean A0B() {
        return AnonymousClass00.A0J(this.A00);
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
        int hashCode = this.A01.hashCode();
        this.A00 = hashCode;
        return hashCode;
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final /* bridge */ /* synthetic */ Iterator iterator() {
        return new AL(this.A01);
    }

    @Override // java.util.AbstractCollection
    public final String toString() {
        StringBuilder A0C = AnonymousClass00.A0C("[");
        A0C.append(this.A01.toString());
        A0C.append(']');
        return A0C.toString();
    }

    /* JADX WARN: Incorrect types in method signature: (TE;I)V */
    /* JADX WARN: Multi-variable type inference failed */
    public SingletonImmutableSet(int i, Object obj) {
        this.A01 = obj;
        this.A00 = i;
    }

    public SingletonImmutableSet(E e) {
        if (e != null) {
            this.A01 = e;
            return;
        }
        throw null;
    }
}
