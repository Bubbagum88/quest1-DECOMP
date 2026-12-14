package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C00170Hu;
import java.nio.charset.Charset;
import java.util.Arrays;
import java.util.Collection;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class ArraysKt__ArraysJVMKt {
    public static final Object[] arrayOfNulls(Object[] objArr, int i) {
        Intrinsics.A03(objArr, 0);
        Object A0k = AnonymousClass002.A0k(objArr, i);
        Intrinsics.checkNotNull(A0k, "null cannot be cast to non-null type kotlin.Array<T of kotlin.collections.ArraysKt__ArraysJVMKt.arrayOfNulls>");
        return (Object[]) A0k;
    }

    public static final /* synthetic */ Object[] toTypedArray(Collection collection) {
        Intrinsics.A03(collection, 0);
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public static final void copyOfRangeToIndexCheck(int i, int i2) {
        if (i > i2) {
            throw new IndexOutOfBoundsException(C00170Hu.A0C("toIndex (", ") is greater than size (", ").", i, i2));
        }
    }

    public static final /* synthetic */ Object[] orEmpty(Object[] objArr) {
        if (objArr != null) {
            return objArr;
        }
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public static final int contentDeepHashCode(Object[] objArr) {
        return Arrays.deepHashCode(objArr);
    }

    public static final String toString(byte[] bArr, Charset charset) {
        AnonymousClass000.A1L(bArr, charset);
        return new String(bArr, charset);
    }
}
