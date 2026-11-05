package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import java.io.Serializable;
import kotlin.AbstractC03680cl;

@GwtCompatible(serializable = true)
/* loaded from: classes.dex */
public final class NaturalOrdering extends AbstractC03680cl<Comparable> implements Serializable {
    public static final NaturalOrdering A00 = new NaturalOrdering();
    public static final long serialVersionUID = 0;

    public final String toString() {
        return "Ordering.natural()";
    }

    @Override // kotlin.AbstractC03680cl, java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(Object obj, Object obj2) {
        Comparable comparable = (Comparable) obj;
        if (comparable == null || obj2 == null) {
            throw null;
        }
        return comparable.compareTo(obj2);
    }

    private Object readResolve() {
        return A00;
    }

    @Override // kotlin.AbstractC03680cl
    public final <S extends Comparable> AbstractC03680cl<S> A00() {
        return ReverseNaturalOrdering.A00;
    }
}
