package com.google.common.collect;

import com.google.common.collect.RegularImmutableMap;

/* loaded from: classes.dex */
public final class RegularImmutableBiMap<K, V> extends ImmutableBiMap<K, V> {
    public static final RegularImmutableBiMap A05 = new RegularImmutableBiMap();
    public final transient Object[] A00;
    public final transient RegularImmutableBiMap A01;
    public final transient int A02;
    public final transient int A03;
    public final transient int[] A04;

    @Override // com.google.common.collect.ImmutableMap
    public final boolean isPartialView() {
        return false;
    }

    @Override // com.google.common.collect.ImmutableMap
    public final ImmutableSet createEntrySet() {
        return new RegularImmutableMap.EntrySet(this, this.A00, this.A02, this.A03);
    }

    @Override // com.google.common.collect.ImmutableMap
    public final ImmutableSet createKeySet() {
        return new RegularImmutableMap.KeySet(new RegularImmutableMap.KeysOrValuesAsList(this.A00, this.A02, this.A03), this);
    }

    @Override // com.google.common.collect.ImmutableMap, java.util.Map
    public final Object get(Object obj) {
        return RegularImmutableMap.A00(obj, this.A04, this.A00, this.A03, this.A02);
    }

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
        int i2;
        this.A00 = objArr;
        this.A03 = i;
        this.A02 = 0;
        if (i >= 2) {
            i2 = ImmutableSet.A01(i);
        } else {
            i2 = 0;
        }
        this.A04 = RegularImmutableMap.A01(objArr, i, i2, 0);
        this.A01 = new RegularImmutableBiMap(this, RegularImmutableMap.A01(objArr, i, i2, 1), objArr, i);
    }

    public RegularImmutableBiMap() {
        this.A04 = null;
        this.A00 = new Object[0];
        this.A02 = 0;
        this.A03 = 0;
        this.A01 = this;
    }
}
