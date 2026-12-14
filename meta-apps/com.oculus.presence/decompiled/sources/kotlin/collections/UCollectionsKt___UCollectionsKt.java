package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.Collection;
import java.util.Iterator;
import kotlin.UByte;
import kotlin.UInt;
import kotlin.ULong;
import kotlin.UShort;

/* loaded from: classes.dex */
public class UCollectionsKt___UCollectionsKt {
    public static final int sumOfUByte(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        int i = 0;
        while (A0z.hasNext()) {
            i += ((UByte) A0z.next()).data & 255;
        }
        return i;
    }

    public static final int sumOfUInt(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        int i = 0;
        while (A0z.hasNext()) {
            i += ((UInt) A0z.next()).data;
        }
        return i;
    }

    public static final long sumOfULong(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        long j = 0;
        while (A0z.hasNext()) {
            j += ((ULong) A0z.next()).data;
        }
        return j;
    }

    public static final int sumOfUShort(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        int i = 0;
        while (A0z.hasNext()) {
            i += ((UShort) A0z.next()).data & 65535;
        }
        return i;
    }

    public static final byte[] toUByteArray(Collection collection) {
        byte[] bArr = new byte[AnonymousClass001.A0H(collection)];
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            bArr[i] = ((UByte) it.next()).data;
            i++;
        }
        return bArr;
    }

    public static final int[] toUIntArray(Collection collection) {
        int[] iArr = new int[AnonymousClass001.A0H(collection)];
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            iArr[i] = ((UInt) it.next()).data;
            i++;
        }
        return iArr;
    }

    public static final long[] toULongArray(Collection collection) {
        long[] jArr = new long[AnonymousClass001.A0H(collection)];
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            jArr[i] = ((ULong) it.next()).data;
            i++;
        }
        return jArr;
    }

    public static final short[] toUShortArray(Collection collection) {
        short[] sArr = new short[AnonymousClass001.A0H(collection)];
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            sArr[i] = ((UShort) it.next()).data;
            i++;
        }
        return sArr;
    }
}
