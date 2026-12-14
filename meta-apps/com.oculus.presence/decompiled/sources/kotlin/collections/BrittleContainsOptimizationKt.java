package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass002;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Set;
import kotlin.jvm.internal.Intrinsics;
import kotlin.sequences.Sequence;
import kotlin.sequences.SequencesKt___SequencesKt;

/* loaded from: classes.dex */
public final class BrittleContainsOptimizationKt {
    public static final Collection convertToSetForSetOperation(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        if (!(iterable instanceof Set)) {
            if (iterable instanceof Collection) {
                Collection collection = (Collection) iterable;
                if (!safeToConvertToSet(collection)) {
                    return collection;
                }
            } else if (!CollectionSystemProperties.brittleContainsOptimizationEnabled) {
                iterable = CollectionsKt___CollectionsKt.toList(iterable);
            }
            iterable = CollectionsKt___CollectionsKt.toHashSet(iterable);
        }
        return (Collection) iterable;
    }

    public static final boolean safeToConvertToSet(Collection collection) {
        return CollectionSystemProperties.brittleContainsOptimizationEnabled && collection.size() > 2 && (collection instanceof ArrayList);
    }

    public static final Collection convertToSetForSetOperationWith(Iterable iterable, Iterable iterable2) {
        AnonymousClass000.A1L(iterable, iterable2);
        if (!(iterable instanceof Set)) {
            if (!(iterable instanceof Collection)) {
                if (!CollectionSystemProperties.brittleContainsOptimizationEnabled) {
                    iterable = CollectionsKt___CollectionsKt.toList(iterable);
                }
                iterable = CollectionsKt___CollectionsKt.toHashSet(iterable);
            } else if (!(iterable2 instanceof Collection) || ((Collection) iterable2).size() >= 2) {
                Collection collection = (Collection) iterable;
                if (!safeToConvertToSet(collection)) {
                    return collection;
                }
                iterable = CollectionsKt___CollectionsKt.toHashSet(iterable);
            }
        }
        return (Collection) iterable;
    }

    public static final Collection convertToSetForSetOperation(Sequence sequence) {
        Collection list;
        Intrinsics.A03(sequence, 0);
        if (CollectionSystemProperties.brittleContainsOptimizationEnabled) {
            list = AnonymousClass002.A0w();
            SequencesKt___SequencesKt.toCollection(sequence, list);
        } else {
            list = SequencesKt___SequencesKt.toList(sequence);
        }
        return list;
    }

    public static final Collection convertToSetForSetOperation(Object[] objArr) {
        Collection asList;
        Intrinsics.A03(objArr, 0);
        if (CollectionSystemProperties.brittleContainsOptimizationEnabled) {
            asList = ArraysKt___ArraysKt.toHashSet(objArr);
        } else {
            asList = Arrays.asList(objArr);
            Intrinsics.A01(asList);
        }
        return asList;
    }
}
