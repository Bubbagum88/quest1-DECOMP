package X;

import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.NoSuchElementException;
import java.util.RandomAccess;

/* renamed from: X.0eq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC11490eq extends AbstractC11070e8 {
    public static final <T> T A0Q(List<T> list) {
        if (list.isEmpty()) {
            throw new NoSuchElementException("List is empty.");
        }
        return list.remove(list.size() - 1);
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;>(Ljava/util/Collection<-TT;>;Ljava/lang/Iterable<+TT;>;)Z */
    public static final void A0R(Iterable iterable, Collection collection) {
        C12060fs.A0P(iterable, 1);
        if (iterable instanceof Collection) {
            collection.addAll((Collection) iterable);
            return;
        }
        Iterator<T> it = iterable.iterator();
        while (it.hasNext()) {
            collection.add(it.next());
        }
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;>(Ljava/util/List<TT;>;LX/2O1<-TT;Ljava/lang/Boolean;>;)Z */
    public static final void A0S(List list, C2O1 c2o1) {
        int size;
        C12060fs.A0P(list, 0);
        if (!(list instanceof RandomAccess)) {
            if ((list instanceof InterfaceC03720Fv) && !(list instanceof InterfaceC11500er)) {
                C1IH.A02(list, "kotlin.collections.MutableIterable");
                throw C008403u.createAndThrow();
            }
            Iterator<T> it = list.iterator();
            while (it.hasNext()) {
                if (C2O1.A00(it.next(), c2o1)) {
                    it.remove();
                }
            }
            return;
        }
        int size2 = list.size() - 1;
        int i = 0;
        if (size2 >= 0) {
            int i2 = 0;
            while (true) {
                Object obj = list.get(i2);
                if (!C2O1.A00(obj, c2o1)) {
                    if (i != i2) {
                        list.set(i, obj);
                    }
                    i++;
                }
                if (i2 == size2) {
                    break;
                } else {
                    i2++;
                }
            }
        }
        if (i >= list.size() || i > list.size() - 1) {
            return;
        }
        while (true) {
            list.remove(size);
            if (size == i) {
                return;
            } else {
                size--;
            }
        }
    }
}
