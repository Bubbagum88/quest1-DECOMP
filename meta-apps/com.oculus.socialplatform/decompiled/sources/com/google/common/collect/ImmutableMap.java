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
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C01660Hb;
import kotlin.C06O;
import kotlin.C1FD;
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
                this.A01 = Arrays.copyOf(objArr, AnonymousClass001.A01(length, size));
            }
            Iterator<? extends Map.Entry<? extends K, ? extends V>> it = iterable.iterator();
            while (it.hasNext()) {
                put(AnonymousClass001.A0w(it));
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
                this.A01 = Arrays.copyOf(objArr, AnonymousClass001.A01(length, i));
            }
            C1FD.A01(k, v);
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
            C06O<Map.Entry<?, ?>> it = immutableMap.entrySet().iterator();
            int i = 0;
            while (it.hasNext()) {
                Map.Entry A0w = AnonymousClass001.A0w(it);
                this.keys[i] = A0w.getKey();
                this.values[i] = A0w.getValue();
                i++;
            }
        }
    }

    public abstract ImmutableCollection<V> A06();

    public abstract ImmutableSet<Map.Entry<K, V>> A09();

    public abstract ImmutableSet<K> A0A();

    public abstract boolean A0B();

    @Override // java.util.Map
    public abstract V get(@NullableDecl Object obj);

    @Override // java.util.Map
    /* renamed from: A05, reason: merged with bridge method [inline-methods] */
    public ImmutableCollection<V> values() {
        ImmutableCollection<V> immutableCollection = this.A00;
        if (immutableCollection != null) {
            return immutableCollection;
        }
        ImmutableCollection<V> A06 = A06();
        this.A00 = A06;
        return A06;
    }

    @Override // java.util.Map
    /* renamed from: A07, reason: merged with bridge method [inline-methods] */
    public final ImmutableSet<Map.Entry<K, V>> entrySet() {
        ImmutableSet<Map.Entry<K, V>> immutableSet = this.A01;
        if (immutableSet != null) {
            return immutableSet;
        }
        ImmutableSet<Map.Entry<K, V>> A09 = A09();
        this.A01 = A09;
        return A09;
    }

    @Override // java.util.Map
    /* renamed from: A08, reason: merged with bridge method [inline-methods] */
    public ImmutableSet<K> keySet() {
        ImmutableSet<K> immutableSet = this.A02;
        if (immutableSet != null) {
            return immutableSet;
        }
        ImmutableSet<K> A0A = A0A();
        this.A02 = A0A;
        return A0A;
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

    public static <K, V> ImmutableMap<K, V> A03(K k, V v) {
        C1FD.A01(k, v);
        return RegularImmutableMap.A00(new Object[]{k, v}, 1);
    }

    public static <K, V> ImmutableMap<K, V> A04(K k, V v, K k2, V v2) {
        C1FD.A01(k, v);
        C1FD.A01(k2, v2);
        return RegularImmutableMap.A00(new Object[]{k, v, k2, v2}, 2);
    }

    public static <K, V> ImmutableMap<K, V> of() {
        return (ImmutableMap<K, V>) RegularImmutableMap.A03;
    }

    @Override // java.util.Map
    @Deprecated
    public final void clear() {
        throw AnonymousClass001.A0k();
    }

    @Override // java.util.Map
    public final boolean containsKey(@NullableDecl Object obj) {
        return AnonymousClass001.A1W(get(obj));
    }

    @Override // java.util.Map
    public final boolean containsValue(@NullableDecl Object obj) {
        return values().contains(obj);
    }

    @Override // java.util.Map
    public final V getOrDefault(@NullableDecl Object obj, @NullableDecl V v) {
        V v2 = get(obj);
        return v2 != null ? v2 : v;
    }

    @Override // java.util.Map
    public final int hashCode() {
        return C01660Hb.A00(entrySet());
    }

    @Override // java.util.Map
    public final boolean isEmpty() {
        return AnonymousClass001.A1P(size());
    }

    @Override // java.util.Map
    @CanIgnoreReturnValue
    @Deprecated
    public final V put(K k, V v) {
        throw AnonymousClass001.A0k();
    }

    @Override // java.util.Map
    @Deprecated
    public final void putAll(Map<? extends K, ? extends V> map) {
        throw AnonymousClass001.A0k();
    }

    @Override // java.util.Map
    @CanIgnoreReturnValue
    @Deprecated
    public final V remove(Object obj) {
        throw AnonymousClass001.A0k();
    }

    public final String toString() {
        int size = size();
        C1FD.A00(size, "size");
        StringBuilder A06 = AnonymousClass002.A06((int) Math.min(size * 8, 1073741824L));
        A06.append('{');
        Iterator A0t = AnonymousClass001.A0t(this);
        boolean z = true;
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            if (!z) {
                A06.append(", ");
            }
            z = false;
            A06.append(A0w.getKey());
            A06.append('=');
            A06.append(A0w.getValue());
        }
        return AnonymousClass001.A0c(A06);
    }
}
