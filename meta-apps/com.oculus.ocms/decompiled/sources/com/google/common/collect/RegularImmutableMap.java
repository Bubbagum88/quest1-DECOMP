package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.VisibleForTesting;
import com.google.common.base.Preconditions;
import java.util.AbstractMap;
import java.util.Iterator;
import java.util.Map;
import kotlin.AbstractC04120in;
import kotlin.AnonymousClass000;
import kotlin.C04530jr;
import kotlin.C0k8;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public final class RegularImmutableMap<K, V> extends ImmutableMap<K, V> {
    public static final ImmutableMap<Object, Object> A03 = new RegularImmutableMap(null, new Object[0], 0);
    public static final long serialVersionUID = 0;

    @VisibleForTesting
    public final transient Object[] A00;
    public final transient int A01;
    public final transient int[] A02;

    public static class EntrySet<K, V> extends ImmutableSet<Map.Entry<K, V>> {
        public final transient int A00;
        public final transient int A01;
        public final transient Object[] A02;
        public final transient ImmutableMap<K, V> A03;

        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A0F() {
            return true;
        }

        @Override // com.google.common.collect.ImmutableSet
        public final ImmutableList<Map.Entry<K, V>> A0J() {
            return new ImmutableList<Map.Entry<K, V>>() { // from class: com.google.common.collect.RegularImmutableMap.EntrySet.1
                @Override // com.google.common.collect.ImmutableCollection
                public final boolean A0F() {
                    return true;
                }

                /* JADX INFO: Access modifiers changed from: private */
                @Override // java.util.List
                /* renamed from: A00, reason: merged with bridge method [inline-methods] */
                public final Map.Entry<K, V> get(int i) {
                    Preconditions.checkElementIndex(i, EntrySet.this.A01);
                    EntrySet entrySet = EntrySet.this;
                    Object[] objArr = entrySet.A02;
                    int i2 = i << 1;
                    int i3 = entrySet.A00;
                    return new AbstractMap.SimpleImmutableEntry(objArr[i3 + i2], objArr[i2 + (i3 ^ 1)]);
                }

                @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
                public final int size() {
                    return EntrySet.this.A01;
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
            return value != null && value.equals(this.A03.get(key));
        }

        public EntrySet(ImmutableMap<K, V> immutableMap, Object[] objArr, int i, int i2) {
            this.A03 = immutableMap;
            this.A02 = objArr;
            this.A00 = i;
            this.A01 = i2;
        }

        @Override // com.google.common.collect.ImmutableCollection
        public final int A0G(Object[] objArr, int i) {
            return A0H().A0G(objArr, i);
        }

        @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
        /* renamed from: A0I */
        public final AbstractC04120in<Map.Entry<K, V>> iterator() {
            return A0H().iterator();
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
        public final /* bridge */ /* synthetic */ Iterator iterator() {
            return A0H().iterator();
        }

        @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
        public final int size() {
            return this.A01;
        }
    }

    public static final class KeySet<K> extends ImmutableSet<K> {
        public final transient ImmutableList<K> A00;
        public final transient ImmutableMap<K, ?> A01;

        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A0F() {
            return true;
        }

        @Override // com.google.common.collect.ImmutableCollection
        public final int A0G(Object[] objArr, int i) {
            return this.A00.A0G(objArr, i);
        }

        @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
        /* renamed from: A0I */
        public final AbstractC04120in<K> iterator() {
            return this.A00.iterator();
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
        public final boolean contains(@NullableDecl Object obj) {
            return AnonymousClass000.A1I(this.A01.get(obj));
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
        public final /* bridge */ /* synthetic */ Iterator iterator() {
            return this.A00.iterator();
        }

        @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
        public final int size() {
            return this.A01.size();
        }

        /* JADX WARN: Incorrect types in method signature: (Lcom/google/common/collect/ImmutableMap<TK;*>;Lcom/google/common/collect/ImmutableList<TK;>;)V */
        public KeySet(ImmutableList immutableList, ImmutableMap immutableMap) {
            this.A01 = immutableMap;
            this.A00 = immutableList;
        }

        @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
        public final ImmutableList<K> A0H() {
            return this.A00;
        }
    }

    public static final class KeysOrValuesAsList extends ImmutableList<Object> {
        public final transient int A00;
        public final transient int A01;
        public final transient Object[] A02;

        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A0F() {
            return true;
        }

        @Override // java.util.List
        public final Object get(int i) {
            Preconditions.checkElementIndex(i, this.A01);
            return this.A02[(i << 1) + this.A00];
        }

        public KeysOrValuesAsList(Object[] objArr, int i, int i2) {
            this.A02 = objArr;
            this.A00 = i;
            this.A01 = i2;
        }

        @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
        public final int size() {
            return this.A01;
        }
    }

    public static Object A01(@NullableDecl Object obj, @NullableDecl int[] iArr, Object[] objArr, int i, @NullableDecl int i2) {
        if (obj == null) {
            return null;
        }
        if (i == 1) {
            if (!objArr[i2].equals(obj)) {
                return null;
            }
        } else {
            if (iArr == null) {
                return null;
            }
            int length = iArr.length - 1;
            int iA01 = C04530jr.A01(obj.hashCode());
            while (true) {
                int i3 = iA01 & length;
                i2 = iArr[i3];
                if (i2 == -1) {
                    return null;
                }
                if (objArr[i2].equals(obj)) {
                    break;
                }
                iA01 = i3 + 1;
            }
        }
        return objArr[i2 ^ 1];
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0034, code lost:
    
        r8[r1] = r5;
        r6 = r6 + 1;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int[] A02(java.lang.Object[] r10, int r11, int r12, int r13) {
        /*
            r0 = 1
            if (r11 != r0) goto Le
            r1 = r10[r13]
            r0 = r13 ^ 1
            r0 = r10[r0]
            kotlin.C0k8.A00(r1, r0)
            r8 = 0
        Ld:
            return r8
        Le:
            int r9 = r12 + (-1)
            int[] r8 = new int[r12]
            r7 = -1
            java.util.Arrays.fill(r8, r7)
            r6 = 0
        L17:
            if (r6 >= r11) goto Ld
            int r1 = r6 << 1
            int r5 = r1 + r13
            r2 = r10[r5]
            r0 = r13 ^ 1
            int r1 = r1 + r0
            r4 = r10[r1]
            kotlin.C0k8.A00(r2, r4)
            int r0 = r2.hashCode()
            int r1 = kotlin.C04530jr.A01(r0)
        L2f:
            r1 = r1 & r9
            r3 = r8[r1]
            if (r3 != r7) goto L39
            r8[r1] = r5
            int r6 = r6 + 1
            goto L17
        L39:
            r0 = r10[r3]
            boolean r0 = r0.equals(r2)
            if (r0 != 0) goto L44
            int r1 = r1 + 1
            goto L2f
        L44:
            java.lang.String r0 = "Multiple entries with same key: "
            java.lang.StringBuilder r2 = kotlin.AnonymousClass000.A0W(r2, r0)
            java.lang.String r1 = "="
            r2.append(r1)
            r2.append(r4)
            java.lang.String r0 = " and "
            r2.append(r0)
            r0 = r10[r3]
            r2.append(r0)
            r2.append(r1)
            r0 = r3 ^ 1
            r0 = r10[r0]
            java.lang.String r0 = kotlin.AnonymousClass000.A0O(r0, r2)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0G(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.common.collect.RegularImmutableMap.A02(java.lang.Object[], int, int, int):int[]");
    }

    @Override // com.google.common.collect.ImmutableMap
    public final boolean A0C() {
        return false;
    }

    /* JADX WARN: Incorrect types in method signature: <K:Ljava/lang/Object;V:Ljava/lang/Object;>(I[Ljava/lang/Object;)Lcom/google/common/collect/RegularImmutableMap<TK;TV;>; */
    public static RegularImmutableMap A00(Object[] objArr, int i) {
        if (i == 0) {
            return (RegularImmutableMap) A03;
        }
        if (i == 1) {
            C0k8.A00(objArr[0], objArr[1]);
            return new RegularImmutableMap(null, objArr, 1);
        }
        Preconditions.checkPositionIndex(i, objArr.length >> 1);
        return new RegularImmutableMap(A02(objArr, i, ImmutableSet.A02(i), 0), objArr, i);
    }

    @Override // com.google.common.collect.ImmutableMap
    public final ImmutableCollection<V> A07() {
        return new KeysOrValuesAsList(this.A00, 1, this.A01);
    }

    @Override // com.google.common.collect.ImmutableMap
    public final ImmutableSet<Map.Entry<K, V>> A0A() {
        return new EntrySet(this, this.A00, 0, this.A01);
    }

    @Override // com.google.common.collect.ImmutableMap
    public final ImmutableSet<K> A0B() {
        return new KeySet(new KeysOrValuesAsList(this.A00, 0, this.A01), this);
    }

    @Override // com.google.common.collect.ImmutableMap, java.util.Map
    @NullableDecl
    public final V get(@NullableDecl Object obj) {
        return (V) A01(obj, this.A02, this.A00, this.A01, 0);
    }

    public RegularImmutableMap(int[] iArr, Object[] objArr, int i) {
        this.A02 = iArr;
        this.A00 = objArr;
        this.A01 = i;
    }

    @Override // java.util.Map
    public final int size() {
        return this.A01;
    }
}
