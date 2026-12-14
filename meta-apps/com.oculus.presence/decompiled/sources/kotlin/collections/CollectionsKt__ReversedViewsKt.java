package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import java.util.List;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.IntRange;

/* loaded from: classes.dex */
public class CollectionsKt__ReversedViewsKt extends CollectionsKt__MutableCollectionsKt {
    public static final List asReversed(List list) {
        Intrinsics.A03(list, 0);
        return new ReversedListReadOnly(list);
    }

    public static final List asReversedMutable(List list) {
        Intrinsics.A03(list, 0);
        return new ReversedList(list);
    }

    public static final int reverseElementIndex$CollectionsKt__ReversedViewsKt(List list, int i) {
        Intrinsics.A03(list, 0);
        if (AnonymousClass001.A1V(0, AnonymousClass002.A0M(list), i)) {
            return AnonymousClass002.A0M(list) - i;
        }
        StringBuilder A0o = AnonymousClass000.A0o("Element index ");
        A0o.append(i);
        A0o.append(" must be in range [");
        A0o.append(new IntRange(0, AnonymousClass002.A0M(list)));
        throw new IndexOutOfBoundsException(AnonymousClass000.A0k("].", A0o));
    }

    public static final int reversePositionIndex$CollectionsKt__ReversedViewsKt(List list, int i) {
        if (AnonymousClass001.A1V(0, list.size(), i)) {
            return list.size() - i;
        }
        StringBuilder A0o = AnonymousClass000.A0o("Position index ");
        A0o.append(i);
        A0o.append(" must be in range [");
        A0o.append(new IntRange(0, list.size()));
        throw new IndexOutOfBoundsException(AnonymousClass000.A0k("].", A0o));
    }
}
