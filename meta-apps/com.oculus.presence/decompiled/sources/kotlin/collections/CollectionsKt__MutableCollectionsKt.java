package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.RandomAccess;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.TypeIntrinsics;
import kotlin.sequences.Sequence;

/* loaded from: classes.dex */
public class CollectionsKt__MutableCollectionsKt extends CollectionsKt__MutableCollectionsJVMKt {
    public static final void minusAssign(Collection collection, Object obj) {
        Intrinsics.A03(collection, 0);
        collection.remove(obj);
    }

    public static final void plusAssign(Collection collection, Object obj) {
        Intrinsics.A03(collection, 0);
        collection.add(obj);
    }

    public static final boolean remove(Collection collection, Object obj) {
        Intrinsics.A03(collection, 0);
        return TypeIntrinsics.asMutableCollection(collection).remove(obj);
    }

    public static final Object removeFirst(List list) {
        Intrinsics.A03(list, 0);
        if (list.isEmpty()) {
            throw AnonymousClass003.A0Z("List is empty.");
        }
        return list.remove(0);
    }

    public static final Object removeFirstOrNull(List list) {
        Intrinsics.A03(list, 0);
        if (list.isEmpty()) {
            return null;
        }
        return list.remove(0);
    }

    public static final Object removeLast(List list) {
        Intrinsics.A03(list, 0);
        if (list.isEmpty()) {
            throw AnonymousClass003.A0Z("List is empty.");
        }
        return list.remove(AnonymousClass002.A0M(list));
    }

    public static final Object removeLastOrNull(List list) {
        Intrinsics.A03(list, 0);
        if (list.isEmpty()) {
            return null;
        }
        return list.remove(AnonymousClass002.A0M(list));
    }

    public static final boolean filterInPlace$CollectionsKt__MutableCollectionsKt(List list, Function1 function1, boolean z) {
        if (!(list instanceof RandomAccess)) {
            Intrinsics.checkNotNull(list, "null cannot be cast to non-null type kotlin.collections.MutableIterable<T of kotlin.collections.CollectionsKt__MutableCollectionsKt.filterInPlace>");
            return filterInPlace$CollectionsKt__MutableCollectionsKt(TypeIntrinsics.asMutableIterable(list), function1, z);
        }
        Intrinsics.A03(list, 0);
        IntIterator A1E = AnonymousClass000.A1E(0, AnonymousClass002.A0M(list));
        int i = 0;
        while (A1E.hasNext()) {
            int nextInt = A1E.nextInt();
            Object obj = list.get(nextInt);
            if (AnonymousClass000.A1b(obj, function1) != z) {
                if (i != nextInt) {
                    list.set(i, obj);
                }
                i++;
            }
        }
        if (i >= list.size()) {
            return false;
        }
        int A0M = AnonymousClass002.A0M(list);
        if (i > A0M) {
            return true;
        }
        while (true) {
            list.remove(A0M);
            if (A0M == i) {
                return true;
            }
            A0M--;
        }
    }

