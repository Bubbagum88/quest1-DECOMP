package com.google.common.collect;

import X.AbstractC01180rh;
import java.io.Serializable;
import java.util.Comparator;

/* loaded from: classes.dex */
public final class ComparatorOrdering extends AbstractC01180rh implements Serializable {
    public static final long serialVersionUID = 0;
    public final Comparator comparator;

    @Override // X.AbstractC01180rh, java.util.Comparator
    public final int compare(Object obj, Object obj2) {
        return this.comparator.compare(obj, obj2);
    }

    @Override // java.util.Comparator
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof ComparatorOrdering) {
            return this.comparator.equals(((ComparatorOrdering) obj).comparator);
        }
        return false;
    }

    public final int hashCode() {
        return this.comparator.hashCode();
    }

    public final String toString() {
        return this.comparator.toString();
    }

    public ComparatorOrdering(Comparator comparator) {
        if (comparator == null) {
            throw null;
        }
        this.comparator = comparator;
    }
}
