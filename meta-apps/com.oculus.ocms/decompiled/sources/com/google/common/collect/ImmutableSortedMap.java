package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableMap;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.AbstractMap;
import java.util.Collection;
import java.util.Comparator;
import java.util.Iterator;
import java.util.Map;
import java.util.NavigableMap;
import java.util.NavigableSet;
import java.util.Set;
import java.util.SortedMap;
import kotlin.AbstractC04120in;
import kotlin.AbstractC04280j7;
import kotlin.AnonymousClass000;
import kotlin.C02190Rs;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public final class ImmutableSortedMap<K, V> extends ImmutableSortedMapFauxverideShim<K, V> implements NavigableMap<K, V> {
    public static final ImmutableSortedMap<Comparable, Object> A03;
    public static final Comparator<Comparable> A04;
    public static final long serialVersionUID = 0;
    public transient ImmutableSortedMap<K, V> A00;
    public final transient ImmutableList<V> A01;
    public final transient RegularImmutableSortedSet<K> A02;

    /* renamed from: com.google.common.collect.ImmutableSortedMap$1EntrySet, reason: invalid class name */
    public class C1EntrySet extends ImmutableMapEntrySet<K, V> {
        public C1EntrySet() {
        }

        @Override // com.google.common.collect.ImmutableSet
        public final ImmutableList<Map.Entry<K, V>> A0J() {
            return new ImmutableList<Map.Entry<K, V>>() { // from class: com.google.common.collect.ImmutableSortedMap.1EntrySet.1
                @Override // com.google.common.collect.ImmutableCollection
                public final boolean A0F() {
                    return true;
                }

                /* JADX INFO: Access modifiers changed from: private */
                @Override // java.util.List
                /* renamed from: A00, reason: merged with bridge method [inline-methods] */
                public final Map.Entry<K, V> get(int i) {
                    return new AbstractMap.SimpleImmutableEntry(ImmutableSortedMap.this.A02.A00.get(i), ImmutableSortedMap.this.A01.get(i));
                }

                @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
                public final int size() {
                    return ImmutableSortedMap.this.size();
                }
            };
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
    }

    public static class SerializedForm extends ImmutableMap.SerializedForm {
        public static final long serialVersionUID = 0;
        public final Comparator<Object> comparator;

        /* JADX WARN: Multi-variable type inference failed */
        @Override // com.google.common.collect.ImmutableMap.SerializedForm
        public Object readResolve() {
            C02190Rs c02190Rs = new C02190Rs(this.comparator);
            int i = 0;
            while (true) {
                Object[] objArr = this.keys;
                if (i >= objArr.length) {
                    return c02190Rs.build();
                }
                c02190Rs.put(objArr[i], this.values[i]);
                i++;
            }
        }

        public SerializedForm(ImmutableSortedMap<?, ?> immutableSortedMap) {
            super(immutableSortedMap);
            this.comparator = immutableSortedMap.comparator();
        }
    }

    @Override // java.util.NavigableMap
    public final Map.Entry<K, V> ceilingEntry(K k) {
        return tailMap(k, true).firstEntry();
    }

    @Override // java.util.NavigableMap
    public final Map.Entry<K, V> floorEntry(K k) {
        RegularImmutableSortedSet<K> regularImmutableSortedSet = this.A02;
        if (k != null) {
            return A00(0, regularImmutableSortedSet.A0M(k, true)).lastEntry();
        }
        throw null;
    }

    @Override // java.util.NavigableMap, java.util.SortedMap
    public final /* bridge */ /* synthetic */ SortedMap headMap(Object obj) {
        RegularImmutableSortedSet<K> regularImmutableSortedSet = this.A02;
        if (obj != null) {
            return A00(0, regularImmutableSortedSet.A0M(obj, false));
        }
        throw null;
    }

    @Override // java.util.NavigableMap
    public final Map.Entry<K, V> higherEntry(K k) {
        return tailMap(k, false).firstEntry();
    }

    @Override // java.util.NavigableMap
    public final Map.Entry<K, V> lowerEntry(K k) {
        RegularImmutableSortedSet<K> regularImmutableSortedSet = this.A02;
        if (k != null) {
            return A00(0, regularImmutableSortedSet.A0M(k, false)).lastEntry();
        }
        throw null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.NavigableMap, java.util.SortedMap
    public final /* bridge */ /* synthetic */ SortedMap tailMap(Object obj) {
        return tailMap(obj, true);
    }

    static {
        NaturalOrdering naturalOrdering = NaturalOrdering.A00;
        A04 = naturalOrdering;
        A03 = new ImmutableSortedMap<>(ImmutableList.of(), null, ImmutableSortedSet.A01(naturalOrdering));
    }

    private ImmutableSortedMap<K, V> A00(int i, int i2) {
        if (i == 0 && i2 == size()) {
            return this;
        }
        if (i == i2) {
            return A03(comparator());
        }
        return new ImmutableSortedMap<>(this.A01.subList(i, i2), null, this.A02.A0O(i, i2));
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Incorrect types in method signature: (TK;ZTK;Z)Lcom/google/common/collect/ImmutableSortedMap<TK;TV;>; */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.NavigableMap
    /* renamed from: A01, reason: merged with bridge method [inline-methods] */
    public final ImmutableSortedMap subMap(Object obj, Object obj2, boolean z, boolean z2) {
        if (obj == 0 || obj2 == null) {
            throw null;
        }
        Preconditions.checkArgument(comparator().compare(obj, obj2) <= 0, "expected fromKey <= toKey but %s > %s", obj, obj2);
        return A00(0, this.A02.A0M(obj2, z2)).tailMap(obj, z);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // java.util.NavigableMap
    /* renamed from: A02, reason: merged with bridge method [inline-methods] */
    public final ImmutableSortedMap<K, V> tailMap(K k, boolean z) {
        RegularImmutableSortedSet<K> regularImmutableSortedSet = this.A02;
        if (k != null) {
            return A00(regularImmutableSortedSet.A0N(k, z), size());
        }
        throw null;
    }

    public static <K, V> ImmutableSortedMap<K, V> A03(Comparator<? super K> comparator) {
        if (NaturalOrdering.A00.equals(comparator)) {
            return (ImmutableSortedMap<K, V>) A03;
        }
        return new ImmutableSortedMap<>(ImmutableList.of(), null, ImmutableSortedSet.A01(comparator));
    }

    @Override // com.google.common.collect.ImmutableMap
    public final ImmutableCollection<V> A07() {
        throw AnonymousClass000.A0F("should never be called");
    }

    @Override // com.google.common.collect.ImmutableMap
    public final ImmutableSet<K> A0B() {
        throw AnonymousClass000.A0F("should never be called");
    }

    @Override // com.google.common.collect.ImmutableMap
    public final boolean A0C() {
        return this.A02.A00.A0F() || this.A01.A0F();
    }

    @Override // java.util.SortedMap
    public final Comparator<? super K> comparator() {
        return this.A02.comparator();
    }

    @Override // java.util.NavigableMap
    public final /* bridge */ /* synthetic */ NavigableSet descendingKeySet() {
        return this.A02.descendingSet();
    }

    @Override // java.util.NavigableMap
    public final /* bridge */ /* synthetic */ NavigableMap descendingMap() {
        ImmutableSortedMap<K, V> immutableSortedMap = this.A00;
        if (immutableSortedMap != null) {
            return immutableSortedMap;
        }
        if (!isEmpty()) {
            return new ImmutableSortedMap(this.A01.A0J(), this, (RegularImmutableSortedSet) this.A02.descendingSet());
        }
        Comparator<? super K> comparator = comparator();
        return A03((comparator instanceof AbstractC04280j7 ? (AbstractC04280j7) comparator : new ComparatorOrdering(comparator)).A00());
    }

    @Override // java.util.SortedMap
    public final K firstKey() {
        return this.A02.first();
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x000f  */
    @Override // com.google.common.collect.ImmutableMap, java.util.Map
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final V get(@org.checkerframework.checker.nullness.compatqual.NullableDecl java.lang.Object r3) {
        /*
            r2 = this;
            com.google.common.collect.RegularImmutableSortedSet<K> r0 = r2.A02
            if (r3 == 0) goto Lf
            com.google.common.collect.ImmutableList<E> r1 = r0.A00     // Catch: java.lang.ClassCastException -> L11
            java.util.Comparator<? super E> r0 = r0.A01     // Catch: java.lang.ClassCastException -> L11
            int r0 = java.util.Collections.binarySearch(r1, r3, r0)     // Catch: java.lang.ClassCastException -> L11
            if (r0 < 0) goto Lf
            goto L12
        Lf:
            r0 = -1
            goto L12
        L11:
            r0 = -1
        L12:
            r1 = -1
            if (r0 != r1) goto L17
            r0 = 0
            return r0
        L17:
            com.google.common.collect.ImmutableList<V> r1 = r2.A01
            java.lang.Object r0 = r1.get(r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.common.collect.ImmutableSortedMap.get(java.lang.Object):java.lang.Object");
    }

    @Override // java.util.SortedMap
    public final K lastKey() {
        return this.A02.last();
    }

    @Override // java.util.Map
    public final int size() {
        return this.A01.size();
    }

    @Override // com.google.common.collect.ImmutableMap
    public Object writeReplace() {
        return new SerializedForm(this);
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/google/common/collect/RegularImmutableSortedSet<TK;>;Lcom/google/common/collect/ImmutableList<TV;>;Lcom/google/common/collect/ImmutableSortedMap<TK;TV;>;)V */
    public ImmutableSortedMap(ImmutableList immutableList, ImmutableSortedMap immutableSortedMap, RegularImmutableSortedSet regularImmutableSortedSet) {
        this.A02 = regularImmutableSortedSet;
        this.A01 = immutableList;
        this.A00 = immutableSortedMap;
    }

    @Override // com.google.common.collect.ImmutableMap
    /* renamed from: A06 */
    public final ImmutableCollection<V> values() {
        return this.A01;
    }

    @Override // com.google.common.collect.ImmutableMap
    /* renamed from: A09 */
    public final /* bridge */ /* synthetic */ ImmutableSet keySet() {
        return this.A02;
    }

    @Override // com.google.common.collect.ImmutableMap
    public final ImmutableSet<Map.Entry<K, V>> A0A() {
        return isEmpty() ? RegularImmutableSet.A05 : new C1EntrySet();
    }

    @Override // java.util.NavigableMap
    public final K ceilingKey(K k) {
        Map.Entry<K, V> entryCeilingEntry = ceilingEntry(k);
        if (entryCeilingEntry == null) {
            return null;
        }
        return entryCeilingEntry.getKey();
    }

    @Override // java.util.NavigableMap
    public final Map.Entry<K, V> firstEntry() {
        if (isEmpty()) {
            return null;
        }
        return entrySet().A0H().get(0);
    }

    @Override // java.util.NavigableMap
    public final K floorKey(K k) {
        Map.Entry<K, V> entryFloorEntry = floorEntry(k);
        if (entryFloorEntry == null) {
            return null;
        }
        return entryFloorEntry.getKey();
    }

    @Override // java.util.NavigableMap
    public final K higherKey(K k) {
        Map.Entry<K, V> entryHigherEntry = higherEntry(k);
        if (entryHigherEntry == null) {
            return null;
        }
        return entryHigherEntry.getKey();
    }

    @Override // com.google.common.collect.ImmutableMap, java.util.Map
    public final /* bridge */ /* synthetic */ Set keySet() {
        return this.A02;
    }

    @Override // java.util.NavigableMap
    public final Map.Entry<K, V> lastEntry() {
        if (isEmpty()) {
            return null;
        }
        return entrySet().A0H().get(size() - 1);
    }

    @Override // java.util.NavigableMap
    public final K lowerKey(K k) {
        Map.Entry<K, V> entryLowerEntry = lowerEntry(k);
        if (entryLowerEntry == null) {
            return null;
        }
        return entryLowerEntry.getKey();
    }

    @Override // java.util.NavigableMap
    public final /* bridge */ /* synthetic */ NavigableSet navigableKeySet() {
        return this.A02;
    }

    @Override // java.util.NavigableMap
    @CanIgnoreReturnValue
    @Deprecated
    public final Map.Entry<K, V> pollFirstEntry() {
        throw AnonymousClass000.A0a();
    }

    @Override // java.util.NavigableMap
    @CanIgnoreReturnValue
    @Deprecated
    public final Map.Entry<K, V> pollLastEntry() {
        throw AnonymousClass000.A0a();
    }

    @Override // com.google.common.collect.ImmutableMap, java.util.Map
    public final /* bridge */ /* synthetic */ Collection values() {
        return this.A01;
    }

    @Override // java.util.NavigableMap
    public final /* bridge */ /* synthetic */ NavigableMap headMap(Object obj, boolean z) {
        RegularImmutableSortedSet<K> regularImmutableSortedSet = this.A02;
        if (obj != null) {
            return A00(0, regularImmutableSortedSet.A0M(obj, z));
        }
        throw null;
    }

    @Override // java.util.NavigableMap, java.util.SortedMap
    public final /* bridge */ /* synthetic */ SortedMap subMap(Object obj, Object obj2) {
        return subMap(obj, obj2, true, false);
    }
}
