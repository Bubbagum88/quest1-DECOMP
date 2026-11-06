package com.google.common.collect;

import X.AbstractC10410d4;
import X.AbstractC13420ia;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C0RV;
import X.C13570j5;
import com.google.common.collect.RegularImmutableMap;
import java.io.InvalidObjectException;
import java.io.ObjectInputStream;
import java.io.Serializable;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.SortedMap;

/* loaded from: classes.dex */
public abstract class ImmutableMap<K, V> implements Map<K, V>, Serializable {
    public static final long serialVersionUID = 912559;
    public transient ImmutableCollection<V> A00;
    public transient ImmutableSet<K> A01;
    public transient ImmutableSet<Map.Entry<K, V>> A02;

    public class SerializedForm<K, V> implements Serializable {
        public static final long serialVersionUID = 0;
        public final Object keys;
        public final Object values;

        public SerializedForm(ImmutableMap<K, V> map) {
            Object[] objArr = new Object[map.size()];
            Object[] objArr2 = new Object[map.size()];
            C0RV<Map.Entry<K, V>> c0rvA0K = map.entrySet().A0K();
            int i = 0;
            while (c0rvA0K.hasNext()) {
                Map.Entry entryA0x = AnonymousClass001.A0x(c0rvA0K);
                objArr[i] = entryA0x.getKey();
                objArr2[i] = entryA0x.getValue();
                i++;
            }
            this.keys = objArr;
            this.values = objArr2;
        }

        /* JADX WARN: Multi-variable type inference failed */
        public final Object readResolve() {
            Builder builder;
            Object obj = this.keys;
            if (obj instanceof ImmutableSet) {
                ImmutableCollection immutableCollection = (ImmutableCollection) obj;
                ImmutableCollection immutableCollection2 = (ImmutableCollection) this.values;
                int size = immutableCollection.size();
                builder = new Builder();
                builder.A02 = new Object[size * 2];
                builder.A00 = 0;
                C0RV c0rvA0K = immutableCollection.A0K();
                C0RV c0rvA0K2 = immutableCollection2.A0K();
                while (c0rvA0K.hasNext()) {
                    builder.put(c0rvA0K.next(), c0rvA0K2.next());
                }
            } else {
                Object[] objArr = (Object[]) obj;
                Object[] objArr2 = (Object[]) this.values;
                int length = objArr.length;
                builder = new Builder();
                builder.A02 = new Object[length * 2];
                builder.A00 = 0;
                for (int i = 0; i < objArr.length; i++) {
                    builder.put(objArr[i], objArr2[i]);
                }
            }
            return Builder.A00(builder);
        }
    }

    public static <K, V> ImmutableMap<K, V> A00(Map<? extends K, ? extends V> map) {
        if ((map instanceof ImmutableMap) && !(map instanceof SortedMap)) {
            return (ImmutableMap) map;
        }
        Set<Map.Entry<? extends K, ? extends V>> setEntrySet = map.entrySet();
        boolean z = setEntrySet instanceof Collection;
        int size = z ? setEntrySet.size() : 4;
        Builder builder = new Builder();
        builder.A02 = new Object[size * 2];
        builder.A00 = 0;
        if (z) {
            Builder.A01(builder, setEntrySet.size());
        }
        Iterator<Map.Entry<? extends K, ? extends V>> it = setEntrySet.iterator();
        while (it.hasNext()) {
            builder.put(it.next());
        }
        return Builder.A00(builder);
    }

    public static <K, V> ImmutableMap<K, V> of() {
        return (ImmutableMap<K, V>) RegularImmutableMap.A03;
    }

    private void readObject(ObjectInputStream stream) throws InvalidObjectException {
        throw new InvalidObjectException("Use SerializedForm");
    }

    @Override // java.util.Map
    /* renamed from: A01, reason: merged with bridge method [inline-methods] */
    public final ImmutableSet<Map.Entry<K, V>> entrySet() {
        ImmutableSet<Map.Entry<K, V>> immutableSet = this.A02;
        if (immutableSet != null) {
            return immutableSet;
        }
        RegularImmutableMap regularImmutableMap = (RegularImmutableMap) this;
        RegularImmutableMap.EntrySet entrySet = new RegularImmutableMap.EntrySet(regularImmutableMap, regularImmutableMap.A02, regularImmutableMap.A00);
        this.A02 = entrySet;
        return entrySet;
    }

