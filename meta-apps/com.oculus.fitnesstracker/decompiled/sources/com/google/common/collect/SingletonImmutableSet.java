package com.google.common.collect;

import X.AnonymousClass000;
import X.C01830Hz;
import X.C0Y8;
import java.util.Iterator;

/* loaded from: classes.dex */
public final class SingletonImmutableSet<E> extends ImmutableSet<E> {
    public transient int A00;
    public final transient Object A01;

    @Override // com.google.common.collect.ImmutableCollection
    public final boolean A0D() {
        return false;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return 1;
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final int A0E(Object[] objArr, int i) {
        objArr[i] = this.A01;
        return i + 1;
    }

    @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
    /* renamed from: A0G */
    public final C0Y8 iterator() {
        return new C01830Hz(this.A01);
    }

    @Override // com.google.common.collect.ImmutableSet
    public final ImmutableList A0H() {
        return ImmutableList.A07(this.A01);
    }

    @Override // com.google.common.collect.ImmutableSet
    public final boolean A0I() {
        return AnonymousClass000.A1P(this.A00);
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
        return new C01830Hz(this.A01);
    }

    @Override // java.util.AbstractCollection
    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("[");
        AnonymousClass000.A14(this.A01, A0h);
        return AnonymousClass000.A0R(A0h);
    }

    public SingletonImmutableSet(Object obj, int i) {
        this.A01 = obj;
        this.A00 = i;
    }

    public SingletonImmutableSet(Object obj) {
        this.A01 = obj;
    }
}
