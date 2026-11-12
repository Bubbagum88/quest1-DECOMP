package X;

import com.google.common.collect.ByFunctionOrdering;
import com.google.common.collect.ComparatorOrdering;
import com.google.common.collect.CompoundOrdering;
import com.google.common.collect.NaturalOrdering;
import com.google.common.collect.ReverseNaturalOrdering;
import com.google.common.collect.ReverseOrdering;
import java.util.Comparator;

/* renamed from: X.0by, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC09850by<T> implements Comparator<T> {
    @Override // java.util.Comparator
    public final int compare(T t, T t2) {
        if (this instanceof ReverseOrdering) {
            return ((ReverseOrdering) this).forwardOrder.compare(t2, t);
        }
        if (this instanceof ReverseNaturalOrdering) {
            Comparable comparable = (Comparable) t2;
            t.getClass();
            if (t != comparable) {
                return comparable.compareTo(t);
            }
            return 0;
        }
        if (this instanceof NaturalOrdering) {
            Comparable comparable2 = (Comparable) t;
            comparable2.getClass();
            t2.getClass();
            return comparable2.compareTo(t2);
        }
        if (!(this instanceof CompoundOrdering)) {
            if (this instanceof ComparatorOrdering) {
                return ((ComparatorOrdering) this).comparator.compare(t, t2);
            }
            ByFunctionOrdering byFunctionOrdering = (ByFunctionOrdering) this;
            return ((AbstractC09850by<T>) byFunctionOrdering.ordering).compare(byFunctionOrdering.function.apply(t), byFunctionOrdering.function.apply(t2));
        }
        CompoundOrdering compoundOrdering = (CompoundOrdering) this;
        int i = 0;
        while (true) {
            Comparator<? super T>[] comparatorArr = compoundOrdering.comparators;
            if (i >= comparatorArr.length) {
                return 0;
            }
            int iCompare = comparatorArr[i].compare(t, t2);
            if (iCompare != 0) {
                return iCompare;
            }
            i++;
        }
    }
}