    @Override // java.util.Map
    @Deprecated
    public final void clear() {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Map
    public final boolean containsKey(Object key) {
        return get(key) != null;
    }

    @Override // java.util.Map
    public final boolean containsValue(Object obj) {
        RegularImmutableMap.KeysOrValuesAsList keysOrValuesAsList = this.A00;
        if (keysOrValuesAsList == null) {
            RegularImmutableMap regularImmutableMap = (RegularImmutableMap) this;
            keysOrValuesAsList = new RegularImmutableMap.KeysOrValuesAsList(regularImmutableMap.A02, 1, regularImmutableMap.A00);
            this.A00 = keysOrValuesAsList;
        }
        return keysOrValuesAsList.contains(obj);
    }

    @Override // java.util.Map
    public final boolean equals(Object object) {
        if (this == object) {
            return true;
        }
        if (object instanceof Map) {
            return entrySet().equals(((Map) object).entrySet());
        }
        return false;
    }

    /* JADX WARN: Removed duplicated region for block: B:42:? A[RETURN, SYNTHETIC] */
    @Override // java.util.Map
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final V get(java.lang.Object r7) {
        /*
            r6 = this;
            r0 = r6
            com.google.common.collect.RegularImmutableMap r0 = (com.google.common.collect.RegularImmutableMap) r0
            java.lang.Object r4 = r0.A01
            java.lang.Object[] r3 = r0.A02
            int r2 = r0.A00
            r0 = 0
            if (r7 == 0) goto L21
            r1 = 1
            if (r2 != r1) goto L23
            r0 = r3[r0]
            r0.getClass()
            boolean r0 = r0.equals(r7)
            if (r0 == 0) goto L21
            r0 = r3[r1]
            r0.getClass()
        L1f:
            if (r0 != 0) goto L22
        L21:
            r0 = 0
        L22:
            return r0
        L23:
            if (r4 == 0) goto L21
            boolean r0 = r4 instanceof byte[]
            if (r0 == 0) goto L49
            byte[] r4 = (byte[]) r4
            int r0 = r4.length
            int r2 = r0 + (-1)
            int r0 = r7.hashCode()
            int r1 = X.AbstractC13610jA.A00(r0)
        L36:
            r1 = r1 & r2
            r5 = r4[r1]
            r0 = 255(0xff, float:3.57E-43)
            r5 = r5 & r0
            if (r5 == r0) goto L21
            r0 = r3[r5]
            boolean r0 = r7.equals(r0)
            if (r0 != 0) goto L8b
            int r1 = r1 + 1
            goto L36
        L49:
            boolean r0 = r4 instanceof short[]
            if (r0 == 0) goto L6e
            short[] r4 = (short[]) r4
            int r0 = r4.length
            int r2 = r0 + (-1)
            int r0 = r7.hashCode()
            int r1 = X.AbstractC13610jA.A00(r0)
        L5a:
            r1 = r1 & r2
            short r5 = r4[r1]
            r0 = 65535(0xffff, float:9.1834E-41)
            r5 = r5 & r0
            if (r5 == r0) goto L21
            r0 = r3[r5]
            boolean r0 = r7.equals(r0)
            if (r0 != 0) goto L8b
            int r1 = r1 + 1
            goto L5a
        L6e:
            int[] r4 = (int[]) r4
            int r2 = r4.length
            int r2 = r2 - r1
            int r0 = r7.hashCode()
            int r1 = X.AbstractC13610jA.A00(r0)
        L7a:
            r1 = r1 & r2
            r5 = r4[r1]
            r0 = -1
            if (r5 == r0) goto L21
            r0 = r3[r5]
            boolean r0 = r7.equals(r0)
            if (r0 != 0) goto L8b
            int r1 = r1 + 1
            goto L7a
        L8b:
            r0 = r5 ^ 1
            r0 = r3[r0]
            goto L1f
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.common.collect.ImmutableMap.get(java.lang.Object):java.lang.Object");
    }

    @Override // java.util.Map
    public final V getOrDefault(Object key, V defaultValue) {
        V v = get(key);
        return v != null ? v : defaultValue;
    }

    @Override // java.util.Map
    public final int hashCode() {
        return AbstractC13420ia.A00(entrySet());
    }

    @Override // java.util.Map
    public final boolean isEmpty() {
        return size() == 0;
    }

    @Override // java.util.Map
    public final /* bridge */ /* synthetic */ Set keySet() {
        ImmutableSet<K> immutableSet = this.A01;
        if (immutableSet != null) {
            return immutableSet;
        }
        RegularImmutableMap regularImmutableMap = (RegularImmutableMap) this;
        RegularImmutableMap.KeySet keySet = new RegularImmutableMap.KeySet(new RegularImmutableMap.KeysOrValuesAsList(regularImmutableMap.A02, 0, regularImmutableMap.A00), regularImmutableMap);
        this.A01 = keySet;
        return keySet;
    }

    @Override // java.util.Map
    @Deprecated
    public final V put(K k, V v) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Map
    @Deprecated
    public final void putAll(Map<? extends K, ? extends V> map) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Map
    @Deprecated
    public final V remove(Object o) {
        throw AnonymousClass000.A0p();
    }

    public final String toString() {
        int size = size();
        if (size < 0) {
            throw AnonymousClass000.A0V(AbstractC10410d4.A0J("size", " cannot be negative but was: ", size));
        }
        StringBuilder sbA0m = AnonymousClass000.A0m((int) Math.min(size * 8, 1073741824L));
        sbA0m.append('{');
        Iterator it = entrySet().iterator();
        boolean z = true;
        while (it.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(it);
            if (!z) {
                AnonymousClass000.A1Q(sbA0m);
            }
            sbA0m.append(entryA0x.getKey());
            sbA0m.append('=');
            sbA0m.append(entryA0x.getValue());
            z = false;
        }
        return AnonymousClass002.A0q(sbA0m);
    }

    @Override // java.util.Map
    public final /* bridge */ /* synthetic */ Collection values() {
        ImmutableCollection<V> immutableCollection = this.A00;
        if (immutableCollection != null) {
            return immutableCollection;
        }
        RegularImmutableMap regularImmutableMap = (RegularImmutableMap) this;
        RegularImmutableMap.KeysOrValuesAsList keysOrValuesAsList = new RegularImmutableMap.KeysOrValuesAsList(regularImmutableMap.A02, 1, regularImmutableMap.A00);
        this.A00 = keysOrValuesAsList;
        return keysOrValuesAsList;
    }

    public abstract Object writeReplace();

    public class Builder<K, V> {
        public C13570j5 A01;
        public Object[] A02 = new Object[8];
        public int A00 = 0;

        /*  JADX ERROR: Types fix failed
            jadx.core.utils.exceptions.JadxRuntimeException: Several immutable types in one variable: [short[], byte[]], vars: [r6v0 ??, r6v2 ??, r6v1 short[], r6v6 ??, r6v7 byte[]]
            	at jadx.core.dex.visitors.InitCodeVariables.setCodeVarType(InitCodeVariables.java:107)
            	at jadx.core.dex.visitors.InitCodeVariables.setCodeVar(InitCodeVariables.java:83)
            	at jadx.core.dex.visitors.InitCodeVariables.initCodeVar(InitCodeVariables.java:74)
            	at jadx.core.dex.visitors.InitCodeVariables.initCodeVars(InitCodeVariables.java:48)
            	at jadx.core.dex.visitors.InitCodeVariables.rerun(InitCodeVariables.java:36)
            	at jadx.core.dex.visitors.typeinference.FixTypesVisitor.tryInsertAdditionalMove(FixTypesVisitor.java:553)
            	at jadx.core.dex.visitors.typeinference.FixTypesVisitor.visit(FixTypesVisitor.java:91)
            */
        /* JADX WARN: Incorrect types in method signature: (Z)Lcom/google/common/collect/ImmutableMap<TK;TV;>; */
        public static com.google.common.collect.RegularImmutableMap A00(com.google.common.collect.ImmutableMap.Builder r17) {
            /*
                Method dump skipped, instructions count: 390
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.google.common.collect.ImmutableMap.Builder.A00(com.google.common.collect.ImmutableMap$Builder):com.google.common.collect.RegularImmutableMap");
        }

        public static void A01(Builder builder, int i) {
            int i2 = i * 2;
            Object[] objArr = builder.A02;
            int length = objArr.length;
            if (i2 > length) {
                int iHighestOneBit = length + (length >> 1) + 1;
                if (iHighestOneBit < i2 && (iHighestOneBit = Integer.highestOneBit(i2 - 1) << 1) < 0) {
                    iHighestOneBit = Integer.MAX_VALUE;
                }
                builder.A02 = Arrays.copyOf(objArr, iHighestOneBit);
            }
        }

        public ImmutableMap<K, V> build() {
            return A00(this);
        }

        public Builder<K, V> put(K key, V value) {
            A01(this, this.A00 + 1);
            if (key == null) {
                StringBuilder sb = new StringBuilder("null key in entry: null=");
                sb.append(value);
                throw new NullPointerException(sb.toString());
            }
            if (value == null) {
                StringBuilder sb2 = new StringBuilder("null value in entry: ");
                sb2.append(key);
                sb2.append("=null");
                throw new NullPointerException(sb2.toString());
            }
            Object[] objArr = this.A02;
            int i = this.A00;
            int i2 = i * 2;
            objArr[i2] = key;
            objArr[i2 + 1] = value;
            this.A00 = i + 1;
            return this;
        }

        public Builder<K, V> put(Map.Entry<? extends K, ? extends V> entry) {
            put(entry.getKey(), entry.getValue());
            return this;
        }
    }
}
