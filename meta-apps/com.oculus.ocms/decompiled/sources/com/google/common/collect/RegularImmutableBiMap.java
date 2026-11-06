package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.VisibleForTesting;
import com.google.common.collect.RegularImmutableMap;
import java.util.Map;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public final class RegularImmutableBiMap<K, V> extends ImmutableBiMap<K, V> {
    public static final RegularImmutableBiMap<Object, Object> A05 = new RegularImmutableBiMap<>();

    @VisibleForTesting
    public final transient Object[] A00;
    public final transient RegularImmutableBiMap<V, K> A01;
    public final transient int A02;
    public final transient int A03;
    public final transient int[] A04;

    @Override // com.google.common.collect.ImmutableMap
    public final boolean A0C() {
        return false;
    }

    @Override // com.google.common.collect.ImmutableMap
    public final ImmutableSet<Map.Entry<K, V>> A0A() {
        return new RegularImmutableMap.EntrySet(this, this.A00, this.A02, this.A03);
    }

    @Override // com.google.common.collect.ImmutableMap
    public final ImmutableSet<K> A0B() {
        return new RegularImmutableMap.KeySet(new RegularImmutableMap.KeysOrValuesAsList(this.A00, this.A02, this.A03), this);
    }

    @Override // com.google.common.collect.ImmutableMap, java.util.Map
    public final V get(@NullableDecl Object obj) {
        return (V) RegularImmutableMap.A01(obj, this.A04, this.A00, this.A03, this.A02);
    }

    /* JADX WARN: Incorrect types in method signature: ([I[Ljava/lang/Object;ILcom/google/common/collect/RegularImmutableBiMap<TV;TK;>;)V */
    public RegularImmutableBiMap(RegularImmutableBiMap regularImmutableBiMap, int[] iArr, Object[] objArr, int i) {
        this.A04 = iArr;
        this.A00 = objArr;
        this.A02 = 1;
        this.A03 = i;
        this.A01 = regularImmutableBiMap;
    }

    @Override // java.util.Map
    public final int size() {
        return this.A03;
    }

    public RegularImmutableBiMap(Object[] objArr, int i) {
        int iA02;
        this.A00 = objArr;
        this.A03 = i;
        this.A02 = 0;
        if (i >= 2) {
            iA02 = ImmutableSet.A02(i);
        } else {
            iA02 = 0;
        }
        this.A04 = RegularImmutableMap.A02(objArr, i, iA02, 0);
        this.A01 = new RegularImmutableBiMap<>(this, RegularImmutableMap.A02(objArr, i, iA02, 1), objArr, i);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public RegularImmutableBiMap() {
        this.A04 = null;
        this.A00 = new Object[0];
        this.A02 = 0;
        this.A03 = 0;
        this.A01 = this;
    }
}