    public static final boolean addAll(Collection collection, Iterable iterable) {
        AnonymousClass000.A1L(collection, iterable);
        if (iterable instanceof Collection) {
            return collection.addAll((Collection) iterable);
        }
        boolean z = false;
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            if (collection.add(it.next())) {
                z = true;
            }
        }
        return z;
    }

    public static final boolean removeAll(Collection collection, Sequence sequence) {
        AnonymousClass000.A1L(collection, sequence);
        Collection<?> convertToSetForSetOperation = BrittleContainsOptimizationKt.convertToSetForSetOperation(sequence);
        return (convertToSetForSetOperation.isEmpty() ^ true) && collection.removeAll(convertToSetForSetOperation);
    }

    public static final boolean retainAll(Collection collection, Sequence sequence) {
        AnonymousClass000.A1L(collection, sequence);
        Collection<?> convertToSetForSetOperation = BrittleContainsOptimizationKt.convertToSetForSetOperation(sequence);
        if (!convertToSetForSetOperation.isEmpty()) {
            return collection.retainAll(convertToSetForSetOperation);
        }
        boolean z = !collection.isEmpty();
        collection.clear();
        return z;
    }

    public static final boolean retainNothing$CollectionsKt__MutableCollectionsKt(Collection collection) {
        boolean z = !collection.isEmpty();
        collection.clear();
        return z;
    }

    public static final boolean addAll(Collection collection, Object[] objArr) {
        AnonymousClass000.A1L(collection, objArr);
        List asList = Arrays.asList(objArr);
        Intrinsics.A01(asList);
        return collection.addAll(asList);
    }

    public static final boolean filterInPlace$CollectionsKt__MutableCollectionsKt(Iterable iterable, Function1 function1, boolean z) {
        Iterator it = iterable.iterator();
        boolean z2 = false;
        while (it.hasNext()) {
            if (AnonymousClass000.A1b(it.next(), function1) == z) {
                it.remove();
                z2 = true;
            }
        }
        return z2;
    }

    public static final void minusAssign(Collection collection, Object[] objArr) {
        AnonymousClass000.A1L(collection, objArr);
        removeAll(collection, objArr);
    }

    public static final void plusAssign(Collection collection, Object[] objArr) {
        AnonymousClass000.A1L(collection, objArr);
        addAll(collection, objArr);
    }

    public static final Object remove(List list, int i) {
        Intrinsics.A03(list, 0);
        return list.remove(i);
    }

    public static final boolean removeAll(List list, Function1 function1) {
        return filterInPlace$CollectionsKt__MutableCollectionsKt(list, function1, AnonymousClass000.A1Z(list, function1));
    }

    public static final boolean retainAll(List list, Function1 function1) {
        return filterInPlace$CollectionsKt__MutableCollectionsKt(list, function1, AnonymousClass000.A1Y(list, function1));
    }

    public static final boolean addAll(Collection collection, Sequence sequence) {
        AnonymousClass000.A1L(collection, sequence);
        Iterator it = sequence.iterator();
        boolean z = false;
        while (it.hasNext()) {
            if (collection.add(it.next())) {
                z = true;
            }
        }
        return z;
    }

    public static final void minusAssign(Collection collection, Iterable iterable) {
        AnonymousClass000.A1L(collection, iterable);
        removeAll(collection, iterable);
    }

    public static final void plusAssign(Collection collection, Iterable iterable) {
        AnonymousClass000.A1L(collection, iterable);
        addAll(collection, iterable);
    }

    public static final boolean removeAll(Collection collection, Object[] objArr) {
        AnonymousClass000.A1L(collection, objArr);
        if (objArr.length == 0 || !collection.removeAll(BrittleContainsOptimizationKt.convertToSetForSetOperation(objArr))) {
            return false;
        }
        return true;
    }

    public static final boolean retainAll(Collection collection, Object[] objArr) {
        AnonymousClass000.A1L(collection, objArr);
        if (objArr.length == 0) {
            boolean z = !collection.isEmpty();
            collection.clear();
            return z;
        }
        return collection.retainAll(BrittleContainsOptimizationKt.convertToSetForSetOperation(objArr));
    }

    public static final void minusAssign(Collection collection, Sequence sequence) {
        AnonymousClass000.A1L(collection, sequence);
        removeAll(collection, sequence);
    }

    public static final void plusAssign(Collection collection, Sequence sequence) {
        AnonymousClass000.A1L(collection, sequence);
        addAll(collection, sequence);
    }

    public static final boolean removeAll(Iterable iterable, Function1 function1) {
        return filterInPlace$CollectionsKt__MutableCollectionsKt(iterable, function1, AnonymousClass000.A1Z(iterable, function1));
    }

    public static final boolean retainAll(Iterable iterable, Function1 function1) {
        return filterInPlace$CollectionsKt__MutableCollectionsKt(iterable, function1, AnonymousClass000.A1Y(iterable, function1));
    }

    public static final boolean removeAll(Collection collection, Iterable iterable) {
        AnonymousClass000.A1L(collection, iterable);
        return TypeIntrinsics.asMutableCollection(collection).removeAll(BrittleContainsOptimizationKt.convertToSetForSetOperationWith(iterable, collection));
    }

    public static final boolean retainAll(Collection collection, Iterable iterable) {
        AnonymousClass000.A1L(collection, iterable);
        return TypeIntrinsics.asMutableCollection(collection).retainAll(BrittleContainsOptimizationKt.convertToSetForSetOperationWith(iterable, collection));
    }

    public static final boolean removeAll(Collection collection, Collection collection2) {
        AnonymousClass000.A1L(collection, collection2);
        return TypeIntrinsics.asMutableCollection(collection).removeAll(collection2);
    }

    public static final boolean retainAll(Collection collection, Collection collection2) {
        AnonymousClass000.A1L(collection, collection2);
        return TypeIntrinsics.asMutableCollection(collection).retainAll(collection2);
    }
}
