package com.google.common.collect;

import com.google.common.annotations.Beta;
import com.google.common.annotations.GwtCompatible;
import com.google.common.collect.RegularImmutableMap;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import com.google.errorprone.annotations.concurrent.LazyInit;
import java.io.Serializable;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import kotlin.AbstractC03390bp;
import kotlin.AnonymousClass000;
import kotlin.C03540cN;
import kotlin.C04550ex;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public abstract class ImmutableMap<K, V> implements Map<K, V>, Serializable {

    @LazyInit
    public transient ImmutableCollection<V> A00;

    @LazyInit
    public transient ImmutableSet<K> A01;

    @LazyInit
    public transient ImmutableSet<Map.Entry<K, V>> A02;

    public static class Builder<K, V> {
        public int A00;
        public Object[] A01;

        /* JADX WARN: Incorrect return type in method signature: (Ljava/lang/Iterable<+Ljava/util/Map$Entry<+TK;+TV;>;>;)Lcom/google/common/collect/ImmutableMap$Builder<TK;TV;>; */
        @CanIgnoreReturnValue
        @Beta
        public final void A00(Iterable iterable) {
            int size;
            Object[] objArr;
            int length;
            if ((iterable instanceof Collection) && (size = (this.A00 + ((Collection) iterable).size()) << 1) > (length = (objArr = this.A01).length)) {
                this.A01 = Arrays.copyOf(objArr, AnonymousClass000.A00(length, size));
            }
            Iterator it = iterable.iterator();
            while (it.hasNext()) {
                put(AnonymousClass000.A0p(it));
            }
        }

        public ImmutableMap<K, V> build() {
            return RegularImmutableMap.A00(this.A01, this.A00);
        }

        public Builder(int i) {
            this.A01 = new Object[i << 1];
            this.A00 = 0;
        }

        /* JADX WARN: Incorrect return type in method signature: (Ljava/util/Map<+TK;+TV;>;)Lcom/google/common/collect/ImmutableMap$Builder<TK;TV;>; */
        @CanIgnoreReturnValue
        public final void A01(Map map) {
            A00(map.entrySet());
        }

        @CanIgnoreReturnValue
        public Builder<K, V> put(Map.Entry<? extends K, ? extends V> entry) {
            put(entry.getKey(), entry.getValue());
            return this;
        }

        public Builder() {
            this(4);
        }

        @CanIgnoreReturnValue
        public Builder<K, V> put(K k, V v) {
            int i = (this.A00 + 1) << 1;
            Object[] objArr = this.A01;
            int length = objArr.length;
            if (i > length) {
                this.A01 = Arrays.copyOf(objArr, AnonymousClass000.A00(length, i));
            }
            C04550ex.A01(k, v);
            Object[] objArr2 = this.A01;
            int i2 = this.A00;
            int i3 = i2 << 1;
            objArr2[i3] = k;
            objArr2[i3 + 1] = v;
            this.A00 = i2 + 1;
            return this;
        }
    }

    public static class SerializedForm implements Serializable {
        public static final long serialVersionUID = 0;
        public final Object[] keys;
        public final Object[] values;

        public Object readResolve() {
            Object[] objArrCopyOf = new Object[this.keys.length << 1];
            int i = 0;
            int i2 = 0;
            while (true) {
                Object[] objArr = this.keys;
                if (i2 >= objArr.length) {
                    return RegularImmutableMap.A00(objArrCopyOf, i);
                }
                Object obj = objArr[i2];
                Object obj2 = this.values[i2];
                int i3 = (i + 1) << 1;
                int length = objArrCopyOf.length;
                if (i3 > length) {
                    objArrCopyOf = Arrays.copyOf(objArrCopyOf, AnonymousClass000.A00(length, i3));
                }
                C04550ex.A01(obj, obj2);
                int i4 = i << 1;
                objArrCopyOf[i4] = obj;
                objArrCopyOf[i4 + 1] = obj2;
                i++;
                i2++;
            }
        }

        public SerializedForm(ImmutableMap<?, ?> immutableMap) {
            this.keys = new Object[immutableMap.size()];
            this.values = new Object[immutableMap.size()];
            AbstractC03390bp<Map.Entry<?, ?>> abstractC03390bpA0I = immutableMap.entrySet().iterator();
            int i = 0;
            while (abstractC03390bpA0I.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(abstractC03390bpA0I);
                this.keys[i] = entryA0p.getKey();
                this.values[i] = entryA0p.getValue();
                i++;
            }
        }
    }

    @Override // java.util.Map
    public abstract V get(@NullableDecl Object obj);

    @Override // java.util.Map
    /* renamed from: A03, reason: merged with bridge method [inline-methods] */
    public final ImmutableSet<Map.Entry<K, V>> entrySet() {
        ImmutableSet<Map.Entry<K, V>> immutableSet = this.A02;
        if (immutableSet != null) {
            return immutableSet;
        }
        RegularImmutableMap regularImmutableMap = (RegularImmutableMap) this;
        RegularImmutableMap.EntrySet entrySet = new RegularImmutableMap.EntrySet(regularImmutableMap, regularImmutableMap.A01, regularImmutableMap.A00);
        this.A02 = entrySet;
        return entrySet;
    }

    @Override // java.util.Map
    public final boolean containsValue(@NullableDecl Object obj) {
        RegularImmutableMap.KeysOrValuesAsList keysOrValuesAsList = this.A00;
        if (keysOrValuesAsList == null) {
            RegularImmutableMap regularImmutableMap = (RegularImmutableMap) this;
            keysOrValuesAsList = new RegularImmutableMap.KeysOrValuesAsList(regularImmutableMap.A01, 1, regularImmutableMap.A00);
            this.A00 = keysOrValuesAsList;
        }
        return keysOrValuesAsList.contains(obj);
    }

    @Override // java.util.Map
    public final boolean equals(@NullableDecl Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof Map) {
            return entrySet().equals(((Map) obj).entrySet());
        }
        return false;
    }

    @Override // java.util.Map
    public final /* bridge */ /* synthetic */ Set keySet() {
        ImmutableSet<K> immutableSet = this.A01;
        if (immutableSet != null) {
            return immutableSet;
        }
        RegularImmutableMap regularImmutableMap = (RegularImmutableMap) this;
        RegularImmutableMap.KeySet keySet = new RegularImmutableMap.KeySet(new RegularImmutableMap.KeysOrValuesAsList(regularImmutableMap.A01, 0, regularImmutableMap.A00), regularImmutableMap);
        this.A01 = keySet;
        return keySet;
    }

    @Override // java.util.Map
    public final /* bridge */ /* synthetic */ Collection values() {
        ImmutableCollection<V> immutableCollection = this.A00;
        if (immutableCollection != null) {
            return immutableCollection;
        }
        RegularImmutableMap regularImmutableMap = (RegularImmutableMap) this;
        RegularImmutableMap.KeysOrValuesAsList keysOrValuesAsList = new RegularImmutableMap.KeysOrValuesAsList(regularImmutableMap.A01, 1, regularImmutableMap.A00);
        this.A00 = keysOrValuesAsList;
        return keysOrValuesAsList;
    }

    public Object writeReplace() {
        return new SerializedForm(this);
    }

    public static <K, V> ImmutableMap<K, V> A01(K k, V v) {
        C04550ex.A01(k, v);
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = k;
        objArrA1Z[1] = v;
        return RegularImmutableMap.A00(objArrA1Z, 1);
    }

    public static <K, V> ImmutableMap<K, V> A02(K k, V v, K k2, V v2) {
        C04550ex.A01(k, v);
        C04550ex.A01(k2, v2);
        Object[] objArr = new Object[4];
        AnonymousClass000.A1I(objArr, k, v);
        objArr[2] = k2;
        objArr[3] = v2;
        return RegularImmutableMap.A00(objArr, 2);
    }

    @Override // java.util.Map
    @Deprecated
    public final void clear() {
        throw AnonymousClass000.A0h();
    }

    @Override // java.util.Map
    public final boolean containsKey(@NullableDecl Object obj) {
        return AnonymousClass000.A1V(get(obj));
    }

    @Override // java.util.Map
    public final V getOrDefault(@NullableDecl Object obj, @NullableDecl V v) {
        V v2 = get(obj);
        return v2 == null ? v : v2;
    }

    @Override // java.util.Map
    public final int hashCode() {
        return C03540cN.A00(entrySet());
    }

    @Override // java.util.Map
    public final boolean isEmpty() {
        return AnonymousClass000.A1N(size());
    }

    @Override // java.util.Map
    @CanIgnoreReturnValue
    @Deprecated
    public final V put(K k, V v) {
        throw AnonymousClass000.A0h();
    }

    @Override // java.util.Map
    @Deprecated
    public final void putAll(Map<? extends K, ? extends V> map) {
        throw AnonymousClass000.A0h();
    }

    @Override // java.util.Map
    @CanIgnoreReturnValue
    @Deprecated
    public final V remove(Object obj) {
        throw AnonymousClass000.A0h();
    }

    public final String toString() {
        int size = size();
        C04550ex.A00(size, "size");
        StringBuilder sbA0c = AnonymousClass000.A0c((int) Math.min(size * 8, 1073741824L));
        sbA0c.append('{');
        Iterator itA0n = AnonymousClass000.A0n(this);
        boolean z = true;
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            if (!z) {
                sbA0c.append(", ");
            }
            z = false;
            sbA0c.append(entryA0p.getKey());
            sbA0c.append('=');
            sbA0c.append(entryA0p.getValue());
        }
        return AnonymousClass000.A0X(sbA0c);
    }

    public static <K, V> ImmutableMap<K, V> of() {
        return (ImmutableMap<K, V>) RegularImmutableMap.A03;
    }
}
