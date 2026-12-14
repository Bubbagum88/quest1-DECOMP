package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import java.io.Serializable;
import kotlin.C0pF;

@GwtCompatible(serializable = true)
/* loaded from: classes.dex */
public final class ReverseNaturalOrdering extends C0pF<Comparable> implements Serializable {
    public static final ReverseNaturalOrdering A00 = new ReverseNaturalOrdering();
    public static final long serialVersionUID = 0;

    public final String toString() {
        return "Ordering.natural().reverse()";
    }

    @Override // kotlin.C0pF, java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(Object obj, Object obj2) {
        Comparable comparable = (Comparable) obj2;
        if (obj == comparable) {
            return 0;
        }
        return comparable.compareTo(obj);
    }

    private Object readResolve() {
        return A00;
    }

    @Override // kotlin.C0pF
    public final <S extends Comparable> C0pF<S> A00() {
        return NaturalOrdering.A00;
    }
}
