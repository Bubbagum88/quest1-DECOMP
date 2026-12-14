package kotlin.collections.builders;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import java.util.List;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class ListBuilderKt {
    public static final Object[] copyOfUninitializedElements(Object[] objArr, int i) {
        Intrinsics.A03(objArr, 0);
        return AnonymousClass003.A14(objArr, i);
    }

    public static final void resetAt(Object[] objArr, int i) {
        Intrinsics.A03(objArr, 0);
        objArr[i] = null;
    }

    public static final void resetRange(Object[] objArr, int i, int i2) {
        Intrinsics.A03(objArr, 0);
        while (i < i2) {
            objArr[i] = null;
            i++;
        }
    }

    public static final int subarrayContentHashCode(Object[] objArr, int i, int i2) {
        int i3 = 1;
        for (int i4 = 0; i4 < i2; i4++) {
            i3 = (i3 * 31) + AnonymousClass001.A08(objArr[i + i4]);
        }
        return i3;
    }

    public static final Object[] arrayOfUninitializedElements(int i) {
        if (i >= 0) {
            return new Object[i];
        }
        throw AnonymousClass000.A0X("capacity must be non-negative.");
    }

    public static final String subarrayContentToString(Object[] objArr, int i, int i2) {
        StringBuilder A0V = AnonymousClass003.A0V((i2 * 3) + 2);
        A0V.append("[");
        for (int i3 = 0; i3 < i2; i3++) {
            if (i3 > 0) {
                AnonymousClass003.A0m(A0V);
            }
            A0V.append(objArr[i + i3]);
        }
        String A0k = AnonymousClass000.A0k("]", A0V);
        Intrinsics.A01(A0k);
        return A0k;
    }

    public static final boolean subarrayContentEquals(Object[] objArr, int i, int i2, List list) {
        if (i2 != list.size()) {
            return false;
        }
        for (int i3 = 0; i3 < i2; i3++) {
            if (!Intrinsics.areEqual(objArr[i + i3], list.get(i3))) {
                return false;
            }
        }
        return true;
    }
}
