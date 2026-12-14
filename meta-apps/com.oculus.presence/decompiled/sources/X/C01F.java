package X;

import java.util.Arrays;
import java.util.Collection;

/* renamed from: X.01F, reason: invalid class name */
/* loaded from: classes.dex */
public final class C01F {
    public static long[] A00(Collection collection) {
        if (collection instanceof C01N) {
            C01N c01n = (C01N) collection;
            return Arrays.copyOfRange(c01n.array, c01n.start, c01n.end);
        }
        Object[] array = collection.toArray();
        int length = array.length;
        long[] jArr = new long[length];
        for (int i = 0; i < length; i++) {
            Object obj = array[i];
            if (obj == null) {
                throw null;
            }
            jArr[i] = AnonymousClass001.A0U(obj);
        }
        return jArr;
    }
}
