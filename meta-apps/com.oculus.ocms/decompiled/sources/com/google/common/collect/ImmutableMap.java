package com.google.common.collect;

import com.google.common.annotations.Beta;
import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import com.google.errorprone.annotations.concurrent.LazyInit;
import java.io.Serializable;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.SortedMap;
import kotlin.AbstractC04120in;
import kotlin.AnonymousClass000;
import kotlin.C04210iy;
import kotlin.C0k8;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public abstract class ImmutableMap<K, V> implements Map<K, V>, Serializable {

    @LazyInit
    public transient ImmutableCollection<V> A00;

    @LazyInit
    public transient ImmutableSet<Map.Entry<K, V>> A01;

    @LazyInit
    public transient ImmutableSet<K> A02;

    public static class Builder<K, V> {
        public int A00;
        public Object[] A01;

        @CanIgnoreReturnValue
        @Beta
        public Builder<K, V> A00(Iterable<? extends Map.Entry<? extends K, ? extends V>> iterable) {
            int size;
            Object[] objArr;
            int length;
            if ((iterable instanceof Collection) && (size = (this.A00 + ((Collection) iterable).size()) << 1) > (length = (objArr = this.A01).length)) {
                this.A01 = Arrays.copyOf(objArr, AnonymousClass000.A00(length, size));
            }
            Iterator<? extends Map.Entry<? extends K, ? extends V>> it = iterable.iterator();
            while (it.hasNext()) {
                put(AnonymousClass000.A0h(it));
            }
            return this;
        }

        public ImmutableMap<K, V> build() {
            return RegularImmutableMap.A00(this.A01, this.A00);
        }

        public Builder(int i) {
            this.A01 = new Object[i << 1];
            this.A00 = 0;
        }

        @CanIgnoreReturnValue
        public Builder<K, V> A01(Map<? extends K, ? extends V> map) {
            A00(map.entrySet());
            return this;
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
            C0k8.A00(k, v);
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

        /* JADX WARN: Multi-variable type inference failed */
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

        public SerializedForm(ImmutableMap<?, ?> immutableMap) {
            this.keys = new Object[immutableMap.size()];
            this.values = new Object[immutableMap.size()];
            AbstractC04120in<Map.Entry<?, ?>> abstractC04120inA0I = immutableMap.entrySet().iterator();
            int i = 0;
            while (abstractC04120inA0I.hasNext()) {
                Map.Entry entryA0h = AnonymousClass000.A0h(abstractC04120inA0I);
                this.keys[i] = entryA0h.getKey();
                this.values[i] = entryA0h.getValue();
                i++;
            }
        }
    }

    public abstract ImmutableCollection<V> A07();

    public abstract ImmutableSet<Map.Entry<K, V>> A0A();

    public abstract ImmutableSet<K> A0B();

    public abstract boolean A0C();

    @Override // java.util.Map
    public abstract V get(@NullableDecl Object obj);

    public static <K, V> ImmutableMap<K, V> A05(Map<? extends K, ? extends V> map) {
        if ((map instanceof ImmutableMap) && !(map instanceof SortedMap)) {
            ImmutableMap<K, V> immutableMap = (ImmutableMap) map;
            if (!immutableMap.A0C()) {
                return immutableMap;
            }
        }
        Set<Map.Entry<? extends K, ? extends V>> setEntrySet = map.entrySet();
        Builder builder = new Builder(setEntrySet instanceof Collection ? setEntrySet.size() : 4);
        builder.A00(setEntrySet);
        return builder.build();
    }

    @Override // java.util.Map
    /* renamed from: A06, reason: merged with bridge method [inline-methods] */
    public ImmutableCollection<V> values() {
        ImmutableCollection<V> immutableCollection = this.A00;
        if (immutableCollection != null) {
            return immutableCollection;
        }
        ImmutableCollection<V> immutableCollectionA07 = A07();
        this.A00 = immutableCollectionA07;
        return immutableCollectionA07;
    }

    @Override // java.util.Map
    /* renamed from: A08, reason: merged with bridge method [inline-methods] */
    public final ImmutableSet<Map.Entry<K, V>> entrySet() {
        ImmutableSet<Map.Entry<K, V>> immutableSet = this.A01;
        if (immutableSet != null) {
            return immutableSet;
        }
        ImmutableSet<Map.Entry<K, V>> immutableSetA0A = A0A();
        this.A01 = immutableSetA0A;
        return immutableSetA0A;
    }

    @Override // java.util.Map
    /* renamed from: A09, reason: merged with bridge method [inline-methods] */
    public ImmutableSet<K> keySet() {
        ImmutableSet<K> immutableSet = this.A02;
        if (immutableSet != null) {
            return immutableSet;
        }
        ImmutableSet<K> immutableSetA0B = A0B();
        this.A02 = immutableSetA0B;
        return immutableSetA0B;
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

    public Object writeReplace() {
        return new SerializedForm(this);
    }

    public static <K, V> ImmutableMap<K, V> A04(K k, V v) {
        C0k8.A00(k, v);
        Object[] objArrA1N = AnonymousClass000.A1N(k, 2);
        objArrA1N[1] = v;
        return RegularImmutableMap.A00(objArrA1N, 1);
    }

    public static <K, V> ImmutableMap<K, V> of() {
        return (ImmutableMap<K, V>) RegularImmutableMap.A03;
    }

    @Override // java.util.Map
    @Deprecated
    public final void clear() {
        throw AnonymousClass000.A0a();
    }

    @Override // java.util.Map
    public final boolean containsKey(@NullableDecl Object obj) {
        return AnonymousClass000.A1I(get(obj));
    }

    @Override // java.util.Map
    public final boolean containsValue(@NullableDecl Object obj) {
        return values().contains(obj);
    }

    @Override // java.util.Map
    public final V getOrDefault(@NullableDecl Object obj, @NullableDecl V v) {
        V v2 = get(obj);
        return v2 == null ? v : v2;
    }

    @Override // java.util.Map
    public final int hashCode() {
        return C04210iy.A00(entrySet());
    }

    @Override // java.util.Map
    public final boolean isEmpty() {
        return AnonymousClass000.A1B(size());
    }

    @Override // java.util.Map
    @CanIgnoreReturnValue
    @Deprecated
    public final V put(K k, V v) {
        throw AnonymousClass000.A0a();
    }

    @Override // java.util.Map
    @Deprecated
    public final void putAll(Map<? extends K, ? extends V> map) {
        throw AnonymousClass000.A0a();
    }

    @Override // java.util.Map
    @CanIgnoreReturnValue
    @Deprecated
    public final V remove(Object obj) {
        throw AnonymousClass000.A0a();
    }

    public final String toString() {
        int size = size();
        C0k8.A01("size", size);
        StringBuilder sbA0V = AnonymousClass000.A0V((int) Math.min(size * 8, 1073741824L));
        sbA0V.append('{');
        Iterator itA0g = AnonymousClass000.A0g(this);
        boolean z = true;
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            if (!z) {
                sbA0V.append(", ");
            }
            z = false;
            sbA0V.append(entryA0h.getKey());
            sbA0V.append('=');
            sbA0V.append(entryA0h.getValue());
        }
        return AnonymousClass000.A0S(sbA0V, '}');
    }
}
