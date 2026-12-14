package com.google.common.collect;

import X.C01U;
import java.io.Serializable;
import java.util.Map;

/* loaded from: classes.dex */
public final class ImmutableMapKeySet<K, V> extends IndexedImmutableSet<K> {
    public final ImmutableMap map;

    public class KeySetSerializedForm implements Serializable {
        public static final long serialVersionUID = 0;
        public final ImmutableMap map;

        public Object readResolve() {
            return this.map.keySet();
        }

        public KeySetSerializedForm(ImmutableMap immutableMap) {
            this.map = immutableMap;
        }
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final boolean A05() {
        return true;
    }

    @Override // com.google.common.collect.IndexedImmutableSet
    public final Object A08(int i) {
        return ((Map.Entry) this.map.entrySet().asList().get(i)).getKey();
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
    public final boolean contains(Object obj) {
        return this.map.containsKey(obj);
    }

    @Override // com.google.common.collect.IndexedImmutableSet, com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final C01U iterator() {
        ImmutableMap immutableMap = this.map;
        return new IDxUIteratorShape0S0200000(immutableMap, immutableMap.entrySet().iterator());
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.map.size();
    }

    @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
    public Object writeReplace() {
        return new KeySetSerializedForm(this.map);
    }

    public ImmutableMapKeySet(ImmutableMap immutableMap) {
        this.map = immutableMap;
    }
}
