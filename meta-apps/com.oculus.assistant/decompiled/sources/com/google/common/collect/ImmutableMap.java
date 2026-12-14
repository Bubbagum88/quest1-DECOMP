package com.google.common.collect;

import X.AnonymousClass000;
import X.C009007k;
import X.C01U;
import X.C02N;
import X.C0D8;
import com.google.common.base.Preconditions;
import com.google.common.collect.DenseImmutableTable;
import com.google.common.collect.ImmutableEntry;
import java.io.Serializable;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.SortedMap;

/* loaded from: classes.dex */
public abstract class ImmutableMap<K, V> implements Map<K, V>, Serializable {
    public static final Map.Entry[] EMPTY_ENTRY_ARRAY = new Map.Entry[0];
    public transient ImmutableSet entrySet;
    public transient ImmutableSet keySet;
    public transient ImmutableCollection values;

    public class Builder {
        public Object[] alternatingKeysAndValues;
        public boolean entriesUsed;
        public int size;

        public ImmutableMap build() {
            this.entriesUsed = true;
            int i = this.size;
            Object[] objArr = this.alternatingKeysAndValues;
            if (i == 0) {
                return RegularImmutableMap.A03;
            }
            if (i == 1) {
                C009007k.A00(objArr[0], objArr[1]);
                return new RegularImmutableMap(null, objArr, 1);
            }
            Preconditions.checkPositionIndex(i, objArr.length >> 1);
            return new RegularImmutableMap(RegularImmutableMap.A01(objArr, i, ImmutableSet.A01(i), 0), objArr, i);
        }

        public Builder put(Object obj, Object obj2) {
            int i = (this.size + 1) << 1;
            Object[] objArr = this.alternatingKeysAndValues;
            int length = objArr.length;
            if (i > length) {
                this.alternatingKeysAndValues = Arrays.copyOf(objArr, AnonymousClass000.A01(length, i));
                this.entriesUsed = false;
            }
            C009007k.A00(obj, obj2);
            Object[] objArr2 = this.alternatingKeysAndValues;
            int i2 = this.size;
            int i3 = i2 << 1;
            objArr2[i3] = obj;
            objArr2[i3 + 1] = obj2;
            this.size = i2 + 1;
            return this;
        }

        public Builder putAll(Iterable iterable) {
            int size;
            Object[] objArr;
            int length;
            if ((iterable instanceof Collection) && (size = (this.size + ((Collection) iterable).size()) << 1) > (length = (objArr = this.alternatingKeysAndValues).length)) {
                this.alternatingKeysAndValues = Arrays.copyOf(objArr, AnonymousClass000.A01(length, size));
                this.entriesUsed = false;
            }
            Iterator it = iterable.iterator();
            while (it.hasNext()) {
                put(AnonymousClass000.A0W(it));
            }
            return this;
        }

        public Builder(int i) {
            this.alternatingKeysAndValues = new Object[i << 1];
            this.size = 0;
            this.entriesUsed = false;
        }

        public Builder() {
            this(4);
        }

        public Builder put(Map.Entry entry) {
            put(entry.getKey(), entry.getValue());
            return this;
        }

        public Builder putAll(Map map) {
            putAll(map.entrySet());
            return this;
        }
    }

    public abstract class IteratorBasedImmutableMap<K, V> extends ImmutableMap<K, V> {
        @Override // com.google.common.collect.ImmutableMap
        public final ImmutableSet createEntrySet() {
            return new ImmutableMapEntrySet<K, V>() { // from class: com.google.common.collect.ImmutableMap.IteratorBasedImmutableMap.1EntrySetImpl
                @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
                public final C01U iterator() {
                    final DenseImmutableTable.ImmutableArrayMap immutableArrayMap = (DenseImmutableTable.ImmutableArrayMap) IteratorBasedImmutableMap.this;
                    return new C0D8() { // from class: X.05Y
                        public int A00 = -1;
                        public final int A01;

                        {
                            this.A01 = DenseImmutableTable.ImmutableArrayMap.this.A00().size();
                        }

                        @Override // X.C0D8
                        public final /* bridge */ /* synthetic */ Object A00() {
                            int i;
                            DenseImmutableTable.ImmutableArrayMap immutableArrayMap2;
                            Object A01;
                            do {
                                i = this.A00 + 1;
                                this.A00 = i;
                                if (i >= this.A01) {
                                    super.A00 = AnonymousClass001.A0C;
                                    return null;
                                }
                                immutableArrayMap2 = DenseImmutableTable.ImmutableArrayMap.this;
                                A01 = immutableArrayMap2.A01(i);
                            } while (A01 == null);
                            return new ImmutableEntry(immutableArrayMap2.A00().keySet().asList().get(i), A01);
                        }
                    };
                }

                @Override // com.google.common.collect.ImmutableMapEntrySet
                public final ImmutableMap A08() {
                    return IteratorBasedImmutableMap.this;
                }
            };
        }

        @Override // com.google.common.collect.ImmutableMap
        public ImmutableSet createKeySet() {
            return new ImmutableMapKeySet(this);
        }

        @Override // com.google.common.collect.ImmutableMap
        public final ImmutableCollection createValues() {
            return new ImmutableMapValues(this);
        }

        @Override // com.google.common.collect.ImmutableMap, java.util.Map
        public final /* bridge */ /* synthetic */ Set entrySet() {
            return super.entrySet();
        }

