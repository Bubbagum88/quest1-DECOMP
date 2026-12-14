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
public final class UIntArray implements Collection<UInt>, KMappedMarker {
    public final int[] storage;

    public final class Iterator implements java.util.Iterator, KMappedMarker {
        public final int[] array;
        public int index;

        public Iterator(int[] iArr) {
            Intrinsics.A03(iArr, 1);
            this.array = iArr;
        }

        @Override // java.util.Iterator
        public boolean hasNext() {
            return AnonymousClass001.A1U(this.index, this.array.length);
        }

        /* renamed from: next-pVg5ArA, reason: not valid java name */
        public int m224nextpVg5ArA() {
            int i = this.index;
            int[] iArr = this.array;
            if (i >= iArr.length) {
                throw AnonymousClass003.A0Z(String.valueOf(i));
            }
            this.index = i + 1;
            return iArr[i];
        }

        @Override // java.util.Iterator
        public /* bridge */ /* synthetic */ Object next() {
            return AnonymousClass001.A19(m224nextpVg5ArA());
        }

        @Override // java.util.Iterator
        public void remove() {
            throw AnonymousClass000.A0p();
        }
    }

    /* renamed from: box-impl, reason: not valid java name */
    public static final /* synthetic */ UIntArray m207boximpl(int[] iArr) {
        return new UIntArray(iArr);
    }

    /* renamed from: constructor-impl, reason: not valid java name */
    public static int[] m209constructorimpl(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return iArr;
    }

    /* renamed from: containsAll-impl, reason: not valid java name */
    public static boolean m211containsAllimpl(int[] iArr, Collection collection) {
        Intrinsics.A03(collection, 1);
        if (collection.isEmpty()) {
            return true;
        }
        for (Object obj : collection) {
            if (!(obj instanceof UInt) || !ArraysKt___ArraysKt.contains(iArr, ((UInt) obj).data)) {
                return false;
            }
        }
        return true;
    }

    /* renamed from: equals-impl0, reason: not valid java name */
    public static final boolean m213equalsimpl0(int[] iArr, int[] iArr2) {
        return Intrinsics.areEqual(iArr, iArr2);
    }

    public static /* synthetic */ void getStorage$annotations() {
    }

    /* renamed from: hashCode-impl, reason: not valid java name */
    public static int m216hashCodeimpl(int[] iArr) {
        return Arrays.hashCode(iArr);
    }

    /* renamed from: isEmpty-impl, reason: not valid java name */
    public static boolean m217isEmptyimpl(int[] iArr) {
        return AnonymousClass000.A1T(iArr.length);
    }

    /* renamed from: toString-impl, reason: not valid java name */
    public static String m220toStringimpl(int[] iArr) {
        return C00170Hu.A04("UIntArray(storage=", ')', Arrays.toString(iArr));
    }

    @Override // java.util.Collection
    public boolean containsAll(Collection collection) {
        Intrinsics.A03(collection, 0);
        return m211containsAllimpl(this.storage, collection);
    }

    @Override // java.util.Collection
    public boolean equals(Object obj) {
        return m212equalsimpl(this.storage, obj);
    }

    @Override // java.util.Collection
    public Object[] toArray() {
        return CollectionToArray.toArray(this);
    }

    public String toString() {
        return m220toStringimpl(this.storage);
    }

    /* renamed from: unbox-impl, reason: not valid java name */
    public final /* synthetic */ int[] m223unboximpl() {
        return this.storage;
    }

    /* renamed from: constructor-impl, reason: not valid java name */
    public static int[] m208constructorimpl(int i) {
        return new int[i];
    }

    /* renamed from: equals-impl, reason: not valid java name */
    public static boolean m212equalsimpl(int[] iArr, Object obj) {
        return (obj instanceof UIntArray) && Intrinsics.areEqual(iArr, ((UIntArray) obj).storage);
    }

    /* renamed from: getSize-impl, reason: not valid java name */
    public static int m215getSizeimpl(int[] iArr) {
        return iArr.length;
    }

    /* renamed from: iterator-impl, reason: not valid java name */
    public static java.util.Iterator m218iteratorimpl(int[] iArr) {
        return new Iterator(iArr);
    }

    @Override // java.util.Collection
    public final /* bridge */ boolean contains(Object obj) {
        if (!(obj instanceof UInt)) {
            return false;
        }
        return ArraysKt___ArraysKt.contains(this.storage, ((UInt) obj).data);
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

    public /* synthetic */ UIntArray(int[] iArr) {
        this.storage = iArr;
    }

    /* renamed from: contains-WZ4Q5Ns, reason: not valid java name */
    public static boolean m210containsWZ4Q5Ns(int[] iArr, int i) {
        return ArraysKt___ArraysKt.contains(iArr, i);
    }

    @Override // java.util.Collection
    public /* bridge */ /* synthetic */ boolean add(UInt uInt) {
        throw AnonymousClass000.A0p();
    }

    /* renamed from: add-WZ4Q5Ns, reason: not valid java name */
    public boolean m221addWZ4Q5Ns(int i) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Collection
    public boolean addAll(Collection<? extends UInt> collection) {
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

    /* renamed from: get-pVg5ArA, reason: not valid java name */
    public static final int m214getpVg5ArA(int[] iArr, int i) {
        return iArr[i];
    }

    /* renamed from: set-VXSXFK8, reason: not valid java name */
    public static final void m219setVXSXFK8(int[] iArr, int i, int i2) {
        iArr[i] = i2;
    }

    /* renamed from: contains-WZ4Q5Ns, reason: not valid java name */
    public boolean m222containsWZ4Q5Ns(int i) {
        return ArraysKt___ArraysKt.contains(this.storage, i);
    }
}
