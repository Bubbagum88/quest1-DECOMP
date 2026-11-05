package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import java.io.Serializable;
import kotlin.AbstractC03680cl;

@GwtCompatible(serializable = true)
/* loaded from: classes.dex */
public final class ReverseNaturalOrdering extends AbstractC03680cl<Comparable> implements Serializable {
    public static final ReverseNaturalOrdering A00 = new ReverseNaturalOrdering();
    public static final long serialVersionUID = 0;

    public final String toString() {
        return "Ordering.natural().reverse()";
    }

    @Override // kotlin.AbstractC03680cl, java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(Object obj, Object obj2) {
        Comparable comparable = (Comparable) obj2;
        if (obj == null) {
            throw null;
        }
        if (obj == comparable) {
            return 0;
        }
        return comparable.compareTo(obj);
    }

    private Object readResolve() {
        return A00;
    }

    @Override // kotlin.AbstractC03680cl
    public final <S extends Comparable> AbstractC03680cl<S> A00() {
        return NaturalOrdering.A00;
    }
}
