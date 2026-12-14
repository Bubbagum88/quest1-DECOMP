package kotlin.sequences;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.util.Collection;
import java.util.Comparator;
import java.util.Iterator;
import java.util.SortedSet;
import java.util.TreeSet;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class SequencesKt___SequencesJvmKt extends SequencesKt__SequencesKt {
    public static final /* synthetic */ Comparable max(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        return SequencesKt___SequencesKt.maxOrNull(sequence);
    }

    public static final /* synthetic */ Comparable min(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        return SequencesKt___SequencesKt.minOrNull(sequence);
    }

    public static final Sequence filterIsInstance(Sequence sequence, final Class cls) {
        AnonymousClass000.A1L(sequence, cls);
        Sequence filter = SequencesKt___SequencesKt.filter(sequence, new Function1() { // from class: kotlin.sequences.SequencesKt___SequencesJvmKt$filterIsInstance$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public final Boolean invoke(Object obj) {
                return Boolean.valueOf(cls.isInstance(obj));
            }
        });
        Intrinsics.checkNotNull(filter, "null cannot be cast to non-null type kotlin.sequences.Sequence<R of kotlin.sequences.SequencesKt___SequencesJvmKt.filterIsInstance>");
        return filter;
    }

    public static final Collection filterIsInstanceTo(Sequence sequence, Collection collection, Class cls) {
        AnonymousClass000.A1L(sequence, collection);
        Iterator A11 = AnonymousClass000.A11(cls, sequence);
        while (A11.hasNext()) {
            Object next = A11.next();
            if (cls.isInstance(next)) {
                collection.add(next);
            }
        }
        return collection;
    }

    public static final /* synthetic */ Object maxBy(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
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

    public static final /* synthetic */ Object maxWith(Sequence sequence, Comparator comparator) {
        AnonymousClass000.A1L(sequence, comparator);
        return SequencesKt___SequencesKt.maxWithOrNull(sequence, comparator);
    }

    public static final /* synthetic */ Object minBy(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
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

    public static final /* synthetic */ Object minWith(Sequence sequence, Comparator comparator) {
        AnonymousClass000.A1L(sequence, comparator);
        return SequencesKt___SequencesKt.minWithOrNull(sequence, comparator);
    }

    public static final BigDecimal sumOfBigDecimal(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        BigDecimal A0r = AnonymousClass000.A0r();
        Iterator it = sequence.iterator();
        while (it.hasNext()) {
            A0r = A0r.add((BigDecimal) AnonymousClass000.A0f(it, function1));
            Intrinsics.A01(A0r);
        }
        return A0r;
    }

    public static final BigInteger sumOfBigInteger(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        BigInteger A0t = AnonymousClass000.A0t();
        Iterator it = sequence.iterator();
        while (it.hasNext()) {
            A0t = A0t.add((BigInteger) AnonymousClass000.A0f(it, function1));
            Intrinsics.A01(A0t);
        }
        return A0t;
    }

    public static final SortedSet toSortedSet(Sequence sequence, Comparator comparator) {
        AnonymousClass000.A1L(sequence, comparator);
        TreeSet treeSet = new TreeSet(comparator);
        SequencesKt___SequencesKt.toCollection(sequence, treeSet);
        return treeSet;
    }

    /* renamed from: max, reason: collision with other method in class */
    public static final /* synthetic */ Double m1342max(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        return SequencesKt___SequencesKt.m1350maxOrNull(sequence);
    }

    /* renamed from: min, reason: collision with other method in class */
    public static final /* synthetic */ Double m1344min(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        return SequencesKt___SequencesKt.m1358minOrNull(sequence);
    }

    public static final SortedSet toSortedSet(Sequence sequence) {
        TreeSet A17 = AnonymousClass001.A17(sequence);
        SequencesKt___SequencesKt.toCollection(sequence, A17);
        return A17;
    }

    /* renamed from: max, reason: collision with other method in class */
    public static final /* synthetic */ Float m1343max(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        return SequencesKt___SequencesKt.m1351maxOrNull(sequence);
    }

    /* renamed from: min, reason: collision with other method in class */
    public static final /* synthetic */ Float m1345min(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        return SequencesKt___SequencesKt.m1359minOrNull(sequence);
    }
}
