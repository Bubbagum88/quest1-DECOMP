package androidx.compose.runtime.collection;

import X.AnonymousClass000;
import X.C00170Hu;
import java.util.List;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class MutableVectorKt {
    public static final /* synthetic */ MutableVector mutableVectorOf(Object... objArr) {
        Intrinsics.A03(objArr, 0);
        return new MutableVector(objArr, objArr.length);
    }

    public static final /* synthetic */ MutableVector MutableVector(int i) {
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public static /* synthetic */ MutableVector MutableVector$default(int i, int i2, Object obj) {
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public static final void checkIndex(List list, int i) {
        int size = list.size();
        if (i < 0 || i >= size) {
            throw new IndexOutOfBoundsException(C00170Hu.A0C("Index ", " is out of bounds. The list has ", " elements.", i, size));
        }
    }

    public static final void checkSubIndex(List list, int i, int i2) {
        int size = list.size();
        if (i > i2) {
            throw AnonymousClass000.A0X(C00170Hu.A0C("Indices are out of order. fromIndex (", ") is greater than toIndex (", ").", i, i2));
        }
        if (i < 0) {
            throw new IndexOutOfBoundsException(C00170Hu.A09("fromIndex (", ") is less than 0.", i));
        }
        if (i2 <= size) {
            return;
        }
        StringBuilder A0o = AnonymousClass000.A0o("toIndex (");
        A0o.append(i2);
        A0o.append(") is more than than the list size (");
        A0o.append(size);
        throw new IndexOutOfBoundsException(AnonymousClass000.A0l(A0o, ')'));
    }

    public static final /* synthetic */ MutableVector MutableVector(int i, Function1 function1) {
        Intrinsics.A03(function1, 1);
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public static final /* synthetic */ MutableVector mutableVectorOf() {
        Intrinsics.throwUndefinedForReified();
        throw null;
    }
}
