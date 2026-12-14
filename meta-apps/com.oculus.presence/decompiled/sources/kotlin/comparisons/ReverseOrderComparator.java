package kotlin.comparisons;

import X.AnonymousClass000;
import java.util.Comparator;

/* loaded from: classes.dex */
public final class ReverseOrderComparator implements Comparator {
    public static final ReverseOrderComparator INSTANCE = new ReverseOrderComparator();

    @Override // java.util.Comparator
    public /* bridge */ /* synthetic */ int compare(Object obj, Object obj2) {
        Comparable comparable = (Comparable) obj;
        Comparable comparable2 = (Comparable) obj2;
        AnonymousClass000.A1L(comparable, comparable2);
        return comparable2.compareTo(comparable);
    }

    @Override // java.util.Comparator
    public final Comparator reversed() {
        return NaturalOrderComparator.INSTANCE;
    }

    public int compare(Comparable comparable, Comparable comparable2) {
        AnonymousClass000.A1L(comparable, comparable2);
        return comparable2.compareTo(comparable);
    }
}
