package androidx.compose.runtime.external.kotlinx.collections.immutable.internal;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C00170Hu;
import java.util.Collection;
import java.util.Iterator;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class ListImplementation {
    public static final ListImplementation INSTANCE = new ListImplementation();

    public static final boolean orderedEquals$runtime_release(Collection collection, Collection collection2) {
        boolean A1Z = AnonymousClass000.A1Z(collection, collection2);
        if (collection.size() == collection2.size()) {
            Iterator it = collection2.iterator();
            Iterator it2 = collection.iterator();
            while (it2.hasNext()) {
                if (!Intrinsics.areEqual(it2.next(), it.next())) {
                }
            }
            return A1Z;
        }
        return false;
    }

    public static final int orderedHashCode$runtime_release(Collection collection) {
        Intrinsics.A03(collection, 0);
        Iterator it = collection.iterator();
        int i = 1;
        while (it.hasNext()) {
            i = (i * 31) + AnonymousClass001.A08(it.next());
        }
        return i;
    }

    public static final void checkElementIndex$runtime_release(int i, int i2) {
        if (i < 0 || i >= i2) {
            throw new IndexOutOfBoundsException(C00170Hu.A0A("index: ", ", size: ", i, i2));
        }
    }

    public static final void checkPositionIndex$runtime_release(int i, int i2) {
        if (i < 0 || i > i2) {
            throw new IndexOutOfBoundsException(C00170Hu.A0A("index: ", ", size: ", i, i2));
        }
    }

    public static final void checkRangeIndexes$runtime_release(int i, int i2, int i3) {
        if (i >= 0 && i2 <= i3) {
            if (i > i2) {
                throw AnonymousClass000.A0X(C00170Hu.A0A("fromIndex: ", " > toIndex: ", i, i2));
            }
        } else {
            StringBuilder A0n = AnonymousClass000.A0n("fromIndex: ");
            A0n.append(i);
            A0n.append(", toIndex: ");
            A0n.append(i2);
            throw new IndexOutOfBoundsException(AnonymousClass001.A0x(", size: ", A0n, i3));
        }
    }
}
