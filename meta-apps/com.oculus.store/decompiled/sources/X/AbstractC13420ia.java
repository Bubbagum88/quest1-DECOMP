package X;

import com.google.common.base.Predicate;
import com.google.common.base.Predicates$AndPredicate;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import java.util.Set;
import java.util.SortedSet;

/* renamed from: X.0ia, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC13420ia {
    public static int A00(Set<?> s) {
        Iterator<?> it = s.iterator();
        int iA0B = 0;
        while (it.hasNext()) {
            iA0B += AnonymousClass002.A0B(it.next());
        }
        return iA0B;
    }

    /* JADX WARN: Incorrect types in method signature: <E:Ljava/lang/Object;>(Ljava/util/Set<TE;>;Lcom/google/common/base/Predicate<-TE;>;)Ljava/util/Set<TE;>; */
    /* JADX WARN: Multi-variable type inference failed */
    public static Set A01(Predicate predicate, Set set) {
        Collection collection;
        if (set instanceof SortedSet) {
            Collection collection2 = (SortedSet) set;
            if (collection2 instanceof C13440ic) {
                C13410iZ c13410iZ = (C13410iZ) collection2;
                Predicate<? super E> predicate2 = c13410iZ.A00;
                predicate2.getClass();
                predicate.getClass();
                predicate = new Predicates$AndPredicate(Arrays.asList(predicate2, predicate));
                collection2 = c13410iZ.A01;
            } else {
                collection2.getClass();
                predicate.getClass();
            }
            return new C13430ib(predicate, collection2);
        }
        if (set instanceof C13440ic) {
            C13410iZ c13410iZ2 = (C13410iZ) set;
            Predicate<? super E> predicate3 = c13410iZ2.A00;
            predicate3.getClass();
            predicate.getClass();
            predicate = new Predicates$AndPredicate(Arrays.asList(predicate3, predicate));
            collection = c13410iZ2.A01;
        } else {
            set.getClass();
            predicate.getClass();
            collection = set;
        }
        return new C13440ic(predicate, collection);
    }
}
