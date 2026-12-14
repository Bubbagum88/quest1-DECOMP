package kotlin;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import java.util.Arrays;
import java.util.Collection;
import kotlin.collections.ArraysKt___ArraysKt;
import kotlin.jvm.internal.CollectionToArray;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes.dex */
public final class ULongArray implements Collection<ULong>, KMappedMarker {
    public final long[] storage;

    public final class Iterator implements java.util.Iterator, KMappedMarker {
        public final long[] array;
        public int index;

        public Iterator(long[] jArr) {
            Intrinsics.A03(jArr, 1);
            this.array = jArr;
        }

        @Override // java.util.Iterator
        public boolean hasNext() {
            return AnonymousClass001.A1U(this.index, this.array.length);
        }

        /* renamed from: next-s-VKNKU, reason: not valid java name */
        public long m302nextsVKNKU() {
            int i = this.index;
            long[] jArr = this.array;
            if (i >= jArr.length) {
                throw AnonymousClass003.A0Z(String.valueOf(i));
            }
            this.index = i + 1;
            return jArr[i];
        }

        @Override // java.util.Iterator
        public /* bridge */ /* synthetic */ Object next() {
            return AnonymousClass001.A1A(m302nextsVKNKU());
        }

        @Override // java.util.Iterator
        public void remove() {
            throw AnonymousClass000.A0p();
        }
    }

    /* renamed from: box-impl, reason: not valid java name */
    public static final /* synthetic */ ULongArray m285boximpl(long[] jArr) {
        return new ULongArray(jArr);
    }

    /* renamed from: constructor-impl, reason: not valid java name */
    public static long[] m287constructorimpl(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return jArr;
    }

    /* renamed from: containsAll-impl, reason: not valid java name */
    public static boolean m289containsAllimpl(long[] jArr, Collection collection) {
        Intrinsics.A03(collection, 1);
        if (collection.isEmpty()) {
            return true;
        }
        for (Object obj : collection) {
            if (!(obj instanceof ULong) || !ArraysKt___ArraysKt.contains(jArr, ((ULong) obj).data)) {
                return false;
            }
        }
        return true;
    }

    /* renamed from: equals-impl0, reason: not valid java name */
    public static final boolean m291equalsimpl0(long[] jArr, long[] jArr2) {
        return Intrinsics.areEqual(jArr, jArr2);
    }

    public static /* synthetic */ void getStorage$annotations() {
    }

    /* renamed from: hashCode-impl, reason: not valid java name */
    public static int m294hashCodeimpl(long[] jArr) {
        return Arrays.hashCode(jArr);
    }

    /* renamed from: isEmpty-impl, reason: not valid java name */
    public static boolean m295isEmptyimpl(long[] jArr) {
        return AnonymousClass000.A1T(jArr.length);
    }

    /* renamed from: toString-impl, reason: not valid java name */
    public static String m298toStringimpl(long[] jArr) {
        return C00170Hu.A04("ULongArray(storage=", ')', Arrays.toString(jArr));
    }

    @Override // java.util.Collection
    public boolean containsAll(Collection collection) {
        Intrinsics.A03(collection, 0);
        return m289containsAllimpl(this.storage, collection);
    }

    @Override // java.util.Collection
    public boolean equals(Object obj) {
        return m290equalsimpl(this.storage, obj);
    }

    @Override // java.util.Collection
    public Object[] toArray() {
        return CollectionToArray.toArray(this);
    }

    public String toString() {
        return m298toStringimpl(this.storage);
    }

    /* renamed from: unbox-impl, reason: not valid java name */
    public final /* synthetic */ long[] m301unboximpl() {
        return this.storage;
    }

    /* renamed from: constructor-impl, reason: not valid java name */
    public static long[] m286constructorimpl(int i) {
        return new long[i];
    }

    /* renamed from: equals-impl, reason: not valid java name */
    public static boolean m290equalsimpl(long[] jArr, Object obj) {
        return (obj instanceof ULongArray) && Intrinsics.areEqual(jArr, ((ULongArray) obj).storage);
    }

    /* renamed from: getSize-impl, reason: not valid java name */
    public static int m293getSizeimpl(long[] jArr) {
        return jArr.length;
    }

    /* renamed from: iterator-impl, reason: not valid java name */
    public static java.util.Iterator m296iteratorimpl(long[] jArr) {
        return new Iterator(jArr);
    }

    @Override // java.util.Collection
    public final /* bridge */ boolean contains(Object obj) {
        if (!(obj instanceof ULong)) {
            return false;
        }
        return ArraysKt___ArraysKt.contains(this.storage, ((ULong) obj).data);
    }

    public int getSize() {
        return this.storage.length;
    }

    @Override // java.util.Collection
    public int hashCode() {
        return Arrays.hashCode(this.storage);
    }

    @Override // java.util.Collection
    public boolean isEmpty() {
        return AnonymousClass000.A1T(this.storage.length);
    }

    @Override // java.util.Collection, java.lang.Iterable
    public java.util.Iterator iterator() {
        return new Iterator(this.storage);
    }

    @Override // java.util.Collection
    public /* bridge */ /* synthetic */ int size() {
        return this.storage.length;
    }

    public /* synthetic */ ULongArray(long[] jArr) {
        this.storage = jArr;
    }

    /* renamed from: contains-VKZWuLQ, reason: not valid java name */
    public static boolean m288containsVKZWuLQ(long[] jArr, long j) {
        return ArraysKt___ArraysKt.contains(jArr, j);
    }

    @Override // java.util.Collection
    public /* bridge */ /* synthetic */ boolean add(ULong uLong) {
        throw AnonymousClass000.A0p();
    }

    /* renamed from: add-VKZWuLQ, reason: not valid java name */
    public boolean m299addVKZWuLQ(long j) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Collection
    public boolean addAll(Collection<? extends ULong> collection) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Collection
    public void clear() {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Collection
    public boolean remove(Object obj) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Collection
    public boolean removeAll(Collection collection) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Collection
    public boolean retainAll(Collection collection) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Collection
    public Object[] toArray(Object[] objArr) {
        return AnonymousClass002.A1a(objArr, this);
    }

    /* renamed from: get-s-VKNKU, reason: not valid java name */
    public static final long m292getsVKNKU(long[] jArr, int i) {
        return jArr[i];
    }

    /* renamed from: set-k8EXiF4, reason: not valid java name */
    public static final void m297setk8EXiF4(long[] jArr, int i, long j) {
        jArr[i] = j;
    }

    /* renamed from: contains-VKZWuLQ, reason: not valid java name */
    public boolean m300containsVKZWuLQ(long j) {
        return ArraysKt___ArraysKt.contains(this.storage, j);
    }
}
