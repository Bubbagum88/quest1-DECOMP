package com.google.common.collect;

import X.AbstractC00620gb;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C01090qv;
import X.C01940yo;
import com.google.common.collect.RegularImmutableMap;
import java.io.Serializable;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public abstract class ImmutableMap<K, V> implements Map<K, V>, Serializable {
    public transient ImmutableCollection A00;
    public transient ImmutableSet A01;
    public transient ImmutableSet A02;

    public class Builder {
        public int A00;
        public Object[] A01;

        public static void A00(Object obj, Object obj2) {
            String obj3;
            if (obj == null) {
                obj3 = AnonymousClass000.A0m(obj2, "null key in entry: null=").toString();
            } else if (obj2 != null) {
                return;
            } else {
                obj3 = AnonymousClass000.A0k("=null", AnonymousClass000.A0m(obj, "null value in entry: "));
            }
            throw AnonymousClass001.A0l(obj3);
        }

        public final void A01(Iterable iterable) {
            int size;
            Object[] objArr;
            int length;
            if ((iterable instanceof Collection) && (size = (this.A00 + ((Collection) iterable).size()) << 1) > (length = (objArr = this.A01).length)) {
                this.A01 = Arrays.copyOf(objArr, AnonymousClass002.A09(length, size));
            }
            Iterator it = iterable.iterator();
            while (it.hasNext()) {
                put(AnonymousClass000.A17(it));
            }
        }

        /* JADX WARN: Code restructure failed: missing block: B:27:0x0058, code lost:
        
            r10[r1] = r6;
            r7 = r7 + 1;
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public com.google.common.collect.ImmutableMap build() {
            /*
                r12 = this;
                int r11 = r12.A00
                java.lang.Object[] r5 = r12.A01
                if (r11 != 0) goto L9
                com.google.common.collect.ImmutableMap r1 = com.google.common.collect.RegularImmutableMap.A03
                return r1
            L9:
                r1 = 0
                r2 = 1
                if (r11 != r2) goto L1b
                r1 = r5[r1]
                r0 = r5[r2]
                A00(r1, r0)
                r0 = 0
                com.google.common.collect.RegularImmutableMap r1 = new com.google.common.collect.RegularImmutableMap
                r1.<init>(r0, r5, r2)
                return r1
            L1b:
                int r0 = r5.length
                int r0 = r0 >> 1
                com.google.common.base.Preconditions.checkPositionIndex(r11, r0)
                int r0 = com.google.common.collect.ImmutableSet.A02(r11)
                if (r11 != r2) goto L35
                r1 = r5[r1]
                r0 = r5[r2]
                A00(r1, r0)
                r10 = 0
            L2f:
                com.google.common.collect.RegularImmutableMap r1 = new com.google.common.collect.RegularImmutableMap
                r1.<init>(r10, r5, r11)
                return r1
            L35:
                int r9 = r0 + (-1)
                int[] r10 = new int[r0]
                r8 = -1
                java.util.Arrays.fill(r10, r8)
                r7 = 0
            L3e:
                if (r7 >= r11) goto L2f
                int r6 = r7 << 1
                r2 = r5[r6]
                int r0 = r6 + 1
                r4 = r5[r0]
                A00(r2, r4)
                int r0 = r2.hashCode()
                int r1 = X.C01980zP.A01(r0)
            L53:
                r1 = r1 & r9
                r3 = r10[r1]
                if (r3 != r8) goto L5d
                r10[r1] = r6
                int r7 = r7 + 1
                goto L3e
            L5d:
                r0 = r5[r3]
                boolean r0 = r0.equals(r2)
                if (r0 != 0) goto L68
                int r1 = r1 + 1
                goto L53
            L68:
                java.lang.String r0 = "Multiple entries with same key: "
                java.lang.StringBuilder r2 = X.AnonymousClass000.A0m(r2, r0)
                java.lang.String r1 = "="
                r2.append(r1)
                r2.append(r4)
                java.lang.String r0 = " and "
                r2.append(r0)
                r0 = r5[r3]
                r2.append(r0)
                r2.append(r1)
                r0 = r3 ^ 1
                r0 = r5[r0]
                java.lang.String r0 = X.AnonymousClass000.A0j(r0, r2)
                java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0X(r0)
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.google.common.collect.ImmutableMap.Builder.build():com.google.common.collect.ImmutableMap");
        }

        public Builder put(Object obj, Object obj2) {
            int i = (this.A00 + 1) << 1;
            Object[] objArr = this.A01;
            int length = objArr.length;
            if (i > length) {
                this.A01 = Arrays.copyOf(objArr, AnonymousClass002.A09(length, i));
            }
            A00(obj, obj2);
            Object[] objArr2 = this.A01;
            int i2 = this.A00;
            int i3 = i2 << 1;
            objArr2[i3] = obj;
            objArr2[i3 + 1] = obj2;
            this.A00 = i2 + 1;
            return this;
        }

        public Builder(int i) {
            this.A01 = new Object[i << 1];
            this.A00 = 0;
        }

        public Builder() {
            this(4);
        }

        public Builder put(Map.Entry entry) {
            put(entry.getKey(), entry.getValue());
            return this;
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
            AbstractC00620gb it = immutableMap.entrySet().iterator();
            int i = 0;
            while (it.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(it);
                this.keys[i] = A17.getKey();
                this.values[i] = A17.getValue();
                i++;
            }
        }
    }

    @Override // java.util.Map
    public abstract Object get(Object obj);

    @Override // java.util.Map
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final ImmutableSet entrySet() {
        ImmutableSet immutableSet = this.A02;
        if (immutableSet != null) {
            return immutableSet;
        }
        RegularImmutableMap regularImmutableMap = (RegularImmutableMap) this;
        RegularImmutableMap.EntrySet entrySet = new RegularImmutableMap.EntrySet(regularImmutableMap, regularImmutableMap.A01, regularImmutableMap.A00);
        this.A02 = entrySet;
        return entrySet;
    }

    @Override // java.util.Map
    public final boolean containsValue(Object obj) {
        ImmutableCollection immutableCollection = this.A00;
        if (immutableCollection == null) {
            RegularImmutableMap regularImmutableMap = (RegularImmutableMap) this;
            immutableCollection = new RegularImmutableMap.KeysOrValuesAsList(regularImmutableMap.A01, 1, regularImmutableMap.A00);
            this.A00 = immutableCollection;
        }
        return immutableCollection.contains(obj);
    }

    @Override // java.util.Map
    public final boolean equals(Object obj) {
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
        ImmutableSet immutableSet = this.A01;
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
        ImmutableCollection immutableCollection = this.A00;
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

    public static ImmutableMap of() {
        return RegularImmutableMap.A03;
    }

    @Override // java.util.Map
    public final void clear() {
        throw AnonymousClass002.A0u();
    }

    @Override // java.util.Map
    public final boolean containsKey(Object obj) {
        return AnonymousClass000.A1X(get(obj));
    }

    @Override // java.util.Map
    public final Object getOrDefault(Object obj, Object obj2) {
        Object obj3 = get(obj);
        return obj3 == null ? obj2 : obj3;
    }

    @Override // java.util.Map
    public final int hashCode() {
        return C01090qv.A00(entrySet());
    }

    @Override // java.util.Map
    public final boolean isEmpty() {
        return AnonymousClass000.A1T(size());
    }

    @Override // java.util.Map
    public final Object put(Object obj, Object obj2) {
        throw AnonymousClass002.A0u();
    }

    @Override // java.util.Map
    public final void putAll(Map map) {
        throw AnonymousClass002.A0u();
    }

    @Override // java.util.Map
    public final Object remove(Object obj) {
        throw AnonymousClass002.A0u();
    }

    public final String toString() {
        int size = size();
        C01940yo.A00(size, "size");
        StringBuilder A0V = AnonymousClass003.A0V((int) Math.min(size * 8, 1073741824L));
        A0V.append('{');
        Iterator A12 = AnonymousClass000.A12(this);
        boolean z = true;
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            if (!z) {
                AnonymousClass003.A0m(A0V);
            }
            z = false;
            A0V.append(A17.getKey());
            A0V.append('=');
            A0V.append(A17.getValue());
        }
        return AnonymousClass000.A0l(A0V, '}');
    }
}
