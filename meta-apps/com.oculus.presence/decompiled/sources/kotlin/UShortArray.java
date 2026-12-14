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
public final class UShortArray implements Collection<UShort>, KMappedMarker {
    public final short[] storage;

    public final class Iterator implements java.util.Iterator, KMappedMarker {
        public final short[] array;
        public int index;

        public Iterator(short[] sArr) {
            Intrinsics.A03(sArr, 1);
            this.array = sArr;
        }

        @Override // java.util.Iterator
        public boolean hasNext() {
            return AnonymousClass001.A1U(this.index, this.array.length);
        }

        /* renamed from: next-Mh2AYeg, reason: not valid java name */
        public short m406nextMh2AYeg() {
            int i = this.index;
            short[] sArr = this.array;
            if (i >= sArr.length) {
                throw AnonymousClass003.A0Z(String.valueOf(i));
            }
            this.index = i + 1;
            return sArr[i];
        }

        @Override // java.util.Iterator
        public /* bridge */ /* synthetic */ Object next() {
            return AnonymousClass001.A1B(m406nextMh2AYeg());
        }

        @Override // java.util.Iterator
        public void remove() {
            throw AnonymousClass000.A0p();
        }
    }

    /* renamed from: box-impl, reason: not valid java name */
    public static final /* synthetic */ UShortArray m389boximpl(short[] sArr) {
        return new UShortArray(sArr);
    }

    /* renamed from: constructor-impl, reason: not valid java name */
    public static short[] m391constructorimpl(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return sArr;
    }

    /* renamed from: containsAll-impl, reason: not valid java name */
    public static boolean m393containsAllimpl(short[] sArr, Collection collection) {
        Intrinsics.A03(collection, 1);
        if (collection.isEmpty()) {
            return true;
        }
        for (Object obj : collection) {
            if (!(obj instanceof UShort) || !ArraysKt___ArraysKt.contains(sArr, ((UShort) obj).data)) {
                return false;
            }
        }
        return true;
    }

    /* renamed from: equals-impl0, reason: not valid java name */
    public static final boolean m395equalsimpl0(short[] sArr, short[] sArr2) {
        return Intrinsics.areEqual(sArr, sArr2);
    }

    public static /* synthetic */ void getStorage$annotations() {
    }

    /* renamed from: hashCode-impl, reason: not valid java name */
    public static int m398hashCodeimpl(short[] sArr) {
        return Arrays.hashCode(sArr);
    }

    /* renamed from: isEmpty-impl, reason: not valid java name */
    public static boolean m399isEmptyimpl(short[] sArr) {
        return AnonymousClass000.A1T(sArr.length);
    }

    /* renamed from: toString-impl, reason: not valid java name */
    public static String m402toStringimpl(short[] sArr) {
        return C00170Hu.A04("UShortArray(storage=", ')', Arrays.toString(sArr));
    }

    @Override // java.util.Collection
    public boolean containsAll(Collection collection) {
        Intrinsics.A03(collection, 0);
        return m393containsAllimpl(this.storage, collection);
    }

    @Override // java.util.Collection
    public boolean equals(Object obj) {
        return m394equalsimpl(this.storage, obj);
    }

    @Override // java.util.Collection
    public Object[] toArray() {
        return CollectionToArray.toArray(this);
    }

    public String toString() {
        return m402toStringimpl(this.storage);
    }

    /* renamed from: unbox-impl, reason: not valid java name */
    public final /* synthetic */ short[] m405unboximpl() {
        return this.storage;
    }

    /* renamed from: constructor-impl, reason: not valid java name */
    public static short[] m390constructorimpl(int i) {
        return new short[i];
    }

    /* renamed from: equals-impl, reason: not valid java name */
    public static boolean m394equalsimpl(short[] sArr, Object obj) {
        return (obj instanceof UShortArray) && Intrinsics.areEqual(sArr, ((UShortArray) obj).storage);
    }

    /* renamed from: getSize-impl, reason: not valid java name */
    public static int m397getSizeimpl(short[] sArr) {
        return sArr.length;
    }

    /* renamed from: iterator-impl, reason: not valid java name */
    public static java.util.Iterator m400iteratorimpl(short[] sArr) {
        return new Iterator(sArr);
    }

    @Override // java.util.Collection
    public final /* bridge */ boolean contains(Object obj) {
        if (!(obj instanceof UShort)) {
            return false;
        }
        return ArraysKt___ArraysKt.contains(this.storage, ((UShort) obj).data);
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

    public /* synthetic */ UShortArray(short[] sArr) {
        this.storage = sArr;
    }

    /* renamed from: contains-xj2QHRw, reason: not valid java name */
    public static boolean m392containsxj2QHRw(short[] sArr, short s) {
        return ArraysKt___ArraysKt.contains(sArr, s);
    }

    @Override // java.util.Collection
    public /* bridge */ /* synthetic */ boolean add(UShort uShort) {
        throw AnonymousClass000.A0p();
    }

    /* renamed from: add-xj2QHRw, reason: not valid java name */
    public boolean m403addxj2QHRw(short s) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Collection
    public boolean addAll(Collection<? extends UShort> collection) {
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

    /* renamed from: get-Mh2AYeg, reason: not valid java name */
    public static final short m396getMh2AYeg(short[] sArr, int i) {
        return sArr[i];
    }

    /* renamed from: set-01HTLdE, reason: not valid java name */
    public static final void m401set01HTLdE(short[] sArr, int i, short s) {
        sArr[i] = s;
    }

    /* renamed from: contains-xj2QHRw, reason: not valid java name */
    public boolean m404containsxj2QHRw(short s) {
        return ArraysKt___ArraysKt.contains(this.storage, s);
    }
}
