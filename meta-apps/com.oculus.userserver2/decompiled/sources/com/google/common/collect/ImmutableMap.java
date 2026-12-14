package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.collect.RegularImmutableMap;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import com.google.errorprone.annotations.concurrent.LazyInit;
import com.oculus.common.build.BuildConfig;
import java.io.Serializable;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import kotlin.AnonymousClass00;
import kotlin.DU;
import kotlin.EP;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = BuildConfig.IS_NATIVE_MULTIDEX, serializable = BuildConfig.IS_NATIVE_MULTIDEX)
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

        public static void A00(Builder builder, int i) {
            int i2 = i << 1;
            Object[] objArr = builder.A01;
            int length = objArr.length;
            if (i2 > length) {
                int i3 = length + (length >> 1) + 1;
                if (i3 < i2 && (i3 = Integer.highestOneBit(i2 - 1) << 1) < 0) {
                    i3 = Integer.MAX_VALUE;
                }
                builder.A01 = Arrays.copyOf(objArr, i3);
            }
        }

        public ImmutableMap<K, V> build() {
            return RegularImmutableMap.A00(this.A01, this.A00);
        }

        public Builder(int i) {
            this.A01 = new Object[i << 1];
            this.A00 = 0;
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
            A00(this, this.A00 + 1);
            EP.A00(k, v);
            Object[] objArr = this.A01;
            int i = this.A00;
            int i2 = i << 1;
            objArr[i2] = k;
            objArr[i2 + 1] = v;
            this.A00 = i + 1;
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
            DU<Map.Entry<?, ?>> it = immutableMap.entrySet().iterator();
            int i = 0;
            while (it.hasNext()) {
                Map.Entry A0T = AnonymousClass00.A0T(it);
                this.keys[i] = A0T.getKey();
                this.values[i] = A0T.getValue();
                i++;
            }
        }
    }

    @Override // java.util.Map
    public abstract V get(@NullableDecl Object obj);

    @Override // java.util.Map
    /* renamed from: A02, reason: merged with bridge method [inline-methods] */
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
        EP.A00(k, v);
        return RegularImmutableMap.A00(new Object[]{k, v}, 1);
    }

    public static <K, V> ImmutableMap<K, V> of() {
        return (ImmutableMap<K, V>) RegularImmutableMap.A03;
    }

    @Override // java.util.Map
    @Deprecated
    public final void clear() {
        throw AnonymousClass00.A0O();
    }

    @Override // java.util.Map
    public final boolean containsKey(@NullableDecl Object obj) {
        return AnonymousClass00.A0e(get(obj));
    }

    @Override // java.util.Map
    public final V getOrDefault(@NullableDecl Object obj, @NullableDecl V v) {
        V v2 = get(obj);
        return v2 == null ? v : v2;
    }

    @Override // java.util.Map
    public final int hashCode() {
        Iterator<Map.Entry<K, V>> it = entrySet().iterator();
        int i = 0;
        while (it.hasNext()) {
            Map.Entry<K, V> next = it.next();
            i = ((i + (next != null ? next.hashCode() : 0)) ^ (-1)) ^ (-1);
        }
        return i;
    }

    @Override // java.util.Map
    public final boolean isEmpty() {
        return AnonymousClass00.A0b(size());
    }

    @Override // java.util.Map
    @CanIgnoreReturnValue
    @Deprecated
    public final V put(K k, V v) {
        throw AnonymousClass00.A0O();
    }

    @Override // java.util.Map
    @Deprecated
    public final void putAll(Map<? extends K, ? extends V> map) {
        throw AnonymousClass00.A0O();
    }

    @Override // java.util.Map
    @CanIgnoreReturnValue
    @Deprecated
    public final V remove(Object obj) {
        throw AnonymousClass00.A0O();
    }

    public final String toString() {
        int size = size();
        if (size < 0) {
            StringBuilder A0M = AnonymousClass00.A0M("size");
            A0M.append(" cannot be negative but was: ");
            A0M.append(size);
            throw AnonymousClass00.A08(A0M.toString());
        }
        StringBuilder sb = new StringBuilder((int) Math.min(size * 8, 1073741824L));
        sb.append('{');
        Iterator A0S = AnonymousClass00.A0S(this);
        boolean z = true;
        while (A0S.hasNext()) {
            Map.Entry A0T = AnonymousClass00.A0T(A0S);
            if (!z) {
                sb.append(", ");
            }
            z = false;
            sb.append(A0T.getKey());
            sb.append('=');
            sb.append(A0T.getValue());
        }
        return AnonymousClass00.A0H(sb);
    }
}
