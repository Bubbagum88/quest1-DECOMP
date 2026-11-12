package com.google.common.collect;

import X.AbstractC09850by;
import X.AbstractC10410d4;
import java.io.Serializable;
import java.util.Arrays;
import java.util.Comparator;

/* loaded from: classes.dex */
public final class CompoundOrdering<T> extends AbstractC09850by<T> implements Serializable {
    public static final long serialVersionUID = 0;
    public final Comparator<? super T>[] comparators;

    public CompoundOrdering(Comparator<? super T> primary, Comparator<? super T> secondary2) {
        this.comparators = new Comparator[]{primary, secondary2};
    }

    @Override // java.util.Comparator
    public final boolean equals(Object object) {
        if (object == this) {
            return true;
        }
        if (object instanceof CompoundOrdering) {
            return Arrays.equals(this.comparators, ((CompoundOrdering) object).comparators);
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.hashCode(this.comparators);
    }

    public final String toString() {
        return AbstractC10410d4.A0O("Ordering.compound(", Arrays.toString(this.comparators), ")");
    }
}
