package kotlin.comparisons;

import X.AnonymousClass000;
import java.util.Comparator;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class ComparisonsKt___ComparisonsKt extends ComparisonsKt___ComparisonsJvmKt {
    public static final Object maxOf(Object obj, Object obj2, Object obj3, Comparator comparator) {
        Intrinsics.A03(comparator, 3);
        if (comparator.compare(obj2, obj3) < 0) {
            obj2 = obj3;
        }
        return comparator.compare(obj, obj2) < 0 ? obj2 : obj;
    }

    public static final Object minOf(Object obj, Object obj2, Object obj3, Comparator comparator) {
        Intrinsics.A03(comparator, 3);
        if (comparator.compare(obj2, obj3) > 0) {
            obj2 = obj3;
        }
        return comparator.compare(obj, obj2) > 0 ? obj2 : obj;
    }

    public static final Object maxOf(Object obj, Object obj2, Comparator comparator) {
        Intrinsics.A03(comparator, 2);
        if (comparator.compare(obj, obj2) < 0) {
            return obj2;
        }
        return obj;
    }

    public static final Object minOf(Object obj, Object obj2, Comparator comparator) {
        Intrinsics.A03(comparator, 2);
        if (comparator.compare(obj, obj2) > 0) {
            return obj2;
        }
        return obj;
    }

    public static final Object maxOf(Object obj, Object[] objArr, Comparator comparator) {
        AnonymousClass000.A1N(objArr, comparator);
        for (Object obj2 : objArr) {
            if (comparator.compare(obj, obj2) < 0) {
                obj = obj2;
            }
        }
        return obj;
    }

    public static final Object minOf(Object obj, Object[] objArr, Comparator comparator) {
        AnonymousClass000.A1N(objArr, comparator);
        for (Object obj2 : objArr) {
            if (comparator.compare(obj, obj2) > 0) {
                obj = obj2;
            }
        }
        return obj;
    }
}
