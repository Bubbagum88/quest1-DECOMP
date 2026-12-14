package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.VisibleForTesting;
import com.google.common.base.Preconditions;
import com.oculus.common.build.BuildConfig;
import java.util.AbstractMap;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass00;
import kotlin.DU;
import kotlin.FW;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = BuildConfig.IS_NATIVE_MULTIDEX, serializable = BuildConfig.IS_NATIVE_MULTIDEX)
/* loaded from: classes.dex */
public final class RegularImmutableMap<K, V> extends ImmutableMap<K, V> {
    public static final ImmutableMap<Object, Object> A03 = new RegularImmutableMap(null, new Object[0], 0);
    public static final long serialVersionUID = 0;
    public final transient int A00;

    @VisibleForTesting
    public final transient Object[] A01;
    public final transient int[] A02;

    public static class EntrySet<K, V> extends ImmutableSet<Map.Entry<K, V>> {
        public final transient int A00;
        public final transient Object[] A01;
        public final transient ImmutableMap<K, V> A02;

        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A0E() {
            return true;
        }

        @Override // com.google.common.collect.ImmutableSet
        public final ImmutableList<Map.Entry<K, V>> A0I() {
            return new ImmutableList<Map.Entry<K, V>>() { // from class: com.google.common.collect.RegularImmutableMap.EntrySet.1
                @Override // com.google.common.collect.ImmutableCollection
                public final boolean A0E() {
                    return true;
                }

                /* JADX INFO: Access modifiers changed from: private */
                @Override // java.util.List
                /* renamed from: A00, reason: merged with bridge method [inline-methods] */
                public final Map.Entry<K, V> get(int i) {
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

        public EntrySet(ImmutableMap immutableMap, Object[] objArr, int i) {
            this.A02 = immutableMap;
            this.A01 = objArr;
            this.A00 = i;
        }

        @Override // com.google.common.collect.ImmutableCollection
        public final int A0F(Object[] objArr, int i) {
            return A0G().A0F(objArr, i);
        }

        @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
        /* renamed from: A0H */
        public final DU<Map.Entry<K, V>> iterator() {
            return A0G().iterator();
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
        public final /* bridge */ /* synthetic */ Iterator iterator() {
            return A0G().iterator();
        }

        @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
        public final int size() {
            return this.A00;
        }
    }

    public static final class KeySet<K> extends ImmutableSet<K> {
        public final transient ImmutableList<K> A00;
        public final transient ImmutableMap<K, ?> A01;

        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A0E() {
            return true;
        }

        @Override // com.google.common.collect.ImmutableCollection
        public final int A0F(Object[] objArr, int i) {
            return this.A00.A0F(objArr, i);
        }

        @Override // com.google.common.collect.ImmutableSet, com.google.common.collect.ImmutableCollection
        /* renamed from: A0H */
        public final DU<K> iterator() {
            return this.A00.iterator();
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
        public final boolean contains(@NullableDecl Object obj) {
            return AnonymousClass00.A0e(this.A01.get(obj));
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
        public final ImmutableList<K> A0G() {
            return this.A00;
        }
    }

    public static final class KeysOrValuesAsList extends ImmutableList<Object> {
        public final transient int A00;
        public final transient int A01;
        public final transient Object[] A02;

        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A0E() {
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

    /* JADX WARN: Code restructure failed: missing block: B:26:0x0056, code lost:
    
        r9[r1] = r5;
        r6 = r6 + 1;
     */
    /* JADX WARN: Incorrect types in method signature: <K:Ljava/lang/Object;V:Ljava/lang/Object;>(I[Ljava/lang/Object;)Lcom/google/common/collect/RegularImmutableMap<TK;TV;>; */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.google.common.collect.RegularImmutableMap A00(java.lang.Object[] r10, int r11) {
        /*
            if (r11 != 0) goto L7
            com.google.common.collect.ImmutableMap<java.lang.Object, java.lang.Object> r1 = com.google.common.collect.RegularImmutableMap.A03
            com.google.common.collect.RegularImmutableMap r1 = (com.google.common.collect.RegularImmutableMap) r1
            return r1
        L7:
            r1 = 0
            r2 = 1
            if (r11 != r2) goto L19
            r1 = r10[r1]
            r0 = r10[r2]
            kotlin.EP.A00(r1, r0)
            r0 = 0
            com.google.common.collect.RegularImmutableMap r1 = new com.google.common.collect.RegularImmutableMap
            r1.<init>(r0, r10, r2)
            return r1
        L19:
            int r0 = r10.length
            int r0 = r0 >> 1
            com.google.common.base.Preconditions.checkPositionIndex(r11, r0)
            int r0 = com.google.common.collect.ImmutableSet.A02(r11)
            if (r11 != r2) goto L33
            r1 = r10[r1]
            r0 = r10[r2]
            kotlin.EP.A00(r1, r0)
            r9 = 0
        L2d:
            com.google.common.collect.RegularImmutableMap r1 = new com.google.common.collect.RegularImmutableMap
            r1.<init>(r9, r10, r11)
            return r1
        L33:
            int r8 = r0 + (-1)
            int[] r9 = new int[r0]
            r7 = -1
            java.util.Arrays.fill(r9, r7)
            r6 = 0
        L3c:
            if (r6 >= r11) goto L2d
            int r5 = r6 << 1
            r2 = r10[r5]
            int r0 = r5 + 1
            r4 = r10[r0]
            kotlin.EP.A00(r2, r4)
            int r0 = r2.hashCode()
            int r1 = kotlin.FW.A00(r0)
        L51:
            r1 = r1 & r8
            r3 = r9[r1]
            if (r3 != r7) goto L5b
            r9[r1] = r5
            int r6 = r6 + 1
            goto L3c
        L5b:
            r0 = r10[r3]
            boolean r0 = r0.equals(r2)
            if (r0 != 0) goto L66
            int r1 = r1 + 1
            goto L51
        L66:
            java.lang.String r0 = "Multiple entries with same key: "
            java.lang.StringBuilder r2 = kotlin.AnonymousClass00.A0L(r2, r0)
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
            java.lang.String r0 = kotlin.AnonymousClass00.A0F(r0, r2)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass00.A08(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.common.collect.RegularImmutableMap.A00(java.lang.Object[], int):com.google.common.collect.RegularImmutableMap");
    }

    @Override // com.google.common.collect.ImmutableMap, java.util.Map
    @NullableDecl
    public final V get(@NullableDecl Object obj) {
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
            int A00 = FW.A00(obj.hashCode());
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
        return (V) objArr[i];
    }

    public RegularImmutableMap(int[] iArr, Object[] objArr, int i) {
        this.A02 = iArr;
        this.A01 = objArr;
        this.A00 = i;
    }

    @Override // java.util.Map
    public final int size() {
        return this.A00;
    }
}