        @Override // com.google.common.collect.ImmutableMap, java.util.Map
        public final /* bridge */ /* synthetic */ Set keySet() {
            return super.keySet();
        }

        @Override // com.google.common.collect.ImmutableMap, java.util.Map
        public final /* bridge */ /* synthetic */ Collection values() {
            return super.values();
        }
    }

    public class SerializedForm implements Serializable {
        public static final long serialVersionUID = 0;
        public final Object[] keys;
        public final Object[] values;

        public Object readResolve() {
            Builder builder = new Builder(this.keys.length);
            int i = 0;
            while (true) {
                Object[] objArr = this.keys;
                if (i >= objArr.length) {
                    return builder.build();
                }
                builder.put(objArr[i], this.values[i]);
                i++;
            }
        }

        public SerializedForm(ImmutableMap immutableMap) {
            this.keys = new Object[immutableMap.size()];
            this.values = new Object[immutableMap.size()];
            C01U it = immutableMap.entrySet().iterator();
            int i = 0;
            while (it.hasNext()) {
                Map.Entry A0W = AnonymousClass000.A0W(it);
                this.keys[i] = A0W.getKey();
                this.values[i] = A0W.getValue();
                i++;
            }
        }
    }

    public abstract ImmutableSet createEntrySet();

    public abstract ImmutableSet createKeySet();

    public abstract ImmutableCollection createValues();

    @Override // java.util.Map
    public abstract Object get(Object obj);

    public abstract boolean isPartialView();

    public static ImmutableMap copyOf(Map map) {
        if ((map instanceof ImmutableMap) && !(map instanceof SortedMap)) {
            ImmutableMap immutableMap = (ImmutableMap) map;
            if (!immutableMap.isPartialView()) {
                return immutableMap;
            }
        }
        Set<Map.Entry<K, V>> entrySet = map.entrySet();
        Builder builder = new Builder(entrySet instanceof Collection ? entrySet.size() : 4);
        builder.putAll(entrySet);
        return builder.build();
    }

    @Override // java.util.Map
    public ImmutableSet entrySet() {
        ImmutableSet immutableSet = this.entrySet;
        if (immutableSet != null) {
            return immutableSet;
        }
        ImmutableSet createEntrySet = createEntrySet();
        this.entrySet = createEntrySet;
        return createEntrySet;
    }

    @Override // java.util.Map
    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof Map) {
            return entrySet().equals(((Map) obj).entrySet());
        }
        return false;
    }

    @Override // java.util.Map
    public ImmutableSet keySet() {
        ImmutableSet immutableSet = this.keySet;
        if (immutableSet != null) {
            return immutableSet;
        }
        ImmutableSet createKeySet = createKeySet();
        this.keySet = createKeySet;
        return createKeySet;
    }

    @Override // java.util.Map
    public ImmutableCollection values() {
        ImmutableCollection immutableCollection = this.values;
        if (immutableCollection != null) {
            return immutableCollection;
        }
        ImmutableCollection createValues = createValues();
        this.values = createValues;
        return createValues;
    }

    public Object writeReplace() {
        return new SerializedForm(this);
    }

    public static ImmutableMap of(Object obj, Object obj2, Object obj3, Object obj4) {
        C009007k.A00(obj, obj2);
        C009007k.A00(obj3, obj4);
        Object[] objArr = {obj, obj2, obj3, obj4};
        return new RegularImmutableMap(RegularImmutableMap.A01(objArr, 2, ImmutableSet.A01(2), 0), objArr, 2);
    }

    @Override // java.util.Map
    public final void clear() {
        throw AnonymousClass000.A0Q();
    }

    @Override // java.util.Map
    public boolean containsKey(Object obj) {
        return AnonymousClass000.A0l(get(obj));
    }

    @Override // java.util.Map
    public boolean containsValue(Object obj) {
        return values().contains(obj);
    }

    @Override // java.util.Map
    public final Object getOrDefault(Object obj, Object obj2) {
        Object obj3 = get(obj);
        return obj3 != null ? obj3 : obj2;
    }

    @Override // java.util.Map
    public int hashCode() {
        return C02N.A00(entrySet());
    }

    @Override // java.util.Map
    public boolean isEmpty() {
        return AnonymousClass000.A0h(size());
    }

    @Override // java.util.Map
    public final Object put(Object obj, Object obj2) {
        throw AnonymousClass000.A0Q();
    }

    @Override // java.util.Map
    public final void putAll(Map map) {
        throw AnonymousClass000.A0Q();
    }

    @Override // java.util.Map
    public final Object remove(Object obj) {
        throw AnonymousClass000.A0Q();
    }

    public String toString() {
        int size = size();
        C009007k.A01("size", size);
        StringBuilder sb = new StringBuilder((int) Math.min(size * 8, 1073741824L));
        sb.append('{');
        Iterator A0V = AnonymousClass000.A0V(this);
        boolean z = true;
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            if (!z) {
                sb.append(", ");
            }
            z = false;
            sb.append(A0W.getKey());
            sb.append('=');
            sb.append(A0W.getValue());
        }
        return AnonymousClass000.A0I(sb);
    }

    public static ImmutableMap of(Object obj, Object obj2) {
        C009007k.A00(obj, obj2);
        Object[] objArr = {obj, obj2};
        C009007k.A00(objArr[0], objArr[1]);
        return new RegularImmutableMap(null, objArr, 1);
    }

    public static ImmutableMap of() {
        return RegularImmutableMap.A03;
    }
}
