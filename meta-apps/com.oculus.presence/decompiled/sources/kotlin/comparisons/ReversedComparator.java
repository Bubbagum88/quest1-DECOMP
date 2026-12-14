package kotlin.comparisons;

import java.util.Comparator;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class ReversedComparator implements Comparator {
    public final Comparator comparator;

    public ReversedComparator(Comparator comparator) {
        Intrinsics.A03(comparator, 1);
        this.comparator = comparator;
    }

    @Override // java.util.Comparator
    public int compare(Object obj, Object obj2) {
        return this.comparator.compare(obj2, obj);
    }

    public final Comparator getComparator() {
        return this.comparator;
    }

    @Override // java.util.Comparator
    public final Comparator reversed() {
        return this.comparator;
    }
}
