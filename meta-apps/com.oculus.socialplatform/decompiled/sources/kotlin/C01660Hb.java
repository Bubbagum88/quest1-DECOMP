package kotlin;

import com.google.common.annotations.GwtCompatible;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

@GwtCompatible(emulated = true)
/* renamed from: X.0Hb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01660Hb {
    public static <E> HashSet<E> A01(int i) {
        int i2;
        if (i < 3) {
            C1FD.A00(i, "expectedSize");
            i2 = i + 1;
        } else {
            i2 = i < 1073741824 ? (int) ((i / 0.75f) + 1.0f) : Integer.MAX_VALUE;
        }
        return new HashSet<>(i2);
    }

    public static int A00(Set<?> set) {
        Iterator<?> it = set.iterator();
        int i = 0;
        while (it.hasNext()) {
            i = ((i + AnonymousClass001.A04(it.next())) ^ (-1)) ^ (-1);
        }
        return i;
    }
}
