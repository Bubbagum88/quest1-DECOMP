package kotlin.comparisons;

import X.AnonymousClass000;
import java.util.Comparator;

/* loaded from: classes.dex */
public final class NaturalOrderComparator implements Comparator {
    public static final NaturalOrderComparator INSTANCE = new NaturalOrderComparator();

    @Override // java.util.Comparator
    public /* bridge */ /* synthetic */ int compare(Object obj, Object obj2) {
        Comparable comparable = (Comparable) obj;
        Comparable comparable2 = (Comparable) obj2;
        AnonymousClass000.A1L(comparable, comparable2);
        return comparable.compareTo(comparable2);
    }

    @Override // java.util.Comparator
    public final Comparator reversed() {
        return ReverseOrderComparator.INSTANCE;
    }

    public int compare(Comparable comparable, Comparable comparable2) {
        AnonymousClass000.A1L(comparable, comparable2);
        return comparable.compareTo(comparable2);
    }
}
