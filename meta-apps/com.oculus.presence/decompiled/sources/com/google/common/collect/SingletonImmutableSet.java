package com.google.common.collect;

import X.AbstractC00620gb;
import X.AnonymousClass000;
import X.C00170Hu;
import X.C00400dj;
import java.util.Iterator;

/* loaded from: classes.dex */
public final class SingletonImmutableSet<E> extends ImmutableSet<E> {
    public transient int A00;
    public final transient Object A01;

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
    public final AbstractC00620gb iterator() {
        return new C00400dj(this.A01);
    }

    @Override // com.google.common.collect.ImmutableSet
    public final ImmutableList A0J() {
        return ImmutableList.A08(this.A01);
    }

    @Override // com.google.common.collect.ImmutableSet
    public final boolean A0K() {
        return AnonymousClass000.A1S(this.A00);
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
        return new C00400dj(this.A01);
    }

    @Override // java.util.AbstractCollection
    public final String toString() {
        return C00170Hu.A04("[", ']', this.A01.toString());
    }

    public SingletonImmutableSet(Object obj, int i) {
        this.A01 = obj;
        this.A00 = i;
    }

    public SingletonImmutableSet(Object obj) {
        if (obj != null) {
            this.A01 = obj;
            return;
        }
        throw null;
    }
}
