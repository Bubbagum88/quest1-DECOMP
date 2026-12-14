package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;
import java.util.SortedSet;
import java.util.TreeSet;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class CollectionsKt___CollectionsJvmKt extends CollectionsKt__ReversedViewsKt {
    public static final /* synthetic */ Comparable max(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        return CollectionsKt___CollectionsKt.maxOrNull(iterable);
    }

    public static final /* synthetic */ Comparable min(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        return CollectionsKt___CollectionsKt.minOrNull(iterable);
    }

    public static final void reverse(List list) {
        Intrinsics.A03(list, 0);
        Collections.reverse(list);
    }

    public static final List filterIsInstance(Iterable iterable, Class cls) {
        AnonymousClass000.A1L(iterable, cls);
        ArrayList A0v = AnonymousClass000.A0v();
        filterIsInstanceTo(iterable, A0v, cls);
        return A0v;
    }

    public static final Collection filterIsInstanceTo(Iterable iterable, Collection collection, Class cls) {
        AnonymousClass000.A1L(iterable, collection);
        Iterator A10 = AnonymousClass000.A10(iterable, cls);
        while (A10.hasNext()) {
            Object next = A10.next();
            if (cls.isInstance(next)) {
                collection.add(next);
            }
        }
        return collection;
    }

    public static final /* synthetic */ Object maxBy(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            return null;
        }
        Object next = it.next();
        if (!it.hasNext()) {
            return next;
        }
        Comparable A0U = AnonymousClass000.A0U(next, function1);
        do {
            Object next2 = it.next();
            Comparable A0U2 = AnonymousClass000.A0U(next2, function1);
            if (A0U.compareTo(A0U2) < 0) {
                next = next2;
                A0U = A0U2;
            }
        } while (it.hasNext());
        return next;
    }

    public static final /* synthetic */ Object maxWith(Iterable iterable, Comparator comparator) {
        AnonymousClass000.A1L(iterable, comparator);
        return CollectionsKt___CollectionsKt.maxWithOrNull(iterable, comparator);
    }

    public static final /* synthetic */ Object minBy(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            return null;
        }
        Object next = it.next();
        if (!it.hasNext()) {
            return next;
        }
        Comparable A0U = AnonymousClass000.A0U(next, function1);
        do {
            Object next2 = it.next();
            Comparable A0U2 = AnonymousClass000.A0U(next2, function1);
            if (A0U.compareTo(A0U2) > 0) {
                next = next2;
                A0U = A0U2;
            }
        } while (it.hasNext());
        return next;
    }

    public static final /* synthetic */ Object minWith(Iterable iterable, Comparator comparator) {
        AnonymousClass000.A1L(iterable, comparator);
        return CollectionsKt___CollectionsKt.minWithOrNull(iterable, comparator);
    }

    public static final BigDecimal sumOfBigDecimal(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        BigDecimal A0r = AnonymousClass000.A0r();
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            A0r = A0r.add((BigDecimal) AnonymousClass000.A0f(it, function1));
            Intrinsics.A01(A0r);
        }
        return A0r;
    }

    public static final BigInteger sumOfBigInteger(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        BigInteger A0t = AnonymousClass000.A0t();
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            A0t = A0t.add((BigInteger) AnonymousClass000.A0f(it, function1));
            Intrinsics.A01(A0t);
        }
        return A0t;
    }

    public static final SortedSet toSortedSet(Iterable iterable, Comparator comparator) {
        AnonymousClass000.A1L(iterable, comparator);
        TreeSet treeSet = new TreeSet(comparator);
        CollectionsKt___CollectionsKt.toCollection(iterable, treeSet);
        return treeSet;
    }

    /* renamed from: max, reason: collision with other method in class */
    public static final /* synthetic */ Double m484max(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        return CollectionsKt___CollectionsKt.m492maxOrNull(iterable);
    }

    /* renamed from: min, reason: collision with other method in class */
    public static final /* synthetic */ Double m486min(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        return CollectionsKt___CollectionsKt.m500minOrNull(iterable);
    }

    public static final SortedSet toSortedSet(Iterable iterable) {
        TreeSet A17 = AnonymousClass001.A17(iterable);
        CollectionsKt___CollectionsKt.toCollection(iterable, A17);
        return A17;
    }

    /* renamed from: max, reason: collision with other method in class */
    public static final /* synthetic */ Float m485max(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        return CollectionsKt___CollectionsKt.m493maxOrNull(iterable);
    }

    /* renamed from: min, reason: collision with other method in class */
    public static final /* synthetic */ Float m487min(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        return CollectionsKt___CollectionsKt.m501minOrNull(iterable);
    }
}
