package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.concurrent.LazyInit;
import com.oculus.common.build.BuildConfig;
import java.util.Iterator;
import kotlin.AnonymousClass00;
import kotlin.CX;
import kotlin.DU;

@GwtCompatible(emulated = BuildConfig.IS_NATIVE_MULTIDEX, serializable = BuildConfig.IS_NATIVE_MULTIDEX)
/* loaded from: classes.dex */
public final class SingletonImmutableSet<E> extends ImmutableSet<E> {

    @LazyInit
    public transient int A00;
    public final transient E A01;

    @Override // com.google.common.collect.ImmutableCollection
    public final boolean A0E() {
        return false;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return 1;
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final int A0F(Object[] objArr, int i) {
        objArr[i] = this.A01;
        return i + 1;
    }

    @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
    /* renamed from: A0H */
    public final DU<E> iterator() {
        return new CX(this.A01);
    }

    @Override // com.google.common.collect.ImmutableSet
    public final ImmutableList<E> A0I() {
        return ImmutableList.A08(this.A01);
    }

    @Override // com.google.common.collect.ImmutableSet
    public final boolean A0J() {
        return AnonymousClass00.A0a(this.A00);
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
        return new CX(this.A01);
    }

    @Override // java.util.AbstractCollection
    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("[");
        A0N.append(this.A01.toString());
        A0N.append(']');
        return A0N.toString();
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
