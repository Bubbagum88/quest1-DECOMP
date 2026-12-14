package kotlin.jvm.internal;

import java.util.Iterator;

/* loaded from: classes.dex */
public final class ArrayIteratorKt {
    public static final Iterator iterator(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        return new ArrayIterator(objArr);
    }
}
