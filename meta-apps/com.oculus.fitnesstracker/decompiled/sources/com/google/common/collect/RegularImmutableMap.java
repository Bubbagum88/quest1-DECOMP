package com.google.common.collect;

import X.AnonymousClass000;
import X.C03770Yh;
import X.C0Y8;
import com.google.common.base.Preconditions;
import java.util.AbstractMap;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public final class RegularImmutableMap<K, V> extends ImmutableMap<K, V> {
    public static final ImmutableMap A03 = new RegularImmutableMap(null, new Object[0], 0);
    public static final long serialVersionUID = 0;
    public final transient int A00;
    public final transient Object[] A01;
    public final transient int[] A02;

    public class EntrySet<K, V> extends ImmutableSet<Map.Entry<K, V>> {
        public final transient int A00;
        public final transient Object[] A01;
        public final transient ImmutableMap A02;

        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A0D() {
            return true;
        }

        @Override // com.google.common.collect.ImmutableSet
        public final ImmutableList A0H() {
            return new ImmutableList<Map.Entry<K, V>>() { // from class: com.google.common.collect.RegularImmutableMap.EntrySet.1
                @Override // com.google.common.collect.ImmutableCollection
                public final boolean A0D() {
                    return true;
                }

                /* JADX INFO: Access modifiers changed from: private */
                @Override // java.util.List
                /* renamed from: A00, reason: merged with bridge method [inline-methods] */
                public final Map.Entry get(int i) {
                    Preconditions.checkElementIndex(i, EntrySet.this.A00);
                    Object[] objArr = EntrySet.this.A01;
                    int i2 = i << 1;
                    return new AbstractMap.SimpleImmutableEntry(objArr[i2], objArr[i2 + 1]);
                }

                @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
                public final int size() {
                    return EntrySet.this.A00;
                }
            };
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
        public final boolean contains(Object obj) {
            if (!(obj instanceof Map.Entry)) {
                return false;
            }
            Map.Entry entry = (Map.Entry) obj;
            Object key = entry.getKey();
            Object value = entry.getValue();
            return value != null && value.equals(this.A02.get(key));
        }

        @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
        public final int size() {
            return this.A00;
        }

        public EntrySet(ImmutableMap immutableMap, Object[] objArr, int i) {
            this.A02 = immutableMap;
            this.A01 = objArr;
            this.A00 = i;
        }

        @Override // com.google.common.collect.ImmutableCollection
        public final int A0E(Object[] objArr, int i) {
            return A0F().A0E(objArr, i);
        }

        @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
        /* renamed from: A0G */
        public final C0Y8 iterator() {
            return A0F().iterator();
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
        public final /* bridge */ /* synthetic */ Iterator iterator() {
            return A0F().iterator();
        }
    }

    public final class KeySet<K> extends ImmutableSet<K> {
        public final transient ImmutableList A00;
        public final transient ImmutableMap A01;

        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A0D() {
            return true;
        }

        @Override // com.google.common.collect.ImmutableCollection
        public final int A0E(Object[] objArr, int i) {
            return this.A00.A0E(objArr, i);
        }

        @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
        public final ImmutableList A0F() {
            return this.A00;
        }

        @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
        /* renamed from: A0G */
        public final C0Y8 iterator() {
            return this.A00.iterator();
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
        public final boolean contains(Object obj) {
            return AnonymousClass000.A1T(this.A01.get(obj));
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
        public final /* bridge */ /* synthetic */ Iterator iterator() {
            return this.A00.iterator();
        }

        @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
        public final int size() {
            return this.A01.size();
        }

        public KeySet(ImmutableList immutableList, ImmutableMap immutableMap) {
            this.A01 = immutableMap;
            this.A00 = immutableList;
        }
    }

    public final class KeysOrValuesAsList extends ImmutableList<Object> {
        public final transient int A00;
        public final transient int A01;
        public final transient Object[] A02;

        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A0D() {
            return true;
        }

        @Override // java.util.List
        public final Object get(int i) {
            Preconditions.checkElementIndex(i, this.A01);
            return this.A02[(i << 1) + this.A00];
        }

        @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
        public final int size() {
            return this.A01;
        }

        public KeysOrValuesAsList(Object[] objArr, int i, int i2) {
            this.A02 = objArr;
            this.A00 = i;
            this.A01 = i2;
        }
    }

    @Override // com.google.common.collect.ImmutableMap, java.util.Map
    public final Object get(Object obj) {
        int i;
        int[] iArr = this.A02;
        Object[] objArr = this.A01;
        int i2 = this.A00;
        if (obj == null) {
            return null;
        }
        if (i2 == 1) {
            if (!objArr[0].equals(obj)) {
                return null;
            }
            i = 1;
        } else {
            if (iArr == null) {
                return null;
            }
            int length = iArr.length - 1;
            int A00 = C03770Yh.A00(obj.hashCode());
            while (true) {
                int i3 = A00 & length;
                int i4 = iArr[i3];
                if (i4 == -1) {
                    return null;
                }
                if (objArr[i4].equals(obj)) {
                    i = i4 ^ 1;
                    break;
                }
                A00 = i3 + 1;
            }
        }
        return objArr[i];
    }

    @Override // java.util.Map
    public final int size() {
        return this.A00;
    }

    public RegularImmutableMap(int[] iArr, Object[] objArr, int i) {
        this.A02 = iArr;
        this.A01 = objArr;
        this.A00 = i;
    }
}
