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
public final class UByteArray implements Collection<UByte>, KMappedMarker {
    public final byte[] storage;

    public final class Iterator implements java.util.Iterator, KMappedMarker {
        public final byte[] array;
        public int index;

        public Iterator(byte[] bArr) {
            Intrinsics.A03(bArr, 1);
            this.array = bArr;
        }

        @Override // java.util.Iterator
        public boolean hasNext() {
            return AnonymousClass001.A1U(this.index, this.array.length);
        }

        /* renamed from: next-w2LRezQ, reason: not valid java name */
        public byte m146nextw2LRezQ() {
            int i = this.index;
            byte[] bArr = this.array;
            if (i >= bArr.length) {
                throw AnonymousClass003.A0Z(String.valueOf(i));
            }
            this.index = i + 1;
            return bArr[i];
        }

        @Override // java.util.Iterator
        public /* bridge */ /* synthetic */ Object next() {
            return AnonymousClass001.A18(m146nextw2LRezQ());
        }

        @Override // java.util.Iterator
        public void remove() {
            throw AnonymousClass000.A0p();
        }
    }

    /* renamed from: box-impl, reason: not valid java name */
    public static final /* synthetic */ UByteArray m129boximpl(byte[] bArr) {
        return new UByteArray(bArr);
    }

    /* renamed from: constructor-impl, reason: not valid java name */
    public static byte[] m131constructorimpl(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return bArr;
    }

    /* renamed from: containsAll-impl, reason: not valid java name */
    public static boolean m133containsAllimpl(byte[] bArr, Collection collection) {
        Intrinsics.A03(collection, 1);
        if (collection.isEmpty()) {
            return true;
        }
        for (Object obj : collection) {
            if (!(obj instanceof UByte) || !ArraysKt___ArraysKt.contains(bArr, ((UByte) obj).data)) {
                return false;
            }
        }
        return true;
    }

    /* renamed from: equals-impl0, reason: not valid java name */
    public static final boolean m135equalsimpl0(byte[] bArr, byte[] bArr2) {
        return Intrinsics.areEqual(bArr, bArr2);
    }

    public static /* synthetic */ void getStorage$annotations() {
    }

    /* renamed from: hashCode-impl, reason: not valid java name */
    public static int m138hashCodeimpl(byte[] bArr) {
        return Arrays.hashCode(bArr);
    }

    /* renamed from: isEmpty-impl, reason: not valid java name */
    public static boolean m139isEmptyimpl(byte[] bArr) {
        return AnonymousClass000.A1T(bArr.length);
    }

    /* renamed from: toString-impl, reason: not valid java name */
    public static String m142toStringimpl(byte[] bArr) {
        return C00170Hu.A04("UByteArray(storage=", ')', Arrays.toString(bArr));
    }

    @Override // java.util.Collection
    public boolean containsAll(Collection collection) {
        Intrinsics.A03(collection, 0);
        return m133containsAllimpl(this.storage, collection);
    }

    @Override // java.util.Collection
    public boolean equals(Object obj) {
        return m134equalsimpl(this.storage, obj);
    }

    @Override // java.util.Collection
    public Object[] toArray() {
        return CollectionToArray.toArray(this);
    }

    public String toString() {
        return m142toStringimpl(this.storage);
    }

    /* renamed from: unbox-impl, reason: not valid java name */
    public final /* synthetic */ byte[] m145unboximpl() {
        return this.storage;
    }

    /* renamed from: constructor-impl, reason: not valid java name */
    public static byte[] m130constructorimpl(int i) {
        return new byte[i];
    }

    /* renamed from: equals-impl, reason: not valid java name */
    public static boolean m134equalsimpl(byte[] bArr, Object obj) {
        return (obj instanceof UByteArray) && Intrinsics.areEqual(bArr, ((UByteArray) obj).storage);
    }

    /* renamed from: getSize-impl, reason: not valid java name */
    public static int m137getSizeimpl(byte[] bArr) {
        return bArr.length;
    }

    /* renamed from: iterator-impl, reason: not valid java name */
    public static java.util.Iterator m140iteratorimpl(byte[] bArr) {
        return new Iterator(bArr);
    }

    @Override // java.util.Collection
    public final /* bridge */ boolean contains(Object obj) {
        if (!(obj instanceof UByte)) {
            return false;
        }
        return ArraysKt___ArraysKt.contains(this.storage, ((UByte) obj).data);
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

    public /* synthetic */ UByteArray(byte[] bArr) {
        this.storage = bArr;
    }

    /* renamed from: contains-7apg3OU, reason: not valid java name */
    public static boolean m132contains7apg3OU(byte[] bArr, byte b) {
        return ArraysKt___ArraysKt.contains(bArr, b);
    }

    @Override // java.util.Collection
    public /* bridge */ /* synthetic */ boolean add(UByte uByte) {
        throw AnonymousClass000.A0p();
    }

    /* renamed from: add-7apg3OU, reason: not valid java name */
    public boolean m143add7apg3OU(byte b) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Collection
    public boolean addAll(Collection<? extends UByte> collection) {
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

    /* renamed from: get-w2LRezQ, reason: not valid java name */
    public static final byte m136getw2LRezQ(byte[] bArr, int i) {
        return bArr[i];
    }

    /* renamed from: set-VurrAj0, reason: not valid java name */
    public static final void m141setVurrAj0(byte[] bArr, int i, byte b) {
        bArr[i] = b;
    }

    /* renamed from: contains-7apg3OU, reason: not valid java name */
    public boolean m144contains7apg3OU(byte b) {
        return ArraysKt___ArraysKt.contains(this.storage, b);
    }
}
