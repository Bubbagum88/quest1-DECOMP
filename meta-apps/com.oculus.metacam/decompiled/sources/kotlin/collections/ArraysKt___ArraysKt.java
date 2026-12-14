package kotlin.collections;

import java.util.ArrayList;
import java.util.List;
import java.util.NoSuchElementException;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(xs = "kotlin/collections/ArraysKt")
/* loaded from: classes.dex */
public class ArraysKt___ArraysKt extends ArraysKt___ArraysJvmKt {
    @NotNull
    public static final List<Byte> drop(@NotNull byte[] bArr, int i) {
        if (i >= 0) {
            int length = bArr.length - i;
            if (length < 0) {
                length = 0;
            }
            return takeLast(bArr, length);
        }
        throw new IllegalArgumentException(("Requested element count " + i + " is less than zero.").toString());
    }

    public static final char single(@NotNull char[] cArr) {
        int length = cArr.length;
        if (length == 0) {
            throw new NoSuchElementException("Array is empty.");
        }
        if (length == 1) {
            return cArr[0];
        }
        throw new IllegalArgumentException("Array has more than one element.");
    }

    @NotNull
    public static final List<Byte> takeLast(@NotNull byte[] bArr, int i) {
        if (!(i >= 0)) {
            throw new IllegalArgumentException(("Requested element count " + i + " is less than zero.").toString());
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int length = bArr.length;
        if (i >= length) {
            if (length != 0) {
                if (length != 1) {
                    ArrayList arrayList = new ArrayList(length);
                    for (byte b : bArr) {
                        arrayList.add(Byte.valueOf(b));
                    }
                    return arrayList;
                }
                return CollectionsKt__CollectionsJVMKt.listOf(Byte.valueOf(bArr[0]));
            }
            return EmptyList.INSTANCE;
        }
        if (i == 1) {
            return CollectionsKt__CollectionsJVMKt.listOf(Byte.valueOf(bArr[length - 1]));
        }
        ArrayList arrayList2 = new ArrayList(i);
        for (int i2 = length - i; i2 < length; i2++) {
            arrayList2.add(Byte.valueOf(bArr[i2]));
        }
        return arrayList2;
    }
}
