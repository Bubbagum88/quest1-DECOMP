package kotlin.comparisons;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import java.util.Comparator;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class ComparisonsKt__ComparisonsKt {
    public static final int compareValuesByImpl$ComparisonsKt__ComparisonsKt(Object obj, Object obj2, Function1[] function1Arr) {
        for (Function1 function1 : function1Arr) {
            int compareValues = compareValues(AnonymousClass000.A0U(obj, function1), AnonymousClass000.A0U(obj2, function1));
            if (compareValues != 0) {
                return compareValues;
            }
        }
        return 0;
    }

    public static final Comparator nullsFirst(final Comparator comparator) {
        Intrinsics.A03(comparator, 0);
        return new Comparator() { // from class: kotlin.comparisons.ComparisonsKt__ComparisonsKt$nullsFirst$1
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                if (obj == obj2) {
                    return 0;
                }
                if (obj == null) {
                    return -1;
                }
                if (obj2 == null) {
                    return 1;
                }
                return comparator.compare(obj, obj2);
            }
        };
    }

    public static final Comparator nullsLast(final Comparator comparator) {
        Intrinsics.A03(comparator, 0);
        return new Comparator() { // from class: kotlin.comparisons.ComparisonsKt__ComparisonsKt$nullsLast$1
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                if (obj == obj2) {
                    return 0;
                }
                if (obj == null) {
                    return 1;
                }
                if (obj2 == null) {
                    return -1;
                }
                return comparator.compare(obj, obj2);
            }
        };
    }

    public static final Comparator reversed(Comparator comparator) {
        Intrinsics.A03(comparator, 0);
        if (comparator instanceof ReversedComparator) {
            return ((ReversedComparator) comparator).comparator;
        }
        if (comparator.equals(NaturalOrderComparator.INSTANCE)) {
            ReverseOrderComparator reverseOrderComparator = ReverseOrderComparator.INSTANCE;
            Intrinsics.checkNotNull(reverseOrderComparator, "null cannot be cast to non-null type java.util.Comparator<T of kotlin.comparisons.ComparisonsKt__ComparisonsKt.reversed>{ kotlin.TypeAliasesKt.Comparator<T of kotlin.comparisons.ComparisonsKt__ComparisonsKt.reversed> }");
            return reverseOrderComparator;
        }
        if (!comparator.equals(ReverseOrderComparator.INSTANCE)) {
            return new ReversedComparator(comparator);
        }
        NaturalOrderComparator naturalOrderComparator = NaturalOrderComparator.INSTANCE;
        Intrinsics.checkNotNull(naturalOrderComparator, "null cannot be cast to non-null type java.util.Comparator<T of kotlin.comparisons.ComparisonsKt__ComparisonsKt.reversed>{ kotlin.TypeAliasesKt.Comparator<T of kotlin.comparisons.ComparisonsKt__ComparisonsKt.reversed> }");
        return naturalOrderComparator;
    }

    public static final int compareValues(Comparable comparable, Comparable comparable2) {
        if (comparable == comparable2) {
            return 0;
        }
        if (comparable == null) {
            return -1;
        }
        if (comparable2 == null) {
            return 1;
        }
        return comparable.compareTo(comparable2);
    }

    public static final Comparator naturalOrder() {
        NaturalOrderComparator naturalOrderComparator = NaturalOrderComparator.INSTANCE;
        Intrinsics.checkNotNull(naturalOrderComparator, "null cannot be cast to non-null type java.util.Comparator<T of kotlin.comparisons.ComparisonsKt__ComparisonsKt.naturalOrder>{ kotlin.TypeAliasesKt.Comparator<T of kotlin.comparisons.ComparisonsKt__ComparisonsKt.naturalOrder> }");
        return naturalOrderComparator;
    }

    public static final Comparator reverseOrder() {
        ReverseOrderComparator reverseOrderComparator = ReverseOrderComparator.INSTANCE;
        Intrinsics.checkNotNull(reverseOrderComparator, "null cannot be cast to non-null type java.util.Comparator<T of kotlin.comparisons.ComparisonsKt__ComparisonsKt.reverseOrder>{ kotlin.TypeAliasesKt.Comparator<T of kotlin.comparisons.ComparisonsKt__ComparisonsKt.reverseOrder> }");
        return reverseOrderComparator;
    }

    public static final Comparator compareBy(final Comparator comparator, final Function1 function1) {
        AnonymousClass000.A1L(comparator, function1);
        return new Comparator() { // from class: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareBy$3
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                return AnonymousClass003.A08(obj, obj2, comparator, function1);
            }
        };
    }

    public static final Comparator compareByDescending(final Comparator comparator, final Function1 function1) {
        AnonymousClass000.A1L(comparator, function1);
        return new Comparator() { // from class: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareByDescending$2
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                return AnonymousClass003.A08(obj2, obj, comparator, function1);
            }
        };
    }

    public static final int compareValuesBy(Object obj, Object obj2, Comparator comparator, Function1 function1) {
        AnonymousClass000.A1O(comparator, function1);
        return AnonymousClass003.A08(obj, obj2, comparator, function1);
    }

    public static final Comparator then(final Comparator comparator, final Comparator comparator2) {
        AnonymousClass000.A1L(comparator, comparator2);
        return new Comparator() { // from class: kotlin.comparisons.ComparisonsKt__ComparisonsKt$then$1
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                int compare = comparator.compare(obj, obj2);
                return compare == 0 ? comparator2.compare(obj, obj2) : compare;
            }
        };
    }

    public static final Comparator thenBy(final Comparator comparator, final Function1 function1) {
        AnonymousClass000.A1L(comparator, function1);
        return new Comparator() { // from class: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenBy$1
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                int compare = comparator.compare(obj, obj2);
                if (compare != 0) {
                    return compare;
                }
                Function1 function12 = function1;
                return ComparisonsKt__ComparisonsKt.compareValues(AnonymousClass000.A0U(obj, function12), AnonymousClass000.A0U(obj2, function12));
            }
        };
    }

    public static final Comparator thenByDescending(final Comparator comparator, final Function1 function1) {
        AnonymousClass000.A1L(comparator, function1);
        return new Comparator() { // from class: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenByDescending$1
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                int compare = comparator.compare(obj, obj2);
                if (compare != 0) {
                    return compare;
                }
                Function1 function12 = function1;
                return ComparisonsKt__ComparisonsKt.compareValues(AnonymousClass000.A0U(obj2, function12), AnonymousClass000.A0U(obj, function12));
            }
        };
    }

    public static final Comparator thenComparator(final Comparator comparator, final Function2 function2) {
        AnonymousClass000.A1L(comparator, function2);
        return new Comparator() { // from class: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenComparator$1
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                int compare = comparator.compare(obj, obj2);
                return compare == 0 ? AnonymousClass001.A07(function2.invoke(obj, obj2)) : compare;
            }
        };
    }

    public static final Comparator thenDescending(final Comparator comparator, final Comparator comparator2) {
        AnonymousClass000.A1L(comparator, comparator2);
        return new Comparator() { // from class: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenDescending$1
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                int compare = comparator.compare(obj, obj2);
                return compare == 0 ? comparator2.compare(obj2, obj) : compare;
            }
        };
    }

    public static final Comparator compareBy(final Function1... function1Arr) {
        Intrinsics.A03(function1Arr, 0);
        if (function1Arr.length > 0) {
            return new Comparator() { // from class: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareBy$1
                @Override // java.util.Comparator
                public final int compare(Object obj, Object obj2) {
                    return ComparisonsKt__ComparisonsKt.compareValuesByImpl$ComparisonsKt__ComparisonsKt(obj, obj2, function1Arr);
                }
            };
        }
        throw AnonymousClass000.A0X("Failed requirement.");
    }

    public static final Comparator compareByDescending(Function1 function1) {
        Intrinsics.A03(function1, 0);
        return new ComparisonsKt__ComparisonsKt$compareByDescending$1(function1);
    }

    public static final int compareValuesBy(Object obj, Object obj2, Function1 function1) {
        Intrinsics.A03(function1, 2);
        return compareValues(AnonymousClass000.A0U(obj, function1), AnonymousClass000.A0U(obj2, function1));
    }

    public static final Comparator nullsFirst() {
        NaturalOrderComparator naturalOrderComparator = NaturalOrderComparator.INSTANCE;
        Intrinsics.checkNotNull(naturalOrderComparator, "null cannot be cast to non-null type java.util.Comparator<T of kotlin.comparisons.ComparisonsKt__ComparisonsKt.naturalOrder>{ kotlin.TypeAliasesKt.Comparator<T of kotlin.comparisons.ComparisonsKt__ComparisonsKt.naturalOrder> }");
        return nullsFirst(naturalOrderComparator);
    }

    public static final Comparator nullsLast() {
        NaturalOrderComparator naturalOrderComparator = NaturalOrderComparator.INSTANCE;
        Intrinsics.checkNotNull(naturalOrderComparator, "null cannot be cast to non-null type java.util.Comparator<T of kotlin.comparisons.ComparisonsKt__ComparisonsKt.naturalOrder>{ kotlin.TypeAliasesKt.Comparator<T of kotlin.comparisons.ComparisonsKt__ComparisonsKt.naturalOrder> }");
        return nullsLast(naturalOrderComparator);
    }

    public static final Comparator thenBy(final Comparator comparator, final Comparator comparator2, final Function1 function1) {
        AnonymousClass000.A1L(comparator, comparator2);
        Intrinsics.A03(function1, 2);
        return new Comparator() { // from class: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenBy$2
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                int compare = comparator.compare(obj, obj2);
                return compare == 0 ? AnonymousClass003.A08(obj, obj2, comparator2, function1) : compare;
            }
        };
    }

    public static final Comparator thenByDescending(final Comparator comparator, final Comparator comparator2, final Function1 function1) {
        AnonymousClass000.A1L(comparator, comparator2);
        Intrinsics.A03(function1, 2);
        return new Comparator() { // from class: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenByDescending$2
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                int compare = comparator.compare(obj, obj2);
                return compare == 0 ? AnonymousClass003.A08(obj2, obj, comparator2, function1) : compare;
            }
        };
    }

    public static final Comparator compareBy(Function1 function1) {
        Intrinsics.A03(function1, 0);
        return new ComparisonsKt__ComparisonsKt$compareBy$2(function1);
    }

    public static final int compareValuesBy(Object obj, Object obj2, Function1... function1Arr) {
        Intrinsics.A03(function1Arr, 2);
        if (function1Arr.length > 0) {
            return compareValuesByImpl$ComparisonsKt__ComparisonsKt(obj, obj2, function1Arr);
        }
        throw AnonymousClass000.A0X("Failed requirement.");
    }
}
