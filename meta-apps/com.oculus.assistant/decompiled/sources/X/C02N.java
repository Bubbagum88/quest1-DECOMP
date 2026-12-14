package X;

import com.google.common.base.Preconditions;
import com.google.common.base.Predicate;
import com.google.common.base.Predicates;
import com.google.common.collect.ImmutableEnumSet;
import com.google.common.collect.ImmutableSet;
import com.google.common.collect.RegularImmutableSet;
import com.google.common.collect.SingletonImmutableSet;
import java.util.Collection;
import java.util.EnumSet;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;
import java.util.SortedSet;

/* renamed from: X.02N, reason: invalid class name */
/* loaded from: classes.dex */
public final class C02N {
    public static HashSet A03(int i) {
        int i2;
        if (i < 3) {
            C009007k.A01("expectedSize", i);
            i2 = i + 1;
        } else {
            i2 = i < 1073741824 ? (int) ((i / 0.75f) + 1.0f) : Integer.MAX_VALUE;
        }
        return new HashSet(i2);
    }

    public static boolean A05(Object obj, Set set) {
        if (set == obj) {
            return true;
        }
        if (obj instanceof Set) {
            Set set2 = (Set) obj;
            try {
                if (set.size() == set2.size()) {
                    return set.containsAll(set2);
                }
                return false;
            } catch (ClassCastException | NullPointerException unused) {
            }
        }
        return false;
    }

    public static C02O A02(Set set, Set set2) {
        Preconditions.checkNotNull(set, "set1");
        Preconditions.checkNotNull(set2, "set2");
        return new C01530Bd(set, set2);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static Set A04(Predicate predicate, Set set) {
        if (!(set instanceof SortedSet)) {
            boolean z = set instanceof C0BR;
            Set set2 = set;
            if (z) {
                C008907j c008907j = (C008907j) set;
                predicate = Predicates.and(c008907j.A00, predicate);
                set2 = (Set) c008907j.A01;
            }
            return new C0BR(predicate, set2);
        }
        SortedSet sortedSet = (SortedSet) set;
        boolean z2 = sortedSet instanceof C0BR;
        SortedSet sortedSet2 = sortedSet;
        if (z2) {
            C008907j c008907j2 = (C008907j) sortedSet;
            predicate = Predicates.and(c008907j2.A00, predicate);
            sortedSet2 = (SortedSet) c008907j2.A01;
        }
        return new C007004q(predicate, sortedSet2);
    }

    public static boolean A06(Collection collection, Set set) {
        boolean z;
        if (collection instanceof C03L) {
            collection = ((C03L) collection).A1u();
        }
        if (!(collection instanceof Set) || collection.size() <= set.size()) {
            Iterator it = collection.iterator();
            z = false;
            while (it.hasNext()) {
                z |= set.remove(it.next());
            }
        } else {
            Iterator it2 = set.iterator();
            z = false;
            while (it2.hasNext()) {
                if (collection.contains(it2.next())) {
                    it2.remove();
                    z = true;
                }
            }
        }
        return z;
    }

    public static int A00(Set set) {
        Iterator it = set.iterator();
        int i = 0;
        while (it.hasNext()) {
            Object next = it.next();
            i = ((i + (next != null ? next.hashCode() : 0)) ^ (-1)) ^ (-1);
        }
        return i;
    }

    public static ImmutableSet A01(Enum r1, Enum... enumArr) {
        EnumSet of = EnumSet.of(r1, enumArr);
        int size = of.size();
        return size != 0 ? size != 1 ? new ImmutableEnumSet(of) : new SingletonImmutableSet(AnonymousClass041.A00(of)) : RegularImmutableSet.A05;
    }
}
