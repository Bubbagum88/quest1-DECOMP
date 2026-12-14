package com.google.common.collect;

import com.facebook.location.platform.api.LocationRequest;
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
import kotlin.AnonymousClass00;
import kotlin.C5Z;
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

        public static void A00(Object obj, Object obj2) {
            if (obj == null) {
                throw new NullPointerException(AnonymousClass00.A07("null key in entry: null=", obj2));
            }
            if (obj2 != null) {
                return;
            }
            StringBuilder A0C = AnonymousClass00.A0C("null value in entry: ");
            A0C.append(obj);
            throw new NullPointerException(AnonymousClass00.A08("=null", A0C));
        }

        /* JADX WARN: Code restructure failed: missing block: B:27:0x0058, code lost:
        
            r10[r1] = r2;
            r7 = r7 + 1;
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public com.google.common.collect.ImmutableMap<K, V> build() {
            /*
                r12 = this;
                int r11 = r12.A00
                java.lang.Object[] r6 = r12.A01
                if (r11 != 0) goto L9
                com.google.common.collect.ImmutableMap<java.lang.Object, java.lang.Object> r1 = com.google.common.collect.RegularImmutableMap.A03
                return r1
            L9:
                r1 = 0
                r2 = 1
                if (r11 != r2) goto L1b
                r1 = r6[r1]
                r0 = r6[r2]
                A00(r1, r0)
                r0 = 0
                com.google.common.collect.RegularImmutableMap r1 = new com.google.common.collect.RegularImmutableMap
                r1.<init>(r0, r6, r2)
                return r1
            L1b:
                int r0 = r6.length
                int r0 = r0 >> 1
                com.google.common.base.Preconditions.checkPositionIndex(r11, r0)
                int r0 = com.google.common.collect.ImmutableSet.A00(r11)
                if (r11 != r2) goto L35
                r1 = r6[r1]
                r0 = r6[r2]
                A00(r1, r0)
                r10 = 0
            L2f:
                com.google.common.collect.RegularImmutableMap r1 = new com.google.common.collect.RegularImmutableMap
                r1.<init>(r10, r6, r11)
                return r1
            L35:
                int r9 = r0 + (-1)
                int[] r10 = new int[r0]
                r8 = -1
                java.util.Arrays.fill(r10, r8)
                r7 = 0
            L3e:
                if (r7 >= r11) goto L2f
                int r2 = r7 << 1
                r5 = r6[r2]
                int r0 = r2 + 1
                r4 = r6[r0]
                A00(r5, r4)
                int r0 = r5.hashCode()
                int r1 = kotlin.C0120An.A00(r0)
            L53:
                r1 = r1 & r9
                r3 = r10[r1]
                if (r3 != r8) goto L5d
                r10[r1] = r2
                int r7 = r7 + 1
                goto L3e
            L5d:
                r0 = r6[r3]
                boolean r0 = r0.equals(r5)
                if (r0 != 0) goto L68
                int r1 = r1 + 1
                goto L53
            L68:
                java.lang.String r0 = "Multiple entries with same key: "
                java.lang.StringBuilder r2 = kotlin.AnonymousClass00.A0C(r0)
                r2.append(r5)
                java.lang.String r1 = "="
                r2.append(r1)
                r2.append(r4)
                java.lang.String r0 = " and "
                r2.append(r0)
                r0 = r6[r3]
                r2.append(r0)
                r2.append(r1)
                r0 = r3 ^ 1
                r0 = r6[r0]
                r2.append(r0)
                java.lang.String r0 = r2.toString()
                java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass00.A04(r0)
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.google.common.collect.ImmutableMap.Builder.build():com.google.common.collect.ImmutableMap");
        }

        @CanIgnoreReturnValue
        public Builder<K, V> put(K k, V v) {
            int i = (this.A00 + 1) << 1;
            Object[] objArr = this.A01;
            int length = objArr.length;
            if (i > length) {
                int i2 = length + (length >> 1) + 1;
                if (i2 < i && (i2 = Integer.highestOneBit(i - 1) << 1) < 0) {
                    i2 = LocationRequest.NUM_LOCATIONS_UNLIMITED;
                }
                this.A01 = Arrays.copyOf(objArr, i2);
            }
            A00(k, v);
            Object[] objArr2 = this.A01;
            int i3 = this.A00;
            int i4 = i3 << 1;
            objArr2[i4] = k;
            objArr2[i4 + 1] = v;
            this.A00 = i3 + 1;
            return this;
        }

        public Builder(int i) {
            this.A01 = new Object[i << 1];
            this.A00 = 0;
        }

        public Builder() {
            this(4);
        }

        @CanIgnoreReturnValue
        public Builder<K, V> put(Map.Entry<? extends K, ? extends V> entry) {
            put(entry.getKey(), entry.getValue());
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
            RegularImmutableMap.EntrySet entrySet = (ImmutableSet<Map.Entry<K, V>>) immutableMap.A01;
            if (entrySet == null) {
                RegularImmutableMap regularImmutableMap = (RegularImmutableMap) immutableMap;
                entrySet = new RegularImmutableMap.EntrySet(regularImmutableMap, regularImmutableMap.A01, regularImmutableMap.A00);
                immutableMap.A01 = entrySet;
            }
            C5Z<Map.Entry<K, V>> it = entrySet.iterator();
            int i = 0;
            while (it.hasNext()) {
                Map.Entry<K, V> next = it.next();
                this.keys[i] = next.getKey();
                this.values[i] = next.getValue();
                i++;
            }
        }
    }

    @Override // java.util.Map
    public abstract V get(@NullableDecl Object obj);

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
    public final /* bridge */ /* synthetic */ Set entrySet() {
        ImmutableSet<Map.Entry<K, V>> immutableSet = this.A01;
        if (immutableSet != null) {
            return immutableSet;
        }
        RegularImmutableMap regularImmutableMap = (RegularImmutableMap) this;
        RegularImmutableMap.EntrySet entrySet = new RegularImmutableMap.EntrySet(regularImmutableMap, regularImmutableMap.A01, regularImmutableMap.A00);
        this.A01 = entrySet;
        return entrySet;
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
    public final int hashCode() {
        RegularImmutableMap.EntrySet entrySet = this.A01;
        if (entrySet == null) {
            RegularImmutableMap regularImmutableMap = (RegularImmutableMap) this;
            entrySet = new RegularImmutableMap.EntrySet(regularImmutableMap, regularImmutableMap.A01, regularImmutableMap.A00);
            this.A01 = entrySet;
        }
        Iterator<Map.Entry<K, V>> it = entrySet.iterator();
        int i = 0;
        while (it.hasNext()) {
            Map.Entry<K, V> next = it.next();
            i = ((i + (next != null ? next.hashCode() : 0)) ^ (-1)) ^ (-1);
        }
        return i;
    }

    @Override // java.util.Map
    public final /* bridge */ /* synthetic */ Set keySet() {
        ImmutableSet<K> immutableSet = this.A02;
        if (immutableSet != null) {
            return immutableSet;
        }
        RegularImmutableMap regularImmutableMap = (RegularImmutableMap) this;
        RegularImmutableMap.KeySet keySet = new RegularImmutableMap.KeySet(new RegularImmutableMap.KeysOrValuesAsList(regularImmutableMap.A01, 0, regularImmutableMap.A00), regularImmutableMap);
        this.A02 = keySet;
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

    @Override // java.util.Map
    @Deprecated
    public final void clear() {
        throw AnonymousClass00.A0E();
    }

    @Override // java.util.Map
    public final boolean containsKey(@NullableDecl Object obj) {
        return AnonymousClass00.A0K(get(obj));
    }

    @Override // java.util.Map
    public final V getOrDefault(@NullableDecl Object obj, @NullableDecl V v) {
        V v2 = get(obj);
        return v2 == null ? v : v2;
    }

    @Override // java.util.Map
    public final boolean isEmpty() {
        return size() == 0;
    }

    @Override // java.util.Map
    @CanIgnoreReturnValue
    @Deprecated
    public final V put(K k, V v) {
        throw AnonymousClass00.A0E();
    }

    @Override // java.util.Map
    @Deprecated
    public final void putAll(Map<? extends K, ? extends V> map) {
        throw AnonymousClass00.A0E();
    }

    @Override // java.util.Map
    @CanIgnoreReturnValue
    @Deprecated
    public final V remove(Object obj) {
        throw AnonymousClass00.A0E();
    }

    public final String toString() {
        int size = size();
        if (size < 0) {
            throw AnonymousClass00.A04(AnonymousClass00.A09(" cannot be negative but was: ", AnonymousClass00.A0B("size"), size));
        }
        StringBuilder sb = new StringBuilder((int) Math.min(size * 8, 1073741824L));
        sb.append('{');
        Iterator A0G = AnonymousClass00.A0G(this);
        boolean z = true;
        while (A0G.hasNext()) {
            Map.Entry entry = (Map.Entry) A0G.next();
            if (!z) {
                sb.append(", ");
            }
            z = false;
            sb.append(entry.getKey());
            sb.append('=');
            sb.append(entry.getValue());
        }
        return AnonymousClass00.A0A(sb);
    }

    public static <K, V> ImmutableMap<K, V> of() {
        return (ImmutableMap<K, V>) RegularImmutableMap.A03;
    }
}
